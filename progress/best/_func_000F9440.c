/* _func_000F9440: the closest attempt so far, 70.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000F86E0.cpp */

void func_000F9440(int param_1)
{
  extern unsigned int D_00324AF8, D_00324968[], D_003268B0;
  int func_000F9330(...);
  int func_000F7DE0(...);
  int func_000F7E60(...);
  int func_000F7F10(...);
  int func_00116A90(...);
  unsigned int z = 0;
  int *piVar9;
  unsigned int i, j, k;
  int cnt;
  D_00324AF8 = z;
  piVar9 = *(int **)(param_1 + 0x28);
  if (piVar9 != (int *)z) {
    do {
      if ((*(unsigned char *)(*piVar9 + 0x20) & 8) != 0) func_000F9330(*piVar9);
      piVar9 = (int *)piVar9[3];
    } while (piVar9 != (int *)z);
  } else {
    func_000F9330(param_1);
  }
  i = 0;
  if (D_00324AF8 > z) {
    do {
      func_000F7DE0(D_00324968[i]);
      i++;
    } while (i < D_00324AF8);
  }
  k = z;
  if (D_00324AF8 > z) {
    unsigned int *q = D_00324968;
    do {
      bool swapped;
      int off, b;
      func_000F7E60(*q, *(int *)(*q + 0xe0), 0);
      do {
        b = *q;
        j = 1;
        swapped = false;
        if (*(unsigned int *)(b + 0xe4) <= j) break;
        off = 0xf0;
        do {
          if (*(unsigned int *)(off + 4 + *q) < *(unsigned int *)(off - 4 + *q)) {
            int a0 = *(int *)(off - 8 + b);
            int a1 = *(int *)(off - 4 + b);
            *(int *)(off - 8 + b) = *(int *)(off + b);
            *(int *)(off - 4 + b) = *(int *)(off + 4 + b);
            b = *q;
            *(int *)(off + b) = a0;
            *(int *)(off + 4 + b) = a1;
            swapped = true;
          }
          b = *q;
          j++;
          off += 8;
        } while (j < *(unsigned int *)(b + 0xe4));
      } while (swapped);
      k++;
      q++;
    } while (k < D_00324AF8);
  }
  i = 0;
  if (D_00324AF8 > 0) {
    do {
      int node;
      cnt = (*(unsigned char *)(*(int *)(D_00324968[i] + 0xe0) + 0x22) == D_003268B0);
      for (node = *(int *)(*(int *)(D_00324968[i] + 0xe0) + 0x28); node != 0; node = *(int *)(node + 0xc)) {
        if ((*(unsigned char *)(node + 6) & 8) == 0)
          cnt = func_000F7F10(*(int *)node, 0, cnt);
      }
      *(int *)(D_00324968[i] + 0x27c) = cnt;
      *(int *)(D_00324968[i] + 0x280) = func_00116A90(*(int *)(D_00324968[i] + 0x27c) * 0x18, 1, 1);
      func_000F7F10(*(int *)(D_00324968[i] + 0xe0), D_00324968[i], 0);
      i++;
    } while (i < D_00324AF8);
  }
}
