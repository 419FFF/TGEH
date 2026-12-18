/* _func_000691E0: the closest attempt so far, 65.7% match, by autopilot; it belongs in src/auto/text_00068AC0.cpp */

void func_000691E0(undefined4 param_1, undefined4 param_2, int param_3)
{
  int func_00110060(...);
  int func_0011AFD0(...);
  int *piVar1;
  int iVar2;
  undefined1 local_50 [76];
  
  if (*(int *)(param_3 + 0x96c) != 0) {
    piVar1 = (int *)(param_3 + 4);
    iVar2 = 0;
    do {
      if ((*piVar1 != 0) && (piVar1[-1] == 10)) {
        func_00110060(*piVar1,local_50);
        func_0011AFD0(*piVar1,param_1,param_2,local_50);
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar2 != *(int *)(param_3 + 0x96c));
  }
  return;
}
