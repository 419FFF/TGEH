/* _func_0009C300: the closest attempt so far, 86.5% match, by autopilot; it belongs in src/auto/text_0009B5C0.cpp */

void func_0009C300(void)
{
  extern undefined4 D_003104B4;
  extern undefined D_0030C630;
  int func_0013E600(...);
  extern undefined D_001D73E4;
  extern undefined4 D_0030BFE0;
  int func_00116A90(...);
  int func_001053E0(...);
  extern undefined4 D_00307D18;
  int func_00116FB0(...);
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  iVar7 = 0;
  uVar8 = 1;
  if (1 < D_003104B4) {
    do {
      iVar3 = *(int *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0x20);
      if (*(short *)(iVar3 + 0xc) == 0) {
        *(undefined2 *)(iVar3 + 0xc) = 1;
        if ((*(char *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0x12) == '\x01') &&
           (iVar5 = func_0013E600(*(undefined4 *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0xc),
                                   ((undefined *)&D_001D73E4)), iVar5 == 0)) {
          *(undefined2 *)(iVar3 + 0xc) = 2;
          iVar7 = iVar7 + (uint)*(ushort *)(iVar3 + 0xe);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < D_003104B4);
  }
  D_0030BFE0 = 0;
  if (iVar7 != 0) {
    D_0030BFE0 = func_00116A90(iVar7 * 0x18,1,1);
  }
  iVar7 = 0;
  local_18 = 0;
  local_c = 0;
  if (D_003104B4 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(((undefined *)&D_0030C630) + local_c * 4) + 0x1c);
      local_10 = 0;
      if (*(int *)(iVar3 + 0x2c) != 0) {
        local_14 = 0;
        do {
          sVar2 = *(short *)(*(int *)(iVar3 + 0x30) + 0xc + local_14);
          iVar5 = *(int *)(iVar3 + 0x30) + local_14;
          if (sVar2 != 3) {
            puVar4 = *(undefined4 **)(iVar5 + 0x10);
            if (puVar4 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar5 + 0x10) = 0;
              if (sVar2 == 2) {
                iVar7 = iVar7 * 0x18;
                uVar8 = 0;
                *(int *)(iVar5 + 0x10) = D_0030BFE0 + iVar7;
                puVar9 = puVar4;
                if (*(short *)(iVar5 + 0xe) != 0) {
                  do {
                    puVar1 = (undefined4 *)(D_0030BFE0 + iVar7);
                    *puVar1 = *puVar9;
                    puVar1[1] = puVar9[1];
                    puVar1[2] = puVar9[2];
                    puVar1[3] = puVar9[3];
                    puVar1[4] = puVar9[4];
                    puVar1[5] = puVar9[5];
                    uVar6 = func_001053E0(D_00307D18,*puVar9);
                    *(undefined4 *)(D_0030BFE0 + iVar7) = uVar6;
                    if (*(short *)((int)puVar9 + 6) == 1) {
                      uVar6 = func_001053E0(D_00307D18,puVar9[2]);
                      *(undefined4 *)(D_0030BFE0 + 8 + iVar7) = uVar6;
                    }
                    local_18 = local_18 + 1;
                    iVar7 = iVar7 + 0x18;
                    uVar8 = uVar8 + 1;
                    puVar9 = puVar9 + 6;
                  } while (uVar8 < *(ushort *)(iVar5 + 0xe));
                }
              }
              func_00116FB0(puVar4);
              iVar7 = local_18;
            }
            *(undefined2 *)(iVar5 + 0xc) = 3;
          }
          local_10 = local_10 + 1;
          local_14 = local_14 + 0x14;
        } while (local_10 < *(uint *)(iVar3 + 0x2c));
      }
      local_c = local_c + 1;
    } while (local_c < D_003104B4);
  }
  return;
}
