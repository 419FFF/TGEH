/* _func_00048640: the closest attempt so far, 90.6% match, by deep-permuter; it belongs in src/auto/text_000480E0.cpp */

void func_00048640(int *param_1, float *param_2, float *param_3, int param_4, float param_5, int param_6)
{
  volatile int new_var;
  extern float D_001D27B8;
  void func_00048510(int *p, float *q, float *out, int n, float v);
  int n;
  float step;
  n = (param_5 > D_001D27B8) ? (param_6) : (1);
  step = param_5 / ((float) n);
  for (param_6 = n; param_6 != 0; param_6--)
  {
    n = param_4;
    new_var = n;
    func_00048510(param_1, param_2, param_3, new_var, step);
  }

}
