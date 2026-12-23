/* _func_000294F0: the closest attempt so far, 16.5% match, by deep-permuter; it belongs in src/auto/text_00028DB0.cpp */

void func_000294F0(int param_1)
{
  int func_0007E470(...);
  int func_000A1D10(...);
  int func_0009C7A0(...);
  int func_00115100(...);
  int func_00091110(...);
  int func_00047960(...);
  int func_000912B0(...);
  int func_000A1F50(...);
  volatile unsigned char new_var3;
  extern volatile int D_002EAF80;
  extern char D_001D387C;
  int new_var2;
  int **new_var;
  int *new_var4;
  extern char D_001D3870;
  int *p = (int *) (param_1 + 0x110);
  if ((*((int *) (param_1 + 0x60))) == 0)
  {
    func_0007E470(param_1);
  }
  new_var4 = &(*((int *) (param_1 + 0x98)));
  switch (*p)
  {
    case 4:
    {
      int ret = func_00047960(param_1, ((char *) p) + 0x60, 0, 0, 0x30, 0);
      if (ret & 2)
      {
        func_000A1D10(p[7], 1, 0x1d, 0x27, 0x41c00000, 0x3dcccccd);
        *p = 4;
        func_000912B0(param_1);
        new_var = &p;
        new_var2 = func_000A1F50((*new_var)[7]);
        if (new_var2)
        {
          break;
        }
      }
      break;
    }

    case 0:
      D_001D387C = (*new_var)[0x20] == (-1);
      func_000A1D10((*new_var)[7], 1, 9, 0x1c, 0x41400000, 0);
      if (D_001D387C)
    {
      int x = func_0009C7A0(param_1, &D_001D387C, 1);
      p[0x20] = func_00115100(new_var3 = *((int *) x), *new_var4);
    }
      if ((*new_var)[0x21] == (-1))
    {
      p[0x21] = func_00115100(&D_001D3870, *new_var4);
    }
      *(*new_var) = 1;
      int val = 0 ^ 0;
      if (!(*(((unsigned char *) (*new_var)) + 0x88)))
    {
      val = 0x42a00000;
    }
      func_00091110(param_1, (*new_var)[0x21], val);
      break;

  }

  if (D_002EAF80)
  {
  }
}
