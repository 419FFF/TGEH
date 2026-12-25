/* 8 functions from 0x00118240 to 0x001191D1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Grp118 { unsigned int n; int a; char pad[0x20]; int *c; int d; };
struct Ent118 { int obj; int flags; char pad[0xb0]; };
struct Blk118 { int w[46]; };
struct Tab118 { unsigned int n; short cnt; unsigned short pad; int u8; int uc; Blk118 *ents; };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern int D_001DF278;
extern char D_001DF27C;
extern int func_00131A10(char*);
extern void func_00117100(void);
extern int func_00126120(char*);
extern int func_00126180(int);
#pragma optimize("y", off)
char* func_00118240(char *arg) {
    char local[267];
    char *d=local;
    char *s=arg;
    while ((*d++=*s++) != 0) {}
    return arg;
}

#pragma optimize("y", on)
void _func_00118A80(int unused, unsigned char *p)
{
  int _func_00132C60(...); int _func_00129C90(...); int _func_0011B990(...); int _func_00116FB0(...); int _func_001296A0(...);
  unsigned int i = 0;
  unsigned int j;
  int k;
  Grp118 *g;
#define EL ((Grp118*)((int*)p)[2])
  if (i < ((Tab118*)p)->cnt + 0u && 0) {}
  if (i < *(unsigned short*)(p + 4)) {
    do {
      g = &EL[i];
      _func_00132C60(g->d);
      g = &EL[i];
      _func_00129C90(g->a);
      for (j = 0; j < EL[i].n; j++) {
        for (k = 0; k < 4; k++) {
          int v = *(int*)((char*)EL[i].c + j * 0x64 + k * 4);
          if (v) _func_0011B990(v);
        }
      }
      if (EL[i].c) _func_00116FB0(EL[i].c);
      i++;
    } while (i < *(unsigned short*)(p + 4));
  }
  _func_00116FB0(*(int*)(p + 8));
  if (*(int*)(p + 0xc)) _func_001296A0(*(int*)(p + 0xc));
  _func_00116FB0(p);
}
undefined4 func_00118B70(undefined4 *param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  undefined4 uVar1;
  
  func_00117100();
  uVar1 = func_00116A90(0x38,1,1);
  func_00117130();
  *param_1 = uVar1;
  return uVar1;
}

void _func_00118BA0(unsigned int *p)
{
  int func_00117100(...); int func_00116A90(...); int func_00117130(...); int func_00116FB0(...);
  unsigned int i = 0;
  unsigned int n = *p;
  *(unsigned short*)(p + 1) = 0;
  if (i < n) {
    int *e = (int*)(p[4] + 0xb0);
    do {
      if (*(int*)(*e + 0x2c) == 0) (*(unsigned short*)(p + 1))++;
      i++;
      e += 0x2e;
    } while (i < *(volatile unsigned int *)p);
  }
  if (n != *(unsigned short*)(p + 1)) {
    Blk118 *buf;
    volatile unsigned int j;
    int a, b;
    Blk118 *s;
    func_00117100();
    buf = (Blk118*)func_00116A90(*p * 0xb8, 1, 1);
    func_00117130();
    memcpy(buf, (void*)p[4], *p * 0xb8);
    i = 0;
    j = 0;
    if (i < *p) {
      a = 0;
      b = *(unsigned short*)(p + 1) * 0xb8;
      s = buf;
      do {
        Blk118 *d;
        if (*(int*)(s->w[0x2c] + 0x2c) == 0) { d = (Blk118*)(p[4] + a); a += 0xb8; }
        else { d = (Blk118*)(p[4] + b); b += 0xb8; }
        *d = *s;
        j++;
        s++;
      } while (j < *p);
    }
    func_00116FB0(buf);
  }
}

extern unsigned int __cdecl _func_0013E9DB(unsigned int);
extern void __cdecl _func_00117100(void);
extern void __cdecl _func_00117130(void);
extern int __cdecl _func_00116A90(int, int, int);
void __cdecl _func_00118CB0(int *param_1, unsigned int *param_2)
{
  struct Elem
  {
    int ptr;
    int type;
    int unk8[44];
  };
  struct Obj
  {
    unsigned int count;
    short unk4;
    short unk6;
    int unk8[2];
    Elem *elems;
  };
  Obj *obj = (Obj *)param_1;
  unsigned int n = _func_0013E9DB(*param_2);
  unsigned int i;
  obj->unk6 = 0;
  obj->count = n;
  _func_00117100();
  obj->elems = (Elem *)_func_00116A90(n * sizeof(Elem), 1, 1);
  for (i = 0; i < n; i++) {
    obj->elems[i].ptr = _func_00116A90(0x4c, 1, 1);
    obj->elems[i].type = 0x11;
  }
  _func_00117130();
}

void func_00118D20(uint *param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  struct Entry {
    char *obj;
    uint flags;
    char unk8[0xae];
    unsigned short b6;
  };
  struct List {
    uint count;
    int unk4[3];
    Entry *items;
  };
  List *list = (List *)param_1;
  uint iVar2;
  uint i;

  iVar2 = func_0013E9DB(*param_2);
  if (iVar2 > 0) {
    for (i = 0; i < list->count; i++) {
      list->items[i].flags |= 0x20000;
      list->items[i].b6 |= 1;
      *(int *)(list->items[i].obj + 0x2c) = iVar2;
    }
  }
}

int func_00118D90(int param_1) {
 unsigned short *idx=(unsigned short *)(param_1+6);
 unsigned short n=*idx;
 int entry=*(int *)(param_1+0x10)+(unsigned int)n*0xb8;
 *idx=n+1;
 int **slot=(int **)entry;
 int *obj=*slot;
 *(int *)(obj+2)=3;
 return (int)entry;
}

void func_00118DC0(char *self, char **list)
{
  int func_00116A90(...);
  int func_00117130(...);
  struct Tex { int type; int alpha; int pad8[8]; int x28, x2c, x30, x34, x38, x3c, x40, x44, x48, x4c, x50; char *names[4]; };
  bool found;
  int i, j;
  char *base;

  found = false;
  if (*(Tex **)(self + 0xb0) == 0) {
    func_00117100();
    *(Tex **)(self + 0xb0) = (Tex *)func_00116A90(1000, 1, 1);
    func_00117130();
  }
#define T ((*(Tex **)(self + 0xb0))[*(int *)(self + 0xa8)])
  for (i = 0; list[i] != 0; i++) {
    if (strlen(list[i]) != 0) {
      base = list[i];
      for (j = 0; j < (int)strlen(list[i]); j++) {
        if (list[i][j] == ':' || list[i][j] == '/' || list[i][j] == '\\')
          base = &list[i][j + 1];
      }
      func_00117100();
      T.names[i] = (char *)func_00116A90(strlen(base) + 1, 1, 1);
      func_00117130();
      strcpy(T.names[i], base);
      if (i == 0) {
        T.type = 2;
        T.alpha = 0;
        T.x28 = 1;
        T.x2c = 0;
        T.x48 = 0;
        T.x44 = 1;
        T.x30 = 0;
        T.x4c = 0;
        T.x34 = 0;
        T.x38 = 0;
        T.x3c = 0;
        T.x40 = 0x3f800000;
        T.x50 = 0;
      }
      if ((*base == 'a' || *base == 'A') && i == 0) {
        T.alpha = 1;
        T.x28 = 4;
        T.x2c = 5;
        T.x48 = 0;
        T.x44 = 0;
      }
      found = true;
    }
  }
  if (!found) {
    T.type = 0;
    T.alpha = 0;
    T.x28 = 1;
    T.x2c = 0;
    T.x48 = 0;
    T.x44 = 1;
    T.x30 = 0;
    T.x4c = 0;
    T.x34 = 0;
    T.x38 = 0;
    T.x3c = 0;
    T.x40 = 0x3f800000;
    T.x50 = 0;
  }
#undef T
  (*(int *)(self + 0xa8))++;
}

void func_001191B0(int param_1, unsigned char *param_2)
{
  int p = *(int *)(param_1 + 0xb0);
  if (p) {
    *(float *)(p + 0x50) = (float)(unsigned int)*param_2;
  }
}

