/* _func_0011DE70: the closest attempt so far, 84.8% match, by autopilot; it belongs in src/auto/text_0011CF30.cpp */

void func_0011DE70(int param_1)
{
  int func_00116FB0(...);
  int *piVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x50) + 0x13c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
    }
    if ((*(int *)(param_1 + 0x160) != 0) && (*(int *)(param_1 + 0x164) == 0)) {
      func_00116FB0(*(int *)(param_1 + 0x160));
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x50) + 0x28);
    *piVar1 = *piVar1 + -1;
    if ((*(int *)(*(int *)(param_1 + 0x50) + 0x28) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x50) + 0x2c) != 0)) {
      func_00116FB0();
      return;
    }
  }
  return;
}
