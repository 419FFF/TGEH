/* 14 functions from 0x00096090 to 0x00096F66, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct PV3 { float x, y, z; };
struct PObj { int u0; PV3 *a; int u8; PV3 *b; int u10; float (*c)[4]; int u18; float (*d)[2]; int u20; float *e; };

static int *D_00307C0C;

void func_00096090(void)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_00124BF0(...);
  int func_00116FB0(...);
  int *model;
  int nodes;
  uint i;
  int sorted;
  int palette;
  int groups;
  int *link;
  float value;
  int unique;
  int offset;
  int used;
  uint g;
  short last;

  g = 0;
  if ((uint)D_00307C0C[2] > 0) {
    offset = 0x24;
    do {
      func_00117100();
      nodes = func_00116A90(*(int *)(offset + *D_00307C0C) * 0xc, 1, 0);
      func_00117130();
      model = D_00307C0C;
      groups = *model;
      i = 0;
      if (*(uint *)(groups + offset) > 0) {
        link = (int *)(nodes + 4);
        do {
          int sample = *(ushort *)(*(int *)(offset + -4 + groups) + i * 2);
          value = (float)sample;
          int bits = *(int *)&value;
          if ((bits & 0x80000000) != 0) bits = ~bits; else bits ^= 0x80000000;
          link[-1] = bits;
          *link = (int)(link + 2);
          *(ushort *)(link + 1) = *(ushort *)(*(int *)(*model + offset + -4) + i * 2);
          groups = *model;
          i = i + 1;
          link = link + 3;
        } while (i < *(uint *)(groups + offset));
      }
      *(int *)(nodes + -8 + i * 0xc) = 0;
      sorted = func_00124BF0(nodes);
      unique = 0;
      i = 0;
      groups = sorted;
      if (*(uint *)(offset + *D_00307C0C) > 0) {
        do {
          if (groups == 0) break;
          if ((i == 0) || (*(short *)(groups + 8) != last)) {
            unique = unique + 1;
          }
          last = *(short *)(groups + 8);
          groups = *(int *)(groups + 4);
          i = i + 1;
        } while (i < *(uint *)(offset + *D_00307C0C));
      }
      palette = func_00116A90(unique * 2, 1, 0);
      model = D_00307C0C;
      *(int *)(offset + 4 + *D_00307C0C) = palette;
      i = 0;
      *(int *)(*model + offset + 8) = 0;
      groups = *model;
      if (*(uint *)(groups + offset) > 0) {
        do {
          if (sorted == 0) break;
          if ((i == 0) || (*(short *)(sorted + 8) != last)) {
            *(ushort *)(*(int *)(offset + 4 + groups) + *(int *)(offset + 8 + groups) * 2) = *(ushort *)(sorted + 8);
            used = *(int *)(*model + offset + 8);
            *(int *)(*model + offset + 8) = used + 1;
          }
          groups = *model;
          last = *(short *)(sorted + 8);
          sorted = *(int *)(sorted + 4);
          i = i + 1;
        } while (i < *(uint *)(groups + offset));
      }
      func_00116FB0(nodes);
      g = g + 1;
      offset = offset + 0x30;
    } while (g < (uint)D_00307C0C[2]);
  }
}

void func_00096230(void) { volatile int marker = 22; (void)marker; }

int func_00110760(int);
int func_00110330(int, int);
extern int func_00116FB0(int);
void func_000968D0(int *p) {
    struct Entry { char pad0[0x20]; int unk20[1]; int unk24; int unk28[1]; int unk2C; };
    unsigned int i;
    int j;
    func_00116FB0(p[5]);
    if ((unsigned)p[1] > 0) {
        for (i = 0; i < (unsigned)p[2]; ++i) {
            for (j = 0; j < 1; j++) {
                func_00116FB0(((Entry *)*p)[i].unk28[j]);
                func_00116FB0(((Entry *)*p)[i].unk20[j]);
            }
        }
        func_00116FB0(*p);
    }
    func_00116FB0((int)p);
}

undefined4 func_00096940(int param_1)
{
  return *(undefined4 *)(**(int **)(param_1 + 0x2c) + 0xe0);
}

void func_00096950(int *p, int q)
{
  int func_0011CD40(...), func_0011CDF0(...), func_0011CE20(...), func_0011CE10(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...), func_0011CF90(...), func_00131310(...);
  float func_00131760(...);
  extern float D_001D27B8, D_001D27EC, D_001D3418, D_001D27F4, D_001D27B0, D_001D515C, D_001D3F50, D_001D2C00, D_001D29D8, D_001D31C8, D_001D605C;
  unsigned int i;
  *p = func_0011CD40(0x23, 10, 5, 5, 1);
  i = 0;
  do
  {
    float f = 10.0f;
    do
      f -= func_00131760();
    while (f > D_001D27B8);
    *(float *)(*(int *)(*p + 4) + i) = (func_00131760() - D_001D27EC) * D_001D3418;
    i += 12;
    *(int *)(*(int *)(*p + 4) + i - 8) = 0;
    *(int *)(*(int *)(*p + 4) + i - 4) = 0;
  }
  while (i < 0x1a4);
  i = 0;
  do
  {
    int r = func_00131310() % 10;
    if (r > 6)
    {
      *(int *)(*(int *)(*p + 12) + i) = 0;
      *(float *)(*(int *)(*p + 12) + i + 4) = func_00131760() * D_001D27F4 + D_001D27B0;
      *(float *)(*(int *)(*p + 12) + i + 8) = func_00131760() * D_001D515C + D_001D27EC;
    }
    else
    {
      *(int *)(*(int *)(*p + 12) + i) = 0;
      *(float *)(*(int *)(*p + 12) + i + 4) = func_00131760() * D_001D27F4 + D_001D27B0;
      *(float *)(*(int *)(*p + 12) + i + 8) = D_001D3F50 - func_00131760();
    }
    i += 12;
  }
  while (i < 0x78);
  i = 0;
  do
  {
    *(float *)(*(int *)(*p + 20) + i) = func_00131760() * D_001D2C00 + D_001D29D8;
    *(int *)(*(int *)(*p + 20) + i + 4) = *(int *)(*(int *)(*p + 20) + i);
    *(int *)(*(int *)(*p + 20) + i + 8) = *(int *)(*(int *)(*p + 20) + i);
    *(int *)(*(int *)(*p + 20) + i + 12) = 0x3f333333;
    i += 16;
  }
  while (i < 0x50);
  i = 0;
  do
  {
    *(float *)(*(int *)(*p + 28) + 4 + i) = func_00131760() * D_001D31C8 + D_001D605C;
    *(int *)(*(int *)(*p + 28) + i) = *(int *)(*(int *)(*p + 28) + 4 + i);
    i += 8;
  }
  while (i < 0x28);
  *(int *)(*(int *)(*p + 36)) = 0;
  *(int *)(*(int *)(*p + 36) + 4) = 0;
  *(int *)(*(int *)(*p + 36) + 8) = 0x3f800000;
  *(int *)(*(int *)(*p + 36) + 12) = 0x3f4ccccd;
  func_0011CDF0(q);
  func_0011CE20(q, 0);
  func_0011CE10(q, 0);
  func_0011CE30(q, 0x430c0000, 0x43200000);
  func_0011CE50(q, 0, 0, 0, 0xbeb33333);
  func_0011CF30(q, 0, 0);
  func_0011CFC0(q, 0x42340000);
  func_0011CF90(q, 0, 0, 0xc3340000, 0);
}

void _func_00096B60(void)
{
  extern int D_001D7210;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00096950(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D7210, _func_00096950);
  _func_0011D270(&D_001D7210, _func_00086E60);
  _func_0011D290(&D_001D7210, _func_00085E20);
  _func_0011D2B0(&D_001D7210, _func_000688D0);
}

void func_00096BA0(void) {
    extern int D_001D7210;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7210);
}

void func_00096BB0(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  float func_00131250(float);
  extern float D_001D27B8;
  extern float D_001D27EC;
  extern float D_001D27FC;
  extern float D_001D27AC;
  extern float D_001D27B0;
  extern float D_001D27F4;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D2B60;
  extern float D_001D4270;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int *piVar4;
  int iVar5;
  unsigned int uVar7;
  float fVar3;
  float fVar8;

  piVar4 = param_1;
  iVar5 = func_0011CD40(0x23,10,5,5,1);
  *param_1 = iVar5;
  uVar7 = 0;
  do {
    fVar8 = 10.0f;
    do {
      fVar8 = fVar8 - func_00131760();
    } while (fVar8 > D_001D27B8);
    *(float *)(uVar7 + *(int *)(*piVar4 + 4)) = (func_00131760() - D_001D27EC) * D_001D27FC;
    uVar7 = uVar7 + 0xc;
    *(int *)(*(int *)(*piVar4 + 4) - 8 + uVar7) = 0;
    *(int *)(*(int *)(*piVar4 + 4) - 4 + uVar7) = 0;
  } while (uVar7 < 0x1a4);
  uVar7 = 0;
  do {
    fVar3 = func_00131760() * D_001D27AC;
    *(float *)(uVar7 + *(int *)(*piVar4 + 0xc)) = func_00131250(fVar3) + func_00131760() * func_00131250(fVar3);
    *(float *)(*(int *)(*piVar4 + 0xc) + 4 + uVar7) = (func_00131760() + D_001D27B0) * D_001D27F4;
    uVar7 = uVar7 + 0xc;
    *(float *)(*(int *)(*piVar4 + 0xc) - 4 + uVar7) = func_00131250(fVar3) + func_00131760() * func_00131250(fVar3);
  } while (uVar7 < 0x78);
  uVar7 = 0;
  do {
    *(float *)(uVar7 + *(int *)(*piVar4 + 0x14)) = func_00131760() * D_001D2C00 + D_001D29D8;
    *(int *)(*(int *)(*piVar4 + 0x14) + uVar7 + 4) = *(int *)(*(int *)(*piVar4 + 0x14) + uVar7);
    *(int *)(*(int *)(*piVar4 + 0x14) + uVar7 + 8) = *(int *)(*(int *)(*piVar4 + 0x14) + uVar7);
    uVar7 = uVar7 + 0x10;
    *(float *)(*(int *)(*piVar4 + 0x14) - 4 + uVar7) = func_00131760() * D_001D2C00 + D_001D29D8;
  } while (uVar7 < 0x50);
  uVar7 = 0;
  do {
    *(float *)(*(int *)(*piVar4 + 0x1c) + 4 + uVar7) = func_00131760() * D_001D2B60 + D_001D4270;
    iVar5 = *(int *)(*piVar4 + 0x1c) + uVar7;
    uVar7 = uVar7 + 8;
    *(int *)iVar5 = *(int *)(iVar5 + 4);
  } while (uVar7 < 0x28);
  **(int **)(*piVar4 + 0x24) = 0;
  *(int *)(*(int *)(*piVar4 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*piVar4 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*piVar4 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42480000,0x42c80000);
  func_0011CE50(param_2,0,0,0,0xbf19999a);
  func_0011CF30(param_2,0x42200000,0x42200000);
  func_0011CFC0(param_2,0x41f00000);
  func_0011CF90(param_2,0,0,0xc3340000,0);
}

void _func_00096DE0(void)
{
  extern int D_001D7220;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00096BB0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D7220, _func_00096BB0);
  _func_0011D270(&D_001D7220, _func_00086E60);
  _func_0011D290(&D_001D7220, _func_00085E20);
  _func_0011D2B0(&D_001D7220, _func_000688D0);
}

void func_00096E20(void) {
    extern int D_001D7220;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7220);
}

void func_00096E30(int a0) {
    extern int D_00307C10;
    D_00307C10 = a0;
}

void func_00096E40(int param_1) {
 extern int D_00307C10;
 int *p;
 if (D_00307C10 == 0) {
  p = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
  while (p) { func_00110760(*p); p=(int *)p[3]; }
 } else {
  p = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
  while (p) {
   if (((char (__cdecl *)(int))D_00307C10)(*p) == 0) func_00110760(*p);
   else func_00110330(*p,0);
   p=(int *)p[3];
  }
 }
}

void func_00096EB0(int param_1)
{
  int func_0011B990(...);
  int __stdcall func_0014DF80(int);
  int func_00116FB0(...);
  int func_000968D0(...);
  short *psVar1;
  
  if (*(int *)(param_1 + 0x100) != 0) {
    psVar1 = (short *)(*(int *)(param_1 + 0x100) + 0x2a);
    *psVar1 = *psVar1 + -1;
    func_0011B990(*(undefined4 *)(param_1 + 0x100));
  }
  func_0014DF80((int)(*(undefined4 *)(param_1 + 0xf8)));
  *(undefined4 *)(param_1 + 0xf8) = 0;
  func_0014DF80((int)(*(undefined4 *)(param_1 + 0xfc)));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  func_00116FB0(0);
  func_000968D0(*(undefined4 *)(param_1 + 0xf4));
  return;
}

void func_00096F20(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_0010F750(...);
  extern undefined4 D_00307C58;
  int iVar1;
  
  iVar1 = func_0010F750(*(undefined4 *)(param_2 + 0xc),D_00307C58,0x120);
  *(undefined4 *)(iVar1 + 0xe0) = param_3;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  *(undefined4 *)(iVar1 + 0xec) = 0;
  *(undefined4 *)(iVar1 + 0xf0) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  return;
}
struct Vec3_96BB0 { float x, y, z; };
struct Vec4_96BB0 { float x, y, z, w; };
struct Vec2_96BB0 { float x, y; };
struct Obj_96BB0 { int unk0; Vec3_96BB0 *a; int unk8; Vec3_96BB0 *b; int unk10; Vec4_96BB0 *c; int unk18; Vec2_96BB0 *d; int unk20; float *e; };
