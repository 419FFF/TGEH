/* _func_000EE040: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EDF00.cpp */

void __cdecl _func_000EE040(void)
{
  int v[3];
  __declspec(align(16)) int m90[16];
  __declspec(align(16)) int md0[16];
  __declspec(align(16)) int m50[12];
  int m20[7];
  _func_0009D280(_D_00324620[_D_003246CC]);
  _func_00110480(_D_003246D0, *(int *)(_D_00324620[_D_003246CC] + 0x2c), 8);
  v[0] = 0;
  v[1] = 0x437a0000;
  v[2] = 0;
  _func_0012F120(m90);
  m90[13] = 0x437a0000;
  _func_0012F120(md0);
  _func_0012FE20(md0, 0xbfc90fd0, 0, 0);
  _func_0012F250(m50, m90, md0);
  _func_0012E590(m20, v);
  _func_001105E0(*(int *)(_D_00324620[_D_003246CC] + 0x2c), m50, 0);
}
