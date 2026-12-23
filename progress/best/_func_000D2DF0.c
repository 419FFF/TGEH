/* _func_000D2DF0: the closest attempt so far, 97.3% match, by permuter; it belongs in src/auto/text_000D2040.cpp */

char _func_000D2DF0(int *pos, int *dst)
{
  extern S_0031B3C0 D_0031B7C0[];
  void _func_00110060(unsigned, float *);
  float _func_0009A8A0(void);
  void _func_0012FE20(float *, int, int, int);
  void _func_001105E0(unsigned, float *, int);
  float *new_var;
  void _func_00110000(unsigned);
  __declspec(align(16)) float m[16];
  S_0031B3C0 *e;
  int new_var2;
  float *f;
  float t;
  e = D_0031B3C0;
  do
  {
    if (e->val == 0)
    {
      new_var = (float *) e;
      f = new_var;
      _func_00110060(e->key, m);
      ((int *) m)[12] = pos[0];
      ((int *) m)[13] = pos[1];
      ((int *) m)[14] = pos[2];
      t = _func_0009A8A0() * 6.2831855f;
      f[11] = 0.0f;
      f[12] = 0.0f;
      new_var2 = 10;
      f[13] = t - 3.1415927f;
      t = _func_0009A8A0() * 6.2831855f;
      f[8] = 1.5707964f;
      f[9] = 0.0f;
      f[new_var2] = t - 3.1415927f;
      _func_0012FE20(m, *((int *) (&f[8])), *((int *) (&f[9])), *((int *) (&f[10])));
      _func_001105E0(e->key, m, 0);
      _func_00110000(e->key);
      ((int *) f)[2] = dst[0];
      ((int *) f)[3] = dst[1];
      ((int *) f)[4] = dst[2];
      f[5] = 0.0f;
      f[6] = 0.0f;
      f[7] = 0.0f;
      e->val = 1;
      return 1;
    }
    e++;
  }
  while (((int) e) < ((int) D_0031B7C0));
  return 0;
}
