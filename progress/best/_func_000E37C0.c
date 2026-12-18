/* _func_000E37C0: the closest attempt so far, 80.3% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

int func_000E37C0(undefined4 param_1)
{
  int func_0009C6A0(...);
  extern char D_001DC054;
  extern char D_001DC04C;
  extern char D_001DC044;
  extern char D_001DC03C;
  int func_0009D3E0(...);
  int func_00110330(...);
  int func_00131760(...);
  extern undefined4 D_003234B8;
  extern undefined4 D_001D2C00;
  int func_0009D280(...);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  int local_10 [4];
  
  local_10[0] = func_0009C6A0(param_1,((undefined *)&D_001DC054));
  local_10[1] = func_0009C6A0(param_1,((undefined *)&D_001DC04C));
  local_10[2] = func_0009C6A0(param_1,((undefined *)&D_001DC044));
  local_10[3] = func_0009C6A0(param_1,((undefined *)&D_001DC03C));
  iVar3 = 0;
  iVar4 = 1;
  iVar2 = 0;
  do {
    iVar1 = local_10[iVar2];
    if (iVar1 != 0) {
      func_0009D3E0(iVar1);
      func_00110330(*(undefined4 *)(iVar1 + 0x2c),0);
      lVar5 = (longdouble)func_00131760();
      if (lVar5 < (longdouble)D_003234B8 * (longdouble)D_001D2C00) {
        iVar3 = iVar3 + iVar4;
        func_00110330(*(undefined4 *)(iVar1 + 0x2c),1);
        func_0009D280(iVar1);
      }
    }
    iVar4 = iVar4 * 2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return iVar3;
}
