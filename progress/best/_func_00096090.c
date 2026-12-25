/* _func_00096090: the closest attempt so far, 98.4% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00096090.cpp */

void func_00096090(void)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_00124BF0(...);
  int func_00116FB0(...);
  int *model;
  int nodes;
  uint i;
  int sorted;
  int palette;
  int groups;
  int *link;
  float value;
  int unique;
  int offset;
  int used;
  uint g;
  short last;

  g = 0;
  if ((uint)D_00307C0C[2] > 0) {
    offset = 0x24;
    do {
      func_00117100();
      nodes = func_00116A90(*(int *)(offset + *D_00307C0C) * 0xc, 1, 0);
      func_00117130();
      model = D_00307C0C;
      groups = *model;
      i = 0;
      if (*(uint *)(groups + offset) > 0) {
        link = (int *)(nodes + 4);
        do {
          int sample = *(ushort *)(*(int *)(offset + -4 + groups) + i * 2);
          value = (float)sample;
          int bits = *(int *)&value;
          if ((bits & 0x80000000) != 0) bits = ~bits; else bits ^= 0x80000000;
          link[-1] = bits;
          *link = (int)(link + 2);
          *(ushort *)(link + 1) = *(ushort *)(*(int *)(*model + offset + -4) + i * 2);
          groups = *model;
          i = i + 1;
          link = link + 3;
        } while (i < *(uint *)(groups + offset));
      }
      *(int *)(nodes + -8 + i * 0xc) = 0;
      sorted = func_00124BF0(nodes);
      unique = 0;
      i = 0;
      groups = sorted;
      if (*(uint *)(offset + *D_00307C0C) > 0) {
        do {
          if (groups == 0) break;
          if ((i == 0) || (*(short *)(groups + 8) != last)) {
            unique = unique + 1;
          }
          last = *(short *)(groups + 8);
          groups = *(int *)(groups + 4);
          i = i + 1;
        } while (i < *(uint *)(offset + *D_00307C0C));
      }
      palette = func_00116A90(unique * 2, 1, 0);
      model = D_00307C0C;
      *(int *)(offset + 4 + *D_00307C0C) = palette;
      i = 0;
      *(int *)(*model + offset + 8) = 0;
      groups = *model;
      if (*(uint *)(groups + offset) > 0) {
        do {
          if (sorted == 0) break;
          if ((i == 0) || (*(short *)(sorted + 8) != last)) {
            *(ushort *)(*(int *)(offset + 4 + groups) + *(int *)(offset + 8 + groups) * 2) = *(ushort *)(sorted + 8);
            used = *(int *)(*model + offset + 8);
            *(int *)(*model + offset + 8) = used + 1;
          }
          groups = *model;
          last = *(short *)(sorted + 8);
          sorted = *(int *)(sorted + 4);
          i = i + 1;
        } while (i < *(uint *)(groups + offset));
      }
      func_00116FB0(nodes);
      g = g + 1;
      offset = offset + 0x30;
    } while (g < (uint)D_00307C0C[2]);
  }
}
