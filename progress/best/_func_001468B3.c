/* _func_001468B3: the closest attempt so far, 67.6% match, by autopilot; it belongs in src/auto/text_001464F0.cpp */

undefined8 func_001468B3(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 func_001467B0(uint param_1);
  extern int func_001460D6(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  extern int func_0010AA7B(...);
  extern int func_001460E8(...);
  extern undefined D_0037C300;
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar2 = func_001467B0((uint)(param_1));
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)func_001460D6();
    *puVar3 = 9;
LAB_0000241b:
    iVar2 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar2 = func_0010BCE7((int)(iVar2), (int)(param_2), (int)(&local_8), (int)(param_4));
    if (iVar2 == -1) {
      iVar4 = func_0010AA7B();
      if (iVar4 != 0) {
        func_001460E8(iVar4);
        goto LAB_0000241b;
      }
    }
    pbVar1 = (byte *)(*(int *)(((undefined *)&D_0037C300) + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 0x28
                     );
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,iVar2);
}
