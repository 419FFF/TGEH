/* 32 functions from 0x00124700 to 0x0012555E, found by Ghidra. */
#include "common.h"
struct Tri64 { char v[0x40]; };
#include "ghidra.h"

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct S_125350 { short a; short pad; int b; int c; };
struct SortInfo { int unk0; float nearZ; float farZ; char padC[7]; unsigned char flags; };
struct SortItem { int unk0, unk4; int frame; void *data; char pad10[0x54 - 0x10]; SortInfo *info; char pad58[0x64 - 0x58]; float depth; float alpha; char pad6C[0x70 - 0x6C]; void *extra; };
struct SortGroup { char pad0[0x2A]; short count; };
struct RNode { unsigned char k[4]; RNode *next; };
extern unsigned int D_001DF6B8;
extern unsigned char D_001DF6BC;

/* Flushes the sort list: drops items not drawn for the last few frames, sorts the rest by depth,
   then moves items flagged 0x10 to the back, and collects the visible transparent ones
   (alpha > 0) into D_00331370 for drawing. */
void _func_00124700(void)
{
  extern SortGroup *D_00331504;
  extern unsigned int g_shadowSlotCount;
  extern int g_shadowFrame, D_00331518, D_001E7D64;
  extern void *D_00331120;
  extern SortItem *g_shadowSlots[];
  extern SortItem *D_00331370[];
  void heap_free(void *);
  void func_00133BB0(void *);
  void *func_0011BDD0(void *, int);
  void func_001235F0(void);
  int i, j, last;

  if (D_00331504 == 0)
    return;

  for (i = 0; i < (int)g_shadowSlotCount; i++) {
    SortItem *item = g_shadowSlots[i];
    if ((unsigned int)(g_shadowFrame - item->frame) > 2) {
      if (item->extra)
        heap_free(item->extra);
      func_00133BB0(item->data);
      item->data = 0;
      heap_free(item);
      for (j = i; j < (int)g_shadowSlotCount - 1; j++)
        g_shadowSlots[j] = g_shadowSlots[j + 1];
      g_shadowSlotCount--;
    }
  }

  if ((unsigned int)g_shadowSlotCount > 1) {
    last = g_shadowSlotCount - 1;
    for (i = 0; i < last; i++) {
      for (j = 0; j < last - i; j++) {
        SortItem *next = g_shadowSlots[j + 1];
        SortItem *cur = g_shadowSlots[j];
        if (next->depth < cur->depth) {
          g_shadowSlots[j] = next;
          g_shadowSlots[j + 1] = cur;
        }
      }
    }
    for (i = g_shadowSlotCount - 1; i >= 0; i--) {
      if (g_shadowSlots[i]->info && (g_shadowSlots[i]->info->flags & 0x10)) {
        for (j = i; j >= 1; j--) {
          SortItem *tmp = g_shadowSlots[j - 1];
          g_shadowSlots[j - 1] = g_shadowSlots[j];
          g_shadowSlots[j] = tmp;
        }
      }
    }
  }

  void *batch = func_0011BDD0(D_00331504, 0);
  if (batch) {
    int visible = g_shadowSlotCount;
    if (visible > D_001E7D64)
      visible = D_001E7D64;
    D_00331518 = 0;
    D_00331120 = batch;
    for (i = 0; i < visible; i++) {
      SortItem *item = g_shadowSlots[i];
      item->frame = g_shadowFrame;
      if (item->depth > item->info->nearZ) {
        item->alpha = (item->depth - item->info->nearZ) / (item->info->farZ - item->info->nearZ);
        if (item->alpha > 1.0f)
          item->alpha = 1.0f;
        item->alpha = 1.0f - item->alpha;
      } else {
        item->alpha = 1.0f;
      }
      if (item->alpha > 0.0f) {
        func_001235F0();
        D_00331370[D_00331518++] = item;
      }
    }
    D_00331504->count--;
    for (i = 0; i < (int)g_shadowSlotCount; i++)
      g_shadowSlots[i]->depth = 100000000.0f;
  }
}

#pragma optimize("y", on)
void func_00124A10(void){extern unsigned int D_00331518,g_shadowSlotCount,D_00331500,D_00331178,D_00331370[],g_shadowFrame; extern float D_001E7D60,D_001D27FC; void render_disable_lights(void); void func_00138440(int); void func_00138490(int); void func_0012F120(void*); void func_001364D0(void*); void func_00136FF0(unsigned int); void func_00123F90(int); void func_00137030(void); struct __declspec(align(16)) M { float m[16]; } buf; if(D_00331518>0){render_disable_lights();func_00138440(0);func_00138490(0);func_0012F120(&buf);func_001364D0(&buf);} D_00331500=D_00331518;D_00331178=g_shadowSlotCount;func_00136FF0((unsigned int)(D_001D27FC*D_001E7D60)); for(unsigned i=0;i<D_00331518;++i){int ptr=D_00331370[i];func_00123F90(ptr);*(int*)(ptr+8)=g_shadowFrame;}func_00137030();g_shadowFrame++;}
void func_00124AD0(void){extern unsigned g_shadowSlotCount,D_00331518; extern int g_shadowSlots[]; void func_00133BB0(int); void heap_free(int); for(unsigned i=0;i<g_shadowSlotCount;i++){int p=g_shadowSlots[i];if(*(int*)(p+0x70))heap_free(*(int*)(p+0x70));func_00133BB0(*(int*)(p+0xc));*(int*)(p+0xc)=0;heap_free(p);}g_shadowSlotCount=0;D_00331518=0;}

void func_00124B30(int a,int b,int c,unsigned short d){int func_00116A90(int,int,int); unsigned char *p=(unsigned char*)func_00116A90(0x38,1,1);*(int*)p=a;*(int*)(p+4)=b;*(int*)(p+8)=c;*(unsigned short*)(p+0x10)=d;*(unsigned*)(p+0xc)=0x3f800000; p[0x13]=4;*(unsigned*)(p+0x34)=0xbf800000;}

void func_00124B70(int p) { extern unsigned int g_shadowSlotCount; extern int g_shadowSlots[]; int heap_free(...); unsigned int i; int q; for(i=0;i<g_shadowSlotCount;i++){ q=g_shadowSlots[i]; if(*(int *)(q+0x54)==p) *(int *)(q+0x54)=0; } heap_free(p); }

void func_00124BB0(int p,int flag){if(flag){*(unsigned char*)(p+0x12)=1;*(unsigned char*)(p+0x13)|=8;}else{*(unsigned char*)(p+0x12)=1;*(unsigned char*)(p+0x13)&=0xf7;}}

void func_00124BE0(int param_1, float param_2)
{
  *(float *)(param_1 + 0xc) = param_2;
  *(unsigned char *)(param_1 + 0x12) = 1;
}

/* Sorts a list of RNodes by their four key bytes k[0..3] with four stable bucket passes
   (k[0], then ~k[1], then k[2], then ~k[3], so the last key byte is the most significant).
   Relinks the nodes in place and returns the new head, or 0 for an empty list. */
RNode *rnode_radix_sort(RNode *list)
{
  RNode *bins[256];
  RNode *lists[256];
  RNode *n, *nx, *t, *head;
  unsigned i;
  unsigned char c;

  if (list == 0) return 0;
  for (i = 0; i < 256; i++) bins[i] = 0;
  for (i = 0; i < 256; i++) lists[i] = 0;
  n = list;
  do {
    t = bins[n->k[0]];
    bins[n->k[0]] = n;
    nx = n->next;
    n->next = t;
    n = nx;
  } while (n);
  for (i = 0; i < 256; i++) {
    n = bins[i];
    while (n) {
      c = ~n->k[1];
      t = lists[c];
      lists[c] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  for (i = 0; i < 256; i++) bins[i] = 0;
  for (i = 0; i < 256; i++) {
    n = lists[i];
    while (n) {
      t = bins[n->k[2]];
      bins[n->k[2]] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  for (i = 0; i < 256; i++) lists[i] = 0;
  for (i = 0; i < 256; i++) {
    n = bins[i];
    while (n) {
      c = ~n->k[3];
      t = lists[c];
      lists[c] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  for (i = 0; i < 256; i++) {
    if (lists[i] != 0) break;
  }
  head = lists[i];
  if (head == 0) return 0;
  for (n = head; n->next != 0; n = n->next) ;
  while (++i < 256) {
    t = lists[i];
    if (t != 0) {
      n->next = t;
      while (t->next != 0) t = t->next;
      n = t;
    }
  }
  return head;
}

void func_00124DC0(undefined4 *param_1)
{
  int func_00116A90(...);
  undefined4 uVar1;
  
  uVar1 = func_00116A90(0xc,1,1);
  *param_1 = uVar1;
  return;
}

void func_00124DE0(undefined4 *param_1, undefined4 *param_2)
{
  int str_to_int(...);
  undefined4 uVar1;
  
  uVar1 = str_to_int(*param_2);
  *param_1 = uVar1;
  return;
}

void func_00124E00(int p, unsigned int *v) { int str_to_int(...); int func_00116A90(...); int n=str_to_int(*v); int q=func_00116A90(n*4,1,1); *(int *)(p+8)=q; *(int *)(p+4)=0; }

void func_00124E30(unsigned int *p, unsigned int *v) { int func_00116A90(...); float func_0013E9E0(...); int q=func_00116A90(*p<<2,1,1); *(int *)(p[2]+p[1]*4)=q; for(unsigned int i=0;i<*p;i++) { float x=func_0013E9E0(v[i]); *(float *)(*(int *)(p[2]+p[1]*4)+i*4)=x; } p[1]++; }

unsigned int _func_00124E90(unsigned int param_1) { unsigned char _func_00131A10(...); int _func_00125E80(...); unsigned int local; if (!_func_00131A10(param_1)) return 0; _func_00125E80(param_1,&local); return local; }

void _func_00124EC0(int unused, unsigned int *p) { int heap_free(...); unsigned int i=0; unsigned int n=p[1]; if(n>0){ do { heap_free(*(unsigned int *)(p[2]+i*4)); ++i; } while(i<p[1]); } heap_free(p[2]); heap_free(p); }

void func_00124F00(void) {
    extern int D_00331528;
    int func_00115DE0(...);
    func_00115DE0(D_00331528, 28);
}

int func_00124F20(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_00115E10(...);
  int func_0011BF40(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_00115E10(param_1,0x34);
  uVar2 = func_0011BF40(param_2,param_3);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  return iVar1;
}

unsigned char _func_00124F50(int p) { int _func_0011BDD0(...); int esi=p; int eax=*(int *)(esi+0x30); if(_func_0011BDD0(eax,0)){eax=*(int *)(esi+0x30); --*(short *)(eax+0x2a);return 1;}return 0;}

unsigned char _func_00124F80(int p1,int p2) { int _func_0011BDD0(...); int _func_00116490(...); struct { int i0; int i1; float f0; float f1; } w; int owner=*(int *)(*(int *)(p1+4)+8); unsigned int *item=(unsigned int *)_func_0011BDD0(*(int *)(owner+0x30),0); if(item==0)return 0; if(item[1]==0){--*(short *)(*(int *)(owner+0x30)+0x2a);return 0;} _func_00116490(owner,item[1],&w); for(unsigned int i=0;i<item[0];i++) { float **rows=(float **)item[2]; *(float *)(*(int *)(p2+0xf8)+i*4)=w.f0*rows[w.i0][i]+w.f1*rows[w.i1][i]; } --*(short *)(*(int *)(owner+0x30)+0x2a);return 1;}

int func_0011B990(int); void func_00125020(int *a0) { func_0011B990(a0[12]); }

unsigned int _func_00125030(int *p){extern int _func_0011BDD0(...);extern unsigned int D_0000FFFF;unsigned int r=(unsigned int)&D_0000FFFF;int x=_func_0011BDD0(*(int*)((char*)p+0x30),0);if(x){r=*(unsigned*)((char*)x+4);r--;(*(unsigned short*)((char*)*(int*)((char*)p+0x30)+0x2a))--;}return r;}

void _func_00125060(void){extern int D_0033152C,D_00331524,D_00331528;extern char D_001DC78C,D_001DF6A8,D_001D88C0,D_001DF208,D_001DF538;int _func_00115D60(...),_func_0011B5C0(...),_func_00125BC0(...),_func_00125D20(...);int _func_00124F80(...),_func_00125030(...),_func_00125020(...),_func_00124EC0(...),_func_00124E90(...),_func_00124DC0(...),_func_00124DE0(...),_func_00124E00(...),_func_00124E30(...);if(D_0033152C==0){int local[6];local[2]=(int)_func_00124F80;local[1]=0;local[3]=(int)_func_00125030;local[4]=(int)_func_00125020;local[5]=0;D_00331528=_func_00115D60(local);_func_0011B5C0(&D_001DC78C,_func_00124E90,_func_00124EC0);D_00331524=_func_00125BC0(0,&D_001DF6A8,_func_00124DC0,0);_func_00125D20(D_00331524,&D_001D88C0,_func_00124DE0);_func_00125D20(D_00331524,&D_001DF208,_func_00124E00);_func_00125D20(D_00331524,&D_001DF538,_func_00124E30);}++D_0033152C;}

int *_func_00125120(int *p){extern void _func_00117100(void),_func_00117130(void);extern int _func_00116A90(int,int,int);_func_00117100();int *a=(int*)_func_00116A90(0xc,1,1);_func_00117130();int b=_func_00116A90(0xc,1,1);*a=b;*p=b;return a;}

extern float D_001D314C;
float func_0012E8C0(char *a, char *b);
float fabs_f(float x);
int func_00129CA0(unsigned int n, int p, unsigned char f);
void func_00125160(int *param_1)
{
  int heap_free(...);
  unsigned int i = 0;
  unsigned char done = 0;
  if (i < (unsigned int)param_1[1]) {
    do {
      if (fabs_f(func_0012E8C0(((Tri64 *)param_1[2])[i].v, ((Tri64 *)param_1[2])[i].v + 0x10)) > D_001D314C) break;
      if (fabs_f(func_0012E8C0(((Tri64 *)param_1[2])[i].v + 0x10, ((Tri64 *)param_1[2])[i].v + 0x20)) > D_001D314C) break;
      if (fabs_f(func_0012E8C0(((Tri64 *)param_1[2])[i].v + 0x20, ((Tri64 *)param_1[2])[i].v)) > D_001D314C) break;
      i++;
    } while (i < (unsigned int)param_1[1]);
  }
  if (i >= (unsigned int)param_1[1]) done = 1;
  *(int *)(*param_1 + 4) = func_00129CA0(param_1[1], param_1[2], done);
  heap_free(param_1[2]);
  heap_free(param_1);
}

void _func_00125250(int *p,undefined4 *q){int str_to_int(...);int func_00116A90(...);int func_00117100(...);int func_00117130(...);p[1]=str_to_int(q[0]);func_00117100();p[2]=func_00116A90(p[1]<<6,1,1);func_00117130();*(short*)(*p+2)=(short)p[1];*(int*)(*p+8)=func_00116A90(p[1],1,1);}

void _func_001252B0(int p,undefined4 *q){int str_to_int(...);longdouble func_0013E9E0(...);struct Mat{float m[4][4];};int pp=p;int n=str_to_int(q[0]);for(int i=0;i<4;i++)for(int j=0;j<4;j++)(*(Mat**)(pp+8))[n].m[i][j]=(float)func_0013E9E0(q[1+i*4+j]);}

void _func_00125310(int *p,undefined4 *q){int str_to_int(...);int a=str_to_int(q[0]);int b=str_to_int(q[1]);if(b)*(unsigned char*)(a+*(int*)(*p+8))=0;else *(unsigned char*)(a+*(int*)(*p+8))=1;}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
S_125350* _func_00125350(char *name)
{
  unsigned char _func_00131A10(...); int _func_00126120(...); S_125350* _func_00126180(...); int _func_0012ADA0(...); int _func_00126300(...); int _func_00125E80(...);
  char buf[0x100];
  S_125350 *r;
  int h;
  strcpy(buf, name);
  buf[strlen(buf) - 3] = 0;
  strcat(buf, "banr");
  if (_func_00131A10(buf)) {
    h = _func_00126120(buf);
    r = _func_00126180(h);
    r->c = (int)_func_00126180(h);
    r->b = _func_0012ADA0(h, 1);
    _func_00126300(h);
    r->a = 1;
    return r;
  }
  if (_func_00131A10(name)) {
    _func_00125E80(name, &r);
    return r;
  }
  return 0;
}
void func_00125440(undefined4 param_1, short *param_2)
{
  int func_00129C90(...);
  int heap_free(...);
  if (*param_2 == 0) {
    func_00129C90(*(undefined4 *)(param_2 + 2));
    heap_free(*(undefined4 *)(param_2 + 4));
  }
  heap_free(param_2);
  return;
}

void func_00125470(void) {
    extern int D_00331530;
    int func_00115DE0(...);
    func_00115DE0(D_00331530, 32);
}

int _func_00125490(int p,undefined4 q,int mode){int func_00115E10(...);int func_0011B820(...);int func_0011BF40(...);int obj=func_00115E10(p,0x34);switch(mode){case 1:*(int*)(obj+0x30)=func_0011BF40(q,0);break;case 2:*(int*)(obj+0x30)=func_0011BF40(q,1);break;case 3:*(int*)(obj+0x30)=func_0011B820(q);*(unsigned int*)(obj+0x14)|=1;break;}return obj;}

void func_00125500(int p) { int func_0011BAE0(...); int func_0011B990(...); if (*(unsigned char *)(p+0x14)&1) func_0011BAE0(*(int *)(p+0x30)); else func_0011B990(*(int *)(p+0x30)); }

unsigned int _func_00125530(int *p){extern int _func_0011BDD0(...);extern unsigned int D_0000FFFF;unsigned int fallback=(unsigned int)&D_0000FFFF;int x=_func_0011BDD0(*(int*)((char*)p+0x30),0);unsigned int r=fallback;if(x){r=*(unsigned short*)((char*)x+2);r--;(*(unsigned short*)((char*)*(int*)((char*)p+0x30)+0x2a))--;}return r;}
extern void *memset(void*,int,unsigned int);
extern void *memset(void*,int,unsigned int);
