/* _func_000497B0: the closest attempt so far, 84.7% match, by autopilot; it belongs in src/auto/text_00048BF0.cpp */

void func_000497B0(int param_1)
{
  int func_00110060(...);
  int func_0012ED20(void *, void *, float);
  extern float D_001E461C;
  extern float D_001D341C;
  int func_0012E590(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  extern float D_001D27B0;
  int func_00088A50(int, float, int);
  int func_00110330(...);
  extern float D_001D27F4;
  undefined4 *puVar1;
  float fVar2;
  undefined1 local_6c [12];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  func_00110060(*(undefined4 *)(param_1 + 4),local_50);
  func_0012ED20((void *)(local_6c), (void *)(param_1 + 0xc), D_001E461C);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - D_001E461C * D_001D341C;
  func_0012E590(local_20,local_6c);
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_60 = *puVar1;
  local_5c = puVar1[1];
  local_58 = puVar1[2];
  func_0012F7A0(&local_60,local_50);
  func_00068DA0(local_50,param_1 + 0x18,&local_60);
  func_001105E0(*(undefined4 *)(param_1 + 4),local_50,0);
  if (D_001D27B0 < *(float *)(param_1 + 0x28)) {
    *(undefined4 *)(param_1 + 8) = 2;
    func_00088A50((int)(*(undefined4 *)(param_1 + 4)), 0x3f800000, (int)(1));
    func_00110330(*(undefined4 *)(param_1 + 4),0);
    *(float *)(param_1 + 0x28) = D_001E461C + *(float *)(param_1 + 0x28);
    return;
  }
  fVar2 = (D_001D27B0 - *(float *)(param_1 + 0x28)) * D_001D27F4;
  if (fVar2 < D_001D27B0) {
    func_00088A50((int)(*(undefined4 *)(param_1 + 4)), fVar2, (int)(1));
  }
  *(float *)(param_1 + 0x28) = D_001E461C + *(float *)(param_1 + 0x28);
  return;
}
