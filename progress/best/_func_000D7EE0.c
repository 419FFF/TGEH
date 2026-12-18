/* _func_000D7EE0: the closest attempt so far, 70.1% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7EE0(void)
{
  extern int D_0031E508;
  int func_000688D0(...);
  extern float D_001D27EC;
  extern float D_001D313C;
  int func_0013E3F4(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int iVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  iVar1 = D_0031E508;
  func_000688D0();
  pcVar4 = (char *)(iVar1 + 0xeece);
  iVar3 = 10;
  do {
    if (((pcVar4[-2] != '\0') && (pcVar4[-1] == *(char *)(iVar1 + 0xd804))) &&
       (*pcVar4 == *(char *)(iVar1 + 0xd805))) {
      local_18 = 0x43200000;
      local_14 = 0x43200000;
      local_10 = ((float)(int)pcVar4[1] + D_001D27EC) * *(float *)(iVar1 + 0xefe4) * D_001D313C;
      local_c = ((float)(int)pcVar4[2] + D_001D27EC) * *(float *)(iVar1 + 0xefe8) * D_001D313C;
      sVar2 = func_0013E3F4();
      if (sVar2 < 8) {
        func_000D7540((int)(iVar1 + 0xef44 + sVar2 * 0x14), (float *)(&local_10), (float *)(&local_18), (int)(4), (int)(5), (char)(0));
      }
      else {
        pcVar4[-2] = '\0';
      }
    }
    pcVar4 = pcVar4 + 0xc;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
