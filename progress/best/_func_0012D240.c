/* _func_0012D240: the closest attempt so far, 22.5% match, by autopilot; it belongs in src/auto/text_0012D240.cpp */

int * func_0012D240(undefined4 param_1)
{
  int func_00116A90(...);
  int func_00131EB0(...);
  int func_00131D60(...);
  extern undefined D_001DF73C;
  int func_00116FB0(...);
  int func_00117100(...);
  int func_00117130(...);
  int func_00131FB0(...);
  int func_0013E600(...);
  extern undefined D_001D73E4;
  int func_00139F00(...);
  uint *puVar1;
  byte bVar2;
  char cVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  short *psVar12;
  short sVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  ushort *puVar17;
  undefined2 *puVar18;
  ushort local_16c [3];
  byte local_165;
  short *local_164;
  int local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  uint local_154;
  int local_150;
  ushort local_14c [2];
  short *local_148;
  ushort local_144 [2];
  short *local_140;
  int local_13c;
  uint local_138;
  int *local_134;
  uint local_130 [6];
  int local_118;
  int local_114;
  undefined4 local_110;
  uint local_10c;
  short *local_108;
  undefined1 local_104 [4];
  char local_100;
  undefined4 local_ff;
  undefined4 local_fb;
  undefined4 local_f7;
  undefined4 local_f3;
  undefined4 local_ef;
  undefined2 local_eb;
  
  piVar5 = (int *)func_00116A90(0x26c,1,1);
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  local_134 = piVar5;
  func_00131EB0(param_1,0,0);
  func_00131D60(param_1,&local_100,0x11);
  iVar6 = 0;
  do {
    if ((&local_100)[iVar6] != (((undefined *)&D_001DF73C))[iVar6]) {
      func_00116FB0(piVar5);
      return (int *)0x0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x11);
  *(undefined1 *)(piVar5 + 0x4b) = 0x40;
  func_00131EB0(param_1,0x3c,0);
  func_00131D60(param_1,&local_164,4);
  func_00131D60(param_1,local_16c,2);
  *(ushort *)(piVar5 + 5) = local_16c[0];
  func_00131D60(param_1,local_16c,2);
  *(ushort *)((int)piVar5 + 0x16) = local_16c[0];
  func_00131D60(param_1,local_16c,2);
  *(ushort *)(piVar5 + 6) = local_16c[0];
  func_00131D60(param_1,local_16c,2);
  uVar8 = (uint)local_16c[0];
  func_00131D60(param_1,local_16c,2);
  *(ushort *)(piVar5 + 9) = local_16c[0];
  func_00131D60(param_1,local_16c,2);
  *(ushort *)((int)piVar5 + 0x26) = (ushort)((byte)local_16c[0] & 1);
  func_00131D60(param_1,local_16c,2);
  *(ushort *)(piVar5 + 10) = local_16c[0];
  func_00131D60(param_1,local_16c,2);
  pbVar15 = (byte *)(piVar5 + 0xb);
  *(ushort *)((int)piVar5 + 0x2a) = local_16c[0];
  func_00131D60(param_1,pbVar15,0x100);
  func_00131EB0(param_1,((((uint)local_164 >> 0x10) << 8 | (uint)local_164 >> 8 & 0xff) << 8 |
                         (uint)local_164 & 0xff) + 0x3c,0);
  piVar5[7] = 0;
  if (0 < (short)piVar5[5]) {
    do {
      if (piVar5[7] <= (int)(uint)*pbVar15) {
        piVar5[7] = *pbVar15 + 1;
      }
      pbVar15 = pbVar15 + 1;
    } while ((int)(pbVar15 + (-0x2c - (int)piVar5)) < (int)(short)piVar5[5]);
  }
  uVar7 = piVar5[7];
  if (piVar5[7] <= (int)uVar8) {
    uVar7 = uVar8;
  }
  piVar5[8] = uVar7;
  local_138 = uVar8;
  iVar6 = func_00116A90(uVar7 * 8,1,1);
  *piVar5 = iVar6;
  local_13c = 0;
  if (uVar8 != 0) {
    do {
      local_16c[0] = local_16c[0] & 0xff00;
      puVar1 = (uint *)(*piVar5 + local_13c * 8);
      func_00131D60(param_1,&local_148,4);
      func_00131D60(param_1,local_16c,1);
      func_00131D60(param_1,local_144,2);
      *puVar1 = (uint)local_144[0];
      func_00131D60(param_1,local_14c,2);
      local_140 = (short *)(uint)local_14c[0];
      uVar8 = func_00116A90((int)(short)piVar5[6] << 3,1,1);
      iVar6 = 0;
      puVar1[1] = uVar8;
      if (0 < (short)piVar5[6]) {
        do {
          func_00117100();
          uVar9 = func_00116A90(*puVar1 * 6,1,1);
          *(undefined4 *)(puVar1[1] + 4 + iVar6 * 8) = uVar9;
          func_00117130();
          iVar6 = iVar6 + 1;
        } while (iVar6 < (short)piVar5[6]);
      }
      if (((short)local_140 != 0) && (local_150 = 0, 0 < (int)*puVar1)) {
        local_164 = (short *)0x0;
        do {
          local_160 = 0;
          if (0 < (short)piVar5[6]) {
            do {
              psVar4 = local_164;
              iVar6 = *(int *)(puVar1[1] + 4 + local_160 * 8);
              func_00131D60(param_1,&local_165,1);
              if ((char)local_165 < '\0') {
                if ((local_165 & 1) != 0) {
                  func_00131D60(param_1,(int)psVar4 + iVar6 + 1,1);
                }
                if ((local_165 & 2) != 0) {
                  func_00131D60(param_1,(int)psVar4 + iVar6 + 2,1);
                }
                if ((local_165 & 4) != 0) {
                  func_00131D60(param_1,(int)psVar4 + iVar6 + 3,1);
                }
                if ((local_165 & 8) != 0) {
                  func_00131D60(param_1,(int)psVar4 + iVar6 + 4,1);
                }
                if ((local_165 & 0x10) != 0) {
                  func_00131D60(param_1,(int)psVar4 + iVar6 + 5,1);
                }
              }
              else {
                if (local_165 != 0) {
                  *(byte *)((int)psVar4 + iVar6 + 1) = local_165;
                }
                func_00131D60(param_1,(int)psVar4 + iVar6 + 2,1);
                func_00131D60(param_1,(int)psVar4 + iVar6 + 3,1);
                func_00131D60(param_1,(int)psVar4 + iVar6 + 4,1);
                func_00131D60(param_1,(int)psVar4 + iVar6 + 5,1);
              }
              if (*(char *)((int)psVar4 + iVar6 + 1) == 'a') {
                *(undefined1 *)((int)psVar4 + iVar6 + 1) = 0xff;
              }
              if (0x80 < *(byte *)((int)psVar4 + iVar6 + 2)) {
                *(undefined1 *)((int)psVar4 + iVar6 + 2) = 0;
              }
              local_160 = local_160 + 1;
            } while (local_160 < (short)piVar5[6]);
          }
          local_150 = local_150 + 1;
          local_164 = local_164 + 3;
        } while (local_150 < (int)*puVar1);
      }
      local_160 = 0;
      if (0 < (short)piVar5[6]) {
        local_164 = (short *)0x0;
        do {
          iVar16 = 0;
          iVar6 = 0;
          if (0 < (int)*puVar1) {
            iVar14 = 0;
            do {
              puVar10 = (undefined1 *)(*(int *)(puVar1[1] + 4 + (int)local_164) + iVar14);
              if ((((puVar10[4] != '\0') || (puVar10[5] != '\0')) || (puVar10[1] != '\0')) ||
                 ((puVar10[2] != '\0' || (puVar10[3] != '\0')))) {
                *puVar10 = (char)iVar6;
                iVar16 = iVar16 + 1;
              }
              iVar6 = iVar6 + 1;
              iVar14 = iVar14 + 6;
              piVar5 = local_134;
            } while (iVar6 < (int)*puVar1);
          }
          local_158 = (undefined4 *)0x0;
          if (iVar16 != 0) {
            local_158 = (undefined4 *)func_00116A90(iVar16 * 6,1,1);
            local_154 = 0;
            local_150 = 0;
            if (0 < (int)*puVar1) {
              iVar6 = 0;
              local_15c = local_158;
              do {
                iVar16 = *(int *)(puVar1[1] + 4 + (int)local_164);
                puVar11 = (undefined4 *)(iVar16 + iVar6);
                if (((*(char *)(iVar16 + 4 + iVar6) != '\0') ||
                    (*(char *)((int)puVar11 + 5) != '\0')) ||
                   ((*(char *)((int)puVar11 + 1) != '\0' ||
                    ((*(char *)((int)puVar11 + 2) != '\0' || (*(char *)((int)puVar11 + 3) != '\0')))
                    ))) {
                  *local_15c = *puVar11;
                  *(undefined2 *)(local_15c + 1) = *(undefined2 *)(puVar11 + 1);
                  local_154 = local_154 + 1;
                  local_15c = (undefined4 *)((int)local_15c + 6);
                }
                local_150 = local_150 + 1;
                iVar6 = iVar6 + 6;
              } while (local_150 < (int)*puVar1);
            }
            *(uint *)((int)local_164 + puVar1[1]) = local_154;
          }
          psVar4 = local_164;
          func_00116FB0(*(undefined4 *)(puVar1[1] + 4 + (int)local_164));
          *(undefined4 **)(puVar1[1] + 4 + (int)psVar4) = local_158;
          local_160 = local_160 + 1;
          local_164 = psVar4 + 4;
        } while (local_160 < (short)piVar5[6]);
      }
      local_13c = local_13c + 1;
    } while (local_13c < (int)local_138);
  }
  iVar6 = func_00116A90((short)piVar5[9] * 0x130,1,1);
  piVar5[1] = iVar6;
  local_13c = 0;
  if (0 < (short)piVar5[9]) {
    local_138 = 0;
    do {
      iVar16 = local_134[1] + local_138;
      iVar6 = func_00131FB0(param_1);
      func_00131D60(param_1,&local_158,4);
      uVar8 = iVar6 + ((((uint)local_158 >> 0x10) << 8 | (uint)local_158 >> 8 & 0xff) << 8 |
                      (uint)local_158 & 0xff);
      local_140 = (short *)uVar8;
      func_00131D60(param_1,iVar16,0x17);
      *(undefined1 *)(iVar16 + 0x17) = 0;
      func_00131D60(param_1,local_14c,2);
      local_164 = (short *)(uint)local_14c[0];
      if (0x10 < local_14c[0]) {
        return (int *)0x0;
      }
      *(short **)(iVar16 + 0x18) = local_164;
      if (local_14c[0] == 0) {
        func_00131EB0(param_1,uVar8,0);
      }
      else {
        local_165 = 0;
        uVar9 = func_00116A90((int)local_164 * 0x38,1,1);
        *(undefined4 *)(iVar16 + 0x1c) = uVar9;
        func_00131D60(param_1,local_104,4);
        func_00131D60(param_1,iVar16 + 0x20,0x60);
        iVar6 = 0x18;
        puVar17 = (ushort *)(iVar16 + 0x80);
        do {
          func_00131D60(param_1,local_144,2);
          iVar6 = iVar6 + -1;
          *puVar17 = local_144[0];
          puVar17 = puVar17 + 1;
        } while (iVar6 != 0);
        iVar6 = 0x18;
        puVar18 = (undefined2 *)(iVar16 + 0xd0);
        do {
          func_00131D60(param_1,&local_150,2);
          iVar6 = iVar6 + -1;
          *puVar18 = (undefined2)local_150;
          puVar18 = puVar18 + 1;
        } while (iVar6 != 0);
        func_00131D60(param_1,(byte *)(iVar16 + 0x120),1);
        func_00131D60(param_1,iVar16 + 0x121,1);
        func_00131D60(param_1,iVar16 + 0x122,1);
        func_00131D60(param_1,iVar16 + 0x123,1);
        func_00131D60(param_1,iVar16 + 0x124,1);
        func_00131D60(param_1,iVar16 + 0x125,1);
        func_00131D60(param_1,iVar16 + 0x126,1);
        func_00131D60(param_1,iVar16 + 0x127,1);
        func_00131D60(param_1,(undefined1 *)(iVar16 + 0x128),1);
        func_00131D60(param_1,iVar16 + 0x129,1);
        func_00131D60(param_1,iVar16 + 0x12a,1);
        func_00131D60(param_1,iVar16 + 299,1);
        func_00131D60(param_1,iVar16 + 300,1);
        func_00131D60(param_1,iVar16 + 0x12d,1);
        func_00131D60(param_1,&local_160,2);
        *(short *)(iVar16 + 0x12e) = (short)local_160 << 1;
        if (*(byte *)(iVar16 + 0x120) < 2) {
          *(undefined1 *)(iVar16 + 0x128) = 0;
        }
        if (*(byte *)(iVar16 + 0x121) < 2) {
          *(undefined1 *)(iVar16 + 0x129) = 0;
        }
        func_00131EB0(param_1,local_140,0);
        if (local_164 != (short *)0x0) {
          iVar6 = 0;
          local_148 = local_164;
          do {
            puVar11 = (undefined4 *)(*(int *)(iVar16 + 0x1c) + iVar6);
            func_00131D60(param_1,&local_154,4);
            puVar11[7] = ((local_154 >> 0x10) << 8 | local_154 >> 8 & 0xff) << 8 | local_154 & 0xff;
            func_00131D60(param_1,&local_15c,4);
            puVar11[8] = (((uint)local_15c >> 0x10) << 8 | (uint)local_15c >> 8 & 0xff) << 8 |
                         (uint)local_15c & 0xff;
            func_00131D60(param_1,local_130,4);
            puVar11[9] = ((local_130[0] >> 0x10) << 8 | local_130[0] >> 8 & 0xff) << 8 |
                         local_130[0] & 0xff;
            func_00131D60(param_1,puVar11 + 0xb,1);
            func_00131D60(param_1,(int)puVar11 + 0x2d,1);
            *(undefined1 *)((int)puVar11 + 0x2f) = 1;
            *(undefined1 *)((int)puVar11 + 0x2e) = 8;
            func_00131D60(param_1,local_16c,1);
            if ((local_16c[0] & 1) != 0) {
              *(byte *)((int)puVar11 + 0x2f) = *(byte *)((int)puVar11 + 0x2f) & 0xfe | 2;
            }
            if ((local_16c[0] & 2) != 0) {
              *(byte *)((int)puVar11 + 0x2f) = *(byte *)((int)puVar11 + 0x2f) & 0xfc | 4;
            }
            if ((local_16c[0] & 0x10) != 0) {
              *(undefined1 *)((int)puVar11 + 0x2e) = 0x10;
            }
            if ((*(byte *)((int)puVar11 + 0x2f) & 1) != 0) {
              puVar11[8] = 0;
              puVar11[9] = puVar11[7];
            }
            if (*(char *)((int)puVar11 + 0x2e) == '\x10') {
              puVar11[7] = (uint)puVar11[7] >> 1;
              puVar11[8] = (uint)puVar11[8] >> 1;
              puVar11[9] = (uint)puVar11[9] >> 1;
            }
            if (puVar11[9] == 0) {
              puVar11[8] = 0;
              puVar11[9] = puVar11[7];
              *(undefined1 *)((int)puVar11 + 0x2f) = 1;
            }
            func_00131D60(param_1,&local_165,1);
            puVar11[10] = (uint)local_165;
            func_00131D60(param_1,&local_165,1);
            *(byte *)((int)puVar11 + 0x31) = local_165;
            func_00131D60(param_1,&local_100,0x17);
            puVar10 = (undefined1 *)func_0013E600(&local_ff,((undefined *)&D_001D73E4));
            if (puVar10 != (undefined1 *)0x0) {
              *puVar10 = 0;
            }
            *puVar11 = local_ff;
            puVar11[1] = local_fb;
            puVar11[2] = local_f7;
            puVar11[3] = local_f3;
            puVar11[4] = local_ef;
            iVar6 = iVar6 + 0x38;
            local_148 = (short *)((int)local_148 + -1);
            *(undefined2 *)(puVar11 + 5) = local_eb;
            *(undefined1 *)((int)puVar11 + 0x16) = 0;
          } while (local_148 != (short *)0x0);
        }
        if (local_164 != (short *)0x0) {
          local_148 = (short *)0x0;
          local_140 = local_164;
          do {
            psVar4 = local_148;
            iVar6 = *(int *)(iVar16 + 0x1c);
            iVar14 = *(int *)(iVar6 + 0x1c + (int)local_148);
            bVar2 = *(byte *)((int)local_148 + iVar6 + 0x2e);
            if (iVar14 != 0) {
              func_00117100();
              local_164 = (short *)func_00116A90(*(int *)((int)psVar4 + iVar6 + 0x1c) * 2 + 0x10,1,
                                                  1);
              func_00117130();
              func_00131D60(param_1,local_164,(uint)bVar2 * iVar14 >> 3);
              if (*(char *)((int)psVar4 + iVar6 + 0x2e) == '\b') {
                iVar14 = *(int *)((int)psVar4 + iVar6 + 0x1c);
                while (iVar14 = iVar14 + -1, -1 < iVar14) {
                  local_164[iVar14] = (ushort)*(byte *)(iVar14 + (int)local_164) << 8;
                }
                *(undefined1 *)((int)psVar4 + iVar6 + 0x2e) = 0x10;
              }
              uVar8 = 0;
              if (*(int *)((int)psVar4 + iVar6 + 0x1c) != 0) {
                sVar13 = 0;
                psVar12 = local_164;
                do {
                  sVar13 = sVar13 + *psVar12;
                  *psVar12 = sVar13;
                  uVar8 = uVar8 + 1;
                  psVar12 = psVar12 + 1;
                } while (uVar8 < *(uint *)((int)psVar4 + iVar6 + 0x1c));
              }
              cVar3 = *(char *)((int)psVar4 + iVar6 + 0x2f);
              if (cVar3 == '\x04') {
                iVar14 = *(int *)((int)psVar4 + iVar6 + 0x24) + *(int *)((int)psVar4 + iVar6 + 0x20)
                ;
                local_164[iVar14] = local_164[iVar14 + -1];
              }
              else if (cVar3 == '\x02') {
                iVar14 = *(int *)((int)psVar4 + iVar6 + 0x20);
                local_164[*(int *)((int)psVar4 + iVar6 + 0x24) + iVar14] = local_164[iVar14];
              }
              local_130[5] = (uint)*(byte *)((int)psVar4 + iVar6 + 0x2e);
              local_130[4] = 0;
              local_110 = 0;
              local_10c = *(int *)((int)psVar4 + iVar6 + 0x1c) * local_130[5] >> 3;
              local_108 = local_164;
              local_118 = *(int *)((int)psVar4 + iVar6 + 0x20);
              local_114 = *(int *)((int)psVar4 + iVar6 + 0x24) + local_118;
              local_130[2] = 1;
              local_130[1] = 0;
              local_130[3] = 0xac44;
              uVar9 = func_00139F00(local_130 + 1);
              *(undefined4 *)((int)psVar4 + iVar6 + 0x18) = uVar9;
              func_00116FB0(local_108);
            }
            local_148 = local_148 + 0x1c;
            local_140 = (short *)((int)local_140 + -1);
          } while (local_140 != (short *)0x0);
          local_140 = (short *)0x0;
        }
      }
      local_138 = local_138 + 0x130;
      local_13c = local_13c + 1;
      piVar5 = local_134;
    } while (local_13c < (short)local_134[9]);
  }
  *(undefined2 *)((int)piVar5 + 0x1a) = 0;
  return piVar5;
}
