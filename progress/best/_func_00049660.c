/* _func_00049660: the closest attempt so far, 83.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00048BF0.cpp */

void func_00049660(int param_1, int param_2)
{
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_00110060(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_0012EE00(...);
  float func_00131760(...);
  int func_0012ED20(void *, void *, float);
  int func_00103210(...);
  int func_00103960(...);
  extern float D_001D27FC, D_001D286C, D_001D2868, D_001E461C, D_001D4EB0, D_001D41D4;
  extern char D_001D4EA4;
  int *puVar1;
  int uVar2;
  int local_8c;
  float local_88[3];
  int local_7c, local_78, local_74;
  int local_70, local_6c, local_68;
  int local_60, local_5c, local_58;
  __declspec(align(16)) char local_50[92];

  local_70 = *(int *)(param_1 + 0xe8);
  local_68 = *(int *)(param_1 + 0xf0);
  local_6c = 0;
  func_001100A0(*(int *)(param_1 + 0x2c), &local_8c);
  func_0012F7A0(&local_70, local_8c);
  *(int *)(param_2 + 8) = 1;
  *(int *)(param_2 + 0x28) = 0;
  func_00110060(*(int *)(param_2 + 4), local_50);
  puVar1 = *(int **)(param_2 + 4);
  local_60 = puVar1[0];
  local_5c = puVar1[1];
  local_58 = puVar1[2];
  func_0012F7A0(&local_60, local_50);
  func_0012E6D0(local_88, &local_60, &local_70);
  local_88[1] = local_88[1] + (long double)D_001D27FC;
  func_0012EA60(local_88);
  local_7c = 0;
  local_78 = 0x3f800000;
  local_74 = 0;
  func_0012EE00(param_2 + 0x18, &local_7c, local_88);
  func_0012EA60(param_2 + 0x18);
  *(float *)(param_2 + 0x24) = ((long double)func_00131760() * D_001D286C + D_001D2868) * D_001E461C;
  func_0012ED20((void *)(param_2 + 0xc), local_88, (long double)func_00131760() * D_001D4EB0 + D_001D41D4);
  uVar2 = func_00103210(&D_001D4EA4);
  func_00103960(uVar2, param_1, 0);
}
