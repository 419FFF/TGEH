/* _func_00045F80: the closest attempt so far, 82.8% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_000452F0.cpp */

int func_00045F80(char *param_1, int param_2)
{
  int func_00106830(...);
  int func_00106080(...);
  int func_00106070(int, int *);
  float func_0012E840(float *, float *);
  int func_00105F20(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int pt[2], best[2], ref[2];
  float a[2], b[2];
  float out[3];
  int tile, idx, i, row, col;
  unsigned char *p;
  float bestd;

  if (!*param_1)
    return 3;
  tile = func_00106830(*(int *)(param_1 + 8), param_2);
  if (tile != -1) {
    func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), tile, ref);
    pt[0] = ref[0] - *(int *)(param_1 + 0x18);
    pt[1] = ref[1] - *(int *)(param_1 + 0x1c);
    if (pt[0] >= 0 && pt[0] < *(int *)(param_1 + 0xc) && pt[1] >= 0 && pt[1] < *(int *)(param_1 + 0xc)) {
      func_00106070(*(int *)(param_1 + 0xc), pt);
      p = *(unsigned char **)(*(int *)(param_1 + 0x28) + 4);
      bestd = 0.0f;
      idx = -1;
      i = 0;
      for (row = 0; row != *(int *)(param_1 + 0xc); row++) {
        for (col = 0; col != *(int *)(param_1 + 0xc); col++) {
          if ((p[2] & 0x50) == 0x50) {
            float d;
            a[0] = (float)pt[0];
            a[1] = (float)pt[1];
            b[0] = (float)col;
            b[1] = (float)row;
            d = func_0012E840(a, b);
            if (d > bestd) {
              bestd = d;
              idx = i;
              best[0] = col;
              best[1] = row;
            }
          }
          p += 4;
          i++;
        }
      }
      if (idx != -1) {
        int count;
        ref[0] = *(int *)(param_1 + 0x18) + best[0];
        ref[1] = *(int *)(param_1 + 0x1c) + best[1];
        func_00105F20(*(int *)(param_1 + 8), func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), ref), out);
        out[0] += *(float *)(*(int *)(param_1 + 8) + 0xb0);
        out[2] += *(float *)(*(int *)(param_1 + 8) + 0xb8);
        *(int *)(param_1 + 0x5d8) = 0;
        out[1] = 0.0f;
        *(float *)(param_1 + 0x5d4) = out[0];
        *(float *)(param_1 + 0x5dc) = out[2];
        count = func_00026F50(*(int *)(param_1 + 0x28), idx, param_1 + 0x118, 300);
        if (count < 3)
          return 2;
        *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, count);
        return 0;
      }
      return 2;
    }
  }
  return 1;
}
