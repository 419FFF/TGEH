/* _func_000BC460: the closest attempt so far, 96.2% match, by permuter; it belongs in src/auto/text_000BBB90.cpp */

unsigned char func_000BC460(int *out)
{
  unsigned char new_var;
  extern int D_00314B28;
  extern int D_00314B24;
  if (D_00314B28 == 2)
  {
    int value = D_00314B24;
    new_var = 0x3f800000;
    D_00314B28 = 0;
    if (value)
    {
      *out = 0;
      return 1;
    }
    *out = new_var;
    return 1;
  }
  return 0;
}
