/* _func_0001AED0: the closest attempt so far, 79.6% match, by autopilot; it belongs in src/auto/text_0001A000.cpp */

void func_0001AED0(int param_1)
{
  int func_00110420(...);
  int func_00110330(...);
  int func_00099EB0(...);
  int iVar1;
  
  if (*(int *)(param_1 + 0x118) != 0xff) {
    iVar1 = *(int *)(param_1 + 0x118) * 0x40 + *(int *)(param_1 + 0x114);
    func_00110420(*(int *)(iVar1 + 0x30),**(undefined4 **)(*(int *)(iVar1 + 0x30) + 0x2c));
    func_00110330(*(undefined4 *)(iVar1 + 0x30),1);
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0xff;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x124);
    *(undefined2 *)(param_1 + 0x110) = 3;
    func_00099EB0(param_1 + 0x120);
  }
  return;
}
