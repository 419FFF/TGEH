/* _func_000D78C0: the closest attempt so far, 75.2% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D78C0(void)
{
  extern int D_0031E508;
  int func_0013E3F4(...);
  extern float D_001D313C;
  int func_000688D0(...);
  extern float D_001D27EC;
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar3 = D_0031E508;
  uVar4 = func_0013E3F4();
  local_18 = *(float *)(iVar3 + 0xefe4) * D_001D313C;
  cVar1 = *(char *)(iVar3 + 0xd805);
  cVar2 = *(char *)(iVar3 + 0xd804);
  local_14 = *(float *)(iVar3 + 0xefe8) * D_001D313C;
  func_000688D0();
  pcVar6 = (char *)(iVar3 + 0xe955);
  iVar5 = 0x32;
  do {
    if (((*(int *)(pcVar6 + 7) != 0) && (pcVar6[-1] == cVar2)) && (*pcVar6 == cVar1)) {
      local_10 = ((float)(int)pcVar6[1] + D_001D27EC) * *(float *)(iVar3 + 0xefe4) * D_001D313C;
      local_c = ((float)(int)pcVar6[2] + D_001D27EC) * *(float *)(iVar3 + 0xefe8) * D_001D313C;
      func_000D7540((int)(iVar3 + 0xe8b4 + (uVar4 & 7) * 0x14), (float *)(&local_10), (float *)(&local_18), (int)(4), (int)(5), (char)(0));
    }
    pcVar6 = pcVar6 + 0x1c;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
