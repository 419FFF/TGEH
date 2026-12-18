/* _func_0003CCC0: the closest attempt so far, 93.7% match, by autopilot; it belongs in src/auto/text_0003CCC0.cpp */

void func_0003CCC0(undefined4 param_1, undefined4 *param_2)
{
  extern undefined4 D_00307DF8;
  extern undefined4 D_00307CFC;
  int func_000A2BE0(...);
  int func_00104600(...);
  int func_00101270(...);
  extern undefined D_001E3A74;
  int func_000A2990(...);
  extern undefined D_002EDCD0;
  extern undefined4 D_002EE840;
  extern undefined4 D_00325160;
  extern undefined4 D_00325218;
  extern undefined4 D_00325184;
  int func_001074C0(...);
  int func_00107BF0(...);
  int func_00101360(...);
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (D_00307DF8 == D_00307CFC) {
    param_2[199] = 0x3e800000;
    func_000A2BE0(0x3e800000);
    *param_2 = 0x3f;
    param_2[0xc5] = 0;
    cVar1 = func_00104600();
    if (cVar1 == '\0') {
      func_00101270(0,0,((undefined *)&D_001E3A74));
    }
    func_000A2990(1);
    uVar2 = 0;
    D_002EDCD0 = 1;
    D_002EE840 = 1;
    if (D_00325160 != 0) {
      do {
        iVar3 = *(int *)(D_00325218 + uVar2 * 4);
        if (*(ushort *)(iVar3 + 2) == D_00325184) {
          if (*(int *)(iVar3 + 0x14) != 0) {
            cVar1 = func_001074C0(param_1,iVar3);
            if (cVar1 == '\0') goto LAB_000020c4;
            iVar3 = *(int *)(D_00325218 + uVar2 * 4);
          }
          func_00107BF0(iVar3,0);
        }
LAB_000020c4:
        uVar2 = uVar2 + 1;
      } while (uVar2 < D_00325160);
    }
  }
  func_00101360();
  return;
}
