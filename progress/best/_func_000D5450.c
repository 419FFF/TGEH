/* _func_000D5450: the closest attempt so far, 81.7% match, by autopilot; it belongs in src/auto/text_000D4920.cpp */

void func_000D5450(undefined4 param_1, float *param_2)
{
  extern int D_00313B60;
  extern void func_00110060(int, char*);
  extern void func_0012F310(char*, char*);
  extern void func_0012F730(float*, int, char*);
  extern float D_001D27B0;
  extern float D_001DAE38;
  extern float D_001D5728;
  float fVar1;
  float fVar2;
  int iVar3;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  iVar3 = D_00313B60;
  func_00110060((int)(D_00313B60), (char*)(local_90));
  func_0012F310((char*)(local_50), (char*)(local_90));
  fVar1 = *(float *)(iVar3 + 0xe4);
  fVar2 = *(float *)(iVar3 + 0xe8);
  func_0012F730((float*)(&local_a0), (int)(param_1), (char*)(local_50));
  local_98 = D_001D27B0 / local_98;
  *param_2 = local_a0 * local_98 * fVar1 * D_001DAE38;
  param_2[1] = local_98 * local_9c * fVar2 * D_001D5728;
  return;
}
