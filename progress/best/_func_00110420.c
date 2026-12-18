/* _func_00110420: the closest attempt so far, 94.2% match, by autopilot; it belongs in src/auto/text_00110370.cpp */

void func_00110420(int param_1, int param_2)
{
  int func_0010FC60(...);
  int func_0010F7F0(...);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_4;
  
  func_0010FC60(param_1);
  func_0010FC60(param_2);
  puVar3 = (undefined4 *)(param_1 + 0x28);
  local_4 = 4;
  do {
    piVar1 = (int *)*puVar3;
    while (piVar2 = piVar1, piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar2 == param_2) {
        func_0010F7F0(param_1,piVar2);
      }
    }
    puVar3 = puVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}
