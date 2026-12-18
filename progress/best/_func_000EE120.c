/* _func_000EE120: the closest attempt so far, 97.8% match, by permuter; it belongs in src/auto/text_000EDF00.cpp */

void __cdecl _func_000EE120(void)
{
  __declspec(align(16)) int m[16];
  unsigned c = D_003246CC;
  if (c > 0u)
  {
    D_003246F4 = c - 1;
  }
  else
  {
    D_003246F4 = 5;
  }
  if ((c - 1) < (5u - 1))
  {
    D_003246E8 = c + 1;
  }
  else
  {
    D_003246E8 = 0;
  }
  {
    extern unsigned int D_003246D8;
    c = func_000EDE10(D_003246D8);
  }
  if (c == 6)
  {
    D_003246E8 = c;
  }
  else
    if (c == 7)
  {
    D_003246E8 = c;
  }
  _func_0009D280(_D_00324620[c]);
  _func_0009D280(_D_00324620[D_003246E8]);
  _func_00110480(_D_003246D0, *((int *) (_D_00324620[D_003246CC] + 0x2c)), 8);
  _func_00110480(_D_003246D0, *((int *) (_D_00324620[D_003246E8] + 0x2c)), 8);
  _func_0012F120(m);
  _func_001105E0(*((int *) (_D_00324620[D_003246CC] + 0x2c)), m, 0);
  if (c == 6)
  {
    _func_001105E0(*((int *) (_D_00324620[D_003246E8] + 0x2c)), m, 0);
  }
  else
  {
    m[13] = 0x43fa0000;
    _func_001105E0(*((int *) (_D_00324620[D_003246E8] + 0x2c)), m, 0);
    m[13] = 0;
  }
  _func_00110000(*((int *) (_D_00324620[D_003246CC] + 0x2c)));
  _func_00110000(*((int *) (_D_00324620[D_003246E8] + 0x2c)));
}
