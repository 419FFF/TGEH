/* _func_0007F220: the closest attempt so far, 58.0% match, by deep-permuter; it belongs in src/auto/text_0007F070.cpp */

void func_0007F220(void)
{
  extern float D_002FB6B0;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D3E00;
  extern float D_001D2BF8;
  extern float D_001D6740;
  extern float D_001D673C;
  extern float D_001D27FC;
  extern float D_001D66D8;
  extern float D_001D35FC;
  extern float D_001D37AC;
  extern float D_001D6738;
  extern float D_001D3330;
  extern float D_001D29F4;
  extern int D_0030809C;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  float *p = &D_002FB6B0;
  int outer = 2;
  do
  {
    if (((long double) (*p)) != ((long double) D_001D27B8))
    {
      long double t = ((long double) (*p)) - D_001D27B0;
      float *a = *((float **) ((*((int *) (p - 0xb2))) + 0x14c));
      float *b = *((float **) ((*((int *) (p - 0xb1))) + 0x14c));
      float *v = p - 0xb0;
      long double w;
      if (t <= D_001D27B0)
      {
        w = ((long double) D_001D27B0) - t;
        w = ((long double) D_001D27B0) - (w * w);
        if (w > D_001D27B0)
        {
          w = D_001D27B0;
        }
      }
      else
      {
        w = (t - D_001D27B0) + D_001D27B0;
      }
      long double r = ((long double) D_001D27B0) - t;
      int n = 16;
      do
      {
        a[0] = ((long double) a[0]) + v[0];
        a[1] = ((long double) a[1]) + v[1];
        a[2] = ((long double) v[2]) + a[2];
        long double size = (r * v[3]) + (t * v[4]);
        a[8] = size;
        a[9] = size;
        if (w < D_001D3E00)
        {
          long double f = w * D_001D2BF8;
          long double inv = ((long double) D_001D27B0) - f;
          *(((unsigned char *) a) + 12) = (unsigned char) ((int) (D_001D6740 * inv));
          *(((unsigned char *) a) + 13) = (unsigned char) ((int) ((D_001D673C * inv) + (f * D_001D27FC)));
          *(((unsigned char *) a) + 14) = (unsigned char) ((int) ((f * D_001D66D8) + (inv * D_001D35FC)));
        }
        else
        {
          v[0] = ((long double) v[0]) * D_001D37AC;
          v[1] = ((long double) v[1]) * D_001D37AC;
          v[2] = ((long double) v[2]) * D_001D37AC;
          long double f;
          if (w <= D_001D27B0)
          {
            f = w - D_001D3E00;
            long double inv = ((long double) D_001D27B0) - (D_001D6738 * f);
            *(((char *) a) + 12) = 0;
            *(((unsigned char *) a) + 13) = (unsigned char) ((int) (D_001D27FC * inv));
            *(((unsigned char *) a) + 14) = (unsigned char) ((int) (inv * D_001D35FC));
            goto alpha;
          }
          else
          {
            f = w - D_001D27B0;
            if (f < D_001D3330)
            {
              alpha:
              f = ((long double) D_001D3330) - f;

              *(((unsigned char *) (*((float **) ((*((int *) (p - 0xb1))) + 0x14c)))) + 15) = (unsigned char) ((int) ((f * f) * D_001D673C));
            }
            else
            {
              *(((char *) b) + 15) = 0;
            }
          }
        }
        b[0] = ((long double) a[0]) - v[0];
        b[1] = ((long double) a[1]) - v[1];
        b[2] = ((long double) a[2]) - v[2];
        b[8] = size;
        b[9] = size;
        a += 12;
        b += 12;
        v += 11;
      }
      while (--n);
      if (!(t < D_001D29F4))
      {
        int ent = *((int *) (p - 0xb2));
        *p = 0;
        int owner = func_000F8F40(ent);
        func_00110420(*((int *) (owner + 0xe0)), ent);
        func_00110480(D_0030809C, ent, 8);
        ent = *((int *) (p - 0xb1));
        func_00110420(*((int *) (owner + 0xe0)), ent);
        func_00110480(D_0030809C, ent, 8);
      }
      else
      {
        *p = ((long double) p[1]) + (*p);
      }
    }
    p += 0xb4;
  }
  while (--outer);
}
