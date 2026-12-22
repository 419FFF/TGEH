/* _func_00129820: the closest attempt so far, 94.7% match, by permuter; it belongs in src/auto/text_00129090.cpp */

int *_func_00129820(int *param_1)
{
  int _func_00116A90(int, int, int);
  float _func_00131210(int);
  void _func_00129790(int, int, float);
  extern float _D_001DF708;
  int off = 0;
  int *object = (int *) _func_00116A90(0x14, 1, 0);
  float max;
  unsigned int i;
  int j;
  memset(object, 0, 0x14);
  *((char *) object) = 0;
  max = 0.0f;
  for (i = 0; i < ((unsigned int) param_1[1]); i++)
  {
    j = 0x1a;
    do
    {
      float v = _func_00131210(*((int *) (param_1[0, 2] + off)));
      if (v > max)
      {
        max = v;
      }
      off += 4;
    }
    while (--j);
  }

  *((float *) (&object[4])) = _D_001DF708 / max;
  object[1] = _func_00116A90(0x40, 1, 1);
  _func_00129790(param_1[0], object[1], *((float *) (&object[4])));
  *((char *) object) = 0;
  return object;
}
