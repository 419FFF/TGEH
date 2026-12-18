/* _func_0008EAD0: the closest attempt so far, 20.4% match, by autopilot; it belongs in src/auto/text_0008E780.cpp */

void func_0008EAD0(int param_1, undefined4 param_2, undefined1 param_3, undefined4 param_4)
{
  extern int D_003028D8;
  extern unsigned char D_003028E0;
  extern int D_003028DC;
  extern undefined D_003028E8;
  int func_001312E0(...);
  extern float D_003028E4;
  int func_0008D630(...);
  extern int D_003028EC;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  longdouble lVar4;
  
  if (param_1 != 0) {
    iVar3 = 0;
    piVar1 = (int *)((undefined *)&D_003028D8);
    do {
      if (*piVar1 == param_1) {
        iVar3 = iVar3 * 0x18;
        (((undefined *)&D_003028E0))[iVar3] = 0;
        *(undefined4 *)(((undefined *)&D_003028DC) + iVar3) = param_2;
        (((undefined *)&D_003028E8))[iVar3] = param_3;
        lVar4 = (longdouble)func_001312E0(param_4,0);
        *(float *)(((undefined *)&D_003028E4) + iVar3) = (float)lVar4;
        return;
      }
      piVar1 = piVar1 + 6;
      iVar3 = iVar3 + 1;
    } while ((int)piVar1 < 0x4050);
    iVar3 = 0;
    piVar1 = (int *)((undefined *)&D_003028D8);
    while (*piVar1 != 0) {
      piVar1 = piVar1 + 6;
      iVar3 = iVar3 + 1;
      if (0x404f < (int)piVar1) {
        return;
      }
    }
    iVar3 = iVar3 * 0x18;
    *(int *)(iVar3 + 0x3fc0) = param_1;
    (((undefined *)&D_003028E0))[iVar3] = 0;
    *(undefined4 *)(((undefined *)&D_003028DC) + iVar3) = param_2;
    (((undefined *)&D_003028E8))[iVar3] = param_3;
    lVar4 = (longdouble)func_001312E0(param_4,0);
    *(float *)(((undefined *)&D_003028E4) + iVar3) = (float)lVar4;
    uVar2 = func_0008D630(*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58),0,0x447a0000,
                           0x44960000);
    *(undefined4 *)(((undefined *)&D_003028EC) + iVar3) = uVar2;
  }
  return;
}
