/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

extern int _D_002FBAF0, _D_002FBA94, _D_002FBAF4, _D_002FBAEC, _D_002FBAF8;
extern int _D_002FBA98[21];
extern char _D_001D29C7[], _D_001D6788[];
int _func_0013C000(...);
int _func_000688D0(...);
int _func_00131990(...);
int _func_0011BF40(...);
int _func_0011BDD0(...);

void func_00080CB0(void){extern int D_002FBAF0,D_00313B60,D_002FBA90,D_002FBA94; extern char D_002FBA98; void func_0011FED0(...);void func_00136480(...);void func_0012F120(...);void func_001364D0(...);void func_00133F30(...);void func_0013C980(...); __declspec(align(16)) float a[16]; __declspec(align(16)) float b[16]; if(D_002FBAF0){func_0011FED0(D_00313B60,&a[0]);func_00136480(D_00313B60,&a[0]);func_0012F120(&b[0]);func_001364D0(&b[0]);func_00133F30(&D_002FBA98);func_0013C980(D_002FBA94,D_002FBA90,0);}}

void func_00080D20(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_00131760(...);
  extern undefined4 D_001D27AC;
  int func_00131230(...);
  extern undefined4 D_001D4270;
  int func_00131250(...);
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D27D4;
  extern undefined4 D_001D2808;
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D2A14;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  extern undefined D_002FBAFD;
  extern undefined D_002FBAFC;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  
  iVar3 = func_0011CD40(0xf,10,1,5,1);
  *param_1 = iVar3;
  uVar4 = 0;
  do {
    lVar6 = (longdouble)func_00131760();
    lVar9 = (longdouble)D_001D27AC;
    lVar7 = (longdouble)func_00131230((float)(lVar6 * lVar9));
    lVar8 = (longdouble)func_00131760();
    *(float *)(uVar4 + *(int *)(*param_1 + 4)) =
         (float)(lVar8 * (longdouble)(float)lVar7 * (longdouble)D_001D4270);
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + uVar4) = 0;
    lVar9 = (longdouble)func_00131250((float)(lVar6 * lVar9));
    lVar6 = (longdouble)func_00131760();
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 4) + -4 + uVar4) =
         (float)(lVar6 * (longdouble)(float)lVar9 * (longdouble)D_001D31C8);
  } while (uVar4 < 0xb4);
  uVar4 = 0;
  do {
    lVar9 = (longdouble)func_00131760();
    uVar5 = uVar4 + 0xc;
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) =
         (float)(lVar9 * (longdouble)D_001D27D4 - (longdouble)D_001D2808);
    *(undefined4 *)(*(int *)(*param_1 + 0xc) + -8 + uVar5) = 0x3f800000;
    *(undefined4 *)(*(int *)(*param_1 + 0xc) + -4 + uVar5) = 0x40800000;
    uVar4 = uVar5;
  } while (uVar5 < 0x78);
  **(undefined4 **)(*param_1 + 0x14) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0;
  uVar4 = 0;
  do {
    lVar9 = (longdouble)func_00131760();
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)((lVar9 + (longdouble)D_001D27B0) * (longdouble)D_001D2A14);
    puVar2 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar1 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  } while (uVar4 < 0x28);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x40a00000,0x420c0000);
  func_0011CE50(param_2,0,0,0,0xbf4ccccd);
  func_0011CF30(param_2,0x42a00000,0x42a00000);
  func_0011CFC0(param_2,0x42c80000);
  D_002FBAFD = 0;
  D_002FBAFC = 0;
  return;
}

void func_00080ED0(int param_1, int param_2)
{
  int func_0011DED0(...);
  int func_00116A90(...);
  undefined4 *puVar1;
  
  func_0011DED0(param_1);
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(uint *)(param_2 + 0x154) = *(uint *)(param_2 + 0x154) & 0xfffffffd;
  return;
}

