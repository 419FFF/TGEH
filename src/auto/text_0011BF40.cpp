/* 21 functions from 0x0011BF40 to 0x0011CF22, found by Ghidra. */
#include "common.h"

struct V3i { int x, y, z; };
struct MeshSrc { unsigned count; int pos[3]; int pad; int* verts; };
struct MeshDst { unsigned count; int pos[3]; int pad; int* verts; };
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"

#pragma optimize("a", on)
// Finds the cached resource named name in its hash bucket, or creates and loads its
// entry when it isn't cached yet (a new entry is loaded at once, or queued when the
// cache is full), then returns it.
int func_0011BF40(char *name, int arg)
{
    extern int D_003278A8, D_003268D8;
    extern undefined4 *D_003278A4, *D_003278A0;
    extern unsigned char D_003268EC;
    extern volatile unsigned int D_003268E8;
    extern unsigned int D_00326900[], D_00326904[];
    extern volatile unsigned int D_003278B0;
    int func_0011B690(...);
    int func_0013AF50(...);
    int func_0011B700(...);
    int func_0013AF70(...);
    char *func_0013B1E0(...);
    int func_00116A90(...);
    int func_0013B050(...);
    int func_0011B760(...);
    void func_0013B280(undefined4 *, char);
    int func_0013EB10(...);
    unsigned int elf_hash(...);
    int func_0011BCA0(...);
    int list_push_front(...);
    char cVar1;
    int iVar2;
    char *iVar3;
    char *pcVar4;
    char *pcVar5;
    char *pcVar6;
    char *ps1, *ps2;
    int iVar7, l1, l2;
    unsigned int uVar8;
    unsigned int uVar10;
    int uVar9;
#define F8(p, o) (*(unsigned char *)((p) + (o)))
#define F16(p, o) (*(unsigned short *)((p) + (o)))
#define F32(p, o) (*(int *)((p) + (o)))

    iVar2 = func_0011B690(name);
    func_0013AF50(D_003278A8);
    iVar3 = (char *)func_0011B700(iVar2, name);
    if (iVar3 != 0) {
        if (F8(iVar3, 0x18) == 0 && (unsigned int)iVar3 == D_00326900[0]) {
            F8(iVar3, 0x18) = 1;
        }
        F16(iVar3, 0x28) = F16(iVar3, 0x28) + 1;
        if (F8(iVar3, 0x18) == 3) {
            F16(iVar3, 0x2c) = F16(iVar3, 0x2c) + 1;
            func_0011BCA0(iVar3, arg);
        }
    } else {
        func_0013AF70(D_003278A8);
        pcVar4 = func_0013B1E0();
        l1 = strlen(name);
        l2 = strlen(pcVar4);
        iVar3 = (char *)func_00116A90(l2 + l1 + 0x3a, 1, 1);
        F16(iVar3, 0x2a) = 0;
        F16(iVar3, 0x2c) = 0;
        F16(iVar3, 0x28) = 1;
        F32(iVar3, 0x1c) = (int)(iVar3 + 0x38);
        F32(iVar3, 0x20) = F32(iVar3, 0x1c) + strlen(name) + 1;
        strcpy(*(char **)(iVar3+0x1c), name);
        strcpy(*(char **)(iVar3+0x20), pcVar4);
        unsigned char flag = 0u < *(unsigned int *)(pcVar4 + 0x80) ? 255u : 0u;
        *(volatile unsigned char *)(iVar3 + 0x1a) = flag;
        int index = *(volatile int *)(pcVar4 + 0x84);
        if (index >= 0) {
            F32(iVar3, 0x30) = *(int *)(pcVar4 + index * 4 + 0x88);
        } else {
            F32(iVar3, 0x30) = 0;
        }
        iVar7 = func_0013B050();
        if (iVar7 == D_003268D8 || (char)arg == 0) {
            uVar9 = func_0011B760(iVar2, iVar3);
            F32(iVar3, 0x24) = uVar9;
            F8(iVar3, 0x18) = 2;
            func_0013B280(D_003278A0, 1);
            func_0013AF50(D_003278A8);
        } else {
            func_0013AF50(D_003278A8);
            uVar10 = D_003268E8;
            if (D_003268EC > 0 && (uVar8 = 1, 1 < D_003268E8) && (uVar10=D_003268E8, 1 < D_003268E8)) {
                do {
                    if (F8(D_00326900[uVar8], 0x1b) < D_003268EC) {
                        uVar10 = uVar8;
                        func_0013EB10(&D_00326904[uVar10], &D_00326900[uVar10], (D_003268E8 - uVar10) * 4);
                        break;
                    }
                    uVar8 = uVar8 + 1;
                } while (uVar8 < D_003268E8);
            }
            D_003278B0 = D_003278B0 + 1;
            *(volatile unsigned char *)(iVar3 + 0x1b) = D_003268EC;
            undefined4 *event = D_003278A4;
            D_00326900[uVar10] = (unsigned int)iVar3;
            ++D_003268E8;
            func_0013B280(event, 1);
            F8(iVar3, 0x18) = 1;
        }
        uVar10 = elf_hash(name);
        list_push_front(iVar2 + 0x1c + ((uVar10 >> 8) + (uVar10 >> 0x10) + uVar10 + (uVar10 >> 0x18) & 0xff) * 0xc, iVar3, iVar3);
    }
    func_0013AF70(D_003278A8);
    return (int)iVar3;
}
#pragma optimize("", on)
void _func_0011C1D0(void)
{
    extern int D_003278A4, D_003278A8, D_003278A0;
    extern volatile unsigned int D_003268E8;
    extern unsigned int D_00326900[], D_003268FC[];
    extern int func_0013B2B0(int, float);
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int func_0011B690(int);
    extern void set_asset_path(int);
    extern int func_0011B760(int, unsigned int);
    extern void func_0011B990(unsigned int);
    extern void func_0011BB00(unsigned int);
    extern void func_0011C3E0(unsigned int);
    extern void heap_free(unsigned int);
    extern void func_0013B280(int, int);
    struct E { char pad[0x18]; char state; char p2[3]; int a; int b; int c; short d; short e; short f; };
    #define CUR ((E *)D_00326900[0])
    for (;;) {
        func_0013B2B0(D_003278A4, -1.0f);
        func_0013AF50(D_003278A8);
        for (; D_003268E8 > 0; D_003268E8--) {
            char st = CUR->state;
            if (st == 1) {
                func_0013AF70(D_003278A8);
                int r = func_0011B690(CUR->a);
                set_asset_path(CUR->b);
                r = func_0011B760(r, D_00326900[0]);
                func_0013AF50(D_003278A8);
                CUR->c = r;
                E *q = CUR;
                st = q->state;
                if (st == 0) {
                    q->d++;
                    CUR->state = 2;
                    func_0011B990(D_00326900[0]);
                } else {
                    q->state = 2;
                    if (st == 3) {
                        CUR->f--;
                        func_0011BB00(D_00326900[0]);
                    }
                }
            } else if (st == 0) {
                func_0011C3E0(D_00326900[0]);
                heap_free(D_00326900[0]);
            } else if (st == 4) {
                func_0011C3E0(D_00326900[0] + 0xc);
                CUR->state = 2;
            }
            func_0013B280(D_003278A0, 1);
            unsigned int i = 1;
            if (i < D_003268E8) {
                do {
                    D_003268FC[i] = D_00326900[i];
                    i++;
                } while (i < D_003268E8);
            }
        }
        func_0013AF70(D_003278A8);
    }
}

void func_0011C340(void)
{
  extern undefined4 D_003278AC;
  extern undefined4 D_003268DC;
  extern undefined4 D_003268E0;
  extern undefined4 D_003268E8;
  extern undefined4 D_003278A8;
  int func_0013AF00(...);
  extern undefined4 D_003278A4;
  int func_0013B250(...);
  extern undefined4 D_003278A0;
  extern undefined4 D_003268D8;
  int func_0013AFB0(...);
  int func_0011C1D0(...);
  if (D_003278AC == 0) {
    D_003268DC = 0;
    D_003268E0 = 0;
    D_003268E8 = 0;
    D_003278A8 = func_0013AF00();
    D_003278A4 = func_0013B250();
    D_003278A0 = func_0013B250();
    D_003268D8 = func_0013AFB0(&func_0011C1D0,0,0x2000);
  }
  D_003278AC = D_003278AC + 1;
  return;
}

void list_push_front(int *param_1, int *param_2, int param_3)
{
  *param_2 = *param_1;
  param_2[1] = (int)param_1;
  param_2[2] = param_3;
  if (*param_1 != 0) {
    *(int **)(*param_1 + 4) = param_2;
  }
  *param_1 = (int)param_2;
  return;
}

void func_0011C3E0(int *param_1)
{
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

void func_0011C410(unsigned int *param_1, unsigned int *param_2, unsigned int param_3) { unsigned int old = *param_1; *param_2 = old; param_2[1] = param_3; *param_1 = (unsigned int)param_2; }

extern void* D_003281D0;
void* object_create(int, void*, int);
void* func_00116A90(unsigned, int, int);
char *_func_0011C430(unsigned n, int **src, int arg)
{
  char *obj = (char *) object_create(arg, D_003281D0, 0xf0);
  *((unsigned *) (obj + 0xe0)) = n;
  *((char **) (obj + 0xe4)) = (char *) func_00116A90((4 * n) * 6, 1, 1);
  if (n > 0)
  {
    int **s = src;
    int off = 0;
    unsigned left = n;
    do
    {
      int *sp = (*s) + 1;
      int *d = (int *) (((*((char **) (obj + 0xe4))) + off) + 4);
      d[0] = sp[0];
      d[1] = sp[1];
      d[2] = sp[2];
      *((int *) ((*((char **) (obj + 0xe4))) + off)) = *(*s);
      *((void **) (((*((char **) (obj + 0xe4))) + off) + 0x14)) = func_00116A90((*(*s)) << 4, 1, 1);
      int *p = *s;
      n = 0;
      if (n < ((unsigned) (*p)))
      {
        unsigned o = 0;
        do
        {
          int *sv = (int *) (p[5] + o);
          int *dv = (int *) ((*((char **) (((*((char **) (obj + 0xe4))) + off) + 0x14))) + o);
          dv[0] = sv[0];
          dv[1] = sv[1];
          dv[2] = sv[2];
          dv[3] = sv[3];
          p = *s;
          n++;
          o += 0x10;
        }
        while (n < ((unsigned) (*p)));
      }
      off += 0x18;
      s++;
    }
    while ((--left) != 0);
  }
  return obj;
}

void func_0011C540(int p)
{
  int heap_free(int);
  unsigned int i;
  for (i = 0; i < *(unsigned int *)(p + 0xe0); ++i)
    heap_free(*(int *)(*(int *)(p + 0xe4) + i * 0x18 + 0x14));
  heap_free(*(int *)(p + 0xe4));
}

void func_0011C590(unsigned int x)
{
  extern unsigned int D_003280B8;
  extern unsigned int D_003280CC[256];
  extern unsigned int D_003280D0[256];
  extern unsigned int D_003278B8[][4];
  unsigned int n = D_003280B8;
  unsigned int i;
  for (i = n; i > x; i--)
  {
    unsigned int *s = D_003278B8[i - 1];
    unsigned int *d = D_003278B8[i];
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    D_003280D0[i] = D_003280D0[i - 1];
  }
  D_003280B8 = n + 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
struct Vec4_0011C5F0 { int v[4]; };
void _func_0011C5F0(int index)
{
  extern int D_003280B8;
  extern int D_003278B4[][4];
  extern int D_003280D0[];
  struct Pair { int a, b; };
  int i;
  D_003280B8--;
  i = index;
  if ((D_003280B8 - i) >= 4)
  {
    do
    {
      *(Pair *) &D_003278B4[i][1] = *(Pair *) &D_003278B4[i + 1][1];
      D_003278B4[i][3] = D_003278B4[i + 1][3];
      D_003278B4[i][4] = D_003278B4[i + 1][4];
      D_003280D0[i] = D_003280D0[i + 1];
      D_003278B4[i + 1][1] = D_003278B4[i + 2][1];
      D_003278B4[i + 1][2] = D_003278B4[i + 2][2];
      D_003278B4[i + 1][3] = D_003278B4[i + 2][3];
      D_003278B4[i + 1][4] = D_003278B4[i + 2][4];
      D_003280D0[i + 1] = D_003280D0[i + 2];
      D_003278B4[i + 2][1] = D_003278B4[i + 3][1];
      D_003278B4[i + 2][2] = D_003278B4[i + 3][2];
      D_003278B4[i + 2][3] = D_003278B4[i + 3][3];
      D_003278B4[i + 2][4] = D_003278B4[i + 3][4];
      D_003280D0[i + 2] = D_003280D0[i + 3];
      D_003278B4[i + 3][1] = D_003278B4[i + 4][1];
      D_003278B4[i + 3][2] = D_003278B4[i + 4][2];
      D_003278B4[i + 3][3] = D_003278B4[i + 4][3];
      D_003278B4[i + 3][4] = D_003278B4[i + 4][4];
      D_003280D0[i + 3] = D_003280D0[i + 4];
      i += 4;
    }
    while (((unsigned) i) < ((unsigned) (D_003280B8 - 3)));
  }
  for (; ((unsigned) i) < ((unsigned) D_003280B8); i++)
  {
    int *s = &D_003278B4[i + 1][1];
    int *d = &D_003278B4[i][1];
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    D_003280D0[i] = D_003280D0[i + 1];
  }
}
