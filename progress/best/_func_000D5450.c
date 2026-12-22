/* _func_000D5450: the closest attempt so far, 99.7% match, by deep-permuter; it belongs in src/auto/text_000D4920.cpp */

void func_000D5450(int param_1, float *param_2)
{
  extern int D_00313B60;
  float new_var2;
  extern void func_00110060(int, char *);
  extern void func_0012F310(char *, char *);
  extern void func_0012F730(float *, int, char *);
  extern float D_001D27B0;
  float sx;
  float sy;
  float v[3];
  int obj;
  float k;
  __declspec(align(16)) char m1[64];
  float new_var;
  __declspec(align(16)) char m2[64];
  obj = D_00313B60;
  func_00110060(obj, m1);
  func_0012F310(m2, m1);
  new_var = v[1];
  new_var2 = sx;
  sx = *((float *) (obj + 0xe4));
  sy = *((float *) (obj + 0xe8));
  func_0012F730(v, param_1, m2);
  k = D_001D27B0 / v[2];
  param_2[0] = ((v[0] * k) * new_var2) * 640.0f;
  param_2[1] = ((k * new_var) * sy) * 480.0f;
}
