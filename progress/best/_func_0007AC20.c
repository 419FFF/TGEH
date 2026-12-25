/* _func_0007AC20: the closest attempt so far, 80.9% match, by deep-permuter; it belongs in src/auto/text_0007A8D0.cpp */

void _func_0007AC20(int obj, int arg1, int arg2)
{
  float new_var;
  if ((*((int *) (obj + 0x4c))) == 0)
  {
    unsigned int n;
    unsigned int i;
    for (i = 0; i < n; i++)
    {
      new_var = *((float *) (((*((int *) (obj + 0x160))) + (i * 0x58)) + 0x20));
      if (D_001D27B8 != new_var)
      {
        break;
      }
    }

    if (i == n)
    {
      int r = _func_000F8F40(arg1);
      dummy_label_400626:
      ;

 ; n = *((int *) (obj + 0x15c)); _func_00110420(*((int *) (r + 0xe0)), D_002FA6D8);
      _func_00110480(D_0030809C, D_002FA6D8, 8);
    }
  }
}
