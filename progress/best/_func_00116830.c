/* _func_00116830: the closest attempt so far, 85.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00116490.cpp */

int * func_00116830(int *param_1, unsigned int param_2, int param_3, unsigned int *param_4)
{
  int func_001166D0(...);
  int *piVar3;
  unsigned int uVar4;
  int *piVar2;
  unsigned int uVar1;

  piVar2 = (int *)param_1[0x2e];
  uVar4 = *param_1 + 1;
  piVar3 = (int *)0;
  if (piVar2 != (int *)0) {
    do {
      uVar1 = piVar2[2];
      if (uVar1 >= (unsigned int)param_1[0x36]) break;
      uVar1 = (piVar2[3] - ((uVar1 - 1 + param_3) & ~(param_3 - 1U))) + uVar1;
      if ((uVar1 >= param_2) && (uVar1 < uVar4)) {
        if ((*piVar2 != 0) &&
            ((*(unsigned int *)(*piVar2 + 8) < (unsigned int)param_1[0x36] &&
              (piVar3 = piVar2, uVar4 = uVar1, uVar1 == param_2)))) break;
        if (piVar3 == (int *)0) {
          piVar3 = piVar2;
          uVar4 = uVar1;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0);
  }
  if (piVar3 == (int *)0)
    return (int *)0;
  uVar4 = (piVar3[2] - 1 + param_3) & ~(param_3 - 1U);
  param_4[2] = uVar4;
  if (uVar4 != (unsigned int)piVar3[2]) {
    piVar2 = (int *)param_1[0x2d];
    param_1[0x2d] = *piVar2;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    param_1[0x37] = param_1[0x37] - 1;
    func_001166D0(param_1, piVar2, piVar3);
    piVar2[2] = piVar3[2];
    piVar2[3] = param_4[2] - piVar3[2];
  }
  param_4[1] = param_1[0x31];
  *param_4 = 0;
  if ((unsigned int *)param_1[0x31] == (unsigned int *)0) {
    param_1[0x30] = (int)param_4;
  } else {
    *(unsigned int *)param_1[0x31] = (unsigned int)param_4;
  }
  param_1[0x31] = (int)param_4;
  piVar3[3] = piVar3[3] + ((piVar3[2] - param_4[3]) - param_4[2]);
  piVar3[2] = param_4[3] + param_4[2];
  return piVar3;
}
