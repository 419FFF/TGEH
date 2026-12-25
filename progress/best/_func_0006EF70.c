/* _func_0006EF70: the closest attempt so far, 98.1% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_0006E760.cpp */

void func_0006EF70(char param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_002FA028[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  void func_00131270(float, float *, float *);
  float p[4][2];
  float dx = (param_3[0] - param_2[0]) * 0.5f;
  float dy = (param_3[1] - param_2[1]) * 0.5f;
  float cx = dx + param_2[0];
  float cy = dy + param_2[1];
  float hx = dx * 1.3f;
  float hy = dy * 1.3f;
  float s, c;
  func_00131270(D_002FA028[param_1 & 7] + 1.0f, &s, &c);
  float a = s * hx;
  float b = c * hx;
  s *= hy;
  c *= hy;
  float v = D_002FA028[(param_1 + 3) & 7] * 3.0f + cy;
  p[0][0] = cx - a - b;
  p[0][1] = v - s + c;
  p[1][0] = cx - a + b;
  p[1][1] = (float)(s + c) + v;
  p[2][0] = a + b + cx;
  p[2][1] = (float)(v + s) - c;
  p[3][0] = cx + a - b;
  p[3][1] = v - s - c;
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = p[1][0]; D_0033273C = p[1][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[3][0]; D_0033273C = p[3][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
}
