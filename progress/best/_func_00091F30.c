/* _func_00091F30: the closest attempt so far, 98.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00091510.cpp */

void func_00091F30(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27B0;
  extern float D_001D31C8;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar3;
  unsigned int uVar4;

  iVar3 = func_0011CD40(1,1,1,5,4);
  *param_1 = iVar3;
  **(int **)(iVar3 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  **(int **)(*param_1 + 0xc) = 0;
  *(int *)(*(int *)(*param_1 + 0xc) + 4) = 0x40000000;
  *(int *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(int **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3ecccccd;
  uVar4 = 0;
  do {
    double f = func_00131760();
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) = (float)((f + D_001D27B0) * D_001D31C8);
    {
      int *puVar2 = (int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
      int *puVar1 = (int *)(*(int *)(*param_1 + 0x1c) + uVar4);
      uVar4 = uVar4 + 8;
      *puVar1 = *puVar2;
    }
  } while (uVar4 < 0x28);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x10) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x14) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x18) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x1c) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x20) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x24) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x28) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x2c) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x30) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x34) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x38) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x3c) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0x3f000000);
  func_0011CE30(param_2,0x42200000,0x42200000);
  func_0011CE50(param_2,0,0,0,0xbf800000);
  func_0011CF30(param_2,0x42c80000,0x42c80000);
  func_0011CFC0(param_2,0x42700000);
}
