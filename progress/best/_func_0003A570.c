/* _func_0003A570: the closest attempt so far, 94.2% match, by autopilot; it belongs in src/auto/text_000397C0.cpp */

void func_0003A570(undefined4 param_1, int param_2)
{
  int func_000A21A0(...);
  int func_000A1D10(...);
  extern undefined D_0000FFFF;
  int func_0002D450(...);
  extern undefined D_001D44F8;
  int func_0003A090(...);
  int func_000A1F50(...);
  int func_00030540(...);
  char cVar1;
  int iVar2;
  undefined1 local_170 [364];
  
  if (*(char *)(param_2 + 0x311) == '\0') {
    cVar1 = func_000A21A0(*(undefined4 *)(param_2 + 0x27c));
    if (cVar1 != '\0') {
      func_000A1D10(*(undefined4 *)(param_2 + 0x27c),1,0,((undefined *)&D_0000FFFF),0x42480000,0);
      *(undefined1 *)(param_2 + 0x311) = 1;
      func_0002D450(((undefined *)&D_001D44F8));
      func_0003A090(param_1,param_2,local_170);
      return;
    }
  }
  else {
    iVar2 = func_000A1F50(*(undefined4 *)(param_2 + 0x27c));
    if (iVar2 == 0) {
      func_00030540(param_1,param_2);
      *(undefined4 *)(param_2 + 0x9c) = 0;
    }
  }
  func_0003A090(param_1,param_2,local_170);
  return;
}
