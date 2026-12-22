/* _func_0006B5A0: the closest attempt so far, 98.5% match, by permuter; it belongs in src/auto/text_0006AC50.cpp */

void func_0006B5A0(int p, int b)
{
  struct B70
  {
    int m[28];
  };
  int *r = (int *) func_0009CD40(p, b);
  if (r == 0)
  {
    *((int *) (p + 0xe8)) = *((int *) (p + 0x40));
    *((int *) (p + 0xec)) = *((int *) (p + 0x44));
    *((int *) (p + 0xf0)) = *((int *) (p + 0x48));
    *((int *) (p + 0xf4)) = *((int *) (p + 0x30));
    *((int *) (p + 0xf8)) = *((int *) (p + 0x34));
    *((int *) (p + 0xfc)) = *((int *) (((p + ((((((((0x38 & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF)) & 0xFFFFFFFF) & 0xFFFFFFFF));
    *((int *) (p + 0xe4)) = 3;
    return;
  }
  *((B70 *) (p + 0xa0)) = *((B70 *) r);
  switch (r[0x11])
  {
    case 2:
      *((float *) (p + 0xfc)) = (*((float *) (p + 0xf4))) * 1.0f;
      *((float *) (p + 0xf8)) = *((float *) (p + 0xfc));
      break;

    case 4:
      *((int *) (p + 0xfc)) = r[0x15];
      break;

  }

}
