/* _func_000E37C0: the closest attempt so far, 99.0% match, by permuter; it belongs in src/auto/text_000E2F50.cpp */

int func_000E37C0(unsigned int param_1)
{
  int func_0009C6A0(...);
  int func_0009D3E0(...);
  int func_00110330(...);
  float func_00131760(void);
  int func_0009D280(...);
  extern char D_001DC054;
  extern char D_001DC04C;
  extern char D_001DC044;
  char *new_var;
  extern char D_001DC03C;
  extern int D_003234B8;
  extern float D_001D2C00;
  int a[4];
  a[0] = func_0009C6A0(param_1, &D_001DC054);
  a[1] = func_0009C6A0(param_1, &D_001DC04C);
  new_var = &D_001DC044;
  a[2] = func_0009C6A0(param_1, new_var);
  a[3] = func_0009C6A0(param_1, &D_001DC03C);
  int result = 0;
  int bit = 1;
  int i = 0;
  do
  {
    int p = a[i];
    if (p)
    {
      func_0009D3E0(p);
      func_00110330(*((int *) (p + 0x2c)), 0);
      if (func_00131760() >= ((D_003234B8 * D_001D2C00) + 1))
      {
        result += bit;
        func_00110330(*((int *) (p + 0x2c)), 1);
        func_0009D280(p);
      }
    }
    bit += bit;
    ++i;
  }
  while (i != 4);
  return result;
}
