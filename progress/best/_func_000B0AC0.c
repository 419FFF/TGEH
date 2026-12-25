/* _func_000B0AC0: the closest attempt so far, 78.8% match, by deep-permuter; it belongs in src/auto/text_000B0AC0.cpp */

void func_000B0AC0(int *sum)
{
  extern int D_00313B90;
  extern int D_00313BAC;
  int new_var;
  int base;
  int group;
  int f;
  int n;
  int i;
  if (!sum)
  {
    sum = &D_00313B90;
  }
  *sum = 0;
  for (base = 0; (base + 1) <= 0x3144; base += 0x106c)
  {
    for (i = 0; i < 32; i++)
    {
      *sum += *((signed char *) ((D_00313BAC + base) + i));
      if (!(*((signed char *) ((D_00313BAC + base) + i))))
      {
        break;
      }
    }

    new_var = D_00313BAC;
    for (group = base, f = base + 0x24, n = 6; n; n--, group += 0x2b4, f += 0x2b4)
    {
      *sum += *((unsigned char *) ((new_var + group) + 0x20));
      {
        int p = f;
        for (i = 100; i; i--, p += 4)
        {
          volatile __int64 v = (__int64) (*((float *) (D_00313BAC + p)));
          *sum += v;
        }

      }
      for (i = 0; i < 64; i++)
      {
        n = ((D_00313BAC + group) + 0x27c) + i;
        *sum += *((unsigned char *) n);
      }

      *sum += *((unsigned short *) ((D_00313BAC + group) + 0x2bc));
      *sum += *((unsigned short *) ((D_00313BAC + group) + 0x2be));
      *sum += *((int *) ((D_00313BAC + group) + 0x2c0));
      *sum += *((int *) ((D_00313BAC + group) + 0x2c4));
    }

    *sum += *((unsigned short *) ((D_00313BAC + base) + 4184));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4186));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4187));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4188));
    *sum += *((signed char *) ((D_00313BAC + base) + 4189));
    *sum += *((signed char *) ((D_00313BAC + base) + 4190));
    *sum += *((unsigned short *) ((D_00313BAC + base) + 4192));
    *sum += *((signed char *) ((D_00313BAC + base) + 4194));
    *sum += *((signed char *) ((D_00313BAC + base) + 4195));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4196));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4197));
    *sum += *((short *) ((D_00313BAC + base) + 4198));
    *sum += *((int *) ((D_00313BAC + base) + 4200));
  }

}
