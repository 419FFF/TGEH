/* _func_00071D50: the closest attempt so far, 12.7% match, by deep-permuter; it belongs in src/auto/text_00071D50.cpp */

void func_00071D50(int param_1, char *param_2, char *param_3, char *param_4, float param_5, float param_6)
{
  char buffer[512];
  volatile char state = 0;
  float a;
  float b;
  float c;
  float d;
  float e;
  float f;
  if (_D_001D27B4)
  {
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    a = (param_1) ? (func_00121A30((char *) param_1)) : (0.0f);
    b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
    c = ((((_D_001D527C - a) + b) * _D_001D27B4) + b) + a;
    d = (param_1) ? (func_001219C0((char *) param_1)) : (0.0f);
    e = (param_2) ? (func_001219C0(param_2)) : (0.0f);
    f = (param_3) ? (func_001219C0(param_3)) : (0.0f);
    buffer[0] = state;
  }
  else
  {
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    a = (param_1) ? (func_00121A30((char *) param_1)) : (0.0f);
    b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
    c = ((((_D_001D527C - a) + b) * _D_001D27B4) + b) + a;
    c = (param_2) ? (func_001219C0(param_2)) : (0.0f);
    d = (param_1) ? (func_001219C0((char *) param_1)) : (0.0f);
    e = c;
    f = (param_3) ? (func_001219C0(param_3)) : (0.0f);
    buffer[0] = state;
  }
}
