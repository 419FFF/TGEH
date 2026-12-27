/* 9 functions from 0x0008C120 to 0x0008C970, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void func_0008C120(int param_1)
{
  int heap_free(...);
  struct E { char pad[0x18]; int p; char pad2[0xc]; };
  struct S { short a; short n; char pad[0x18]; E *e; };
  S *s = (S *)param_1;
  int iVar2;
  int iVar1;
  
  for (iVar2 = 0; iVar2 < s->n; iVar2++) {
    iVar1 = s->e[iVar2].p;
    if (iVar1 != 0) {
      heap_free(iVar1);
    }
  }
  if (s->e != 0) {
    heap_free(s->e);
    s->e = 0;
  }
  heap_free(s);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("g", on)
void __cdecl _func_0008C180(void)
{
    extern int D_001E3FAC[];
    extern int D_002FE070;
    extern int D_002FE0C0;
    int func_00116A90(int, int, int);
    int func_0011BF40(int, int);
    int func_0011BDD0(int, int);
    int iVar2, iVar7, iVar8, uVar3, uVar6;
    int *q;
    q = D_001E3FAC;
    D_002FE070 = 0;
    while (*q != 0) {
        q++;
        D_002FE070++;
    }
    iVar2 = func_00116A90(D_002FE070 * 0x60, 1, 1);
    iVar7 = 0;
    D_002FE0C0 = iVar2;
    if (0 < D_002FE070) {
        do {
            iVar8 = iVar7 * 0x60;
            memset((void *)(iVar8 + 4 + iVar2), 0, 0x54);
            uVar3 = func_0011BF40(D_001E3FAC[iVar7], 0);
            ((int (*)[24])D_002FE0C0)[iVar7][23] = uVar3;
            uVar3 = func_0011BDD0(uVar3, 0);
            iVar2 = D_002FE0C0;
            iVar7 = iVar7 + 1;
            *(int *)(iVar8 + 0x58 + iVar2) = uVar3;
            uVar6 = 4;
            if (iVar7 == uVar6) {
                uVar6 = 1;
                *(int *)(iVar8 + 0x30 + iVar2) = 1;
                *(int *)(iVar8 + 0x2c + iVar2) = uVar6;
            } else if (iVar7 == 3) {
                *(int *)(iVar8 + 0x2c + iVar2) = uVar6;
                *(int *)(iVar8 + 0x30 + iVar2) = 5;
            } else {
                *(int *)(iVar8 + 0x2c + iVar2) = uVar6;
                *(int *)(iVar8 + 0x30 + iVar2) = 1;
            }
            
            *(int *)(iVar8 + 4 + iVar2) = 2;
            *(int *)(iVar8 + 8 + iVar2) = 2;
            *(int *)(iVar8 + 0x34 + iVar2) = 1;
            *(int *)(iVar8 + 0x4c + iVar2) = 0;
            *(int *)(iVar8 + 0x48 + iVar2) = 0;
            *(int *)(iVar8 + 0x50 + iVar2) = 2;
            *(int *)(iVar8 + 0x54 + iVar2) = 0;
            *(int *)(iVar8 + 0xc + iVar2) = uVar3;
            *(int *)(iVar8 + 0x1c + iVar2) = 2;
            *(int *)(iVar8 + iVar2) = iVar7;
        } while (iVar7 < D_002FE070);
    }
}
#pragma optimize("", on)
static int D_002FE0C0;
static int D_002FE0C4;
void func_0008C290(void) {
 extern int D_002FE070;
 int func_0011B990(...),heap_free(...),func_0008C120(...);
 int i;
 for(i=0;i<D_002FE070;i++) {
  --*(short *)(*(int *)(D_002FE0C0+i*0x60+0x5c)+0x2a);
  func_0011B990(*(int *)(D_002FE0C0+i*0x60+0x5c));
 }
 heap_free(D_002FE0C0);
 int *node=(int *)(int)D_002FE0C4;
 while(node) {
  func_0008C120(*node);
  int *cur=node;
  node=(int *)node[1];
  heap_free(cur);
 }
 D_002FE0C4=0;
}

static __declspec(noinline) int func_0008C310(int type)
{
  struct Type { int id; int data[23]; };
  extern int D_002FE070;
  int func_00116A90(...);
  int p = func_00116A90(0x2c, 1, 1);
  *(char *)(p + 0x21) = 0;
  *(int *)(p + 0x1c) = 0;
  *(short *)(p + 2) = 0;
  *(char *)(p + 0x22) = 0;
  *(char *)(p + 0x23) = 0;
  *(char *)(p + 0x25) = 0;
  *(int *)(p + 8) = 0x3f800000;
  *(int *)(p + 0xc) = 0;
  *(int *)(p + 0x10) = 0;
  *(int *)(p + 0x14) = 0x41200000;
  int n = D_002FE070;
  if (n > 0) {
    Type *types = (Type *)D_002FE0C0;
    int i = 0;
    do {
      if (types[i].id == type) {
        *(int **)(p + 0x28) = types[i].data;
        break;
      }
      i++;
    } while (i < n);
  }
  return p;
}

/* Creates a new object from the template src: allocates its entries (each with
   a buffer of 0x28-byte records that are zeroed, then given a random blend of
   the two template colours), copies its settings, and pushes it onto the
   global list D_002FE0C4. Returns the new object. */
char *func_0008C380(char *src)
{
  extern char D_0000FF00;
  extern float float_1_0;
  int func_00116A90(...);
  float func_00131760(...);
  char *obj;
  short count;
  int i;
  int j;
  int k;
  int entry_off;
  char *entry;
  char *buf;
  int *words;
  float frac, r;

  obj = (char *)func_0008C310(*(int *)(src + 0x24));
  *(char **)(obj + 0x1c) = (char *)func_00116A90(*(int *)(src + 0x18) * 0x28, 1, 1);
  memset(*(void **)(obj + 0x1c), 0, *(int *)(src + 0x18) * 0x28);
  count = *(short *)(src + 0x18);
  *(short *)(obj + 2) = count;
  i = 0;
  if (0 < count) {
    entry_off = 0;
    do {
      entry = *(char **)(obj + 0x1c) + entry_off;
      *(short *)obj = *(short *)src;
      buf = (char *)func_00116A90(*(short *)obj * 0x28, 1, 1);
      *(char **)(entry + 0x18) = buf;
      *(char *)(entry + 4) = 0;
      *(short *)entry = 0;
      if (buf != 0) {
        *(volatile int *)(entry + 8) = 0;
        *(volatile int *)(entry + 0xc) = 0;
        *(volatile int *)(entry + 0x10) = 0;
        buf = *(char *volatile *)(entry + 0x18);
        j = 0;
        if (0 < *(short *)obj) {
          words = (int *)(buf + 0x10);
          do {
            for (k = 0; k < 3; k++) words[k - 2] = 0;
            words[1] = 0;
            words[2] = 0;
            *buf = 0;
            j++;
            _ReadWriteBarrier();
            buf += 0x28;
            words += 10;
          } while (j < *(short *)obj);
        }
        /* random blend of the two template colours, one channel at a time */
        r = func_00131760();
        frac = float_1_0 - r;
        *(unsigned char *)(entry + 0x14) = (int)((double)(*(unsigned char *)(src + 0xa) * r) + *(unsigned char *)(src + 0xe) * frac);
        *(unsigned char *)(entry + 0x15) = (int)((double)(*(unsigned char *)(src + 9) * r) + *(unsigned char *)(src + 0xd) * frac);
        *(unsigned char *)(entry + 0x16) = (int)((double)((*(unsigned int *)(src + 8) & 0xff) * r) + (*(unsigned int *)(src + 0xc) & 0xff) * frac);
        buf = *(char *volatile *)(entry + 0x18);
        k = 0;
        if (0 < *(short *)obj) {
          words = (int *)(buf + 4);
          do {
            *words = ((((int)&D_0000FF00 + *(unsigned char *)(entry + 0x14)) << 8) + *(unsigned char *)(entry + 0x15)) * 0x100 + *(unsigned char *)(entry + 0x16);
            k++;
            words += 10;
          } while (k < *(short *)obj);
        }
        *(int *)(entry + 0x1c) = 0;
      }
      i++;
      entry_off += 0x28;
    } while (i < *(short *)(obj + 2));
  }
  *(char *)(obj + 0x24) = src[0x1e];
  *(int *)(obj + 4) = *(int *)(src + 4);
  *(char *)(obj + 0x20) = src[0x1d];
  *(char *)(obj + 0x25) = src[0x1f];
  *(int *)(obj + 8) = *(int *)(src + 0x10);
  *(char *)(obj + 0x26) = src[0x20];
  *(char *)(obj + 0x27) = src[0x21];
  *(int *)(obj + 0x14) = *(int *)(src + 0x14);
  *(char *)(obj + 0x21) = src[0x1c];
  *(int *)(obj + 0xc) = 0;
  *(int *)(obj + 0x10) = 0;
  if (D_002FE0C4 == 0) {
    int *node = (int *)func_00116A90(8, 1, 1);
    node[1] = 0;
    node[0] = (int)obj;
    D_002FE0C4 = (int)node;
  } else {
    int *node = (int *)func_00116A90(8, 1, 1);
    node[1] = D_002FE0C4;
    node[0] = (int)obj;
    D_002FE0C4 = (int)node;
  }
  return obj;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __declspec(noinline) int func_0008C600(int d, int a)
{
  struct N { char flag; char pad[0x1f]; int f20; int f24; };
  struct E { short idx; short cnt; char pad[0x14]; N *arr; char pad2[4]; int f20; char pad3[4]; };
  struct S { short count; char pad[0x1a]; E *e; };
  S *s = (S *)d;
  E *e = &s->e[a];
  N *n;
  if (e->idx >= s->count) {
    e->idx = 0;
  }
  n = &e->arr[e->idx];
  if (n->flag == 1) {
    if (n->f24 != 0) {
      ((N *)n->f24)->f20 = 0;
      e->f20 = n->f24;
    }
  } else {
    e->cnt++;
  }
  n->flag = 1;
  n->f20 = 0;
  n->f24 = 0;
  e->idx++;
  return (int)n;
}

#pragma auto_inline(off)
char func_0008C660(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (int)((char (*)[0x28])*(int *)(param_1 + 0x1c) + param_4);
  iVar3 = func_0008C600(param_1, param_4);
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (iVar2 == 0 || iVar2 == iVar3) {
    *(int *)(iVar1 + 0x1c) = iVar3;
    *(int *)(iVar3 + 0x24) = 0;
    *(int *)(iVar1 + 0x20) = iVar3;
  }
  else {
    *(int *)(iVar3 + 0x20) = iVar2;
    *(int *)(*(int *)(iVar1 + 0x1c) + 0x24) = iVar3;
    *(int *)(iVar1 + 0x1c) = iVar3;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar1 + 8);
    *(int *)(iVar2 + 0xc) = *(int *)(iVar1 + 0xc);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar1 + 0x10);
    *(int *)(iVar3 + 8) = *(int *)(iVar1 + 8);
    *(int *)(iVar3 + 0xc) = *(int *)(iVar1 + 0xc);
    *(int *)(iVar3 + 0x10) = *(int *)(iVar1 + 0x10);
  }
  else {
    *(int *)(iVar3 + 8) = param_2[0];
    *(int *)(iVar3 + 0xc) = param_2[1];
    *(int *)(iVar3 + 0x10) = param_2[2];
  }
  *(int *)(iVar3 + 0x1c) = param_6;
  *(int *)(iVar3 + 0x14) = param_3;
  *(int *)(iVar3 + 0x18) = param_5;
  *(int *)(iVar3 + 4) = *(int *)(param_1 + 0x18);
  *(int *)(iVar1 + 8) = param_2[0];
  *(int *)(iVar1 + 0xc) = param_2[1];
  *(int *)(iVar1 + 0x10) = param_2[2];
  return 1;
}
void func_0008C710(int param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, int param_5)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) + param_5 * 0x28;
  *(undefined1 *)(iVar1 + 0x14) = param_2;
  *(undefined1 *)(iVar1 + 0x15) = param_3;
  *(undefined1 *)(iVar1 + 0x16) = param_4;
  return;
}
