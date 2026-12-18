/* _func_00129790: the closest attempt so far, 91.5% match, by autopilot; it belongs in src/auto/text_00129090.cpp */

void func_00129790(int param_1, int param_2, float param_3)
{
  int func_00131410(...);
  int func_00116A90(...);
  int func_0012B360(...);
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  while( true ) {
    *(bool *)(param_2 + 0x34) = *(short *)(param_1 + 0x68) != 0;
    uVar3 = 0;
    do {
      uVar1 = func_00131410(param_3 * *(float *)(param_1 + uVar3 * 4));
      *(undefined2 *)(param_2 + uVar3 * 2) = uVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x1a);
    if (*(char *)(param_2 + 0x34) != '\0') break;
    uVar2 = func_00116A90(0x80,1,1);
    *(undefined4 *)(param_2 + 0x38) = uVar2;
    func_00129790(*(undefined4 *)(param_1 + 0x6c),uVar2,param_3);
    param_2 = *(int *)(param_2 + 0x38) + 0x40;
    param_1 = *(int *)(param_1 + 0x6c) + 0x70;
  }
  uVar2 = func_0012B360(*(undefined4 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x68));
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  return;
}
