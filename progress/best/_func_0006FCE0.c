/* _func_0006FCE0: the closest attempt so far, 98.5% match, by autopilot; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006FCE0(void)
{
  int func_00100D90(...);
  extern undefined4 D_002FA2C4;
  int func_0013ADF0(...);
  extern undefined D_002FA0A8;
  int func_0011B990(...);
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  
  cVar2 = func_00100D90();
  if (cVar2 != '\0') {
    if (D_002FA2C4 != 0) {
      func_0013ADF0(D_002FA2C4);
    }
    puVar3 = (uint *)((undefined *)&D_002FA0A8);
    iVar4 = 0x1b;
    do {
      uVar5 = 0;
      puVar1 = puVar3;
      if (*puVar3 != 0) {
        do {
          func_0011B990(puVar1[1]);
          uVar5 = uVar5 + 1;
          puVar1 = puVar1 + 1;
        } while (uVar5 < *puVar3);
      }
      puVar3 = puVar3 + 5;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
