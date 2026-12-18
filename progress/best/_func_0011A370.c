/* _func_0011A370: the closest attempt so far, 78.4% match, by autopilot; it belongs in src/auto/text_0011A190.cpp */

void func_0011A370(uint *param_1, undefined4 *param_2)
{
  int func_0013E9DB(int);
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint local_4;
  
  uVar1 = func_0013E9DB((int)(*param_2));
  iVar4 = 0;
  local_4 = 0;
  if (*param_1 == 0) {
    param_1[2] = 0;
    return;
  }
  do {
    *(uint *)(*(int *)(iVar4 + param_1[4]) + 0x44) = uVar1;
    func_00117100();
    uVar2 = func_00116A90(uVar1 * 4,1,1);
    uVar3 = 0;
    *(undefined4 *)(*(int *)(iVar4 + param_1[4]) + 0x48) = uVar2;
    if (uVar1 != 0) {
      do {
        uVar2 = func_00116A90(*(int *)(*(int *)(iVar4 + param_1[4]) + 0xc) * 0xc,1,1);
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + param_1[4]) + 0x48) + uVar3 * 4) = uVar2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    func_00117130();
    *(uint *)(iVar4 + 4 + param_1[4]) = *(uint *)(iVar4 + 4 + param_1[4]) | 0x40000;
    local_4 = local_4 + 1;
    iVar4 = iVar4 + 0xb8;
  } while (local_4 < *param_1);
  param_1[2] = 0;
  return;
}
