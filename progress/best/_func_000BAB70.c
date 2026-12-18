/* _func_000BAB70: the closest attempt so far, 91.3% match, by autopilot; it belongs in src/auto/text_000BA200.cpp */

void func_000BAB70(int param_1, int param_2)
{
  void func_0012E6D0(...);
  extern unsigned D_00314374;
  int func_0012EA60(...);
  extern double D_001D2B98;
  extern float D_003143B0;
  float local_10;
  float local_c;
  float local_8;
  
  param_2 = param_2 * 0x1f0;
  param_1 = param_1 * 0x1f0;
  func_0012E6D0(&local_10,((undefined *)&D_00314374) + param_1,((undefined *)&D_00314374) + param_2);
  func_0012EA60(&local_10);
  local_10 = local_10 * D_001D2B98;
  *(float *)(((undefined *)&D_003143B0) + param_1) = local_10 + *(float *)(((undefined *)&D_003143B0) + param_1);
  local_c = local_c * D_001D2B98;
  *(float *)(param_1 + 0x4000) = local_c + *(float *)(param_1 + 0x4000);
  local_8 = local_8 * D_001D2B98;
  *(float *)(param_1 + 0x3ff8) = local_8 + *(float *)(param_1 + 0x3ff8);
  *(float *)(((undefined *)&D_003143B0) + param_2) = *(float *)(((undefined *)&D_003143B0) + param_2) - local_10;
  *(float *)(param_2 + 0x4000) = *(float *)(param_2 + 0x4000) - local_c;
  *(float *)(param_2 + 0x3ff8) = *(float *)(param_2 + 0x3ff8) - local_8;
  return;
}
