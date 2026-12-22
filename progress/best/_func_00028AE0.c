/* _func_00028AE0: the closest attempt so far, 98.0% match, by autopilot; it belongs in src/auto/text_00027E00.cpp */

void func_00028AE0(int param_1)
{
  extern void func_0009D280(int);
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x114) == 6) {
    func_0009D280((int)(param_1));
    *(undefined4 *)(param_1 + 0x114) = 7;
    if ((*(char *)(param_1 + 0x12) == '\x15') &&
       (uVar1 = 0, *(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0)) {
      iVar2 = 0;
      do {
        *(undefined2 *)(iVar2 + *(int *)(param_1 + 0x28)) = 0;
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0x40;
      } while (uVar1 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14));
    }
  }
  return;
}
