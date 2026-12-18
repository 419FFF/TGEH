/* _func_0011AA30: the closest attempt so far, 61.2% match, by autopilot; it belongs in src/auto/text_0011A190.cpp */

void func_0011AA30(int param_1, undefined4 param_2, char param_3)
{
  extern undefined D_003268D5;
  int func_0011BDD0(...);
  extern undefined4 D_0032924C;
  int func_0011F980(...);
  int func_0011FF70(...);
  int func_001364D0(...);
  int func_00115E70(...);
  int func_0011FCC0(...);
  int func_00136F80(...);
  int func_001151F0(...);
  int func_0012F730(...);
  int func_00132D50(...);
  int func_00133F30(...);
  extern undefined4 D_001D27B8;
  int func_0011A700(...);
  extern undefined4 D_00331B18;
  extern undefined4 D_00326890;
  int func_0011A7A0(...);
  extern undefined4 D_001E7D24;
  int func_00133860(...);
  int func_0011A8B0(...);
  short *psVar1;
  ushort uVar2;
  float *pfVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  uint local_78;
  uint local_74;
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  if (D_003268D5 != '\0') {
    return;
  }
  pbVar5 = (byte *)func_0011BDD0(*(undefined4 *)(param_1 + 0xe0),0);
  if (pbVar5 == (byte *)0x0) {
    return;
  }
  if ((*pbVar5 & 4) == 0) {
    if (param_3 == '\0') {
      D_0032924C = D_0032924C + 1;
      uVar4 = func_0011F980(param_1,param_2,*(undefined4 *)(param_1 + 0x124),param_1 + 0x100);
      *(undefined2 *)(param_1 + 0xfe) = uVar4;
      if (*(int *)(param_1 + 0x128) == 0) {
        if (*(short *)(pbVar5 + 4) != *(short *)(pbVar5 + 6)) {
          func_0011FF70(param_1,param_2);
        }
        if (*(short *)(pbVar5 + 6) == 0) {
          psVar1 = (short *)(*(int *)(param_1 + 0xe0) + 0x2a);
          *psVar1 = *psVar1 + -1;
          return;
        }
      }
      else {
        iVar11 = 0;
        if (*(int *)(param_1 + 0x128) != 0) {
          iVar8 = *(int *)(param_1 + 0x128);
          do {
            if (*(int *)(*(int *)(param_1 + 300) + 0x3c) != 0) {
              iVar11 = iVar11 + 1;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (iVar11 != 0) {
            func_0011FF70(param_1,param_2);
          }
        }
        if (iVar11 == *(int *)(param_1 + 0x128)) goto LAB_00002be6;
      }
    }
    func_001364D0(param_2);
    *(undefined2 *)(param_1 + 0xfc) = 0;
    if (*(int *)(param_1 + 0xec) != 0) {
      func_00115E70(*(int *)(param_1 + 0xec),param_1,param_2);
    }
    func_0011FCC0(param_1 + 0x100,*(undefined2 *)(param_1 + 0xfe));
    if (param_3 == '\0') {
      uVar2 = *(ushort *)(pbVar5 + 6);
      local_78 = 0;
    }
    else if (*(int *)(param_1 + 0x128) == 0) {
      local_78 = (uint)*(ushort *)(pbVar5 + 6);
      uVar2 = *(ushort *)(pbVar5 + 4);
    }
    else {
      uVar2 = *(ushort *)(pbVar5 + 4);
      local_78 = 0;
    }
    local_74 = (uint)uVar2;
    if (((*(byte *)(param_1 + 0x21) & 8) == 0) || (*(int *)(param_1 + 0xe4) == 0)) {
      uVar6 = func_00136F80(param_1,*(undefined4 *)(param_1 + 0xd8),param_2);
    }
    else {
      func_001151F0(*(int *)(param_1 + 0xe4),0,local_50);
      func_0012F730(local_60,param_1,local_50);
      uVar6 = func_00136F80(local_60,*(undefined4 *)(param_1 + 0xd8),param_2);
    }
    func_00132D50(*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
    if (local_78 < local_74) {
      iVar11 = local_78 * 0x30;
      iVar8 = local_78 * 100;
      do {
        uVar14 = *(uint *)(param_1 + 0x128);
        piVar12 = (int *)0x0;
        if (uVar14 == 0) {
LAB_00002a41:
          pfVar10 = (float *)(*(int *)(pbVar5 + 8) + iVar11);
          if (piVar12 == (int *)0x0) {
            if (pfVar10[10] != 0.0) {
              if ((uint)*(ushort *)(param_1 + 0xfc) < (uint)*pfVar10) {
                iVar7 = (uint)*(ushort *)(param_1 + 0xfc) * 100;
              }
              else {
                iVar7 = (int)*pfVar10 * 100 + -100;
              }
              piVar12 = (int *)(iVar7 + (int)pfVar10[10]);
              if (piVar12 != (int *)0x0) goto LAB_00002a7a;
            }
          }
          else {
LAB_00002a7a:
            uVar14 = 0;
            do {
              if (piVar12[uVar14] != 0) {
                iVar7 = func_0011BDD0(piVar12[uVar14],1);
                piVar12[uVar14 + 6] = iVar7;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < 4);
            func_00133F30(piVar12 + 4);
            if (*piVar12 != 0) {
              psVar1 = (short *)(*piVar12 + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[1] != 0) {
              psVar1 = (short *)(piVar12[1] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[2] != 0) {
              psVar1 = (short *)(piVar12[2] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[3] != 0) {
              psVar1 = (short *)(piVar12[3] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
          }
          if (*(int *)(param_1 + 0xf0) == 0) {
            fVar9 = pfVar10[1];
            uVar14 = 0;
            if (*(int *)((int)fVar9 + 4) != 0) {
              iVar7 = 8;
              pfVar3 = pfVar10;
              do {
                pfVar13 = pfVar3 + 2;
                if ((*pfVar13 != D_001D27B8) || (pfVar3[3] != D_001D27B8)) {
                  func_0011A700(pfVar13,*(undefined4 *)((int)fVar9 + iVar7));
                }
                fVar9 = pfVar10[1];
                uVar14 = uVar14 + 1;
                iVar7 = iVar7 + 4;
                pfVar3 = pfVar13;
              } while (uVar14 < *(uint *)((int)fVar9 + 4));
            }
          }
          else {
            D_00331B18 = local_78;
            func_00115E70(*(undefined4 *)(param_1 + 0xf0),param_1,param_2);
          }
          if ((*(int *)((int)pfVar10[1] + 8) == D_00326890) ||
             (*(int *)((int)pfVar10[1] + 0xc) == D_00326890)) {
            func_0011A7A0(param_1);
          }
          uVar14 = 0;
          if (D_001E7D24 != 0) {
            do {
              func_00133860(pfVar10[0xb],uVar6);
              uVar14 = uVar14 + 1;
            } while (uVar14 < D_001E7D24);
          }
          if (*(int *)((int)pfVar10[1] + 8) == D_00326890) {
            func_0011A8B0(param_1,param_2,pfVar10,uVar6);
          }
        }
        else {
          if (local_78 < uVar14) {
            piVar12 = (int *)(*(int *)(param_1 + 300) + iVar8);
          }
          else {
            piVar12 = (int *)(uVar14 * 100 + -100 + *(int *)(param_1 + 300));
          }
          if (piVar12[0xf] == 0) {
            if (param_3 == '\0') goto LAB_00002a41;
          }
          else if (param_3 != '\0') goto LAB_00002a41;
        }
        local_78 = local_78 + 1;
        iVar8 = iVar8 + 100;
        iVar11 = iVar11 + 0x30;
      } while (local_78 < local_74);
    }
    func_00132D50(0,0);
  }
LAB_00002be6:
  psVar1 = (short *)(*(int *)(param_1 + 0xe0) + 0x2a);
  *psVar1 = *psVar1 + -1;
  return;
}
