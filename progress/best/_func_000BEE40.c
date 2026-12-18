/* _func_000BEE40: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BE260.cpp */

void __cdecl _func_000BEE40(char param_1, float param_2)
{
  __declspec(align(16)) int m1[12];
  int m2[12];
  int m4[19];
  int q[3];
  int f[3];
  int a[3];
  int b[3];
  int r[3];
  int *list = *(int **)(D_00314D90 + 0x110);
  int *pp = (int *)(D_00314D90 + 0x110);
  int i = 15;
  int *p = list + 16;
  do {
    if (*(int *)(*p + 0x110) == 0) goto found;
    i++; p++;
  } while (i < 0x3c);
  return;
found:
  int *s = (int *)(list[i + 1] + 0x110);
  if (s != 0) {
    float c = (float)(int)param_1;
    float ang = (float)(((long double)c * (long double)D_001D27D4 - (long double)D_001D97B8) * (long double)D_001D2BC0 + (long double)param_2);
    _func_0009D280(list[i + 1]);
    _func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
    a[0] = *(int *)(D_00314D90 + 0xe8);
    a[1] = *(int *)(D_00314D90 + 0xec);
    a[2] = *(int *)(D_00314D90 + 0xf0);
    *(float *)&a[2] = (float)((long double)*(float *)(D_00314D90 + 0xfc) * 2 + (long double)*(float *)&a[2]);
    _func_0012F7A0(a, m1);
    {
      int *o2 = (int *)(list[i + 1] + 0xe8);
      b[0] = o2[0];
      b[1] = o2[1];
      b[2] = o2[2];
    }
    r[0] = a[0]; r[1] = a[1]; r[2] = a[2];
    _func_0012F610(b, m1);
    _func_0012E650(r, b);
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    *(float *)&r[1] = (float)((long double)*(float *)&r[1] - (long double)D_001D2E24);
    q[1] = r[1];
    _func_0012E6D0(f, q, r);
    if ((long double)D_001D27B8 != (long double)*(float *)&f[1])
      _func_0012FE20(m1, 0, (float)((long double)_func_00131610(*(float *)&f[0], *(float *)&f[2], 0) + (long double)ang), 0);
    else
      _func_0012FE20(m1, 0, ang, 0);
    _func_001105E0(*(int *)(list[i + 1] + 0x2c), m1, 0);
    _func_00110000(*(int *)(list[i + 1] + 0x2c));
    if ((long double)_func_0012E940(f) > (long double)D_001D35F8)
      _func_0012E940(f);
    _func_0012F0F0(m4);
    _func_0012FE20(m4, 0, ang, 0);
    _func_0012F610(f, m4);
    _func_0012EA60(f);
    _func_0012ED20(s + 9, f, *(int *)(*pp + 0x470 + *(char *)(*pp + 0x480) * 4));
    s[7] = r[1];
    *s = 0xd;
    *(float *)(s + 8) = (float)((long double)c * (long double)D_001D97B4);
    {
      int *rr = _func_0009C7A0(list[i + 1], D_001D97A4, 0);
      if (list[0x3f] >= 3) {
        *rr = 0x3f800000;
        *(char *)(s + 12) = param_1;
        return;
      }
      *rr = 0;
      *(char *)(s + 12) = param_1;
    }
  }
}
