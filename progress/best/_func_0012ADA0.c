/* _func_0012ADA0: the closest attempt so far, 84.8% match, by deep-permuter; it belongs in src/auto/text_0012ADA0.cpp */

int func_0012ADA0(undefined4 param_1, unsigned int param_2)
{
  int func_00126180(...);
  int base;
  int new_var;
  int *p;
  unsigned int i;
  base = func_00126180(param_1);
  for (i = 0; param_2 > i; i++)
  {
    if ((*((short *) (((char *) p) - 0x16))) != 0)
    {
      *(((volatile unsigned char *) p) - 0x18);
      p[0] = func_00126180(param_1);
      p[1] = func_00126180(param_1);
      p[2] = func_00126180(param_1);
      if ((*(((unsigned char *) p) - 0x17)) & 1)
      {
        p[-3] = func_00126180(param_1);
      }
      else
      {
        p[new_var = -3] = func_00126180(param_1);
        *(((volatile unsigned char *) p) - 0x17);
        p = (int *) (base + 0x18);
        p[-2] = func_00126180(param_1);
      }
      *(((volatile unsigned char *) p) - 0x17);
      p[-1] = func_00126180(param_1);
      p[-4] = func_00126180(param_1);
    }
    p += 9;
  }

  return base;
}
