/* _func_00107720: the closest attempt so far, 83.3% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00107720.cpp */

void func_00107720(void)
{
  extern unsigned int D_003104B4, D_003251CC, D_00325160, D_0032519C;
  extern int D_00325218;
  extern int D_0030C630[];
  extern unsigned int D_003251C8, D_00325214, D_00325220, D_00325174, D_00325140, D_003251C4;
  extern unsigned int D_00325150, D_00325184, D_00325188, D_003251AC, D_003251D4, D_00325200;
  extern unsigned short D_001D73E4;
  extern char D_001D28FC[], D_001D734C[];
  int func_00116A90(...);
  int func_0009C590(...);
  int func_0009CAA0(...);
  int func_0009CC90(...);
  int func_0009C7A0(...);
  int func_001074C0(...);
  int iVar6 = 0;
  unsigned int uVar9 = 0;
  int iVar2;
  int local_50, local_4c;
  unsigned int local_48, i;
  char local_40[64];
  int *piVar8;
  char *pcVar7;
  unsigned int type;

  D_003251CC = 0;
  D_00325160 = 0;
  D_00325218 = 0;
  D_0032519C = 0;
  if (D_003104B4 != 0) {
    do {
      if (D_0030C630[uVar9] != 0 && (iVar2 = *(int *)(*(int *)(D_0030C630[uVar9] + 0x1c) + 0x14)) != 0) {
        *(int *)(D_0030C630[uVar9] + 0x28) = func_00116A90(iVar2 << 6, 1, 1);
        iVar6 = D_00325160 + *(int *)(*(int *)(D_0030C630[uVar9] + 0x1c) + 0x14);
        D_00325160 = iVar6;
      }
      uVar9++;
    } while (uVar9 < D_003104B4);
  }
  D_00325218 = func_00116A90(iVar6 << 2, 1, 1);
  D_00325160 = 0;
  i = 0;
  if (D_003104B4 != 0) {
    piVar8 = D_0030C630;
    do {
      if (*piVar8 != 0 && *(int *)(*(int *)(*piVar8 + 0x1c) + 0x14) != 0) {
        local_48 = 0;
        local_4c = 0;
        local_50 = 0;
        do {
          iVar6 = *(int *)(*(int *)(*piVar8 + 0x1c) + 0x18) + local_50;
          *(int *)(D_00325218 + D_00325160 * 4) = *(int *)(*piVar8 + 0x28) + local_4c;
          strcpy(local_40, *(char **)(*piVar8 + 0xc));
          if (**(char **)(iVar6 + 8) != 0) {
            if (local_40[0] != 0) strcat(local_40, (char *)&D_001D73E4);
            strcat(local_40, *(char **)(iVar6 + 8));
          }
          **(short **)(D_00325218 + D_00325160 * 4) = 1;
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(local_40);
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0xc) = *piVar8;
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x10) = func_0009CAA0(*piVar8, *(int *)(iVar6 + 0xc));
          *(short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2) = *(short *)(iVar6 + 4);
          *(unsigned int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0xbf800000;
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          *(int *)(iVar2 + 0x20) = *(int *)(iVar6 + 0x14);
          *(int *)(iVar2 + 0x24) = *(int *)(iVar6 + 0x18);
          *(int *)(iVar2 + 0x28) = *(int *)(iVar6 + 0x1c);
          *(int *)(iVar2 + 0x2c) = *(int *)(iVar6 + 0x20);
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          *(int *)(iVar2 + 0x30) = *(int *)(iVar6 + 0x24);
          *(int *)(iVar2 + 0x34) = *(int *)(iVar6 + 0x28);
          *(int *)(iVar2 + 0x38) = *(int *)(iVar6 + 0x2c);
          *(int *)(iVar2 + 0x3c) = *(int *)(iVar6 + 0x30);
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          type = *(unsigned short *)(iVar2 + 2);
          if (type == D_003251C8 || type == D_00325214 || type == D_00325220 || type == D_00325174 ||
              type == D_00325140 || type == D_003251C4 || type == D_00325150 || type == D_00325184 ||
              type == D_00325188 || type == D_003251AC) {
            if (**(char **)(iVar6 + 8) != 0)
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(*(char **)(iVar6 + 8));
            pcVar7 = *(char **)(iVar6 + 0x14);
            if (*pcVar7 == 0) {
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0;
            } else {
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009CC90(*piVar8, pcVar7);
              iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
              *(char *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x18) = func_001074C0(*(int *)(iVar2 + 4), iVar2);
            }
          } else if (type == D_003251D4) {
            *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009C7A0(*(int *)(iVar2 + 4), D_001D28FC, 0);
          }
          type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
          if (type == D_00325200 || type == D_00325150) {
            *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(D_001D734C);
            if (**(char **)(iVar6 + 8) == 0)
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = 0;
            else
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = func_0009C590(*(char **)(iVar6 + 8));
            iVar6 = *(int *)(D_00325218 + D_00325160 * 4);
            if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) *(int *)(iVar6 + 8) = 0;
          }
          D_00325160++;
          local_4c += 0x40;
          local_48++;
          local_50 += 0x34;
        } while (local_48 < *(unsigned int *)(*(int *)(*piVar8 + 0x1c) + 0x14));
      }
      i++;
      piVar8++;
    } while (i < D_003104B4);
  }
  D_0032519C = func_00116A90(0xe10, 1, 1);
}
