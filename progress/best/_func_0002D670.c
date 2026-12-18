/* _func_0002D670: the closest attempt so far, 72.5% match, by autopilot; it belongs in src/auto/text_0002CF30.cpp */

void func_0002D670(int param_1)
{
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AA8;
  extern undefined4 D_00325160;
  extern undefined4 D_00325218;
  extern undefined4 D_003251A0;
  int func_001100A0(...);
  int func_0012E7B0(...);
  int func_00107BF0(...);
  int iVar1;
  uint uVar2;
  longdouble lVar3;
  int local_8;
  int local_4;
  
  if ((*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AA8 * 0x18) != 0) &&
     (uVar2 = 0, D_00325160 != 0)) {
    do {
      if (*(ushort *)(*(int *)(D_00325218 + uVar2 * 4) + 2) == D_003251A0) {
        func_001100A0(*(undefined4 *)(*(int *)(*(int *)(D_00325218 + uVar2 * 4) + 4) + 0x2c),
                       &local_4);
        func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_8);
        iVar1 = *(int *)(D_00325218 + uVar2 * 4);
        lVar3 = (longdouble)func_0012E7B0(local_4 + 0x30,local_8 + 0x30);
        if (lVar3 < (longdouble)*(float *)(iVar1 + 0x20)) {
          func_00107BF0(iVar1,0);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < D_00325160);
  }
  return;
}
