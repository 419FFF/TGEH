/* _func_00045D40: the closest attempt so far, 72.8% match, by deep-permuter; it belongs in src/auto/text_000452F0.cpp */

void _func_00045D40(int a, int *c, int *d, float f0, float f1, int v, float *state, int flag)
{
  extern float _D_001D27B8;
  volatile short new_var;
  float _func_0012EA60(...);
  int _func_00058890(...);
  int x[7];
  float **new_var2;
  new_var = v;
  if (!flag)
  {
    x[1] = c[2];
    x[2] = d[0];
    x[3] = d[2];
    x[0] = c[0];
    if (!(((double) _D_001D27B8) == ((double) state[1])))
    {
      ((int *) state)[1] = 0;
      _func_0012EA60(state);
    }
    new_var2 = &state;
    x[5] = *((int *) (*new_var2));
    x[6] = ((int *) (*new_var2))[2];
    x[4] = new_var;
    _func_00058890(a, x);
    *((char *) (a + 0x78)) = 1;
  }
  *((int *) (a + 0x7c)) = 0;
  *((int *) (a + 0x84)) = *((int *) (&f0));
  *((int *) (a + 0x80)) = new_var;
  *((float *) (a + 0x88)) = (float) (((double) f1) / f0);
}
