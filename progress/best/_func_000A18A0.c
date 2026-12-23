/* _func_000A18A0: the closest attempt so far, 12.5% match, by deep-permuter; it belongs in src/auto/text_000A16A0.cpp */

void _func_000A18A0(unsigned char *param_1, int param_2, unsigned char param_3)
{
  volatile char new_var3;
  unsigned char *new_var4;
  int func_001165E0(...);
  unsigned short pad;
  extern int D_003080AC;
  volatile unsigned long new_var;
  int new_var2;
  if (((param_3 >> 1) >> 4) & 1)
  {
    int eax = 3;
    new_var3 = D_003080AC;
    new_var3 = new_var4 || new_var3;
    if (param_2)
    {
    }
    if (!new_var3)
    {
      new_var2 = param_2;
      func_001165E0(param_1 + 0x64, param_2, eax);
    }
    else
    {
      new_var2 = param_2;
      func_001165E0(param_1 + 0x64, param_2, eax);
    }
  }
  else
  {
    int edx = D_003080AC;
    int eax;
    new_var3 = 1;
    if (1)
    {
      new_var = edx;
      new_var4 = param_1 + 0x64;
    }
    func_001165E0(new_var4, new_var2, (new_var != 0) + new_var3);
  }
}
