/* _func_000D7E40: the closest attempt so far, 79.4% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7E40(void)
{
  extern int D_0031E508;
  extern float D_001D313C;
  int func_000688D0(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int iVar1;
  int iVar2;
  float local_18 [3];
  float local_c;
  
  iVar1 = D_0031E508;
  local_18[0] = 40.0;
  local_18[2] = *(float *)(D_0031E508 + 0xefe4) * D_001D313C;
  local_18[1] = 56.0;
  local_c = *(float *)(D_0031E508 + 0xefe8) * D_001D313C;
  func_000688D0();
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xdaa0)) {
    do {
      func_000D7540((int)(iVar1 + 0xd80c), (float *)(local_18), (float *)(local_18 + 2), (int)(4), (int)(5), (char)(0));
      local_18[0] = local_18[0] + D_001D313C;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0xdaa0));
  }
  return;
}
