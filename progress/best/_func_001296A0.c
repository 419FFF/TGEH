/* _func_001296A0: the closest attempt so far, 59.3% match, by autopilot; it belongs in src/auto/text_00129090.cpp */

void func_001296A0(char *param_1)
{
  void func_00129660(int p);
  void func_00129620(int);
  void func_00116FB0(int);
  int iVar1;
  
  if (*param_1 == '\0') {
    if (*(int *)(param_1 + 4) != 0) {
      func_00129660((int)(*(int *)(param_1 + 4)));
      iVar1 = *(int *)(param_1 + 4);
      if (*(char *)(iVar1 + 0x34) == '\0') {
        func_00129620((int)(*(undefined4 *)(iVar1 + 0x38)));
        func_00129620((int)(*(int *)(iVar1 + 0x38) + 0x40));
        func_00116FB0((int)(*(undefined4 *)(iVar1 + 0x38)));
      }
      func_00116FB0((int)(*(undefined4 *)(param_1 + 4)));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      func_00116FB0((int)(*(int *)(param_1 + 0xc)));
    }
  }
  func_00116FB0((int)(param_1));
  return;
}
