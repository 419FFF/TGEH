/* _func_0011D0E0: the closest attempt so far, 30.5% match, by autopilot; it belongs in src/auto/text_0011CF30.cpp */

void func_0011D0E0(byte *param_1)
{
  extern undefined4 D_003281E0;
  extern undefined4 D_003281D8;
  int func_00116FB0(...);
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  
  iVar5 = 0;
  bVar1 = *param_1;
  pbVar3 = param_1;
  while (bVar1 != 0) {
    iVar5 = iVar5 + (char)bVar1;
    pbVar7 = pbVar3 + 1;
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar7;
  }
  uVar8 = 0;
  bVar9 = D_003281E0 == 0;
  uVar4 = D_003281E0;
  iVar6 = D_003281D8;
  if (!bVar9) {
    do {
      pbVar3 = *(byte **)(D_003281D8 + uVar8 * 4);
      if ((pbVar3 != (byte *)0x0) && (pbVar7 = param_1, iVar5 == *(int *)(pbVar3 + 0x20))) {
        do {
          bVar1 = *pbVar3;
          bVar9 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_0000220d:
            iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_00002212;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar9 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_0000220d;
          pbVar3 = pbVar3 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_00002212:
        if (iVar2 == 0) {
          func_00116FB0(*(undefined4 *)(D_003281D8 + uVar8 * 4));
          uVar4 = D_003281E0;
          iVar6 = D_003281D8;
          *(undefined4 *)(D_003281D8 + uVar8 * 4) = 0;
          break;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < D_003281E0);
    bVar9 = uVar4 == 0;
  }
  if (!bVar9) {
    uVar8 = 0;
    if (uVar4 != 0) {
      do {
        if (*(int *)(iVar6 + uVar8 * 4) != 0) break;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if (uVar8 == uVar4) {
      func_00116FB0(iVar6);
      D_003281D8 = 0;
      D_003281E0 = 0;
    }
  }
  return;
}
