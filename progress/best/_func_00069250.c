/* _func_00069250: the closest attempt so far, 89.2% match, by autopilot; it belongs in src/auto/text_00068AC0.cpp */

undefined4 func_00069250(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  int func_00068D10(...);
  int func_001118C0(...);
  char cVar1;
  int iVar2;
  undefined1 local_60 [96];
  
  func_00068D10();
  iVar2 = 0;
  if (param_3 != 0) {
    param_4 = param_4 + 0x10;
    do {
      cVar1 = func_001118C0(param_1,param_2,local_60,param_4 + -0x10,param_4,param_4 + 0x10);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
      param_4 = param_4 + 0x40;
    } while (iVar2 != param_3);
  }
  return 0;
}
