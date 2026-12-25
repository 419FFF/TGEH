/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)
void _func_000E61A0(void)
{
  extern int D_003227F8, D_001E583C, D_003234B0, D_003234B4, D_00307DF8, D_003227F0, D_003227D0, D_00313B60, D_003227E4, D_003234A8;
  extern char D_003227C9, D_003227C8, D_003234AC;
  extern float D_001D2B98, D_003227DC, D_003227D4, D_003227D8, D_003227C4, D_003227E8, D_001D37B4, D_001D2A28, D_001D4270, D_001D2BC0, D_001D35FC;
  extern int D_003227CC;
  extern char D_001DC1D0[];
  int func_000B5690(...);
  int func_001100A0(int, int *);
  int func_0012F7A0(int *, int);
  int func_0012F120(int *);
  int func_00011E30(...);
  int func_001105E0(int, int *, int);
  int func_0009D280(int);
  int func_00110060(int, int *);
  int func_0009D3E0(int);
  int func_00103210(...);
  int func_00103990(...);
  __m128 dummy = _mm_setzero_ps();
  int v[4] = {0, 0, 0, 0};
  int e0;
  int iVar1;
  int m1[16];
  int m2[16];
  int m3[16];
  int prm[3];
  int *piVar6;
  char bl;

  if (!((D_003227F8 == 0 || (D_001E583C != 0 && D_001E583C != 6 && D_001E583C != 12) ||
       D_003234B0 != D_003234B4) && (char)func_000B5690() == 0)) {
    if (D_003227F8 != 0) {
      iVar1 = *(int *)(D_003227F8 + 0x10);
      v[0] = *(int *)(iVar1 + 0xe8);
      v[1] = *(int *)(iVar1 + 0xec);
      v[2] = *(int *)(iVar1 + 0xf0);
      func_001100A0(*(int *)(*(int *)(D_003227F8 + 0x10) + 0x2c), &e0);
      func_0012F7A0(v, e0);
    }
  } else {
    v[0] = *(int *)(D_00307DF8 + 0xe8);
    v[1] = *(int *)(D_00307DF8 + 0xec);
    v[2] = *(int *)(D_00307DF8 + 0xf0);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &e0);
    func_0012F7A0(v, e0);
    *(float *)&v[2] = (float)((double)*(float *)&v[2] + (double)D_001D2B98);
  }
  bl = 1;
  if (D_003227C9 == 0 || (char)func_000B5690() != 0) {
    *(int *)&D_003227DC = v[2];
    *(int *)&D_003227D4 = v[0];
    *(int *)&D_003227D8 = v[1];
    D_003227C9 = 1;
    *(int *)&D_003227C4 = *(int *)(D_003227F0 + 0x2fc);
    *(int *)&D_003227E8 = *(int *)&D_003227C4;
  } else {
    *(int *)&D_003227E8 = *(int *)&D_003227C4;
    *(int *)&D_003227C4 = *(int *)(D_003227F0 + 0x2fc);
    D_003227D4 = (float)((double)D_003227D4 * (double)D_001D2A28 + (double)*(float *)&v[0] * (double)D_001D37B4);
    D_003227D8 = (float)((double)D_003227D8 * (double)D_001D2A28 + (double)*(float *)&v[1] * (double)D_001D37B4);
    D_003227DC = (float)(((double)D_003227C4 - (double)D_003227E8 + (double)D_003227DC) * (double)D_001D2A28 + (double)*(float *)&v[2] * (double)D_001D37B4);
  }
  *(float *)&v[2] = (float)((double)D_003227DC - (double)D_001D4270);
  *(int *)&v[0] = *(int *)&D_003227D4;
  *(int *)&v[1] = *(int *)(*(int *)(D_003227D0 + 0x110) + 0xe30);
  piVar6 = (int *)(D_003227D0 + 0x110);
  D_003227CC = *(int *)&D_003227DC;
  func_0012F120(m1);
  m1[12] = v[0];
  m1[13] = v[1];
  m1[14] = v[2];
  *(float *)&prm[2] = (float)((double)*(float *)(*piVar6 + 0xe38) * (double)D_001D2BC0);
  prm[0] = 0x44884000;
  prm[1] = 0x3fa78d36;
  func_00011E30(m1, m2, prm);
  func_001105E0(D_00313B60, m2, 0);
  *(int *)(*piVar6 + 0xe38) = 0xc1f00000;
  func_0009D280(D_003227E4);
  func_00110060(*(int *)(D_003227E4 + 0x2c), m3);
  *(float *)&m3[12] = (float)((double)*(float *)&v[0] - (double)D_001D35FC);
  m3[0] = 0xbecccccd;
  m3[5] = 0x3ecccccd;
  *(float *)&m3[13] = (float)((double)*(float *)&v[1] + (double)D_001D35FC);
  m3[10] = 0xbecccccd;
  *(float *)&m3[14] = (float)((double)*(float *)&v[2] + (double)D_001D35FC);
  func_001105E0(*(int *)(D_003227E4 + 0x2c), m3, 0);
  if (D_003227C8 == 0) {
    bl = 0;
  } else {
    unsigned u = D_003234A8 & 8;
    D_003234A8 = D_003234A8 + 1;
    if (u == 0) goto skip;
  }
  func_0009D3E0(D_003227E4);
skip:
  if (bl & (D_003234AC == 0)) {
    func_00103990(func_00103210(D_001DC1D0, 0));
  }
  D_003234AC = bl;
}
#pragma optimize("", on)

void func_000E6540(undefined4 a, int p)
{
  extern int D_001E5840;
  int func_0012F120(void *);
  int func_0012F2E0(void *, int);
  int func_001105E0(int, void *, int);
  int func_00110000(int);
  int func_00110330(int, int);
  struct Item
  {
    int *obj;
    int pad;
    char flag;
    char pad2[7];
  };
  __declspec(align(16)) float tmp[4][4];
  int i;
  for (i = 0; i != D_001E5840; i++)
  {
    func_0012F120(tmp);
    tmp[3][2] = ((float) i) * (*((float *) (((char *) ((Item *) (p + 0x44))->obj) + 0x38))) * 2.0f;
    tmp[3][0] = 0;
    tmp[3][1] = 0;
    ((Item *) (p + 0x44))[i].flag = 1;
    ((Item **) (p + 0x2c4))[i] = &((Item *) (p + 0x44))[i];
    func_0012F2E0(tmp, p);
    func_001105E0(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), tmp, 0);
    func_00110000(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)));
    func_00110330(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), 1);
  }
}
