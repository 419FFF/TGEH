/* 13 functions from 0x00026990 to 0x0002794C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
struct PathCell { unsigned short cost; unsigned char flags; unsigned char pad; };
struct PathNode { unsigned char x, y; unsigned short idx; PathNode *next; PathNode *prev; };
static inline unsigned short PathIndex(unsigned char *grid, unsigned char x, unsigned char y) { return (unsigned short)grid[0] * (unsigned short)y + (unsigned short)x; }
static inline int PathTest(unsigned char *bits, unsigned int n) { return bits[n >> 3] & (1 << (n & 7)); }
static inline void PathSet(unsigned char *bits, int n) { bits[n >> 3] |= 1 << (n & 7); }

unsigned char func_00026990(unsigned char *obj, unsigned char x, unsigned char y)
{
  extern PathNode D_002EB608[];
  extern unsigned char D_002EB609;
  extern unsigned short D_002EB60A;
  extern PathNode *D_002EB60C, *D_002EB610;
  extern int D_002EB600;
  extern PathNode *D_002ED354;
  extern unsigned char D_0000FFFF;
  unsigned int count;
  unsigned int best;
  unsigned int w;
  PathCell *cells;
  unsigned char vis[79];
  unsigned int cand[621];
  unsigned short start;
  PathCell *cell;
  PathNode *node;
  unsigned int i;

  start = (unsigned short)obj[0] * (unsigned short)y + (unsigned short)x;
  cell = &(*(PathCell **)(obj + 4))[start];
  if (!(cell->flags & 0x10))
    return 0;
  cell->flags |= 0x40;
  (*(PathCell **)(obj + 4))[start].cost = 0;
  *(unsigned short *)(obj + 0xc) = start;
  obj[9] = x;
  obj[10] = y;
  D_002EB608[0].x = x;
  D_002EB609 = y;
  D_002EB60A = (unsigned short)obj[0] * (unsigned short)y + (unsigned short)x;
  D_002EB610 = 0;
  D_002EB60C = 0;
  memset(vis, 0, sizeof(vis));
  vis[start >> 3] |= (unsigned char)(1 << (start & 7));
  D_002EB600 = 1;
  D_002ED354 = D_002EB608;
  do {
    count = 0;
    best = (unsigned int)&D_0000FFFF;
    node = D_002ED354;
    if (node) {
      w = obj[0];
      cells = *(PathCell **)(obj + 4);
      do {
        unsigned int idx = node->idx;
        unsigned int hi = (unsigned int)cells[idx].cost << 16;
        unsigned int n;
        if (node->x != 0) {
          n = idx - 1;
          if (!(vis[n >> 3] & (1 << (n & 7))))
            cand[count++] = n | hi;
        }
        if (node->x != w - 1) {
          n = idx + 1;
          if (!(vis[n >> 3] & (1 << (n & 7))))
            cand[count++] = n | hi;
        }
        if (node->y != 0) {
          n = idx - w;
          if (!(vis[n >> 3] & (1 << (n & 7))))
            cand[count++] = n | hi;
        }
        if (node->y != w - 1) {
          n = w + idx;
          if (!(vis[n >> 3] & (1 << (n & 7))))
            cand[count++] = n | hi;
        }
        node = node->next;
      } while (node);
    }
    for (i = 0; (int)i < (int)count; i++)
      (*(PathCell **)(obj + 4))[(unsigned short)cand[i]].cost = 0xffff;
    for (i = 0; (int)i < (int)count; i++) {
      unsigned int c = cand[i];
      PathCell *p = &(*(PathCell **)(obj + 4))[c & 0xffff];
      unsigned char f = p->flags;
      if (f & 0x10) {
        unsigned int v = (unsigned short)(f & 0xf) + (c >> 16);
        if ((unsigned short)v <= (unsigned short)best && (unsigned short)v < p->cost) {
          p->cost = (unsigned short)v;
          best = v;
        }
      }
    }
    for (i = 0; (int)i < (int)count; i++) {
      int n = cand[i] & 0xffff;
      PathCell *p = &(*(PathCell **)(obj + 4))[n];
      if ((unsigned short)best < 0xffff && (unsigned short)best == p->cost && !(p->flags & 0x40)) {
        unsigned char wb;
        PathNode *nn;
        p->flags |= 0x40;
        wb = obj[0];
        nn = &D_002EB608[D_002EB600++];
        D_002ED354->prev = nn;
        nn->next = D_002ED354;
        nn->idx = (unsigned short)n;
        D_002ED354 = nn;
        nn->y = (unsigned char)(n / (int)wb);
        nn->x = (unsigned char)(n % (int)wb);
        vis[n >> 3] |= (unsigned char)(1 << (n & 7));
      }
    }
    node = D_002ED354;
    while (node) {
      unsigned int ww;
      PathNode *next, *prev;
      if (node->x != 0 && !(vis[((unsigned int)node->idx - 1) >> 3] & (1 << (((unsigned int)node->idx - 1) & 7)))) {
        node = node->next;
        continue;
      }
      ww = obj[0];
      if (node->x != ww - 1 && !(vis[((unsigned int)node->idx + 1) >> 3] & (1 << (((unsigned int)node->idx + 1) & 7)))) {
        node = node->next;
        continue;
      }
      if (node->y != 0 && !(vis[((unsigned int)node->idx - ww) >> 3] & (1 << (((unsigned int)node->idx - ww) & 7)))) {
        node = node->next;
        continue;
      }
      if (node->y != ww - 1 && !(vis[((unsigned int)node->idx + ww) >> 3] & (1 << (((unsigned int)node->idx + ww) & 7)))) {
        node = node->next;
        continue;
      }
      next = node->next;
      prev = node->prev;
      if (prev) prev->next = next;
      if (next) next->prev = prev;
      node = next;
    }
  } while ((unsigned short)best != 0xffff);
  return 1;
}

unsigned char func_00026D90(unsigned char *m, int a, int b)
{
  extern float D_001D2B64, D_001D27B0, D_001D27EC;
  float func_00131220(float);
  int w = *m;
  float ax = (float)(double)(a % w), ay = (float)(double)(a / w);
  float dx = (float)((double)(b % w) - (double)ax);
  float dy = (float)((double)(b / w) - (double)ay);
  int n = (int)((double)func_00131220((float)((double)dy * dy + (double)dx * dx)) * D_001D2B64);
  float step = (float)((double)D_001D27B0 / (double)n);
  float t = 0;
  int i;
  for (i = 0; i != n; i++) {
    float X, Y;
    t = (float)((double)t + step);
    X = (float)((double)dx * t + ax);
    Y = (float)((double)t * dy + ay);
    if (!(*(unsigned char *)(*(int *)(m + 4) + ((int)((double)Y + D_001D27EC) * *m + (int)((double)X + D_001D27EC)) * 4 + 2) & 0x10))
      return 0;
  }
  return 1;
}

int func_00026D90(...); int func_00026EA0(int a,unsigned int *p,int n){ unsigned int t[255]; int i=0,j,k=1; t[0]=*p; n--; do { j=i+11; if(n<j)j=n; int ok=func_00026D90(a,p[i],p[j]); while(!ok){--j;if(j==i)return k;ok=func_00026D90(a,p[i],p[j]);} t[k++]=p[j];i=j;}while(i!=n); if(k) { unsigned int *s=t; for(i=k;i;i--)*p++=*s++;} return k;}

extern unsigned char D_0000FFFF;
int func_00026F50(unsigned char *obj, int start, unsigned *out, unsigned short limit)
{
 unsigned char width=*obj;
 int w=width;
 volatile unsigned char x=start%w; unsigned char y=start/w;
 unsigned path[501], n=0; unsigned short dest;
 unsigned pos=start;
 if(limit) {
 dest=*(unsigned short*)(obj+12);
 do {
 if((unsigned short)pos==(unsigned short)dest) {
 if(n && (n!=1 || *out!=(unsigned short)dest)) {
 unsigned i=0; unsigned *p=path+n-1;
 do {out[i++]=*p--; }while(--n);
 return i;
 }
 out[0]=(unsigned short)dest;out[1]=start;return 2;
 }
 
 unsigned short value=*(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4)-((*(unsigned char**)(obj+4))[(unsigned short)pos*4+2]&15);
 if(x && *(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4-4)==value) {
 pos+=(int)&D_0000FFFF;--x;
 goto horizontal;
 } else if((unsigned)x!=w-1 && *(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4+4)==value) {
 ++pos;++x;
 horizontal:
 path[n]=(unsigned)y*w+x;
 } else {
 if(y && *(unsigned short*)((*(unsigned char**)(obj+4))+((unsigned short)pos-w)*4)==value) {pos-=width;--y;}
 else if((unsigned)y!=w-1 && *(unsigned short*)((*(unsigned char**)(obj+4))+((unsigned short)pos+w)*4)==value) {pos+=width;++y;}
 else return 0;
 path[n]=(unsigned)y*w+x;
 }
 ++n;
 }while(n!=limit);
 }
 return 0;
}

void func_00027110(int param_1)
{
  int func_0009CC90(...);
  extern undefined D_001D3634;
  int func_0009C7A0(...);
  extern undefined D_001D362C;
  extern undefined D_001D3620;
  undefined4 uVar1;
  
  uVar1 = func_0009CC90(param_1,((undefined *)&D_001D3634));
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = func_0009C7A0(param_1,((undefined *)&D_001D362C),0);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  uVar1 = func_0009C7A0(param_1,((undefined *)&D_001D3620),0);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  return;
}

void func_00027160(int param_1)
{
  extern float D_001D27B8;
  extern int D_00307DF8;
  extern void (*D_002EAF80)(int *);
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  int func_001100A0(...);
  int iVar1;
  char cVar2;
  int v[4];
  int *lp;
  int e[4];
  int s[5];
  int z[3];
  __declspec(align(16)) int m1[16];
  __declspec(align(16)) int m2[16];
  __declspec(align(16)) int m3[19];

  if ((D_001D27B8 != (long double)**(float **)(param_1 + 0x114)) &&
     (*(int *)(*(int *)(param_1 + 0x110) + 0x44) == 3)) {
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m1);
    v[0] = *(int *)(D_00307DF8 + 0xf4);
    v[1] = *(int *)(D_00307DF8 + 0xf8);
    v[2] = *(int *)(D_00307DF8 + 0xfc);
    v[3] = 0x3f800000;
    func_0012F7A0(v, m1);
    m1[12] = v[0];
    m1[13] = v[1];
    m1[14] = v[2];
    func_00110060(*(int *)(param_1 + 0x2c), m2);
    {
    int *q = (int *)(*(int *)(param_1 + 0x110) + 0x48);
    v[0] = q[0];
    v[1] = q[1];
    v[2] = q[2];
    }
    v[3] = 0x3f800000;
    func_0012F7A0(v, m2);
    m2[12] = v[0];
    m2[13] = v[1];
    m2[14] = v[2];
    func_0012F420(m1);
    func_0012F250(m3, m2, m1);
    cVar2 = func_00112250(D_00307DF8 + 0xf4, m3, *(int *)(param_1 + 0x110) + 0x54);
    iVar1 = D_00307DF8;
    if ((cVar2 != 0) && (*(char *)(D_00307DF8 + 0x175) == 0)) {
      *(char *)(D_00307DF8 + 0x174) = 1;
      *(int *)(iVar1 + 0x168) = **(int **)(param_1 + 0x118);
      *(int *)(iVar1 + 0x178) = 1;
      if (D_002EAF80 != 0) {
        z[2] = 0;
        z[1] = 0;
        z[0] = 0;
        e[0] = *(int *)(D_00307DF8 + 0xe8);
        e[1] = *(int *)(D_00307DF8 + 0xec);
        e[2] = *(int *)(D_00307DF8 + 0xf0);
        func_001100A0(*(int *)(D_00307DF8 + 0x2c), &lp);
        func_0012F7A0(e, lp);
        s[2] = e[0];
        s[3] = e[1];
        s[4] = e[2];
        s[0] = param_1;
        s[1] = D_00307DF8;
        D_002EAF80(s);
      }
    }
  }
}

void func_00027390(int p) { volatile unsigned int *d=(volatile unsigned int *)(p+0x110); volatile unsigned int *s=(volatile unsigned int *)(p+0x130); unsigned int a=*s; unsigned int b=s[1]; unsigned int c=s[2]; *d=a; d[1]=b; d[2]=c; d[3]=0; }

void func_000273C0(int param_1, int *param_2)
{
  int func_00110060(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00048430(...);
  __declspec(align(16)) int local_50[12];
  int local_20[4];
  int local_60[4];
  int local_6c[3];
  switch (param_2[3]) {
  case 0:
    func_00110060(*(int *)(param_1 + 0x2c), local_50);
    param_2[4] = 0;
    func_0011F270(*param_2, 0, local_20, local_60);
    if (*((char *)param_2 + 8) != 0) {
      local_60[3] = 0;
      func_0012EA60(local_60);
      func_0006B640(local_50, local_60);
    }
    func_001105E0(*(int *)(param_1 + 0x2c), local_50, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    param_2[3] = 1;
    break;
  case 1: {
    float *pf = (float *)(param_2 + 4);
    func_00110060(*(int *)(param_1 + 0x2c), local_50);
    func_00048430(*param_2, pf, local_60, local_20, param_2[1], 3);
    unsigned char done = 0;
    float lim = (float)(*(unsigned int *)*param_2 - 1);
    if (lim <= *pf) done = 1;
    if (*((char *)param_2 + 8) != 0) {
      local_6c[2] = 0;
      func_0012EA60(local_6c);
      func_0006B640(local_50, local_6c);
    }
    local_20[0] = local_60[0];
    local_20[1] = local_60[1];
    local_20[2] = local_60[2];
    local_20[3] = 0x3f800000;
    func_001105E0(*(int *)(param_1 + 0x2c), local_50, 1);
    if (done) {
      if (*(char *)(*param_2 + 8) != 0) {
        *pf = (float)((double)*pf - (double)(float)*(unsigned int *)*param_2);
        return;
      }
      param_2[3] = 2;
    }
  }
  }
}

void func_00027560(int param_1)
{
  int func_000273C0(...);
  func_000273C0(param_1,param_1 + 0x110);
  return;
}

extern float D_001D37A0; extern int D_002ED3DC; extern int func_00116A90(...); extern void func_0009DAF0(...); extern void func_00012D60(...); extern int func_0009C7A0(...); extern int func_000F91D0(...); struct B275 { unsigned int v[68]; }; B275 *func_00027580(B275 *p, int a) { B275 *b=(B275*)func_00116A90(0x1a0,1,1); *b=*p; *((char*)b+0x12)=5; func_0009DAF0(b); func_00012D60(b,2); if(*(int*)func_0009C7A0(p,&D_001D37A0,0)==0x3f800000)D_002ED3DC++; *((char*)b+0x124)=1; *(unsigned int*)((char*)b+0x110)=func_000F91D0(a); return b; }

void func_00027600(int a0)
{
  void func_0007E570(int);
  func_0007E570(a0 + 0x160);
}

extern float D_001D27B0,D_001D37B4,D_001D2A28,D_001D37B0,D_001D37AC,D_001D2B64; extern int func_00131230(int); void func_00027620(int a,float *p){ if(*(char*)(a+0x124)){ long double angle=func_00131230(*(int*)(a+0x11c)); float sx=(float)(((long double)D_001D27B0-angle)*D_001D37B4+D_001D2A28); float sy=(float)(angle*D_001D37B0+D_001D37AC); p[0]*=sx;p[1]*=sy;p[2]*=sx;p[4]*=sx;p[5]*=sy;p[6]*=sx;p[8]*=sx;p[9]*=sy;p[10]*=sx;p[13]+=(float)(angle*D_001D2B64); } }

void func_000276E0(int *p)
{
  extern char *D_00313B60;
  extern int D_00313B54;
  extern float D_001D3328, D_001D27B0, D_001D3324, D_001D3320;
  int func_001100A0(char *, int *);
  void func_000A2B20(float *);
  void func_000A2B40(float *);
  void func_000A2B60(float *);
  void func_000A2B80(float *);
  void func_000A2BA0(float *);
  void func_000A2BC0(float *);
  void func_000A2AE0(int, float *);
  void func_000A2B00(int, float *);
  void func_000A2AA0(int, float *);
  void func_000A2AC0(int, float *);
  void func_000A2A00(float *);
  void func_000A2A50(float *);
  int a, b;
  float v[2];
  float w[2];
  char *s;
  int k, e;
  s = D_00313B60;
  func_001100A0(s, &a);
  func_001100A0((char *)p[0xb], &b);
  k = p[0x118 / 4];
  if (k >= 4 && k <= 7)
    ((float *)p)[0x134 / 4] = 2000.0f;
  else
    ((float *)p)[0x134 / 4] = 1000.0f;
  switch (k) {
  case 1:
    func_000A2B20(v);
    func_000A2B40(w);
    break;
  case 2:
    func_000A2B60(v);
    func_000A2B80(w);
    break;
  case 3:
    func_000A2BA0(v);
    func_000A2BC0(w);
    break;
  case 4: case 5: case 6: case 7:
    func_000A2AE0(k - 4, v);
    func_000A2B00(p[0x118 / 4] - 4, w);
    break;
  case 8: case 9: case 10: case 11: case 12: case 13: case 0x16:
    e = 0;
    switch (D_00313B54) {
    case 3:
    case 4:
      e = 0;
      break;
    case 5:
      e = k - 8;
      break;
    case 6:
      if (k == 8) e = 1;
      if (k == 9) e = 0;
      if (k == 10) e = 2;
      break;
    case 7:
      if (k == 8) e = 0;
      if (k == 9) e = 1;
      if (k == 10) e = 2;
      break;
    case 8:
      if (k == 8) e = 0;
      if (k == 9) e = 0;
      if (k == 10) e = 1;
      if (k == 11) e = 2;
      if (k == 12) e = 3;
      if (k == 13) e = 4;
      if (k == 0x16) e = 5;
      break;
    }
    func_000A2AA0(e, v);
    func_000A2AC0(e, w);
    break;
  case 14:
    func_000A2A00(v);
    func_000A2A50(w);
    break;
  }
  ((float *)p)[0x128 / 4] = ((v[0] + v[0]) * D_001D3328 - D_001D27B0) / *(float *)(s + 0xe4) * ((float *)p)[0x134 / 4];
  p[0x130 / 4] = p[0x134 / 4];
  ((float *)p)[0x12c / 4] = (v[1] * D_001D3324 * D_001D3320 + D_001D27B0) / *(float *)(s + 0xe8) * ((float *)p)[0x134 / 4];
}

