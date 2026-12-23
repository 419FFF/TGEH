/* _func_0007CC50: the closest attempt so far, 45.5% match, by deep-permuter; it belongs in src/auto/text_0007CC50.cpp */

void func_0007CC50(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_00131760(...);
  extern undefined4 D_001D27B0;
  int func_0012EA60(...);
  extern undefined4 D_001D3E00;
  extern undefined4 D_001D29E0;
  extern undefined4 D_001D3330;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float *pfVar1;
  longdouble lVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  iVar4 = func_0011CD40(10, 1, 0x10, 1, 1);
  *param_1 = iVar4;
  uVar5 = 0;
  do
  {
    lVar7 = (longdouble) func_00131760();
    *((float *) (uVar5 + (*((int *) ((*param_1) + 4))))) = (float) ((lVar7 + lVar7) - ((longdouble) D_001D27B0));
    *((undefined4 *) (((*((int *) ((*param_1) + 4))) + 4) + uVar5)) = 0;
    lVar7 = (longdouble) func_00131760();
    *((float *) (((*((int *) ((*param_1) + 4))) + 8) + uVar5)) = (float) ((lVar7 + lVar7) - ((longdouble) D_001D27B0));
    func_0012EA60((*((int *) ((*param_1) + 4))) + uVar5);
    pfVar1 = (float *) ((*((int *) ((*param_1) + 4))) + uVar5);
    lVar7 = (longdouble) func_00131760();
    lVar7 = lVar7 * ((longdouble) (*pfVar1));
    *pfVar1 = (float) (lVar7 + lVar7);
    pfVar1 = (float *) (((*((int *) ((*param_1) + 4))) + 8) + uVar5);
    lVar7 = (longdouble) func_00131760();
    lVar7 = lVar7 * ((longdouble) (*pfVar1));
    uVar5 = uVar5 + 0xc;
    *pfVar1 = (float) (lVar7 + lVar7);
    *((undefined4 *) (((*((int *) ((*param_1) + 4))) + (-8)) + uVar5)) = 0xc2820000;
  }
  while (uVar5 < 0x78);
  *(*((undefined4 **) ((*param_1) + 0xc))) = 0xbc23d70a;
  *((undefined4 *) ((*((int *) ((*param_1) + 0xc))) + 4)) = 0x3d4ccccd;
  *((undefined4 *) ((*((int *) ((*param_1) + 0xc))) - -8)) = 0x3e99999a;
  uVar5 = 0;
  do
  {
    lVar8 = (longdouble) func_00131760();
    lVar7 = (longdouble) D_001D3E00;
    lVar9 = (longdouble) func_00131760();
    lVar2 = (longdouble) D_001D29E0;
    fVar3 = ((float) (lVar8 * lVar7)) + D_001D3330;
    uVar6 = uVar5 + 0x10;
    *((float *) (uVar5 + (*((int *) ((*param_1) + 0x14))))) = fVar3;
    *((float *) (((*((int *) ((*param_1) + 0x14))) + (-0xc)) + uVar6)) = fVar3;
    *((float *) (((*((int *) ((*param_1) + 0x14))) + (-8)) + uVar6)) = fVar3;
    *((float *) (((*((int *) ((*param_1) + 0x14))) + (-4)) + uVar6)) = (float) ((lVar9 * lVar2) + ((longdouble) D_001D29E0));
    uVar5 = uVar6;
    uVar5++;
    uVar5--;
  }
  while ((uVar6 + 1) <= 0x100);
  *(*((undefined4 **) ((*param_1) + 0x1c))) = 0x40c00000;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x1c))) + 4)) = 0x40c00000;
  *(*((undefined4 **) ((*param_1) + 0x24))) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 4)) = 0;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 8)) = 0x3f800000;
  *((undefined4 *) ((*((int *) ((*param_1) + 0x24))) + 0xc)) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x43c80000, 0x44480000);
  func_0011CE50(param_2, 0, 0, 0, 0xbd23d70a);
  func_0011CF30(param_2, 0x41900000, 0x41900000);
  func_0011CFC0(param_2, 0);
  return;
}
