/* _func_00096BB0: the closest attempt so far, 88.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00096090.cpp */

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
