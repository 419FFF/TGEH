/* _func_000C3BE0: the closest attempt so far, 78.0% match, by deep-permuter; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C3BE0(void)
{
  extern float D_00314FA8;
  extern float D_00314FAC;
  extern float D_00314FB0;
  extern float D_00315C80;
  extern float D_00315C84;
  extern float D_00315C88;
  extern float D_00314F70;
  extern float D_00314F74;
  extern float D_00314F78;
  extern float D_001D9CC0;
  extern float D_001D9CBC;
  extern float D_001D9CB8;
  extern float D_001D9CB4;
  extern float D_001D9CB0;
  extern float D_001D4EB0;
  extern float D_001D35FC;
  extern float D_00315720;
  extern float D_003159BC;
  extern char D_0031599C;
  extern char D_003159A0;
  extern char D_00315C8C;
  extern char D_003159D5;
  extern char D_00315CA5;
  extern S_000C3F00_A D_00315714[10];
  extern S_000C3F00_B D_003159B4[5];
  extern int D_00315018;
  extern int D_00314F00;
  unsigned char func_0011B020(int, void *, void *, void *, int, void *);
  int scratch[5];
  float *v = (float *) scratch;
  float out[3];
  char buf[64];
  D_0031599C = 0;
  D_00314F70 = (D_00314FA8 * D_001D9CC0) + D_00315C80;
  D_00314F74 = (D_00314FAC * D_001D9CBC) + D_00315C84;
  D_00314F78 = (D_00314FB0 + D_00315C88) + D_001D9CB8;
  float *p = &D_00315720;
  do
  {
    if ((*(((char *) p) - 12)) && (*(((char *) p) - 11)))
    {
      long double dz = ((long double) (*p)) - D_00315C88;
      long double scale = ((long double) D_001D9CB4) * dz;
      ((int *) v)[2] = *((int *) p);
      v[0] = D_00314FA8;
      v[0] *= (float) scale;
      v[0] *= D_001D9CC0;
      v[0] += D_00315C80;
      v[1] = (float) scale;
      v[1] *= D_00314FAC;
      v[1] *= D_001D9CBC;
      v[1] += D_00315C84;
      if ((((float) fabs(((long double) v[0]) - p[-2])) < D_001D4EB0) && (((float) fabs(((long double) v[1]) - p[-1])) < D_001D4EB0))
      {
        if (((float) dz) < D_001D9CB0)
        {
          *(((char *) p) + 0x1c) = 1;
          *((int *) (&D_00314F70)) = ((int *) v)[0];
          *((int *) (&D_00314F74)) = ((int *) v)[1];
          *((int *) (&D_00314F78)) = ((int *) v)[2];
          D_0031599C = 1;
        }
      }
      else
      {
        *(((char *) p) + 0x1c) = 0;
      }
    }
    p += 16;
  }
  while (((int) p) < ((int) (&D_003159A0)));
  if (func_0011B020(D_00315018, &D_00315C80, &D_00314F70, out, 0 ^ 0, buf))
  {
    *((int *) (&D_00314F70)) = ((int *) out)[0];
    *((int *) (&D_00314F74)) = ((int *) out)[1];
    *((int *) (&D_00314F78)) = ((int *) out)[2];
  }
  if (D_00314F00 == 7)
  {
    p = &D_003159BC;
    do
    {
      if (((int *) p)[4])
      {
        long double scale = (((long double) (*p)) - D_00315C88) * D_001D9CB4;
        int z = *((int *) p);
        float x = (float) (((((long double) D_00314FA8) * scale) * D_001D9CC0) + D_00315C80);
        long double y = ((scale * D_00314FAC) * D_001D9CBC) + D_00315C84;
        if ((((float) fabs(((long double) x) - p[-2])) < D_001D35FC) && (((float) fabs(y - p[-1])) < D_001D35FC))
        {
          *(((char *) p) + 0x19) = 1;
          D_00314F74 = (float) y;
          D_00314F70 = x;
          *((int *) (&D_00314F78)) = z;
          D_0031599C = 1;
        }
        else
        {
          *(((char *) p) + 0x19) = 0;
        }
      }
      p += 36;
    }
    while (((int) p) < ((int) (&D_00315C8C)));
  }
  else
  {
    char *q = &D_003159D5;
    do
    {
      *q = 0;
      q += 0x90;
    }
    while (((int) q) < ((int) (&D_00315CA5)));
  }
}
