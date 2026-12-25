/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
struct S6C_0011FD80 { int d[27]; };
#include "ghidra.h"
#include <xmmintrin.h>
struct Slot80 { int ent; float w; unsigned pri; };
struct Blk9 { int v[9]; };

#pragma intrinsic(memcpy)

unsigned func_0011F980(int param_1, int param_2, unsigned mask, int *out)
{
  extern int D_00328208[];
  extern unsigned D_003291B8;
  extern unsigned D_003268B0;
  extern unsigned D_00329230;
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F730(...);
  float func_0012E7B0(...);
  int d4;
  int vec[4];
  __declspec(align(16)) float mat[16];
  Slot80 slots[9];
  float w;
  unsigned pri;
  unsigned count = 0;
  unsigned ncls = 0;
  unsigned i;

  for (i = 0; i < D_003291B8; i++) {
    int e = D_00328208[i];
    if (*(unsigned *)(e + 0x108) & mask)
      continue;
    if (*(unsigned char *)(e + 0x20) & 1)
      continue;
    if (*(int *)(e + 0xe4) == 5 || *(int *)(e + 0xe4) == 6)
      continue;
    func_001100A0(e, &d4);
    w = *(float *)(e + 0xfc);
    switch (*(unsigned *)(e + 0xe4)) {
    case 0:
    case 4:
      pri = 3;
      break;
    case 1:
      pri = 2;
      break;
    case 2:
    case 3:
      pri = 1;
      if (*(unsigned *)(e + 0xf8) > 0 && *(unsigned *)(e + 0xf8) <= 2) {
        if (*(unsigned char *)(param_1 + 0x22) == D_003268B0) {
          if ((*(unsigned char *)(param_1 + 0x21) & 8) && *(int *)(param_1 + 0xe4)) {
            func_001151F0(*(int *)(param_1 + 0xe4), 0, mat);
            func_0012F2E0(mat, param_2);
            func_0012F730(vec, param_1, mat);
          } else {
            func_0012F730(vec, param_1, param_2);
          }
        } else {
          func_0012F730(vec, param_1, param_2);
        }
        float dist = func_0012E7B0(vec, d4 + 0x30) - *(float *)(param_1 + 0xd8);
        if (dist > 1.0f) {
          if (*(unsigned *)(e + 0xf8) == 1)
            w = w / dist;
          else
            w = w / (dist * dist);
        }
      }
      break;
    }
    if ((*(int *)(e + 0xe4) == 1 || *(int *)(e + 0xe4) == 2 || *(int *)(e + 0xe4) == 3) && w < 0.001953125f)
      continue;
    int sel = -1;
    if (pri > 2 && count < 9) {
      sel = count++;
    } else if (pri <= 2 && count < 9 && ncls < D_00329230) {
      sel = count++;
      ncls++;
    } else {
      for (unsigned j = 0; j < count; j++) {
        if (slots[j].pri < pri || (slots[j].pri == pri && slots[j].w < w))
          sel = j;
      }
      if (sel == -1)
        continue;
      if (slots[sel].pri <= 2)
        ncls--;
      if (pri <= 2)
        ncls++;
    }
    if (sel != -1) {
      slots[sel].ent = e;
      slots[sel].w = w;
      slots[sel].pri = pri;
      out[sel] = e;
    }
  }
  return count;
}

void func_0011FCC0(int *param_1, unsigned int param_2)
{
  int func_001383B0(...);
  void func_0011FED0(int, __m128 *);
  void func_00137EF0(int, __m128 *, int);
  unsigned int i;
  __m128 local[4];

  func_001383B0();
  for (i = 0; i < param_2; i++) {
    func_0011FED0(param_1[i], local);
    func_00137EF0(*(int *)(param_1[i] + 0xe0), local, 1);
  }
}

void func_0011FD20(void) {
    extern int D_003291B8;
    D_003291B8 = 0;
}

void func_0011FD30(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return;
}

extern int _D_003291B8;
extern int _D_003291BC;
extern int _D_00328200;
extern int __cdecl _func_00110370(void*);
extern void _func_0011F900(void);
void __cdecl _func_0011FD40(void)
{
    if (_D_003291BC == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011F900;
        _D_00328200 = _func_00110370(local);
    }
    ++_D_003291BC;
}

char func_0011FD80(struct S6C_0011FD80 *p)
{
  extern struct S6C_0011FD80 D_003291C8;
  int func_0013AEC0(...);
  int func_00117370(...);
  int func_00137690(...);
  extern int D_003291C0;
  int func_00128D90(...);
  extern int D_003291F4;
  extern int D_003291F0;
  int func_0011FEA0(...);
  extern char D_00329278;
  D_003291C8 = *p;
  func_0013AEC0();
  func_00117370(&D_003291C8);
  func_00137690(&D_003291C8);
  D_003291C0 = 1;
  func_00128D90(D_003291F4);
  if (D_003291F0 == 0) {
    D_003291F0 = 0x400;
  }
  func_0011FEA0(D_003291F0);
  D_00329278 = 1;
  return 1;
}

void func_0011FDF0(float p)
{
    extern unsigned int D_00329238;
    extern float D_00329234, D_0032923C;
    extern int D_001E7D28;
    D_001E7D28 = *(int *)&p;
    D_0032923C = ((float)D_00329238 + D_00329234) / p;
}
extern unsigned short D_001D290C;
extern unsigned short D_001D2D4C;
