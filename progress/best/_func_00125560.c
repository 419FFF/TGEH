/* _func_00125560: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00125560.cpp */

undefined4 func_00125560(int param_1, int param_2)
{
  int func_0012F0B0(...);
  int func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  extern undefined4 D_001D27B8;
  extern undefined4 D_0032923C;
  extern undefined4 D_001D27B0;
  int func_00110330(...);
  int func_0012F120(...);
  int func_0012F250(...);
  extern undefined4 D_00329238;
  short *psVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  int local_20 [7];
  
  local_a4 = 1.0;
  func_0012F0B0(&local_a0);
  piVar10 = *(int **)(param_1 + 4);
  local_64 = 1.0;
  local_a8 = 0.0;
  if (piVar10 != (int *)(param_1 + 0x10)) {
    do {
      iVar9 = piVar10[2];
      iVar5 = func_0011BDD0(*(undefined4 *)(iVar9 + 0x30),0);
      if (iVar5 != 0) {
        func_00116490(iVar9,*(undefined2 *)(iVar5 + 2),local_20);
        func_0012B140(*(undefined4 *)(iVar5 + 4),local_20,&local_60);
        if (D_001D27B8 <= *(float *)(iVar9 + 0x2c)) {
          if (((*(float *)(iVar9 + 0x2c) == D_001D27B8) || (*piVar10 == param_1 + 0x10)) ||
             (fVar4 = (D_0032923C - *(float *)(iVar9 + 0x28)) / *(float *)(iVar9 + 0x2c),
             D_001D27B0 < fVar4)) {
            fVar4 = D_001D27B0;
          }
          local_ac = local_a4 * fVar4;
          local_a4 = (D_001D27B0 - fVar4) * local_a4;
        }
        else {
          local_ac = -*(float *)(iVar9 + 0x2c);
          if (local_a4 < local_ac) {
            local_ac = local_a4;
          }
          local_a4 = local_a4 - local_ac;
        }
        local_a0 = local_60 * local_ac + local_a0;
        local_9c = local_5c * local_ac + local_9c;
        local_98 = local_58 * local_ac + local_98;
        local_90 = local_50 * local_ac + local_90;
        local_8c = local_4c * local_ac + local_8c;
        local_88 = local_48 * local_ac + local_88;
        local_80 = local_40 * local_ac + local_80;
        local_7c = local_3c * local_ac + local_7c;
        local_78 = local_38 * local_ac + local_78;
        local_70 = local_30 * local_ac + local_70;
        local_6c = local_2c * local_ac + local_6c;
        local_68 = local_28 * local_ac + local_68;
        local_a8 = local_ac + local_a8;
        if (((*(byte *)(param_1 + 0x1c) & 2) == 0) && (piVar10 == *(int **)(param_1 + 4))) {
          func_00110330(param_2,*(char *)(local_20[0] + *(int *)(iVar5 + 8)) == '\0');
        }
        bVar2 = local_a4 < D_001D27B8;
        bVar3 = local_a4 == D_001D27B8;
        psVar1 = (short *)(*(int *)(iVar9 + 0x30) + 0x2a);
        *psVar1 = *psVar1 + -1;
        if (bVar2 != bVar3) break;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)(param_1 + 0x10));
    if (local_a8 != D_001D27B8) {
      local_a8 = D_001D27B0 / local_a8;
      local_a0 = local_a0 * local_a8;
      local_9c = local_9c * local_a8;
      local_98 = local_98 * local_a8;
      local_90 = local_90 * local_a8;
      local_8c = local_8c * local_a8;
      local_88 = local_88 * local_a8;
      local_80 = local_80 * local_a8;
      local_7c = local_7c * local_a8;
      local_78 = local_78 * local_a8;
      local_70 = local_70 * local_a8;
      local_6c = local_6c * local_a8;
      local_68 = local_68 * local_a8;
      goto LAB_000022fe;
    }
  }
  func_0012F120(&local_a0);
LAB_000022fe:
  piVar10 = *(int **)(param_2 + 0x2c);
  iVar9 = piVar10[6];
  uVar8 = (uint)*(byte *)(param_2 + 0x23);
  uVar7 = (uint)*(byte *)(*piVar10 + 0x23);
  pfVar6 = (float *)(piVar10 + iVar9 * 0x10 + 8);
  *pfVar6 = local_a0;
  pfVar6[1] = local_9c;
  pfVar6[2] = local_98;
  pfVar6[3] = local_94;
  pfVar6[4] = local_90;
  pfVar6[5] = local_8c;
  pfVar6[6] = local_88;
  pfVar6[7] = local_84;
  pfVar6[8] = local_80;
  pfVar6[9] = local_7c;
  pfVar6[10] = local_78;
  pfVar6[0xb] = local_74;
  pfVar6[0xc] = local_70;
  pfVar6[0xd] = local_6c;
  pfVar6[0xe] = local_68;
  pfVar6[0xf] = local_64;
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    func_0012F250((uVar8 + 1) * 0x40 + param_2,pfVar6,(uVar7 + 1) * 0x40 + *piVar10);
  }
  else {
    pfVar6 = (float *)((uVar8 + 1) * 0x40 + param_2);
    *pfVar6 = local_a0;
    pfVar6[1] = local_9c;
    pfVar6[2] = local_98;
    pfVar6[3] = local_94;
    pfVar6[4] = local_90;
    pfVar6[5] = local_8c;
    pfVar6[6] = local_88;
    pfVar6[7] = local_84;
    pfVar6[8] = local_80;
    pfVar6[9] = local_7c;
    pfVar6[10] = local_78;
    pfVar6[0xb] = local_74;
    pfVar6[0xc] = local_70;
    pfVar6[0xd] = local_6c;
    pfVar6[0xe] = local_68;
    pfVar6[0xf] = local_64;
  }
  if (piVar10[5] == D_00329238) {
    iVar9 = 1 - iVar9;
  }
  if (*(int *)(*piVar10 + 0xd4) == D_00329238) {
    uVar7 = 1 - uVar7;
  }
  pfVar6 = (float *)(piVar10 + iVar9 * 0x10 + 8);
  *pfVar6 = local_a0;
  pfVar6[1] = local_9c;
  pfVar6[2] = local_98;
  pfVar6[3] = local_94;
  pfVar6[4] = local_90;
  pfVar6[5] = local_8c;
  pfVar6[6] = local_88;
  pfVar6[7] = local_84;
  pfVar6[8] = local_80;
  pfVar6[9] = local_7c;
  pfVar6[10] = local_78;
  pfVar6[0xb] = local_74;
  pfVar6[0xc] = local_70;
  pfVar6[0xd] = local_6c;
  pfVar6[0xe] = local_68;
  pfVar6[0xf] = local_64;
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    pfVar6 = (float *)((-uVar8 + 2) * 0x40 + param_2);
    *pfVar6 = local_a0;
    pfVar6[1] = local_9c;
    pfVar6[2] = local_98;
    pfVar6[3] = local_94;
    pfVar6[4] = local_90;
    pfVar6[5] = local_8c;
    pfVar6[6] = local_88;
    pfVar6[7] = local_84;
    pfVar6[8] = local_80;
    pfVar6[9] = local_7c;
    pfVar6[10] = local_78;
    pfVar6[0xb] = local_74;
    pfVar6[0xc] = local_70;
    pfVar6[0xd] = local_6c;
    pfVar6[0xe] = local_68;
    pfVar6[0xf] = local_64;
    *(byte *)((int)piVar10 + 6) = *(byte *)((int)piVar10 + 6) & 0xfe;
    return 1;
  }
  func_0012F250((-uVar8 + 2) * 0x40 + param_2,pfVar6,(uVar7 + 1) * 0x40 + *piVar10);
  *(byte *)((int)piVar10 + 6) = *(byte *)((int)piVar10 + 6) & 0xfe;
  return 1;
}
