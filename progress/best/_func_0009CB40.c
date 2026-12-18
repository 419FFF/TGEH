/* _func_0009CB40: the closest attempt so far, 98.8% match, by autopilot; it belongs in src/auto/text_0009C590.cpp */

int func_0009CB40(int param_1, undefined4 param_2)
{
  int func_0009C510(...);
  int func_0009C590(...);
  int func_0011B4F0(...);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  func_0009C510(param_2,local_200,local_100);
  if (param_1 == 0) {
    param_1 = func_0009C590(local_200);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar4 = 0;
  if (*(int *)(iVar1 + 0x14) != 0) {
    iVar3 = 0;
    do {
      iVar2 = func_0011B4F0(*(undefined4 *)(*(int *)(iVar1 + 0x18) + iVar3),local_100);
      if (iVar2 == 0) {
        return uVar4 * 0x40 + *(int *)(param_1 + 0x28);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x34;
    } while (uVar4 < *(uint *)(iVar1 + 0x14));
  }
  return 0;
}
