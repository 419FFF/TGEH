/* _func_00128840: the closest attempt so far, 70.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001280C0.cpp */

void _func_00128840(int param_1, float param_2)
{
  void _func_0013AC00(int, float);
  *(float *)(param_1 + 0x100) = param_2;
  if (*(int *)(param_1 + 0xf0) != 0) {
    double d = param_2;
    d *= *(float *)(param_1 + 0xf4);
    _func_0013AC00(*(int *)(param_1 + 0xf0), (float)d);
  }
}
