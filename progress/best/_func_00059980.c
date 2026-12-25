/* _func_00059980: the closest attempt so far, 20.3% match, by deep-permuter; it belongs in src/auto/text_00059610.cpp */

void func_00059980(int param_1, const char *param_2, const char *param_3, const char *param_4)
{
  volatile int marker = param_1 * 0;
  float new_var4;
  const char *new_var3;
  float a;
  float b;
  float c;
  float d;
  float e;
  int new_var5;
  float new_var2;
  const char *new_var;
  volatile unsigned int mode = _D_002EEBC8;
  if (mode == (-1))
  {
    func_00120F60(0.9f);
    new_var4 = ((_D_002FA028 + _D_001D27B0) + _D_001D27EC) * _D_001D37AC;
    func_00120F70(new_var4);
  }
  else
  {
    func_00120F60(0.9f);
    c = 0.9f;
  }
  if (_D_001D527C)
  {
    a = (param_1) ? (func_00121A30((const char *) param_1)) : (0.0f);
    b = (param_2) ? (func_00121A30(new_var3 = param_2)) : (0.0f);
    func_00120F70(c);
    new_var5 = param_1;
    new_var = new_var3;
    c = b;
    new_var2 = _D_001D527C - a;
    c = (((new_var2 + c) * (marker = _D_001D27B4)) + b) + a;
    marker = (new_var5) ? (func_001219C0((const char *) new_var5)) : (0.0f);
    d = marker;
    e = (new_var) ? (func_001219C0(param_2)) : (0.0f);
  }
  else
    if (new_var2)
  {
    a = (new_var5) ? (func_00121A30((const char *) new_var5)) : (0.0f);
    b = (param_2) ? (func_00121A30(new_var3 = param_2)) : (0.0f);
    func_00120F70(c);
    new_var = new_var3;
    c = b;
    new_var2 = _D_001D527C - a;
    c = (((new_var2 + c) * _D_001D27B4) + b) + a;
    d = marker;
    marker = (new_var5) ? (func_001219C0((const char *) new_var5)) : (0.0f);
    e = (new_var) ? (func_001219C0(param_2)) : (0.0f);
  }
  else
  {
    a = (new_var5) ? (func_00121A30((const char *) new_var5)) : (0.0f);
    b = (param_2) ? (func_00121A30(new_var3 = param_2)) : (0.0f);
    func_00120F70(c);
    new_var = new_var3;
    c = b;
    new_var2 = _D_001D527C - a;
    c = (((new_var2 + c) * _D_001D27B4) + b) + a;
    marker = (new_var5) ? (func_001219C0((const char *) new_var5)) : (0.0f);
    d = marker;
    e = (new_var) ? (func_001219C0(param_2)) : (0.0f);
  }
}
