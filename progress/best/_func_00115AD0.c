/* _func_00115AD0: the closest attempt so far, 48.5% match, by autopilot; it belongs in src/auto/text_001154A0.cpp */

undefined * func_00115AD0(int param_1)
{
  int func_0011BDD0(...);
  extern int D_0000FFFF;
  short *psVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = func_0011BDD0(*(undefined4 *)(param_1 + 0x30),0);
  if (iVar3 != 0) {
    uVar2 = *(ushort *)(iVar3 + 2);
    psVar1 = (short *)(*(int *)(param_1 + 0x30) + 0x2a);
    *psVar1 = *psVar1 + -1;
    return (undefined *)(uVar2 - 1);
  }
  return ((undefined *)&D_0000FFFF);
}
