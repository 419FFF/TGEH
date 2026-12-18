/* _func_000EEC80: the closest attempt so far, 99.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000EDF00.cpp */

void __cdecl _func_000EEC80(void)
{
  int v[3];
  __declspec(align(16)) int m90[12];
  __declspec(align(16)) int md0[12];
  __declspec(align(16)) int m50[12];
  __declspec(align(16)) int m20[12];
  float f = D_001D27F0 * (long double)D_003246D4;
  if (D_003246D8 == 2)
    f = f + (long double)D_001D27F0;
  _func_0012F120(m90);
  _func_0012FE20(m90, *(int *)&f, 0, 0);
  v[0] = 0;
  v[1] = D_001E5BC4;
  v[2] = D_001E5BC0;
  _func_0012F120(md0);
  _func_0012E650(m20, v);
  _func_0012F2E0(md0, m90);
  _func_0012E590(m20, v);
  v[1] = D_001E5BBC;
  v[2] = 0;
  _func_0012F120(m50);
  _func_0012FE20(m50, 0x3fc90fd0, 0, 0);
  _func_0012E650(m20, v);
  _func_0012F250(m90, md0, m50);
  _func_0012E590(m20, v);
  _func_001105E0(*(int *)(D_00324638 + 0x2c), m90, 0);
}
