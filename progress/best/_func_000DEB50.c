/* _func_000DEB50: the closest attempt so far, 80.8% match, by autopilot; it belongs in src/auto/text_000DEA20.cpp */

void func_000DEB50(void)
{
  int func_000B54C0(...);
  int func_000DD930(...);
  int func_000DEA20(...);
  int func_000DCC40(...);
  int func_000DD050(...);
  extern undefined D_0031EC00;
  int func_000DCFC0(...);
  int func_000DCE40(...);
  int func_000DD390(...);
  int func_000D5120(...);
  extern undefined D_0031E6C0;
  int func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  char cVar1;
  undefined *puVar2;
  int iVar3;
  
  func_000B54C0(1);
  func_000DD930();
  func_000DEA20();
  func_000DCC40();
  func_000DD050();
  puVar2 = ((undefined *)&D_0031EC00);
  iVar3 = 5;
  do {
    func_000DCFC0(puVar2,puVar2 + 0x10);
    puVar2 = puVar2 + 0x310;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  func_000DCE40();
  func_000DD390();
  cVar1 = func_000D5120();
  if ((cVar1 == '\0') && (D_0031E6C0 == '\0')) {
    cVar1 = func_000DD0D0();
    if (cVar1 != '\0') {
      D_0031E6C0 = 0;
      func_000B6C80();
      return;
    }
    return;
  }
  D_0031E6C0 = 1;
  func_000B6BE0();
  return;
}
