/* _func_00110E00: the closest attempt so far, 28.1% match, by deep-permuter; it belongs in src/auto/text_00110E00.cpp */

bool func_00110E00(int unused, float *param_1, float param_2, float *param_3, float *param_4, float *param_5)
{
  int func_0012E6D0(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  float func_0012E8C0(...);
  char func_00110A20(...);
  int func_0012ECA0(...);
  int func_0012E5F0(...);
  int func_001107C0(...);
  int func_0012EB70(...);
  float fVar1;
  float fVar2;
  float local_d8;
  unsigned int new_var;
  float local_d4;
  char local_d0[16];
  char local_c0[16];
  char local_b0[16];
  char local_a0[16];
  char local_90[16];
  char local_80[16];
  char local_70[16];
  char local_60[16];
  char local_50[16];
  char local_40[16];
  char local_30[16];
  char local_20[16];
  char local_10[16];
  func_0012E6D0(local_d0, param_3, param_1);
  func_0012E6D0(local_b0, param_4, param_1);
  func_0012E6D0(local_c0, param_5, param_1);
  func_0012E6D0(local_70, local_b0, local_d0);
  func_0012E6D0(local_90, local_c0, local_b0);
  func_0012EE00(local_10, local_70, local_90);
  func_0012EA60(local_10);
  fVar1 = func_0012E8C0(local_10, local_d0);
  fVar2 = -param_2;
  local_d4 = fVar2;
  if (!func_00110A20(fVar1, fVar1, fVar2, param_2, &local_d4))
  {
    return false;
  }
  func_0012EA60(local_70);
  func_0012ECA0(local_70, -func_0012E8C0(local_70, local_d0));
  func_0012E5F0(local_a0, local_d0, local_70);
  func_0012EA60(local_a0);
  func_0012ECA0(local_a0, -1.0f);
  func_0012E8C0(local_c0, local_a0);
  func_0012E8C0(local_b0, local_a0);
  func_0012E8C0(local_d0, local_a0);
  func_001107C0();
  new_var = func_00110A20(fVar1, local_d8, fVar2, param_2, &local_d4) != 0;
  return new_var;
}
