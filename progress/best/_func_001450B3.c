/* _func_001450B3: the closest attempt so far, 74.7% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

int func_001450B3(uint param_1, undefined4 param_2, undefined4 param_3)
{
  int func_001467B0(...);
  int *func_001460D6(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  int func_0010AA7B(...);
  extern int D_0037C300[];
  int func_001460E8(...);
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = func_001467B0(param_1);
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)func_001460D6();
    *puVar3 = 9;
    return -1;
  }
  iVar2 = func_0010BCE7((int)(iVar2), (int)(param_2), (int)(0), (int)(param_3));
  if (iVar2 == -1) {
    iVar4 = func_0010AA7B();
  }
  else {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    pbVar1 = (byte *)(*(int *)(((undefined *)&D_0037C300) + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 0x28
                     );
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    func_001460E8(iVar4);
    iVar2 = -1;
  }
  return iVar2;
}
