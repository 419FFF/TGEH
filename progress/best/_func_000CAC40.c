/* _func_000CAC40: the closest attempt so far, 66.7% match, by autopilot; it belongs in src/auto/text_000CAA90.cpp */

void func_000CAC40(void)
{
  int func_0013E469(...);
  extern undefined D_001DAA04;
  int func_00110300(...);
  extern undefined4 D_00318D10;
  extern undefined D_0031A96C;
  int func_00110330(...);
  extern undefined D_0031A9A4;
  int func_00110060(...);
  extern undefined4 D_0031A9B0;
  extern undefined D_0031A9B4;
  extern undefined4 D_0031A9C4;
  extern undefined4 D_0031A9AC;
  extern undefined D_0031AC49;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_40 [64];
  
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    func_0013E469(local_40,((undefined *)&D_001DAA04),iVar1);
    uVar2 = func_00110300(*(undefined4 *)(D_00318D10 + 0x2c),local_40,0);
    *(undefined4 *)(((undefined *)&D_0031A96C) + iVar3 * 4) = uVar2;
    func_00110330(uVar2,1);
    (((undefined *)&D_0031A9A4))[iVar3] = 1;
    iVar3 = iVar1;
  } while (iVar1 < 7);
  puVar4 = (undefined4 *)((undefined *)&D_0031A96C);
  iVar3 = 0x3ff0;
  do {
    func_00110060(*puVar4,iVar3);
    iVar3 = iVar3 + 0x40;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x3ff8);
  D_0031A9B0 = 0;
  D_0031A9B4 = 0;
  D_0031A9C4 = 0;
  D_0031A9AC = (D_0031AC49 != '\0') - 1 & 2;
  return;
}
