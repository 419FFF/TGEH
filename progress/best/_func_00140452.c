/* _func_00140452: the closest attempt so far, 50.9% match, by autopilot; it belongs in src/auto/text_00140018.cpp */

undefined1 * func_00140452(int *param_1, undefined1 *param_2, uint param_3, char param_4)
{
  int func_00140328(...);
  extern undefined D_002E8EE4;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  iVar1 = param_1[1];
  if ((param_4 != '\0') && (iVar1 - 1U == param_3)) {
    iVar2 = *param_1;
    param_2[(uint)(iVar2 == 0x2d) + (iVar1 - 1U)] = 0x30;
    (param_2 + (uint)(iVar2 == 0x2d) + (iVar1 - 1U))[1] = 0;
  }
  puVar3 = param_2;
  if (*param_1 == 0x2d) {
    *param_2 = 0x2d;
    puVar3 = param_2 + 1;
  }
  if (param_1[1] < 1) {
    func_00140328();
    *puVar3 = 0x30;
    puVar3 = puVar3 + 1;
  }
  else {
    puVar3 = puVar3 + param_1[1];
  }
  if (0 < (int)param_3) {
    func_00140328();
    *puVar3 = D_002E8EE4;
    if (param_1[1] < 0) {
      uVar4 = -param_1[1];
      if ((param_4 != '\0') || ((int)uVar4 <= (int)param_3)) {
        param_3 = uVar4;
      }
      func_00140328();
      puVar5 = (undefined4 *)(puVar3 + 1);
      for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = 0x30303030;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
        *(undefined1 *)puVar5 = 0x30;
        puVar5 = (undefined4 *)((int)puVar5 + (uint)bVar6 * -2 + 1);
      }
    }
  }
  return param_2;
}
