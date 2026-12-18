/* _func_000903F0: the closest attempt so far, 98.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0008F780.cpp */

void func_000903F0(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D2B64;
  extern float D_001D27B0;
  extern float D_001D31C8;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  double lVar5;
  
  iVar3 = func_0011CD40(1,5,1,5,4);
  *param_1 = iVar3;
  **(undefined4 **)(iVar3 + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 8) = 0;
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760() - D_001D27EC;
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) =
         (float)(lVar5 * (double)D_001D2B64);
    lVar5 = (double)func_00131760();
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) =
         (float)((lVar5 + (double)D_001D27B0)*2.0);
    lVar5 = (double)func_00131760() - D_001D27EC;
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar4) =
         (float)(lVar5 * (double)D_001D2B64);
  } while (uVar4 < 0x3c);
  **(undefined4 **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3e800000;
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760() + D_001D27B0;
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)(lVar5 * (double)D_001D31C8);
    puVar2 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar1 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  } while (uVar4 < 0x28);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x10) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x14) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x18) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x20) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x24) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x28) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x2c) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x30) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x34) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x3c) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0x3f19999a);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42200000,0x42200000);
  func_0011CE50(param_2,0,0,0,0xbecccccd);
  func_0011CF30(param_2,0x42a00000,0x42a00000);
  func_0011CFC0(param_2,0x447a0000);
  return;
}
