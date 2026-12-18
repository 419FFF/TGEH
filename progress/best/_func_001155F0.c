/* _func_001155F0: the closest attempt so far, 85.9% match, by autopilot; it belongs in src/auto/text_001154A0.cpp */

void func_001155F0(int param_1, int param_2, undefined4 param_3)
{
  int func_0011BDD0(...);
  int func_00116A90(...);
  int func_0012F120(...);
  extern int D_00329238;
  int func_00011CB0(...);
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = func_0011BDD0(*(undefined4 *)(param_1 + 0x1c),0);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = func_00116A90(*(int *)(iVar2 + 4) * 0x90,1,0);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    uVar6 = 0;
    if (*(int *)(iVar2 + 4) != 0) {
      iVar4 = 0;
      do {
        puVar5 = (undefined1 *)(*(int *)(param_1 + 0x20) + iVar4);
        func_0012F120(puVar5 + 0x10);
        func_0012F120(puVar5 + 0x50);
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined4 *)(puVar5 + 8) = 0;
        *puVar5 = 1;
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 0x90;
      } while (uVar6 < *(uint *)(iVar2 + 4));
    }
    psVar1 = (short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    *psVar1 = *psVar1 + -1;
  }
  puVar5 = (undefined1 *)(param_2 * 0x90 + *(int *)(param_1 + 0x20));
  if (*(int *)(param_2 * 0x90 + 4 + *(int *)(param_1 + 0x20)) != D_00329238) {
    *(uint *)(puVar5 + 8) = *(uint *)(puVar5 + 8) ^ 1;
  }
  *(int *)(puVar5 + 4) = D_00329238;
  func_00011CB0(puVar5 + *(int *)(puVar5 + 8) * 0x40 + 0x10,param_3);
  *puVar5 = 0;
  return;
}
