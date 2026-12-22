/* _func_00022680: the closest attempt so far, 74.9% match, by deep-permuter; it belongs in src/auto/text_00022650.cpp */

void _func_00022680(unsigned int *out, unsigned int *src, int param3, unsigned int param4)
{
  int _func_0012EA60(int);
  int _func_00131270(unsigned int, float *, float *);
  int _func_0012E8C0(unsigned int *, int);
  void _func_0012EE00(float *, float *, int);
  extern float _D_001D27B8;
  float *pf;
  int i;
  int j;
  long double scale;
  long double t;
  float a;
  int new_var;
  float b;
  float local[9];
  _func_0012EA60(param3);
  _func_00131270(param4, &a, &b);
  scale = (long double) _func_0012E8C0(src, param3);
  i = 0;
  new_var = *src;
  do
  {
    pf = (float *) ((((char *) local) + i) + 12);
    t = scale * ((long double) (*((float *) (((char *) param3) + i))));
    i = (j = i + 4);
    *pf = (float) t;
    *((float *) ((((char *) local) + i) + 24)) = (float) (((long double) (*((float *) ((((char *) src) + i) + 12)))) - t);
  }
  while (j != 12);
  _func_0012EE00(local, local + 6, param3);
  if (((((long double) _D_001D27B8) == ((long double) local[0])) && (((long double) _D_001D27B8) == ((long double) local[1]))) && (((long double) _D_001D27B8) == ((long double) local[2])))
  {
    *out = new_var;
    out[1] = src[1];
    out[2] = src[2];
    return;
  }
  i = 0;
  do
  {
    j = i + 4;
    *((float *) (((char *) out) + i)) = (float) (((((long double) b) * ((long double) (*((float *) ((((char *) local) + i) + 24))))) + (((long double) a) * ((long double) (*((float *) (((char *) local) + i)))))) + ((long double) (*((float *) ((((char *) local) + i) + 12)))));
    i = j;
  }
  while (j != 12);
}
