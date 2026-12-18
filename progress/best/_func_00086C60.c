/* _func_00086C60: the closest attempt so far, 98.6% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000863E0.cpp */

void func_00086C60(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D541C;
  extern float D_001D27FC;
  extern float D_001D27B0;
  extern float D_001D27F4;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D2B60;
  extern float D_001D4270;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int *puVar1;
  int *puVar2;
  int iVar3;
  uint uVar4;
  double lVar5;
  
  iVar3 = func_0011CD40(0x23,10,5,5,1);
  *param_1 = iVar3;
  uVar4 = 0;
  do {
    *(float *)(uVar4 + *(int *)(*param_1 + 4)) = (func_00131760() - D_001D27EC) * D_001D541C;
    *(float *)(*(int *)(*param_1 + 4) + 4 + uVar4) = (func_00131760() - D_001D27EC) * D_001D27FC;
    lVar5 = (double)func_00131760();
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 4) + -4 + uVar4) =
         (float)((lVar5 - (double)D_001D27EC) * (double)D_001D541C);
  } while (uVar4 < 0x1a4);
  uVar4 = 0;
  do {
    func_00131760();
    lVar5 = (double)func_00131760();
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) =
         (float)((lVar5 - (double)D_001D27EC) + (lVar5 - (double)D_001D27EC));
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) = (func_00131760() + D_001D27B0) * D_001D27F4;
    lVar5 = (double)func_00131760();
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar4) =
         (float)((lVar5 - (double)D_001D27EC) + (lVar5 - (double)D_001D27EC));
  } while (uVar4 < 0x78);
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760();
    *(float *)(uVar4 + *(int *)(*param_1 + 0x14)) =
         (float)(lVar5 * (double)D_001D2C00 + (double)D_001D29D8);
    *(int *)(*(int *)(*param_1 + 0x14) + uVar4 + 4) =
         *(int *)(*(int *)(*param_1 + 0x14) + uVar4);
    *(int *)(*(int *)(*param_1 + 0x14) + uVar4 + 8) =
         *(int *)(*(int *)(*param_1 + 0x14) + uVar4);
    lVar5 = (double)func_00131760();
    uVar4 = uVar4 + 0x10;
    *(float *)(*(int *)(*param_1 + 0x14) + -4 + uVar4) =
         (float)(lVar5 * (double)D_001D2C00 + (double)D_001D29D8);
  } while (uVar4 < 0x50);
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760();
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)(lVar5 * (double)D_001D2B60 + (double)D_001D4270);
    puVar2 = (int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar1 = (int *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  } while (uVar4 < 0x28);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42480000,0x42c80000);
  func_0011CE50(param_2,0,0,0,0xbf19999a);
  func_0011CF30(param_2,0x42200000,0x42200000);
  func_0011CFC0(param_2,0x41f00000);
  func_0011CF90(param_2,0,0,0xc3340000,0);
  return;
}
