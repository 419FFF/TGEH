/* _func_00115380: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_001144B0.cpp */

int func_00115380(undefined4 param_1, int param_2)
{
  int func_00115DE0(...);
  extern undefined4 D_00326158;
  int func_0011BF40(...);
  int func_0011B820(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_00115DE0(D_00326158,0x3c);
  if (param_2 == 1) {
    uVar2 = func_0011BF40(param_1,0);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  else {
    if (param_2 == 2) {
      uVar2 = func_0011BF40(param_1,1);
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      return iVar1;
    }
    if (param_2 == 3) {
      uVar2 = func_0011B820(param_1);
      *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) | 1;
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      return iVar1;
    }
  }
  return iVar1;
}
