/* _func_0006ED30: the closest attempt so far, 82.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0006E760.cpp */

void func_0006ED30(unsigned int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_001D27EC, D_001D27B0, D_001D2D4C, D_002FA050, D_001E3CD4, D_001D28E0, D_002FA028[];
  extern int D_00332738, D_0033273C;
  extern int D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  int *q = (int *)p;
  float dx = ((double)*param_3 - *param_2) * D_001D27EC;
  float dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
  float t = ((double)dx + *param_2);
  float u = (D_001E3CD4 * (double)dy * D_001D28E0 * D_002FA028[(param_1 * 3) & 7] + ((double)dy + param_2[1]));
  float x = t + (!(param_1 & 1) ? (double)D_001D2D4C : (double)D_001D27B0) * (double)D_002FA050;
  float y = u + (!(param_1 & 2) ? (double)D_001D2D4C : (double)D_001D27B0) * (double)D_002FA050;
  p[0][0] = (double)x - dx; p[0][1] = (double)y - dy;
  p[1][0] = (double)x - dx; p[1][1] = (double)y + dy;
  p[2][0] = (double)x + dx; p[2][1] = (double)y + dy;
  p[3][0] = (double)x + dx; p[3][1] = (double)y - dy;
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
