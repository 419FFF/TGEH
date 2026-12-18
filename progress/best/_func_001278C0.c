/* _func_001278C0: the closest attempt so far, 94.3% match, by autopilot; it belongs in src/auto/text_00127310.cpp */

void func_001278C0(int param_1, undefined4 param_2, undefined1 param_3)
{
  int func_0011B4F0(...);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      iVar3 = *(int *)(param_1 + 4) + iVar4;
      iVar1 = func_0011B4F0(iVar3,param_2);
      if ((iVar1 == 0) && (*(int *)(iVar3 + 0x18) != 0)) {
        iVar1 = 0;
        uVar2 = 0;
        do {
          *(undefined1 *)(iVar1 + 0x30 + *(int *)(iVar3 + 0x1c)) = param_3;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0x38;
        } while (uVar2 < *(uint *)(iVar3 + 0x18));
      }
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x130;
    } while (local_4 < (uint)(int)*(short *)(param_1 + 0x24));
  }
  return;
}
