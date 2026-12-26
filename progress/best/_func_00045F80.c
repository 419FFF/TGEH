/* _func_00045F80: the closest attempt so far, 99.6% match, by claude-opus-5-6-low-4; it belongs in src/auto/text_000452F0.cpp */

int func_00045F80(char *param_1, int param_2)
{
  struct Cell2 { int x, y; };
  struct Flt2 { float x, y; };
  struct Flt3 { float x, y, z; };
  int func_00106830(...);
  int func_00106080(...);
  int func_00106070(int, Cell2 *);
  float func_0012E840(...);
  int func_00105F20(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  Cell2 best;
  int tile, idx, i, row, col, count;
  unsigned char *p;
  float bestd;

  if (!*param_1)
    return 3;
  tile = func_00106830(*(int *)(param_1 + 8), param_2);
  if (tile != -1) {
    Cell2 pt;
    Cell2 dst;
    {
      Cell2 &ref = dst;
      func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), tile, &ref);
      pt.x = ref.x - *(int *)(param_1 + 0x18);
      *(volatile int *)&pt.y = ref.y - *(int *)(param_1 + 0x1c);
    }
    int v;
    if (pt.x >= 0 && pt.x < *(int *)(param_1 + 0xc) && (v = pt.y, v >= 0) && v < *(int *)(param_1 + 0xc)) {
      func_00106070(*(int *)(param_1 + 0xc), &pt);
      i = 0;
      bestd = 0.0f;
      idx = -1;
      p = *(unsigned char **)(*(int *)(param_1 + 0x28) + 4);
      for (row = 0; row != *(int *)(param_1 + 0xc); row++) {
        for (col = 0; col != *(int *)(param_1 + 0xc); col++) {
          if ((p[2] & 0x50) == 0x50) {
            Flt2 a, b;
            a.x = (float)pt.x;
            a.y = (float)pt.y;
            b.x = (float)col;
            b.y = (float)row;
            float d = func_0012E840(&a, &b);
            if (d > bestd) {
              bestd = d;
              idx = i;
              best.x = col;
              best.y = row;
            }
          }
          i++;
          p += 4;
        }
      }
      if (idx == -1)
        return 2;
      Flt3 out;
      dst.x = *(int *)(param_1 + 0x18) + best.x;
      dst.y = *(int *)(param_1 + 0x1c) + best.y;
      func_00105F20(*(int *)(param_1 + 8), func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), &dst), &out);
      out.x += *(float *)(*(int *)(param_1 + 8) + 0xb0);
      out.z = out.y + *(float *)(*(int *)(param_1 + 8) + 0xb8);
      out.y = 0.0f;
      Flt3 *pos = (Flt3 *)(param_1 + 0x5d4);
      pos->x = out.x;
      pos->y = out.y;
      pos->z = out.z;
      count = func_00026F50(*(int *)(param_1 + 0x28), idx, param_1 + 0x118, 300);
      if (count < 3)
        return 2;
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, count);
      return 0;
    }
  }
  return 1;
}
