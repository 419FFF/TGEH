/* _func_00060880: the closest attempt so far, 55.9% match, by autopilot; it belongs in src/auto/text_0005FAD0.cpp */

void func_00060880(int param_1, undefined4 param_2, float param_3)
{
  int func_0012E870(...);
  int func_0011BDD0(...);
  extern unsigned int D_002EEF78;
  int func_00117100(...);
  extern unsigned int D_002EEF74;
  int func_00116E50(...);
  int func_00117130(...);
  short *psVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  longdouble lVar7;
  uint local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x27c) != 0) {
    do {
      piVar6 = (int *)(*(int *)(param_1 + 0x280) + iVar5);
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x280) + iVar5) + 0x20) & 1) == 0) &&
         (fVar2 = (float)piVar6[1], lVar7 = (longdouble)func_0012E870(param_2,piVar6 + 2),
         lVar7 < (longdouble)(param_3 * param_3 + fVar2))) {
        iVar3 = *piVar6;
        iVar4 = func_0011BDD0(*(undefined4 *)(iVar3 + 0xe0),0);
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) != 0) {
            if ((D_002EEF78 & 0x1f) == 0) {
              func_00117100();
              D_002EEF74 = func_00116E50(D_002EEF74,D_002EEF78 * 4 + 0x80,1,0);
              func_00117130();
            }
            *(int *)(D_002EEF74 + D_002EEF78 * 4) = *piVar6;
            D_002EEF78 = D_002EEF78 + 1;
          }
          psVar1 = (short *)(*(int *)(iVar3 + 0xe0) + 0x2a);
          *psVar1 = *psVar1 + -1;
        }
      }
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 0x18;
    } while (local_4 < *(uint *)(param_1 + 0x27c));
  }
  return;
}
