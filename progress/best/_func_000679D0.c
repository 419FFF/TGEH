/* _func_000679D0: the closest attempt so far, 65.6% match, by deep-permuter; it belongs in src/auto/text_00067800.cpp */

unsigned char func_000679D0(char *a, void *b)
{
  float *new_var2;
  volatile unsigned short new_var;
  float v[3];
  char tmp[16];
  func_0012E700(tmp, b, a + 0x48);
  func_0012F810(v, tmp, a);
  switch (*((int *) (a + 0x44)))
  {
    case 1:
      return (func_00131210(v[0]) < new_var) && (func_00131210(v[2]) < (*((float *) (a + 0x58))));
      do
    {
    }
    while (0);
      new_var = *((float *) (a + 0x54));
      new_var = func_00131210(v[1]) < (*((float *) (a + 0x58)));
      new_var2 = (float *) (0x54 + a);

    case 2:
    {
      float r = *new_var2;
      return func_0012E910(v) < (r * r);
    }

    case 3:
      return ((func_00131210(v[0]) < (*((float *) (a + 0x54)))) && new_var) && (func_00131210(v[2]) < (*((float *) (a + 0x5c))));

    case 4:
      return (((v[0] * v[0]) + (v[2] * v[2])) < ((*((float *) (a + 0x54))) * (*(a + 0x54)))) && (func_00131210(v[1]) < (*((float *) (a + 0x58))));

  }

  return 0;
}
