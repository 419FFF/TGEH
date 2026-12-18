/* _func_0006F1F0: the closest attempt so far, 83.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0006E760.cpp */

void func_0006F1F0(int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_001D27EC, D_001D27B0, D_002FA028, D_001D57F0;
  extern int D_00332738, D_0033273C;
  extern int D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  int *q = (int *)p;
  double dx = ((double)param_3[0] - param_2[0]) * D_001D27EC;
  double dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
  float cx = dx + param_2[0];
  float cy = dy + param_2[1];
  float hx = ((double)D_001D27B0 + (double)D_002FA028 * D_001D27EC) * dx;
  float hy = ((double)D_002FA028 * D_001D27EC + D_001D57F0) * dy;
  p[0][0] = (double)cx - hx; p[0][1] = (double)cy - hy;
  p[1][0] = (double)cx - hx; p[1][1] = (double)cy + hy;
  p[2][0] = (double)cx + hx; p[2][1] = (double)cy + hy;
  p[3][0] = (double)cx + hx; p[3][1] = (double)cy - hy;
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = q[2]; D_0033273C = q[3]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[6]; D_0033273C = q[7]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
}
