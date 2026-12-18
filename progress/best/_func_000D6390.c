/* _func_000D6390: the closest attempt so far, 96.9% match, by autopilot; it belongs in src/auto/text_000D58C0.cpp */

void func_000D6390(void)
{
  int func_00011CB0(...);
  extern undefined D_0031B870;
  extern undefined D_0031B8B0;
  int func_000D51E0(...);
  extern undefined4 D_0031B864;
  int func_000D5290(...);
  extern undefined D_0031BA60;
  extern undefined D_0031BAF0;
  extern undefined D_0031BB80;
  extern undefined D_0031D610;
  extern undefined D_0031BCC0;
  extern undefined D_0031BC10;
  extern undefined D_0031D980;
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  func_00011CB0(((undefined *)&D_0031B870),((undefined *)&D_0031B8B0));
  func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
  func_000D5290(((undefined *)&D_0031BA60));
  func_000D5290(((undefined *)&D_0031BAF0));
  func_000D5290(((undefined *)&D_0031BB80));
  puVar1 = ((undefined *)&D_0031D610);
  iVar3 = 3;
  do {
    func_000D5290(puVar1 + -0x1b0);
    func_000D5290(puVar1);
    func_000D5290(puVar1 + 0x1b0);
    puVar1 = puVar1 + 0x90;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = ((undefined *)&D_0031BCC0);
  iVar3 = 3;
  do {
    iVar4 = 7;
    puVar2 = puVar1;
    do {
      func_000D5290(puVar2 + 0x3f0);
      func_000D5290(puVar2);
      puVar2 = puVar2 + 0x90;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar1 + 0x7e0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  func_000D5290(((undefined *)&D_0031BC10));
  puVar1 = ((undefined *)&D_0031D980);
  iVar3 = 0x14;
  do {
    func_000D5290(puVar1);
    puVar1 = puVar1 + 0x90;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
