/* _func_00026D90: the closest attempt so far, 89.5% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

unsigned char func_00026D90(unsigned char *m, int a, int b)
{
  extern float D_001D2B64;
  extern float D_001D27B0;
  extern float D_001D27EC;
  float func_00131220(float);
  int w = *m;
  float ax = (float) ((double) (a % w));
  float ay = (float) ((double) (a / w));
  float dx = (float) (((double) (b % w)) - ((double) ax));
  float dy = (float) (((double) (b / w)) - ((double) ay));
  float t = 0;
  int n = (int) (((double) func_00131220((float) ((((double) dy) * dy) + (((double) dx) * dx)))) * D_001D2B64);
  float step = (float) (((double) D_001D27B0) / ((double) n));
  int i;
  for (i = 0; i != n; i++)
  {
    float X;
    float Y;
    if (m)
    {
      t = (float) (((double) t) + step);
      X = (float) ((((double) dx) * t) + ax);
      Y = (float) ((((double) t) * dy) + ay);
    }
    else
    {
      t = (float) (((double) t) + step);
      X = (float) ((((double) dx) * t) + ax);
      Y = (float) ((((double) t) * dy) + ay);
    }
    if (!((*((unsigned char *) (((*((int *) (m + 4))) + (((((int) (((double) Y) + D_001D27EC)) * (*m)) + ((int) (((double) X) + D_001D27EC))) * 4)) + 2))) & 0x10))
    {
      return 0;
    }
  }

  return 1;
}
