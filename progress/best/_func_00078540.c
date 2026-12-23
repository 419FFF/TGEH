/* _func_00078540: the closest attempt so far, 80.9% match, by deep-permuter; it belongs in src/auto/text_00077F50.cpp */

void func_00078540(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27AC;
  float func_00131230(float);
  extern float D_001D4270;
  float func_00131250(float);
  extern float D_001D31C8;
  extern float D_001D27D4;
  extern float D_001D2808;
  extern float D_001D29E0;
  extern float D_001D29D8;
  extern float D_001D27EC;
  extern float D_001D27B0;
  extern float D_001D2C00;
  double new_var;
  extern float D_001D2A14;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int *puVar1;
  int *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double lVar6;
  double lVar7;
  double lVar8;
  double lVar9;
  iVar3 = func_0011CD40(0xf, 10, 1, 5, 1);
  *param_1 = iVar3;
  uVar4 = 0;
  do
  {
    lVar6 = (double) func_00131760();
    lVar9 = (double) D_001D27AC;
    lVar7 = (double) func_00131230((float) (lVar6 * lVar9));
    lVar8 = (double) func_00131760();
    *((float *) (uVar4 + (*((int *) ((*param_1) + 4))))) = (float) ((lVar8 * ((double) ((float) lVar7))) * ((double) D_001D4270));
    *((int *) (((*((int *) ((*param_1) + 4))) + 4) + uVar4)) = 0;
    lVar9 = (double) func_00131250((float) (lVar6 * lVar9));
    lVar6 = (double) func_00131760();
    uVar4 = uVar4 + 0xc;
    *((float *) (((*((int *) ((*param_1) + 4))) + (-4)) + uVar4)) = (float) ((lVar6 * ((double) lVar9)) * ((double) D_001D31C8));
  }
  while (uVar4 < 0xb4);
  uVar4 = 0;
  do
  {
    lVar9 = (double) func_00131760();
    uVar5 = 0xc;
    uVar5 = uVar4 + uVar5;
    new_var = lVar9;
    *((float *) (uVar4 + (*((int *) ((*param_1) + 0xc))))) = (float) ((new_var * ((double) D_001D27D4)) - ((double) D_001D2808));
    *((int *) (((*((int *) ((*param_1) + 0xc))) + (-8)) + uVar5)) = 0x3f800000;
    *((int *) (((*((int *) ((*param_1) + 0xc))) + (-4)) + uVar5)) = 0x40800000;
    uVar4 = uVar5;
  }
  while (uVar5 < 0x78);
  *(*((int **) ((*param_1) + 0x14))) = 0x3f800000;
  lVar9 = (double) func_00131760();
  *((float *) ((*((int *) ((*param_1) + 0x14))) + 4)) = (float) ((lVar9 * ((double) D_001D29E0)) + ((double) D_001D29D8));
  lVar9 = (double) func_00131760();
  *((float *) ((*((int *) ((*param_1) + 0x14))) + 8)) = (float) ((lVar9 * ((double) D_001D29E0)) + ((double) D_001D27EC));
  lVar9 = (double) func_00131760();
  uVar4 = 0;
  *((float *) ((*((int *) ((*param_1) + 0x14))) + 0xc)) = (float) ((lVar9 + ((double) D_001D27B0)) * ((double) D_001D2C00));
  do
  {
    lVar9 = (double) func_00131760();
    *((float *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4)) = (float) ((lVar9 + ((double) D_001D27B0)) * ((double) D_001D2A14));
    puVar2 = (int *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4);
    puVar1 = (int *) ((*((int *) ((*param_1) + 0x1c))) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  }
  while (uVar4 < 0x28);
  *(*((int **) ((*param_1) + 0x24))) = 0;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 4)) = 0;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 0xc)) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2, 0);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x40a00000, 0x41200000);
  func_0011CE50(param_2, 0, 0, 0, 0xbe4ccccd);
  func_0011CF30(param_2, 0x42200000, 0x42200000);
  func_0011CFC0(param_2, 0x42200000);
  return;
}
