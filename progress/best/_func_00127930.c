/* _func_00127930: the closest attempt so far, 76.8% match, by autopilot; it belongs in src/auto/text_00127310.cpp */

undefined4 func_00127930(int param_1)
{
  int func_00127460(...);
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x1a) != 0) {
    func_00127460(param_1);
  }
  *(int *)(param_1 + 0x13c) = (int)*(short *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x130) = (uint)*(byte *)(param_1 + 300);
  *(int *)(param_1 + 0x140) = (int)*(short *)(param_1 + 0x2a);
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  puVar4 = *(undefined4 **)(param_1 + 8);
  for (uVar2 = (uint)(*(short *)(param_1 + 0x18) * 200) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + (uint)bVar5 * -2 + 1);
  }
  iVar3 = 0;
  if (0 < *(short *)(param_1 + 0x18)) {
    iVar1 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4 + iVar1) = 0x3f800000;
      *(undefined2 *)(*(int *)(param_1 + 8) + 0xb2 + iVar1) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 200;
    } while (iVar3 < *(short *)(param_1 + 0x18));
  }
  *(undefined2 *)(param_1 + 0x1a) = 1;
  return 1;
}
