/* _func_0004B990: the closest attempt so far, 89.8% match, by deep-permuter; it belongs in src/auto/text_0004B5E0.cpp */

unsigned char __cdecl _func_0004B990(int p, int a)
{
  void _func_00048430(...);
  void _func_000484A0(...);
  int new_var3;
  volatile unsigned long new_var;
  float _func_0012EA60(...);
  float _func_00048A60(...);
  extern float _D_001D290C;
  extern float _D_001D27B8;
  int x = *((int *) (p + 0x58));
  int y = *((int *) (p + 0x5c));
  int *new_var4;
  int z = *((int *) (p + 0x60));
  int *v = (int *) (p + 0x58);
  short new_var2;
  float *f = (float *) (p + 0x90);
  float old = *f;
  if (!(*((char *) (p + 0xa1))))
  {
    if (1)
    {
      _func_00048430(*((int *) (p + 4)), f, v, p + 0x70, new_var2 = a, 3);
      if (!(((float) ((unsigned int) ((*(*((int **) (p + 4)))) - 1))) <= (*f)))
      {
        goto fail;
      }
    }
  }
  else
  {
    new_var4 = v;
    _func_000484A0(*((int *) (p + 4)), f, new_var4, p + 0x70, a, 3);
    if (!((*f) <= _D_001D27B8))
    {
      goto fail;
      _D_001D27B8 += 0;
    }
  }
  v[0] = x;
  v[1] = y;
  v[2] = z;
  *f = old;
  new_var3 = 0x70;
  return 1;
  fail:
  *((int *) (p + 0x74)) = 0;

  new_var = new_var3;
  new_var = new_var;
  new_var = new_var;
  new_var = new_var;
  new_var = p + new_var;
  _func_0012EA60(new_var);
  _func_00048A60(p + 0x94, p + 0x70, 0x3e800000);
  return 0;
}
