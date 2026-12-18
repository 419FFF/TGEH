/* _func_00043AB0: the closest attempt so far, 55.6% match, by autopilot; it belongs in src/auto/text_00043710.cpp */

uint func_00043AB0(int param_1, int param_2, undefined4 *param_3, float *param_4)
{
  int func_0004FDE0(...);
  extern undefined4 D_002EEADC;
  extern undefined4 D_00307DC8;
  extern undefined4 D_002EEAE0;
  extern undefined D_002EEAE4;
  int func_0012E6D0(...);
  int func_0012E9D0(...);
  int func_00047040(...);
  extern undefined4 D_001D27F4;
  extern undefined4 D_001D2CEC;
  int func_00106410(...);
  int func_00106070(...);
  int func_00043A40(...);
  int func_00106080(...);
  int func_00106210(...);
  int func_00026EA0(...);
  int func_00106AC0(...);
  int func_000463C0(...);
  int func_0012ECA0(...);
  int func_0012E5F0(...);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  byte bVar12;
  longdouble lVar13;
  undefined4 *puVar14;
  uint local_50;
  float local_4c;
  int local_48;
  float local_44;
  int local_40;
  undefined1 local_3c [4];
  float fStack_38;
  int local_34 [3];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar12 = 0;
  func_0004FDE0(&local_10);
  if ((D_002EEADC + 5 <= D_00307DC8) && (1 < D_002EEAE0)) {
    piVar8 = (int *)((undefined *)&D_002EEAE4);
    piVar10 = local_34;
    for (uVar6 = D_002EEAE0; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + (uint)bVar12 * -2 + 1;
      piVar10 = piVar10 + (uint)bVar12 * -2 + 1;
    }
    iVar9 = 0;
    D_002EEADC = D_00307DC8;
    local_50 = 0;
    if (D_002EEAE0 != 0) {
      do {
        local_4c = 3.4028235e+38;
        uVar6 = local_50;
        uVar11 = local_50;
        if (local_50 < D_002EEAE0) {
          do {
            if (local_50 == 0) {
              puVar14 = &local_10;
            }
            else {
              puVar14 = (undefined4 *)(iVar9 + 0x13c);
            }
            func_0012E6D0(local_28,puVar14,*(int *)(local_34[uVar11] + 0x110) + 0x13c);
            lVar13 = (longdouble)func_0012E9D0(local_28);
            if (lVar13 < (longdouble)local_4c) {
              local_4c = (float)lVar13;
              uVar6 = uVar11;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < D_002EEAE0);
          if (local_50 != uVar6) {
            iVar1 = local_34[local_50];
            local_34[local_50] = local_34[uVar6];
            local_34[uVar6] = iVar1;
          }
        }
        iVar1 = local_34[local_50];
        iVar7 = *(int *)(iVar1 + 0x110);
        if ((iVar9 == 0) ||
           (*(int *)(*(int *)(iVar7 + 0x6c) + 8) != *(int *)(*(int *)(iVar9 + 0x6c) + 8))) {
          if (*(int *)(iVar7 + 600) != 0) {
            iVar9 = *(int *)(*(int *)(iVar7 + 600) + 0x110);
            *(undefined4 *)(iVar9 + 0x25c) = 0;
            *(undefined4 *)(iVar9 + 0x714) = 0;
            *(undefined4 *)(iVar9 + 0x710) = 0;
            *(undefined4 *)(iVar7 + 600) = 0;
            func_00047040(*(undefined4 *)(iVar7 + 0x6c));
            fVar4 = *(float *)(iVar7 + 0x70) * D_001D27F4;
LAB_00002622:
            *(float *)(iVar7 + 0x718) = fVar4;
          }
        }
        else {
          local_44 = (&fStack_38)[local_50];
          if (*(float *)(iVar7 + 600) != local_44) {
            func_0012E6D0(local_1c,iVar7 + 0x13c,iVar9 + 0x13c);
            lVar13 = (longdouble)func_0012E9D0(local_1c);
            iVar2 = *(int *)(iVar7 + 600);
            if (lVar13 < (longdouble)D_001D2CEC == (lVar13 == (longdouble)D_001D2CEC)) {
              if (iVar2 != 0) {
                iVar9 = *(int *)(iVar2 + 0x110);
                iVar1 = *(int *)(iVar1 + 0x110);
                *(undefined4 *)(iVar9 + 0x25c) = 0;
                *(undefined4 *)(iVar9 + 0x714) = 0;
                *(undefined4 *)(iVar9 + 0x710) = 0;
                *(undefined4 *)(iVar1 + 600) = 0;
                func_00047040(*(undefined4 *)(iVar1 + 0x6c));
                fVar4 = *(float *)(iVar7 + 0x70) + *(float *)(iVar7 + 0x70);
                goto LAB_00002622;
              }
            }
            else {
              if (iVar2 == 0) {
                uVar5 = *(undefined4 *)(iVar7 + 0x6c);
              }
              else {
                iVar2 = *(int *)(iVar2 + 0x110);
                iVar3 = *(int *)(iVar1 + 0x110);
                *(undefined4 *)(iVar2 + 0x25c) = 0;
                *(undefined4 *)(iVar2 + 0x714) = 0;
                *(undefined4 *)(iVar2 + 0x710) = 0;
                uVar5 = *(undefined4 *)(iVar3 + 0x6c);
                *(undefined4 *)(iVar3 + 600) = 0;
              }
              func_00047040(uVar5);
              if (*(int *)(iVar9 + 0x25c) != 0) {
                iVar2 = *(int *)(*(int *)(iVar9 + 0x25c) + 0x110);
                iVar3 = *(int *)((int)local_44 + 0x110);
                *(undefined4 *)(iVar3 + 0x25c) = 0;
                *(undefined4 *)(iVar3 + 0x714) = 0;
                *(undefined4 *)(iVar3 + 0x710) = 0;
                *(undefined4 *)(iVar2 + 600) = 0;
                func_00047040(*(undefined4 *)(iVar2 + 0x6c));
              }
              *(float *)(iVar7 + 600) = local_44;
              *(int *)(iVar9 + 0x25c) = iVar1;
              func_00106410(*(undefined4 *)(*(int *)(iVar9 + 0x6c) + 8),iVar9 + 0x13c,local_3c);
              uVar5 = func_00106070(*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x6c) + 8) + 0x68),
                                     local_3c);
              *(undefined4 *)(iVar9 + 0x260) = uVar5;
            }
          }
        }
        local_50 = local_50 + 1;
        iVar9 = iVar7;
      } while (local_50 < D_002EEAE0);
    }
  }
  iVar9 = *(int *)(param_1 + 0x110);
  if (*(int *)(iVar9 + 600) != 0) {
    func_00043A40(param_4);
    iVar1 = *(int *)(*(int *)(iVar9 + 600) + 0x110);
    *(undefined4 *)(param_2 + 0x5c8) = 0;
    if (*(int *)(iVar1 + 0x710) != *(int *)(iVar1 + 0x714)) {
      do {
        func_00106080(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x6c) + 8) + 0x68),
                       *(undefined4 *)(iVar1 + 0x260 + *(int *)(iVar1 + 0x710) * 4),&local_44);
        local_4c = (float)((int)local_44 - *(int *)(param_2 + 0x18));
        local_48 = local_40 - *(int *)(param_2 + 0x1c);
        uVar5 = func_00106070(*(undefined4 *)(param_2 + 0xc),&local_4c);
        *(undefined4 *)(param_2 + 0x118 + *(int *)(param_2 + 0x5c8) * 4) = uVar5;
        *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + 1;
        iVar7 = (*(int *)(iVar1 + 0x710) + 1) % 300;
        *(int *)(iVar1 + 0x710) = iVar7;
      } while (iVar7 != *(int *)(iVar1 + 0x714));
    }
    if (*(int *)(param_2 + 0x5c8) != 0) {
      func_00106080(*(undefined4 *)(param_2 + 0xc),
                     *(undefined4 *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4),local_3c);
      func_00106210(param_2 + 4,local_3c,&local_44);
      *(float *)(param_2 + 0x5d4) = local_44;
      *(int *)(param_2 + 0x5dc) = local_40;
      uVar5 = func_00026EA0(*(undefined4 *)(param_2 + 0x28),param_2 + 0x118,
                             *(undefined4 *)(param_2 + 0x5c8));
      *(undefined4 *)(param_2 + 0x5c8) = uVar5;
      func_00106AC0(param_2 + 4,iVar9 + 0x13c,&local_4c);
      return (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) !=
             *(int *)(param_2 + 0xc) * local_48 + (int)local_4c) - 1 & 4;
    }
    return 2;
  }
  *param_3 = local_10;
  param_3[1] = local_c;
  param_3[2] = local_8;
  local_44 = *(float *)(iVar9 + 0x78);
  *param_4 = local_44;
  uVar6 = func_000463C0(param_2,param_3,local_44);
  while (uVar6 == 2) {
    func_0012E6D0(local_34,param_3,iVar9 + 0x13c);
    local_44 = *param_4;
    lVar13 = (longdouble)func_0012E9D0(local_34);
    if (lVar13 <= (longdouble)local_44 * (longdouble)local_44) goto LAB_000028d9;
    func_0012ECA0(local_34,0x3f400000);
    func_0012E5F0(param_3,iVar9 + 0x13c,local_34);
    uVar6 = func_000463C0(param_2,param_3,*param_4);
  }
  func_00106AC0(param_2 + 4,iVar9 + 0x13c,&local_44);
  uVar11 = 4;
  if (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) !=
      *(int *)(param_2 + 0xc) * local_40 + (int)local_44) {
LAB_000028d9:
    uVar11 = uVar6;
  }
  return uVar11;
}
