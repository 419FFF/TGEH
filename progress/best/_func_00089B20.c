/* _func_00089B20: the closest attempt so far, 95.7% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00089220.cpp */

void func_00089B20(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27B0;
  extern float D_001D2E24;
  extern float D_001D2B60;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longdouble lVar5;
  
  iVar2 = func_0011CD40(10,1,3,4,1);
  *param_1 = iVar2;
  uVar4 = 0;
  do {
    lVar5 = (longdouble)func_00131760();
    lVar5 += lVar5;
    *(float *)(uVar4 + *(int *)(*param_1 + 4)) = (float)(lVar5 - (longdouble)D_001D27B0)
    ;
    lVar5 = (longdouble)func_00131760();
    lVar5 += lVar5;
    *(float *)(*(int *)(*param_1 + 4) + 4 + uVar4) =
         (float)(lVar5 - (longdouble)D_001D27B0);
    lVar5 = (longdouble)func_00131760();
    lVar5 += lVar5;
    *(float *)(*(int *)(*param_1 + 4) + 8 + uVar4) =
         (float)(lVar5 - (longdouble)D_001D27B0);
    uVar4 += 0xc;
  } while (uVar4 < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  uVar4 = 0;
  do {
    lVar5 = (longdouble)func_00131760();
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)(lVar5 * (longdouble)D_001D2E24 + (longdouble)D_001D2B60);
    puVar1 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar3 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar3 = *puVar1;
  } while (uVar4 < 0x20);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x10) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x18) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x20) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x24) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x28) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0x2c) = 0x3f000000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0,0);
  func_0011CE50(param_2,0,0,0,0);
  func_0011CF30(param_2,0xc3160000,0xc3160000);
  func_0011CFC0(param_2,0x43160000);
  return;
}
