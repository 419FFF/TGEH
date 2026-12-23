/* _func_00148F60: the closest attempt so far, 7.5% match, by deep-permuter; it belongs in src/auto/text_00148E64.cpp */

int C_00148F60::func_00148F60(void)
{
  int func_00147D10(void);
  int local_c;
  volatile int new_var3;
  volatile int new_var;
  int local_8;
  int new_var2;
  volatile long new_var4;
  int qstatus = _ExQueryNonVolatileSetting(9, &local_8, &local_c, 4, 0 * 0);
  if (qstatus < 0)
  {
    local_c = (new_var2 = 0);
  }
  new_var4 = 6;
  int setting = func_00147D10();
  local_c = 3;
  new_var3 = (new_var = new_var4);
  if ((setting & 0xFFFFu) == local_c)
  {
    local_c = 1;
  }
  else
  {
    new_var3 = (new_var = new_var4);
    if (new_var3 == setting)
    {
      local_c = local_c & 0xffff;
    }
    do
    {
    }
    while (new_var2);
  }
  return local_c;
}
