/* _func_00148F60: the closest attempt so far, 5.1% match, by deep-permuter; it belongs in src/auto/text_00148E64.cpp */

int C_00148F60::func_00148F60(void)
{
  int func_00147D10(void);
  int local_c;
  int local_8;
  int qstatus = _ExQueryNonVolatileSetting(9, &local_8, &local_c, 4, 0);
  if (qstatus < 0)
  {
    local_c = 0;
  }
  int setting = func_00147D10();
  local_c = 3;
  if (setting == local_c)
  {
    local_c = 1;
  }
  else
    if (setting == 6)
  {
    local_c = local_c & 0xffff;
  }
  return local_c;
}
