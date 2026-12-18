/* _func_0011C7E0: the closest attempt so far, 85.0% match, by autopilot; it belongs in src/auto/text_0011BF40.cpp */

undefined4 func_0011C7E0(int param_1)
{
  extern undefined4 D_003280B8;
  extern undefined4 D_001D27B8;
  extern undefined D_003280D0;
  int func_0011C5F0(...);
  int func_0011C710(...);
  int func_0011C590(...);
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 + -1;
  if (iVar3 < 0) {
    iVar3 = D_003280B8 - 1;
  }
  uVar1 = param_1 + 1;
  uVar2 = uVar1 % D_003280B8;
  if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + iVar3 * 4)) {
    if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + uVar2 * 4)) {
      func_0011C5F0(param_1);
      return 1;
    }
    func_0011C710(param_1,param_1,uVar2);
    return 0;
  }
  if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + uVar2 * 4)) {
    func_0011C710(param_1,param_1,iVar3);
    return 0;
  }
  func_0011C590(param_1);
  if (param_1 < (int)uVar2) {
    uVar2 = uVar2 + 1;
  }
  if (param_1 < iVar3) {
    iVar3 = iVar3 + 1;
  }
  func_0011C710(param_1,uVar1,iVar3);
  func_0011C710(uVar1,uVar1,uVar2);
  return 0;
}
