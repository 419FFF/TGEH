/* _func_00080D20: the closest attempt so far, 34.1% match, by deep-permuter; it belongs in src/auto/text_00080D20.cpp */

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
  iVar3 = func_0011CD40(0xf, 10, 1, 5, 1);
  *param_1 = iVar3;
  uVar4 = 0;
  do
  {
    lVar6 = (longdouble) func_00131760();
    lVar9 = (longdouble) D_001D27AC;
    lVar7 = (longdouble) func_00131230((float) (lVar6 * lVar9));
    lVar8 = (longdouble) func_00131760();
    *((float *) (uVar4 + (*((int *) ((*param_1) + 4))))) = (float) ((lVar8 * ((longdouble) ((float) lVar7))) * ((longdouble) D_001D4270));
    *((undefined4 *) (((*((int *) ((*param_1) + 4))) + 4) + uVar4)) = 0;
    lVar9 = (longdouble) func_00131250((float) (lVar6 * lVar9));
    lVar6 = (longdouble) func_00131760();
    uVar4 = uVar4 + 0xc;
    *((float *) (((*((int *) ((*param_1) + 4))) + (-4)) + uVar4)) = (float) ((lVar6 * ((longdouble) ((float) lVar9))) * ((longdouble) D_001D31C8));
  }
  while (uVar4 < 0xb4);
  uVar4 = 0;
  {
    lVar9 = (longdouble) func_00131760();
    uVar5 = uVar4 + 0xc;
    *((float *) (uVar4 + (*((int *) ((*param_1) + 0xc))))) = (float) ((lVar9 * ((longdouble) D_001D27D4)) - ((longdouble) D_001D2808));
    *((undefined4 *) (((*((int *) ((*param_1) + 0xc))) + (-8)) + uVar5)) = 0x3f800000;
    *((undefined4 *) (((*((int *) ((*param_1) + 0xc))) + (-4)) + uVar5)) = 0x40800000;
    uVar4 = uVar5;
  }
  *(*((undefined4 **) ((*param_1) + 0x14))) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x14))) + 4)) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x14))) + 8)) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x14))) + 0xc)) = 0;
  uVar4 = 0;
  do
  {
    lVar9 = (longdouble) func_00131760();
    *((float *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4)) = (float) ((lVar9 + ((longdouble) D_001D27B0)) * ((longdouble) D_001D2A14));
    puVar2 = (undefined4 *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4);
    puVar1 = (undefined4 *) ((*((int *) ((*param_1) + 0x1c))) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  }
  while (uVar4 < 0x28);
  *(*((undefined4 **) ((*param_1) + 0x24))) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 4)) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 8)) = 0x3f800000;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 0xc)) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2, 0);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x40a00000, 0x420c0000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf4ccccd);
  func_0011CF30(param_2, 0x42a00000, 0x42a00000);
  func_0011CFC0(param_2, 0x42c80000);
  D_002FBAFD = 0;
  D_002FBAFC = (-4) * 0;
  return;
}
