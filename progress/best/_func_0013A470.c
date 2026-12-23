/* _func_0013A470: the closest attempt so far, 87.7% match, by deep-permuter; it belongs in src/auto/text_00139D80.cpp */

void _func_0013A470(int param_1)
{
  extern int _D_00334C98;
  extern int _D_001E8878;
  extern int _D_00334CA4;
  extern void _func_0013AF50(int);
  extern void __stdcall _func_001AF9A1(int);
  extern void __stdcall _func_001AEB37(int);
  extern void _func_00139C70(int);
  extern void _func_0013AF70(int);
  char *p = (char *) param_1;
  if (((*(p + 0x1d)) == 0) || ((*((int *) (p + 0x14))) == 0))
  {
    return;
  }
  _func_0013AF50(_D_00334C98);
  _func_001AF9A1(*((int *) (p + 0x88)));
  if (((*(p + 0x1c)) != 0) && (_D_001E8878 == 8))
  {
    _func_00139C70(*((int *) (p + 0x88)));
  }
  else
  {
    _func_001AEB37(*((int *) (p + 0x88)));
    --_D_00334CA4;
  }
  int global = _D_00334C98;
  if (p)
  {
    *((int *) (p + 0x88)) = 0;
    *((int *) (p + 0x14)) = 0;
    *(p + 0x1d) = (_D_00334C98 = 0);
    _func_0013AF70(global);
  }
  else
  {
    *((int *) (p + 0x88)) = 0;
    *((int *) (p + 0x14)) = 0;
    *(p + 0x1d) = 0;
    _func_0013AF70(global);
  }
}
