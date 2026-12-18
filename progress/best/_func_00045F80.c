/* _func_00045F80: the closest attempt so far, 73.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000452F0.cpp */

int func_00045F80(char *param_1, int param_2)
{
  int func_00106830(...);
  int func_00106080(...);
  int func_00106070(int, int *);
  double func_0012E840(float *, float *);
  int func_00105F20(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int iVar1;
  int iVar2;
  int idx;
  int pt[2];
  int best[2];
  int row, col;
  int p;
  float bestd;
  float a[2], b[2];
  float out[3];
  double d, t;
  int ref[2];

  if (*param_1 == '\0') {
    return 3;
  }
  iVar2 = func_00106830(*(int *)(param_1 + 8), param_2);
  if (iVar2 != -1) {
    func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), iVar2, ref);
    pt[0] = ref[0] - *(int *)(param_1 + 0x18);
    pt[1] = ref[1] - *(int *)(param_1 + 0x1c);
    iVar2 = 0;
    if ((pt[0] >= 0 && pt[0] < *(int *)(param_1 + 0xc)) && (pt[1] >= 0 && pt[1] < *(int *)(param_1 + 0xc))) {
      func_00106070(*(int *)(param_1 + 0xc), pt);
      p = *(int *)(*(int *)(param_1 + 0x28) + 4);
      *(int *)&bestd = 0;
      idx = -1;
      row = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          col = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              if ((*(unsigned char *)(p + 2) & 0x50) == 0x50) {
                t = pt[0]; a[0] = t;
                t = pt[1]; a[1] = t;
                t = col; b[0] = t;
                t = row; b[1] = t;
                d = func_0012E840(a, b);
                if ((double)bestd < d) {
                  bestd = (float)d;
                  best[1] = row;
                  idx = iVar2;
                  best[0] = col;
                }
              }
              p += 4;
              iVar2++;
              col++;
            } while (col != *(int *)(param_1 + 0xc));
          }
          row++;
        } while (row != *(int *)(param_1 + 0xc));
        if (idx != -1) {
          ref[0] = *(int *)(param_1 + 0x18) + best[0];
          ref[1] = *(int *)(param_1 + 0x1c) + best[1];
          iVar1 = func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), ref);
          func_00105F20(*(int *)(param_1 + 8), iVar1, out);
          out[0] = (double)out[0] + *(float *)(*(int *)(param_1 + 8) + 0xb0);
          out[2] = (double)out[2] + *(float *)(*(int *)(param_1 + 8) + 0xb8);
          *(int *)(param_1 + 0x5d8) = 0;
          *(int *)&out[1] = 0;
          *(float *)(param_1 + 0x5d4) = out[0];
          *(float *)(param_1 + 0x5dc) = out[2];
          iVar2 = func_00026F50(*(int *)(param_1 + 0x28), idx, param_1 + 0x118, 300);
          if (2 < iVar2) {
            *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, iVar2);
            return 0;
          }
        }
      }
      return 2;
    }
  }
  return 1;
}
