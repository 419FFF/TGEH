/* _func_00107720: the closest attempt so far, 98.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00107720.cpp */

void func_00107720(void)
{
  extern unsigned int D_003104B4, D_003251CC, D_00325160, D_0032519C;
  extern int D_00325218;
  extern int D_0030C630[];
  extern unsigned int D_003251C8, D_00325214, D_00325220, D_00325174, D_00325140, D_003251C4;
  extern unsigned int D_00325150, D_00325184, D_00325188, D_003251AC, D_003251D4, D_00325200;
  extern char D_001D28FC[], D_001D734C[];
  int func_00116A90(...);
  int func_0009C590(...);
  int func_0009CAA0(...);
  int func_0009CC90(...);
  int func_0009C7A0(...);
  int func_001074C0(...);
  unsigned int i, j;
  int n;
  int dataOffset, itemOffset;
  char name[64];
  int *group;
  int entry;
  unsigned int type;

  D_003251CC = 0;
  D_00325160 = 0;
  D_00325218 = 0;
  D_0032519C = 0;
  for (i = 0; i < D_003104B4; i++) {
    if (D_0030C630[i] != 0 && (n = *(int *)(*(int *)(D_0030C630[i] + 0x1c) + 0x14)) != 0) {
      *(int *)(D_0030C630[i] + 0x28) = func_00116A90(n << 6, 1, 1);
      D_00325160 += *(int *)(*(int *)(D_0030C630[i] + 0x1c) + 0x14);
    }
  }
  D_00325218 = func_00116A90(D_00325160 << 2, 1, 1);
  D_00325160 = 0;
  i = 0;
  if (i < D_003104B4) {
  group = D_0030C630;
  do {
    if (*group != 0 && *(int *)(*(int *)(*group + 0x1c) + 0x14) != 0)
    { j = 0; if (j < *(unsigned int *)(*(int *)(*group + 0x1c) + 0x14)) { dataOffset = 0; itemOffset = 0; do {
      entry = *(int *)(*(int *)(*group + 0x1c) + 0x18) + dataOffset;
      *(int *)(D_00325218 + D_00325160 * 4) = *(int *)(*group + 0x28) + itemOffset;
      strcpy(name, *(char **)(*group + 0xc));
      if (**(char **)(entry + 8) != 0) {
        if (name[0] != 0) strcat(name, ".");
        strcat(name, *(char **)(entry + 8));
      }
      **(short **)(D_00325218 + D_00325160 * 4) = 1;
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(name);
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0xc) = *group;
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x10) = func_0009CAA0(*group, *(int *)(entry + 0xc));
      *(short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2) = *(short *)(entry + 4);
      *(unsigned int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0xbf800000;
      *(Quad_00107720 *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x20) = *(Quad_00107720 *)(entry + 0x14);
      *(Quad_00107720 *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x30) = *(Quad_00107720 *)(entry + 0x24);
      type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
      if (type == D_003251C8 || type == D_00325214 || type == D_00325220 || type == D_00325174 ||
          type == D_00325140 || type == D_003251C4 || type == D_00325150 || type == D_00325184 ||
          type == D_00325188 || type == D_003251AC) {
        if (**(char **)(entry + 8) != 0)
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(*(char **)(entry + 8));
        if (**(char **)(entry + 0x14) != 0) {
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009CC90(*group, *(char **)(entry + 0x14));
          *(char *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x18) = func_001074C0(*(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4), *(int *)(D_00325218 + D_00325160 * 4));
        } else {
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0;
        }
      } else if (type == D_003251D4) {
        *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009C7A0(*(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4), D_001D28FC, 0);
      }
      type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
      if (type == D_00325200 || type == D_00325150) {
        *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(D_001D734C);
        if (**(char **)(entry + 8) != 0)
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = func_0009C590(*(char **)(entry + 8));
        else
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = 0;
        n = *(int *)(D_00325218 + D_00325160 * 4);
        if (*(int *)(n + 8) == *(int *)(n + 4)) *(int *)(n + 8) = 0;
      }
      D_00325160++;
      itemOffset += 0x40;
      j++;
      dataOffset += 0x34;
    } while (j < *(unsigned int *)(*(int *)(*group + 0x1c) + 0x14)); } }
    i++;
    group++;
  } while (i < D_003104B4);
  }
  D_0032519C = func_00116A90(0xe10, 1, 1);
}
