/* _func_00107DC0: the closest attempt so far, 98.4% match, by autopilot; it belongs in src/auto/text_00107720.cpp */

void func_00107DC0(int param_1)
{
  extern undefined4 D_003251D0;
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
    iVar4 = 0;
    do {
      psVar2 = (short *)(*(int *)(param_1 + 0x28) + iVar4);
      if (((*psVar2 != 0) && ((*(byte *)(*(int *)(*(int *)(psVar2 + 2) + 0x2c) + 0x20) & 1) == 0))
         && (pcVar1 = *(code **)((uint)(ushort)psVar2[1] * 0x30 + 0x2c + D_003251D0),
            pcVar1 != (code *)0x0)) {
        (*pcVar1)(psVar2);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x40;
    } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14));
  }
  return;
}
