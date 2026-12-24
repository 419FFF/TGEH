/* 13 functions from 0x00026990 to 0x0002794C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
struct PathCell { unsigned short cost; union { unsigned char flags; struct { unsigned char weight : 4; unsigned char walkable : 1; unsigned char b5 : 1; unsigned char done : 1; unsigned char b7 : 1; }; }; unsigned char pad; };
struct PathNode { unsigned char x, y; unsigned short idx; PathNode *next; PathNode *prev; };
struct PathGrid { unsigned char width; unsigned char pad1[3]; PathCell *cells; unsigned char pad8; unsigned char startX; unsigned char startY; unsigned char padB; unsigned short start; };
static inline unsigned short PathIndex(unsigned char *grid, unsigned char x, unsigned char y) { return (unsigned short)grid[0] * (unsigned short)y + (unsigned short)x; }
static inline PathCell *PathGetCell(unsigned char *grid, unsigned int i) { return &(*(PathCell **)(grid + 4))[i]; }
static inline int PathTest(unsigned char *bits, unsigned int n) { return bits[n >> 3] & (1 << (n & 7)); }
static inline void PathSet(unsigned char *bits, int n) { bits[n >> 3] |= 1 << (n & 7); }
static inline void PathSetU(unsigned char *bits, unsigned int n) { bits[n >> 3] |= 1 << (n & 7); }

unsigned char func_00026990(PathGrid *obj, unsigned char x, unsigned char y)
{
  extern PathNode D_002EB608[];
  extern unsigned char D_002EB609;
  extern unsigned short D_002EB60A;
  extern PathNode *D_002EB60C, *D_002EB610;
  extern int D_002EB600;
  extern PathNode *D_002ED354;
  unsigned int count;
  unsigned short best;
  unsigned char vis[79];
  unsigned int cand[625];
  unsigned short start;
  PathNode *node;
  unsigned int i;

  start = (unsigned short)obj->width * (unsigned short)y + (unsigned short)x;
  if (!obj->cells[start].walkable)
    return 0;
  obj->cells[start].done = 1;
  obj->cells[start].cost = 0;
  obj->start = start;
  obj->startX = x;
  obj->startY = y;
  D_002EB608[0].x = x;
  D_002EB609 = y;
  D_002EB60A = (unsigned short)obj->width * (unsigned short)y + (unsigned short)x;
  D_002EB610 = 0;
  D_002EB60C = 0;
  memset(vis, 0, sizeof(vis));
  PathSetU(vis, start);
  D_002EB600 = 1;
  D_002ED354 = D_002EB608;
  do {
    count = 0;
    best = 0xffff;
    for (node = D_002ED354; node; node = node->next) {
      unsigned int w = obj->width;
      unsigned int idx = node->idx;
      unsigned int hi = (unsigned int)obj->cells[idx].cost << 16;
      unsigned int n;
      if (node->x != 0) {
        n = idx - 1;
        if (!PathTest(vis, n))
          cand[count++] = n | hi;
      }
      if (node->x != w - 1) {
        n = idx + 1;
        if (!PathTest(vis, n))
          cand[count++] = n | hi;
      }
      if (node->y != 0) {
        n = idx - w;
        if (!PathTest(vis, n))
          cand[count++] = n | hi;
      }
      if (node->y != w - 1) {
        n = idx + w;
        if (!PathTest(vis, n))
          cand[count++] = n | hi;
      }
    }
    for (i = 0; (int)i < (int)count; i++)
      obj->cells[(unsigned short)cand[i]].cost = 0xffff;
    for (i = 0; (int)i < (int)count; i++) {
      unsigned int c = cand[i];
      PathCell *p = &obj->cells[c & 0xffff];
      if (p->walkable) {
        unsigned short v = p->weight + (c >> 16);
        if (best >= v && p->cost > v) {
          p->cost = v;
          best = v;
        }
      }
    }
    for (i = 0; (int)i < (int)count; i++) {
      unsigned int c = cand[i] & 0xffff;
      PathCell *p = &obj->cells[c];
      if (best < 0xffff && best == p->cost && !p->done) {
        unsigned char wb;
        PathNode *nn, *head;
        p->done = 1;
        wb = obj->width;
        nn = &D_002EB608[D_002EB600];
        head = D_002ED354;
        D_002EB600++;
        head->prev = nn;
        nn->next = head;
        nn->idx = (unsigned short)c;
        D_002ED354 = nn;
        nn->y = (unsigned char)((int)(unsigned short)c / (int)wb);
        nn->x = (unsigned char)((int)(unsigned short)c % (int)wb);
        PathSet(vis, c);
      }
    }
    node = D_002ED354;
    while (node) {
      unsigned int ww;
      PathNode *next, *prev;
      if (node->x != 0 && !PathTest(vis, node->idx - 1)) {
        node = node->next;
        continue;
      }
      ww = obj->width;
      if (node->x != ww - 1 && !PathTest(vis, node->idx + 1)) {
        node = node->next;
        continue;
      }
      if (node->y != 0 && !PathTest(vis, node->idx - ww)) {
        node = node->next;
        continue;
      }
      if (node->y != ww - 1 && !PathTest(vis, node->idx + ww)) {
        node = node->next;
        continue;
      }
      next = node->next;
      prev = node->prev;
      if (prev) prev->next = next;
      if (next) next->prev = prev;
      node = next;
    }
  } while (best != 0xffff);
  return 1;
}

unsigned char func_00026D90(unsigned char *m, int a, int b)
{
  extern float D_001D2B64;
  extern float D_001D27B0;
  extern float D_001D27EC;
  float func_00131220(float);
  int w = *m;
  float ax = (float) ((double) (a % w));
  float ay = (float) ((double) (a / w));
  float dx = (float) (((double) (b % w)) - ((double) ax));
  float dy = (float) (((double) (b / w)) - ((double) ay));
  int n = (int) (((double) func_00131220((float) ((((double) dy) * dy) + (((double) dx) * dx)))) * D_001D2B64);
  float step = (float) (((double) D_001D27B0) / ((double) n));
  float t = 0;
  int i;
  for (i = 0; i != n; i++)
  {
    float X;
    float Y;
    if (m)
    {
      t = (float) (((double) t) + step);
      X = (float) ((((double) dx) * t) + ax);
      Y = (float) ((((double) t) * dy) + ay);
    }
    else
    {
      t = (float) (((double) t) + step);
      X = (float) ((((double) dx) * t) + ax);
      Y = (float) ((((double) t) * dy) + ay);
    }
    if (!((*((unsigned char *) (((*((int *) (m + 4))) + (((((int) (((double) Y) + D_001D27EC)) * (*m)) + ((int) (((double) X) + D_001D27EC))) * 4)) + 2))) & 0x10))
    {
      return 0;
    }
  }

  return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
char func_00026D90(...); int func_00026EA0(int a,unsigned int *p,int n){ unsigned int t[255]; int i,j,k,last; t[0]=*p; last=n-1; i=0; k=1; do { j=i+11; if(j>last)j=last; while(!func_00026D90(a,p[i],p[j])){ --j; if(j==i)return k; } t[k]=p[j];k++;i=j;} while(i!=last); if(k!=0) memcpy(p,t,k*4); return k;}
extern unsigned char D_0000FFFF;
int func_00026F50(PathGrid *grid, int start, unsigned int *out, unsigned short limit)
{
  unsigned char x = start % grid->width;
  unsigned char y = start / grid->width;
  unsigned short pos = start;
  unsigned int path[500];
  unsigned int n = 0;

  while (n != limit) {
    unsigned short cost;
    if (pos == grid->start) {
      if (n == 0 || (n == 1 && out[0] == grid->start)) {
        out[0] = grid->start;
        out[1] = start;
        return 2;
      } else {
        unsigned int i;
        for (i = 0; n != 0; i++, n--)
          out[i] = path[n - 1];
        return i;
      }
    }
    cost = grid->cells[pos].cost - grid->cells[pos].weight;
    if (x != 0 && grid->cells[pos - 1].cost == cost) {
      pos--;
      x--;
      path[n++] = y * grid->width + x;
    } else if (x != grid->width - 1 && grid->cells[pos + 1].cost == cost) {
      pos++;
      x++;
      path[n++] = y * grid->width + x;
    } else if (y != 0 && grid->cells[pos - grid->width].cost == cost) {
      pos -= grid->width;
      y--;
      path[n++] = y * grid->width + x;
    } else if (y != grid->width - 1 && grid->cells[pos + grid->width].cost == cost) {
      pos += grid->width;
      y++;
      path[n++] = y * grid->width + x;
    } else {
      return 0;
    }
  }
  return 0;
}

void func_00027110(int param_1)
{
  int func_0009CC90(...);
  extern undefined D_001D3634;
  int object_get_property(...);
  extern undefined D_001D362C;
  extern undefined D_001D3620;
  undefined4 uVar1;
  
  uVar1 = func_0009CC90(param_1,((undefined *)&D_001D3634));
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = object_get_property(param_1,((undefined *)&D_001D362C),0);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  uVar1 = object_get_property(param_1,((undefined *)&D_001D3620),0);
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
  float v[4];
  int *lp;
  int e[4];
  struct { int obj; int player; int x, y, z; float a, b, c; } s;
  __declspec(align(16)) int m1[16];
  __declspec(align(16)) int m2[16];
  __declspec(align(16)) int m3[16];
  if ((D_001D27B8 != ((long double) (*(*((float **) (param_1 + 0x114)))))) && ((*((int *) ((*((int *) (param_1 + 0x110))) + 0x44))) == 3))
  {
    func_00110060(*((int *) (D_00307DF8 + 0x2c)), m1);
    ((int *) v)[0] = *((int *) (D_00307DF8 + 0xf4));
    ((int *) v)[1] = *((int *) (D_00307DF8 + 0xf8));
    ((int *) v)[2] = *((int *) (D_00307DF8 + 0xfc));
    v[3] = 1.0f;
    func_0012F7A0(v, m1);
    m1[12] = ((int *) v)[0];
    m1[13] = ((int *) v)[1];
    m1[14] = ((int *) v)[2];
    func_00110060(*((int *) (param_1 + 0x2c)), m2);
    {
      int *q = (int *) ((*((int *) (param_1 + 0x110))) + 0x48);
      ((int *) v)[0] = q[0];
      ((int *) v)[1] = q[1];
      ((int *) v)[2] = q[2];
    }
    v[3] = 1.0f;
    func_0012F7A0(v, m2);
    m2[12] = ((int *) v)[0];
    m2[13] = ((int *) v)[1];
    m2[14] = ((int *) v)[2];
    func_0012F420(m1);
    func_0012F250(m3, m2, m1);
    if (func_00112250(D_00307DF8 + 0xf4, m3, (*((int *) (param_1 + 0x110))) + 0x54))
    {
      char *h = (char *) (D_00307DF8 + 0x150);
      if (h[0x25] == 0)
      {
        h[0x24] = 1;
        *((int *) (h + 0x18)) = *(*((int **) (param_1 + 0x118)));
        *((int *) (h + 0x28)) = 1;
        if (D_002EAF80 != 0)
        {
          s.c = 0.0f;
          s.b = 0.0f;
          s.a = 0.0f;
          e[0] = *((int *) (D_00307DF8 + 0xe8));
          e[1] = *((int *) (D_00307DF8 + 0xec));
          e[2] = *((int *) (D_00307DF8 + 0xf0));
          func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &lp);
          func_0012F7A0(e, lp);
          s.x = e[0];
          s.y = e[1];
          s.z = e[2];
          s.obj = param_1;
          s.player = D_00307DF8;
          D_002EAF80((int *) &s);
        }
      }
    }
  }
}

void func_00027390(char *p) { struct T { int x, y, z; }; struct U { struct T v; int w; }; struct U *d; struct T *s; d = (struct U *)(p + 0x110); s = (struct T *)(p + 0x130); d->v = *s; d->w = 0; }

void func_000273C0(int param_1, int *param_2)
{
  int func_00110060(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00048430(...);
  __declspec(align(16)) float mtx[4][4];
  switch (param_2[3]) {
  case 0: {
    float dir[4];
    func_00110060(*(int *)(param_1 + 0x2c), mtx);
    *(float *)(param_2 + 4) = 0.0f;
    func_0011F270(*param_2, 0, mtx[3], dir);
    if (*((char *)param_2 + 8) != 0) {
      dir[1] = 0.0f;
      func_0012EA60(dir);
      func_0006B640(mtx, dir);
    }
    func_001105E0(*(int *)(param_1 + 0x2c), mtx, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    param_2[3] = 1;
    break;
  }
  case 1: {
    float dir[3];
    float pos[4];
    func_00110060(*(int *)(param_1 + 0x2c), mtx);
    func_00048430(*param_2, (float *)(param_2 + 4), pos, dir, param_2[1], 3);
    bool done = false;
    if ((float)(*(unsigned int *)*param_2 - 1) <= *(float *)(param_2 + 4)) done = true;
    if (*((char *)param_2 + 8) != 0) {
      dir[1] = 0.0f;
      func_0012EA60(dir);
      func_0006B640(mtx, dir);
    }
    mtx[3][0] = pos[0];
    mtx[3][1] = pos[1];
    mtx[3][2] = pos[2];
    mtx[3][3] = 1.0f;
    func_001105E0(*(int *)(param_1 + 0x2c), mtx, 1);
    if (done) {
      if (*(char *)(*param_2 + 8) != 0) {
        *(float *)(param_2 + 4) -= (float)*(unsigned int *)*param_2;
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

extern float D_001D37A0; extern int D_002ED3DC; extern int func_00116A90(...); extern void func_0009DAF0(...); extern void func_00012D60(...); extern int object_get_property(...); extern int func_000F91D0(...); struct B275 { unsigned int v[68]; }; B275 *func_00027580(B275 *p, int a) { B275 *b=(B275*)func_00116A90(0x1a0,1,1); *b=*p; *((char*)b+0x12)=5; func_0009DAF0(b); func_00012D60(b,2); if(*(int*)object_get_property(p,&D_001D37A0,0)==0x3f800000)D_002ED3DC++; *((char*)b+0x124)=1; *(unsigned int*)((char*)b+0x110)=func_000F91D0(a); return b; }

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

