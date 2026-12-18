/* _func_00129820: the closest attempt so far, 63.4% match, by autopilot; it belongs in src/auto/text_00129090.cpp */

undefined4 * func_00129820(undefined4 *param_1)
{
  int func_00116A90(...);
  int func_00131210(...);
  extern undefined4 D_001DF708;
  int func_00129790(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  float local_8;
  uint local_4;
  
  iVar3 = 0;
  puVar1 = (undefined4 *)func_00116A90(0x14,1,0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(undefined1 *)puVar1 = 0;
  local_8 = 0.0;
  local_4 = 0;
  if (param_1[1] != 0) {
    do {
      iVar4 = 0x1a;
      do {
        lVar5 = (longdouble)func_00131210(*(undefined4 *)(param_1[2] + iVar3));
        if ((longdouble)local_8 < lVar5) {
          local_8 = (float)lVar5;
        }
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_4 = local_4 + 1;
    } while (local_4 < (uint)param_1[1]);
  }
  puVar1[4] = D_001DF708 / local_8;
  uVar2 = func_00116A90(0x40,1,1);
  puVar1[1] = uVar2;
  func_00129790(*param_1,uVar2,puVar1[4]);
  return puVar1;
}
