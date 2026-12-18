/* _func_000E5610: the closest attempt so far, 99.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000E5460.cpp */

void func_000E5610(int param_1)
{
  extern float D_001DC154, D_001DC150;
  void func_00110060(int, float *);
  void func_0012F120(float *);
  void func_0012FE20(float *, float, int, int);
  void func_0012E760(float *);
  void func_0012E680(float *, int);
  void func_0012F7A0(float *, float *);
  void func_0012E590(float *, int);
  void func_0012F2E0(float *, float *);
  void func_001105E0(int, float *, int);
  void func_0012F610(float *, float *);
  double func_00131610(float, float);
  int local_c0[3];
  float local_b0[3];
  __declspec(align(16)) float local_a0[16];
  int local_70[3];
  __declspec(align(16)) float local_50[19];
  float local_54;

  *(float *)(param_1 + 0xbbc) = (double)*(float *)(param_1 + 0xb80) * D_001DC154 + *(float *)(param_1 + 0xbbc);
  func_00110060(*(int *)(*(int *)(param_1 + 0xba4) + 0x2c), local_50);
  func_0012F120(local_a0);
  func_0012FE20(local_a0, -(double)*(float *)(param_1 + 0xbbc), 0, 0);
  func_0012E760((float *)local_c0);
  func_0012E680((float *)local_c0, *(int *)(param_1 + 0xbac) + 0xc0);
  func_0012F7A0((float *)local_c0, local_a0);
  local_70[0] = local_c0[0]; local_70[1] = local_c0[1]; local_70[2] = local_c0[2];
  func_0012E590((float *)local_70, *(int *)(param_1 + 0xbac) + 0xc0);
  func_0012F2E0(local_a0, local_50);
  func_001105E0(*(int *)(param_1 + 0xbac), local_a0, 0);
  func_0012F120(local_a0);
  func_0012FE20(local_a0, -(double)*(float *)(param_1 + 0xbbc), 0, 0);
  func_0012E760((float *)local_c0);
  func_0012E680((float *)local_c0, *(int *)(param_1 + 0xbb0) + 0xc0);
  func_0012F7A0((float *)local_c0, local_a0);
  local_70[0] = local_c0[0]; local_70[1] = local_c0[1]; local_70[2] = local_c0[2];
  func_0012E590((float *)local_70, *(int *)(param_1 + 0xbb0) + 0xc0);
  func_0012F2E0(local_a0, local_50);
  func_001105E0(*(int *)(param_1 + 0xbb0), local_a0, 0);
  *(int *)&local_b0[0] = 0; *(int *)&local_b0[1] = 0x4160f5c3; *(int *)&local_b0[2] = 0;
  func_0012F120(local_a0);
  func_0012FE20(local_a0, -(double)*(float *)(param_1 + 0xbbc), 0, 0);
  func_0012F610(local_b0, local_a0);
  local_b0[1] = local_b0[1] + (double)D_001DC150;
  func_0012F610(local_b0, local_50);
  func_00110060(*(int *)(*(int *)(param_1 + 0xba4) + 0x2c), local_a0);
  func_0012E590((float *)local_70, (int)local_b0);
  func_001105E0(*(int *)(param_1 + 0xbb4), local_a0, 0);
  func_0012F120(local_a0);
  local_54 = func_00131610(-(double)local_b0[1], 80.0f);
  func_0012FE20(local_a0, local_54, 0, 0);
  func_0012E760((float *)local_c0);
  func_0012E680((float *)local_c0, *(int *)(param_1 + 0xbb8) + 0xc0);
  func_0012F7A0((float *)local_c0, local_a0);
  local_70[0] = local_c0[0]; local_70[1] = local_c0[1]; local_70[2] = local_c0[2];
  func_0012E590((float *)local_70, *(int *)(param_1 + 0xbb8) + 0xc0);
  func_0012F2E0(local_a0, local_50);
  func_0012E590((float *)local_70, (int)local_b0);
  func_001105E0(*(int *)(param_1 + 0xbb8), local_a0, 0);
}
