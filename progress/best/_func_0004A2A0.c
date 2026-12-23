/* _func_0004A2A0: the closest attempt so far, 12.2% match, by deep-permuter; it belongs in src/auto/text_000498E0.cpp */

int _func_0004A2A0(int param_1)
{
  extern int D_00307DF8;
  int func_00011D20(...);
  char new_var;
  int *piVar1 = *((int **) (D_00307DF8 + 0x110));
  if (func_00011D20(D_00307DF8) == 0)
  {
    D_00307DF8 = 5;
    new_var = *piVar1;
    if ((new_var == D_00307DF8) & 0xFFFF)
    {
      return 1;
    }
  }
  return 0;
}
