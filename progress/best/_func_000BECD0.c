/* _func_000BECD0: the closest attempt so far, 85.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000BE260.cpp */

void __cdecl _func_000BECD0(void)
{
  __declspec(align(16)) int m[16];
  int v[4];
  int *list = *(int **)(D_00314D90 + 0x110);
  if (D_00314DE4 <= D_00307DB4) {
    int i;
    int *p = list + 1;
    int *s;
    for (i = 0; i < 14; i++, p++) {
      s = (int *)(*p + 0x110);
      if (*s == 0) {
        int r;
        _func_0009D280(list[i + 1]);
        v[0] = 0;
        *(float *)&v[1] = (float)((long double)*(float *)(D_00307DF8 + 0x34) * (long double)D_001D28E0 + (long double)*(float *)(D_00307DF8 + 0x44));
        v[2] = 0;
        v[3] = 0x3f800000;
        r = _func_00115100(*(int *)(D_00307DF8 + 0x98), D_001D29E4);
        _func_001151F0(*(int *)(D_00307DF8 + 0x98), r, m);
        _func_0012F7A0(v, m);
        _func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
        _func_0012F7A0(v, m);
        m[12] = v[0]; m[13] = v[1]; m[14] = v[2];
        _func_0012F910(m, 0.4f);
        _func_001105E0(*(int *)(list[i + 1] + 0x2c), m, 0);
        _func_00110000(*(int *)(list[i + 1] + 0x2c));
        *s = 0xb;
        D_00314DE4 = (float)((long double)_func_00131760() * (long double)D_001D28C0 + (long double)D_00307DB4);
        return;
      }
    }
  }
}
