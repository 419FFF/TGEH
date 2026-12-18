/* _func_000D7A80: the closest attempt so far, 64.7% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7A80(void)
{
  extern int D_0031E508;
  int func_0013E3F4(...);
  extern float D_001D313C;
  extern float D_001D27EC;
  int func_000688D0(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int iVar1;
  uint uVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = D_0031E508;
  if (*(char *)(D_0031E508 + 0xda98) != '\0') {
    uVar2 = func_0013E3F4();
    if (7 < uVar2) {
      uVar2 = 0;
    }
    local_10 = *(float *)(iVar1 + 0xefe4) * D_001D313C;
    local_c = *(float *)(iVar1 + 0xefe8) * D_001D313C;
    local_8 = ((float)(int)*(char *)(iVar1 + 0xd806) + D_001D27EC) * *(float *)(iVar1 + 0xefe4) *
              D_001D313C;
    local_4 = ((float)(int)*(char *)(iVar1 + 0xd807) + D_001D27EC) * *(float *)(iVar1 + 0xefe8) *
              D_001D313C;
    func_000688D0();
    func_000D7540((int)(iVar1 + 0xd80c + (uVar2 + *(char *)(iVar1 + 0xda90) * 8) * 0x14), (float *)(&local_8), (float *)(&local_10), (int)(4), (int)(5), (char)(0));
  }
  return;
}
