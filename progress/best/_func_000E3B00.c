/* _func_000E3B00: the closest attempt so far, 83.7% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

void func_000E3B00(undefined4 param_1, int param_2)
{
  extern undefined D_003227C8;
  extern undefined4 D_003234B8;
  extern undefined4 D_001E583C;
  extern undefined D_001E57DC;
  int func_00131310(...);
  extern undefined D_001DBF54;
  int func_000E3880(...);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (D_003227C8 == '\0') {
    iVar1 = D_003234B8 * 2;
  }
  else if (D_001E583C == *(int *)(((undefined *)&D_001E57DC) + D_003234B8 * 4) + -1) {
    iVar1 = D_003234B8 * 2;
  }
  else {
    iVar1 = D_003234B8 * 2 + -1;
  }
  do {
    uVar2 = func_00131310();
    uVar2 = uVar2 % 100;
    iVar5 = 1;
    piVar3 = (int *)(((undefined *)&D_001DBF54) + iVar1 * 0x20);
    do {
      uVar2 = uVar2 - *piVar3;
      if ((int)uVar2 < 1) break;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 < 8);
    if (iVar5 == 8) {
      iVar5 = 1;
    }
    iVar4 = 0;
    piVar3 = (int *)(param_2 + 0x48);
    do {
      if (((char)piVar3[1] == '\0') && (*piVar3 == iVar5)) {
        iVar4 = iVar4 * 0x10 + 0x44 + param_2;
        if (iVar4 != 0) {
          func_000E3880(param_1,param_2,iVar4,iVar5);
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar4 != 0x28);
  } while( true );
}
