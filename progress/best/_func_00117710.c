/* _func_00117710: the closest attempt so far, 74.1% match, by autopilot; it belongs in src/auto/text_00117460.cpp */

void func_00117710(int param_1, uint *param_2)
{
  int func_00116A90(...);
  int func_001319B0(...);
  int func_00131990(...);
  extern undefined D_001D54B8;
  int func_0011BF40(...);
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  int local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  bVar8 = 0;
  uVar2 = *(uint *)(param_1 + 0xa8);
  *param_2 = uVar2;
  uVar2 = func_00116A90(uVar2 * 100,1,1);
  param_2[10] = uVar2;
  func_001319B0(local_80,0x80);
  func_00131990(((undefined *)&D_001D54B8));
  local_84 = 0;
  if (*param_2 != 0) {
    local_88 = 0;
    do {
      puVar5 = *(undefined4 **)(param_1 + 0xb0);
      puVar6 = (undefined4 *)(param_2[10] + 0x10 + local_88);
      for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + (uint)bVar8 * -2 + 1;
        puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
      }
      iVar4 = local_88 + 0x54;
      iVar7 = 4;
      do {
        iVar1 = *(int *)(iVar4 + *(int *)(param_1 + 0xb0));
        if (iVar1 != 0) {
          uVar3 = func_0011BF40(iVar1,0);
          *(undefined4 *)((param_2[10] - 0x54) + iVar4) = uVar3;
        }
        iVar4 = iVar4 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_84 = local_84 + 1;
      local_88 = local_88 + 100;
    } while (local_84 < *param_2);
  }
  func_00131990(local_80);
  return;
}
