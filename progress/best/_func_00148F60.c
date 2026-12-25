/* _func_00148F60: the closest attempt so far, 19.7% match, by deep-permuter; it belongs in src/auto/text_00148E64.cpp */

int C_00148F60::func_00148F60(void)
{
  volatile int new_var18;
  int new_var;
  double new_var11;
  int func_00147D10(void);
  long long new_var16;
  volatile unsigned int new_var9;
  unsigned long long new_var17;
  volatile char new_var12;
  int local_c;
  volatile short new_var19;
  int new_var10;
  volatile int new_var3;
  int local_8;
  int new_var2;
  volatile long *new_var21;
  volatile long new_var4;
  int qstatus = _ExQueryNonVolatileSetting(9, &local_8, &local_c, 4, 0 * ((unsigned long) 0));
  volatile int new_var20;
  int new_var14;
  int new_var5;
  volatile int new_var6;
  volatile long *new_var7;
  volatile int new_var8;
  volatile int new_var15;
  volatile unsigned short new_var13;
  new_var17 = func_00147D10() ^ 0;
  new_var3 = new_var4;
  new_var = qstatus & 0xFFu;
  local_c = 3;
  new_var8 = new_var <= (0 - 1);
  new_var20 = !new_var8;
  new_var6 = (!new_var8) && (!new_var8);
  if (new_var6 && new_var20)
  {
  }
  if (new_var8 != 0)
  {
    local_c = (new_var2 = 0);
  }
  if (!new_var4)
  {
  }
  new_var5 = (new_var20 = *new_var7);
  new_var3 = (new_var10 = (new_var20 = new_var3));
  local_8 = new_var3;
  new_var8 = new_var5;
  new_var4 = 6;
  new_var5 = (float) new_var17;
  unsigned long long setting = new_var5;
  new_var11 = (double) (setting & 0xFFFFu);
  new_var3 = new_var4;
  new_var18 = new_var3 && new_var3;
  new_var6 = local_8;
  new_var16 = new_var18 && new_var3;
  new_var14 = 3;
  local_c = new_var14;
  if (new_var16)
  {
    if (new_var7)
    {
    }
    new_var9 = new_var2;
    if (!new_var8)
    {
    }
  }
  new_var13 = new_var11;
  new_var3 = new_var6;
  new_var19 = new_var9;
  new_var21 = &new_var4;
  new_var13 = new_var13 == local_c;
  if (new_var13)
  {
    new_var4 = 1;
    new_var12 = new_var4;
    local_c = new_var12;
  }
  else
  {
    new_var7 = new_var21;
    new_var15 = new_var8;
    new_var3 = new_var15;
    new_var4 = new_var3 == setting;
    if (new_var4)
    {
      local_c &= (new_var15 = 0xffff);
    }
    do
    {
      do
      {
      }
      while (0);
    }
    while (new_var19);
  }
  return local_c;
}
