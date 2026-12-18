/* _func_00116490: the closest attempt so far, 8.9% match, by autopilot; it belongs in src/auto/text_00116490.cpp */

void func_00116490(int param_1, uint param_2, uint *param_3)
{
  int func_001161D0(...);
  extern undefined4 D_001D2D4C;
  int func_001313C0(...);
  extern undefined4 D_001D290C;
  extern undefined4 D_001D27B0;
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  longdouble lVar5;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  lVar5 = (longdouble)func_001161D0(param_1,0);
  fVar1 = (float)lVar5;
  if (fVar1 == D_001D2D4C) {
    *param_3 = 0xffffffff;
    param_3[1] = 0xffffffff;
    return;
  }
  lVar5 = (longdouble)func_001161D0(param_1,1);
  uVar4 = func_001313C0(fVar1);
  *param_3 = uVar4;
  uVar4 = func_001313C0((float)lVar5);
  fVar3 = (float)(int)*param_3;
  param_3[1] = uVar4;
  if ((int)*param_3 < 0) {
    fVar3 = fVar3 + D_001D290C;
  }
  fVar3 = D_001D27B0 - (fVar1 - fVar3);
  param_3[2] = (uint)fVar3;
  iVar2 = *(int *)(param_1 + 0x10);
  if (((iVar2 == 4) || (iVar2 == 5)) || ((iVar2 == 3 && ((float)lVar5 < fVar1)))) {
    param_3[2] = (uint)(D_001D27B0 - fVar3);
  }
  param_3[3] = (uint)(D_001D27B0 - (float)param_3[2]);
  if (param_2 <= *param_3) {
    *param_3 = param_2 - 1;
  }
  if (param_2 <= uVar4) {
    param_3[1] = param_2 - 1;
  }
  return;
}
