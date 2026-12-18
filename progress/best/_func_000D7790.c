/* _func_000D7790: the closest attempt so far, 48.1% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7790(void)
{
  extern int D_0031E508;
  extern float D_001D313C;
  int func_000688D0(...);
  extern float D_001D27EC;
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar3 = D_0031E508;
  cVar1 = *(char *)(D_0031E508 + 0xd805);
  local_18 = *(float *)(D_0031E508 + 0xefe4) * D_001D313C;
  cVar2 = *(char *)(D_0031E508 + 0xd804);
  local_14 = *(float *)(D_0031E508 + 0xefe8) * D_001D313C;
  func_000688D0();
  pcVar5 = (char *)(iVar3 + 0xdce9);
  iVar4 = 0x96;
  do {
    if (((1 < *(int *)(pcVar5 + 7)) && (pcVar5[-1] == cVar2)) && (*pcVar5 == cVar1)) {
      local_10 = ((float)(int)pcVar5[1] + D_001D27EC) * *(float *)(iVar3 + 0xefe4) * D_001D313C;
      local_c = ((float)(int)pcVar5[2] + D_001D27EC) * *(float *)(iVar3 + 0xefe8) * D_001D313C;
      func_000D7540((int)(iVar3 + 0xdcd4), (float *)(&local_10), (float *)(&local_18), (int)(4), (int)(5), (char)(0));
    }
    pcVar5 = pcVar5 + 0x14;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
