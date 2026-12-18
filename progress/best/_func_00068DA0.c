/* _func_00068DA0: the closest attempt so far, 80.8% match, by autopilot; it belongs in src/auto/text_00068AC0.cpp */

void func_00068DA0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int func_00130DD0(...);
  int func_0012E6D0(...);
  int func_0012E5F0(...);
  int func_00130590(...);
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_44 = *param_2;
  local_40 = param_2[1];
  local_3c = param_2[2];
  iVar1 = 3;
  puVar2 = param_1;
  do {
    func_00130DD0(&local_38,puVar2,&local_44,param_2[3]);
    *puVar2 = local_38;
    puVar2[1] = local_34;
    puVar2[2] = local_30;
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_3 != (undefined4 *)0x0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    func_0012E6D0(&local_38,param_1 + 0xc,&local_10);
    func_00130DD0(local_2c,&local_38,&local_44,param_2[3]);
    local_14 = 0x3f800000;
    func_0012E5F0(&local_20,local_2c,&local_10);
    param_1[0xc] = local_20;
    param_1[0xd] = local_1c;
    param_1[0xe] = local_18;
    param_1[0xf] = local_14;
  }
  func_00130590(param_1);
  return;
}
