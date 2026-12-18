/* _func_000399F0: the closest attempt so far, 74.6% match, by autopilot; it belongs in src/auto/text_000397C0.cpp */

void func_000399F0(int param_1, int param_2)
{
  extern undefined4 D_00307DF8;
  extern undefined4 D_00307CFC;
  int func_000A21A0(...);
  int func_000A1D10(...);
  extern undefined D_0000FFFF;
  int func_0009C7A0(...);
  extern undefined D_001D44E0;
  int func_000A22B0(...);
  extern undefined4 D_00307DB4;
  extern undefined4 D_001D31C8;
  int func_00103210(...);
  int func_00103990(...);
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (D_00307DF8 == D_00307CFC) {
    cVar1 = func_000A21A0(*(undefined4 *)(param_2 + 0x29c));
    if (cVar1 != '\0') {
      func_000A1D10(*(undefined4 *)(param_2 + 0x29c),1,0,((undefined *)&D_0000FFFF),0x41c00000,0);
    }
  }
  else {
    puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D44E0),0);
    func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  }
  *(undefined4 *)(param_2 + 0x310) = 0;
  *(float *)(param_2 + 0x31c) = D_00307DB4 + D_001D31C8;
  uVar3 = func_00103210(0x4000,0);
  func_00103990(uVar3);
  return;
}
