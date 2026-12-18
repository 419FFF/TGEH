/* _func_00145504: the closest attempt so far, 38.5% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

void func_00145504(int param_1, int *param_2, ushort *param_3)
{
  int func_00143109(...);
  int func_00142E65(...);
  int func_001434F3(...);
  extern undefined D_0000FFFF;
  extern undefined4 D_002E9688;
  int func_0014615B(...);
  int func_001432F6(...);
  int iVar1;
  undefined4 uVar2;
  uint local_84;
  undefined1 local_80 [48];
  undefined8 local_50;
  uint local_40;
  
  local_84 = (uint)*param_3;
  iVar1 = *param_2;
  if (iVar1 == 1) {
LAB_00002ed5:
    uVar2 = 8;
  }
  else if (iVar1 == 2) {
    uVar2 = 4;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x11;
  }
  else if (iVar1 == 4) {
    uVar2 = 0x12;
  }
  else {
    if (iVar1 == 5) goto LAB_00002ed5;
    if (iVar1 == 7) {
      *param_2 = 1;
      goto LAB_00002f31;
    }
    if (iVar1 != 8) goto LAB_00002f31;
    uVar2 = 0x10;
  }
  iVar1 = func_00143109(uVar2,param_2 + 6,local_84);
  if (iVar1 == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_50 = *(undefined8 *)(param_2 + 4);
      local_40 = local_40 & 0xffffffe3 | 3;
    }
    else {
      local_40 = local_40 & 0xfffffffe;
    }
    func_00142E65(local_80,&local_84,uVar2,param_1,param_2 + 2,param_2 + 6);
  }
LAB_00002f31:
  func_001434F3(local_84,((undefined *)&D_0000FFFF));
  if (((*param_2 != 8) && (D_002E9688 == 0)) && (iVar1 = func_0014615B(param_2), iVar1 != 0)) {
    return;
  }
  func_001432F6(*param_2);
  return;
}
