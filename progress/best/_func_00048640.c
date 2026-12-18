/* _func_00048640: the closest attempt so far, 58.2% match, by autopilot; it belongs in src/auto/text_000480E0.cpp */

void func_00048640(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, int param_6)
{
  extern float D_001D27B8;
  void func_00048510(int *p, float *q, float *out, int n, float v);
  float fVar1;
  
  if (param_5 <= D_001D27B8) {
    param_6 = 1;
  }
  fVar1 = (float)param_6;
  for (; param_6 != 0; param_6 = param_6 + -1) {
    func_00048510((int *)(param_1), (float *)(param_2), (float *)(param_3), (int)(param_4), param_5 / fVar1);
  }
  return;
}
