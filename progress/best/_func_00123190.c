/* _func_00123190: the closest attempt so far, 89.8% match, by deep-permuter; it belongs in src/auto/text_00122D70.cpp */

unsigned char func_00123190(float *p, float *lo, float *hi, int arg)
{
  extern int D_003268B0;
  extern int D_00325314[];
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F4C0(...);
  int func_0012F7A0(...);
  int i;
  unsigned char *child;
  float x;
  int new_var;
  float y;
  float z;
  unsigned int one = 0x3f800000;
  __declspec(align(16)) char local[0x74];
  unsigned int mode = ((unsigned char *) p)[0x22];
  int new_var2;
  new_var2 = (D_00325314[mode * 7] && ((((unsigned short *) p)[0x10] & 0x201) == 0)) && (mode == D_003268B0);
  if (new_var2)
  {
    if ((((unsigned short *) p)[0x10] & 0x400) == 0)
    {
      return 0;
    }
    func_001100A0(p, local);
    if ((((unsigned char *) p)[0x21] & 8) && (*((int *) (((char *) p) + 0xe4))))
    {
      func_001151F0(*((int *) (((char *) p) + 0xe4)), 0, local + 4);
      func_0012F2E0(local + 4, local);
    }
    func_0012F4C0(local + 0x48, local, arg);
    for (i = 0; i < 8; i++)
    {
      if (i & 1)
      {
        x = p[4] + p[0];
      }
      else
      {
        x = p[0] - p[4];
      }
      if (i & 2)
      {
        y = p[5] + p[1];
      }
      else
      {
        y = p[1] - p[5];
      }
      if (i & 4)
      {
        z = p[2] + p[6];
      }
      else
      {
        z = p[2] - p[6];
      }
      func_0012F7A0(&x, local + 0x48);
      if (hi[0] < x)
      {
        hi[0] = x;
      }
      new_var = 1;
      if (hi[new_var] < y)
      {
        hi[1] = y;
      }
      if (hi[2] < z)
      {
        hi[2] = z;
      }
      if (x < lo[0])
      {
        lo[0] = x;
      }
      if (y < lo[1])
      {
        lo[1] = y;
      }
      if (z < lo[2])
      {
        lo[2] = z;
      }
    }

  }
  child = *((unsigned char **) (((char *) p) + 0x28));
  while (child)
  {
    if (((child[6] & 0x38) == 0) && (!func_00123190(*((float **) child), lo, hi, arg)))
    {
      return 0;
    }
    child = *((unsigned char **) (child + 0xc));
  }

  return new_var;
}
