/* _func_000BC800: the closest attempt so far, 99.8% match, by autopilot; it belongs in src/auto/text_000BBB90.cpp */

void func_000BC800(void)
{
  extern undefined D_00314414;
  int func_001031C0(...);
  extern undefined D_001D9210;
  int func_00102E80(...);
  int func_0009C590(...);
  extern undefined D_001D918C;
  int func_000687F0(...);
  int func_00068800(...);
  int func_00136450(...);
  int func_000F91D0(...);
  extern undefined D_001D8484;
  int func_000F86E0(...);
  extern undefined D_001D84D4;
  int func_00110420(...);
  extern undefined4 D_00313B60;
  int func_00110480(...);
  extern undefined4 D_0033116C;
  extern undefined4 D_00314300;
  extern undefined4 D_00324AFC;
  int func_00124AD0(...);
  int func_00110760(...);
  extern undefined4 D_00314B38;
  int func_0008F610(...);
  int func_0008F740(...);
  int func_0005CCC0(...);
  int func_0002DF20(...);
  extern undefined4 D_00307DF8;
  int func_00012040(...);
  extern undefined4 D_00314B28;
  int func_0009D3E0(...);
  int func_0009D640(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000F8B60(...);
  int func_000F9700(...);
  int func_000F9610(...);
  extern undefined4 D_00324884;
  extern undefined4 D_0032485C;
  extern undefined4 D_00324888;
  extern undefined4 D_00314B24;
  int func_00107C40(...);
  extern undefined4 D_003251A8;
  extern undefined4 D_00308158;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined *)&D_00314414);
  do {
    uVar1 = func_001031C0(*puVar4,((undefined *)&D_001D9210));
    func_00102E80(uVar1);
    puVar4 = puVar4 + 0x7c;
  } while ((int)puVar4 < 0x43d8);
  uVar1 = func_0009C590(((undefined *)&D_001D918C));
  func_000687F0();
  func_00068800(1);
  func_00136450();
  uVar2 = func_000F91D0(((undefined *)&D_001D8484));
  func_000F86E0(uVar2);
  iVar3 = func_000F91D0(((undefined *)&D_001D84D4));
  func_00110420(D_00313B60,**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110480(*(undefined4 *)(iVar3 + 0xe0),D_00313B60,0);
  D_0033116C = D_00314300;
  D_00324AFC = iVar3;
  func_00124AD0();
  func_00110760(D_00314B38);
  func_0008F610(1);
  func_0008F740(1);
  func_0005CCC0(1);
  func_0002DF20(D_00307DF8);
  func_00012040(D_00307DF8,*(undefined4 *)(iVar3 + 0xe0));
  D_00314B28 = 2;
  func_0009D3E0(uVar1);
  func_0009D640(uVar1);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1,0);
  func_000F9700();
  if (*(char *)(D_00324AFC + 0x308) != '\0') {
    func_000F9610(*(undefined4 *)(D_00324884 + 0x2c));
    func_000F9610(*(undefined4 *)(D_0032485C + 0x2c));
    func_000F9610(*(undefined4 *)(D_00324888 + 0x2c));
  }
  if (D_00314B24 == 0) {
    func_00107C40(D_003251A8,D_00308158,D_00308158);
  }
  return;
}
