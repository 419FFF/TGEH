/* _func_00145C92: the closest attempt so far, 55.7% match, by autopilot; it belongs in src/auto/text_0014562E.cpp */

uint C_00145C92::func_00145C92(uint param_1, int *param_2)
{
  extern IO92 *D_0037C300[];
  int func_001454D9(...);
  int func_001460D6(void);
  undefined4 in_ECX = (undefined4)this;
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = in_ECX;
  uStack_8 = in_ECX;
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    uVar5 = param_2[4];
    if (uVar5 == 0xffffffff) {
      puVar2 = ((undefined *)&D_002E92A0);
    }
    else {
      puVar2 = (undefined *)(*(int *)(((undefined *)&D_0037C300) + ((int)uVar5 >> 5) * 4) + (uVar5 & 0x1f) * 0x28)
      ;
    }
    if ((puVar2[4] & 0x80) != 0) {
      iVar3 = func_001454D9(&local_c,param_1);
      if (iVar3 == -1) {
        puVar4 = (undefined4 *)func_001460D6();
        *puVar4 = 0x2a;
        return 0xffff;
      }
      iVar6 = 0;
      if (0 < iVar3) {
        do {
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            uVar5 = func_0014063B((int)*(char *)((int)&local_c + iVar6),param_2);
          }
          else {
            *(undefined1 *)*param_2 = *(undefined1 *)((int)&local_c + iVar6);
            uVar5 = (uint)*(byte *)*param_2;
            *param_2 = (int)((byte *)*param_2 + 1);
          }
          if (uVar5 == 0xffffffff) {
            return 0xffff;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
      }
      return param_1 & 0xffff;
    }
  }
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    param_1 = func_00146D23(param_1 & 0xffff,param_2);
  }
  else {
    *(undefined2 *)*param_2 = (undefined2)param_1;
    *param_2 = *param_2 + 2;
  }
  return param_1;
}
