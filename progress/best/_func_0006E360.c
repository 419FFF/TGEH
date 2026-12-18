/* _func_0006E360: the closest attempt so far, 95.9% match, by autopilot; it belongs in src/auto/text_0006D7A0.cpp */

void func_0006E360(int param_1)
{
  extern undefined D_00325314;
  extern undefined4 D_003268B0;
  int func_0011BDD0(...);
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((*(int *)(((undefined *)&D_00325314) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != 0) &&
      (*(byte *)(param_1 + 0x22) == D_003268B0)) &&
     (iVar3 = func_0011BDD0(*(undefined4 *)(param_1 + 0xe0),0), iVar3 != 0)) {
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x28) + 0x10) = 1;
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x28) + 0x14) = 1;
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x28) + 0x5c) = 2;
    psVar1 = (short *)(*(int *)(param_1 + 0xe0) + 0x2a);
    *psVar1 = *psVar1 + -1;
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0x28); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[3]) {
    func_0006E360(*puVar2);
  }
  return;
}
