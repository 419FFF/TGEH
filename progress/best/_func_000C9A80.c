/* _func_000C9A80: the closest attempt so far, 28.4% match, by autopilot; it belongs in src/auto/text_000C8C20.cpp */

void func_000C9A80(undefined4 *param_1, float param_2)
{
  int func_00130AC0(...);
  extern undefined D_00316D08;
  extern undefined4 D_001D29D8;
  extern undefined4 D_001D4270;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_50 [12];
  undefined1 local_20 [28];
  
  puVar2 = param_1;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  func_00130AC0(param_1,((undefined *)&D_00316D08),local_20,param_2 * D_001D29D8);
  param_2 = param_2 * D_001D4270;
  param_1[0xf] = 0x3f800000;
  param_1[0xd] = param_2 + (float)param_1[0xd];
  return;
}
