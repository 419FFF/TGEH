/* _func_0012ADA0: the closest attempt so far, 72.8% match, by autopilot; it belongs in src/auto/text_0012ADA0.cpp */

int func_0012ADA0(undefined4 param_1, int param_2)
{
  int func_00126180(...);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_00126180(param_1);
  if (param_2 != 0) {
    puVar3 = (undefined4 *)(iVar1 + 0x18);
    do {
      if (*(short *)((int)puVar3 + -0x16) != 0) {
        uVar2 = func_00126180(param_1);
        *puVar3 = uVar2;
        uVar2 = func_00126180(param_1);
        puVar3[1] = uVar2;
        uVar2 = func_00126180(param_1);
        puVar3[2] = uVar2;
        if ((*(byte *)((int)puVar3 + -0x17) & 1) == 0) {
          uVar2 = func_00126180(param_1);
          puVar3[-3] = uVar2;
          uVar2 = func_00126180(param_1);
          puVar3[-2] = uVar2;
        }
        else {
          uVar2 = func_00126180(param_1);
          puVar3[-3] = uVar2;
        }
        uVar2 = func_00126180(param_1);
        puVar3[-1] = uVar2;
        uVar2 = func_00126180(param_1);
        puVar3[-4] = uVar2;
      }
      puVar3 = puVar3 + 9;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}
