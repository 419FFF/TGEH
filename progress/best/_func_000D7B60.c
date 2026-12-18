/* _func_000D7B60: the closest attempt so far, 65.1% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7B60(void)
{
  extern int D_0031E508;
  extern float D_001D313C;
  extern float D_001D27EC;
  int func_000688D0(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar4 = D_0031E508;
  local_10 = *(float *)(D_0031E508 + 0xefe4) * D_001D313C;
  local_c = *(float *)(D_0031E508 + 0xefe8) * D_001D313C;
  iVar5 = ((int)*(char *)(D_0031E508 + 0xd805) + *(char *)(D_0031E508 + 0xd804) * 6) * 0x900 +
          D_0031E508;
  fVar3 = local_10 * D_001D27EC;
  local_14 = local_c * D_001D27EC;
  local_18 = fVar3;
  func_000688D0();
  piVar6 = (int *)(iVar5 + 8);
  local_20 = 0xc;
  do {
    iVar5 = 0x10;
    piVar7 = piVar6;
    do {
      iVar2 = *piVar7;
      if ((iVar2 != 0x14) && (iVar2 != 0x15)) {
        iVar1 = iVar4 + iVar2 * 0x14;
        func_000D7540((int)(iVar1 + 0xdb08), (float *)(&local_18), (float *)(&local_10), (int)(*(undefined4 *)(iVar1 + 0xdb14)), (int)(*(undefined4 *)(iVar4 + 0xdb18 + iVar2 * 0x14)), (char)((char)piVar7[1]));
      }
      piVar7 = piVar7 + 0x24;
      iVar5 = iVar5 + -1;
      local_18 = local_18 + local_10;
    } while (iVar5 != 0);
    local_14 = local_14 + local_c;
    piVar6 = piVar6 + 3;
    local_20 = local_20 + -1;
    local_18 = fVar3;
  } while (local_20 != 0);
  return;
}
