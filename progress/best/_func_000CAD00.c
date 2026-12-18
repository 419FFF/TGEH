/* _func_000CAD00: the closest attempt so far, 37.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000CAA90.cpp */

unsigned int func_000CAD00(int param_1, int param_2, int param_3, int param_4, char param_5)
{
  extern char D_00317278;
  extern char D_001E4B50;
  int iVar1;
  unsigned int uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *puVar6;
  int *puVar7;
  int local_4;

  param_3 = param_3 * 0xb;
  puVar6 = (int *)&D_00317278;
  for (iVar3 = 0xf2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_4 = 0;
  do {
    iVar4 = 0;
    iVar3 = local_4;
    do {
      uVar2 = 0;
      iVar5 = iVar3;
      do {
        iVar1 = *(int *)(&D_001E4B50 + iVar5);
        if (iVar1 != 0) {
          if (iVar1 == param_1 + 1) {
            if ((param_5 != '\0') &&
                ((((param_3 < 0 || (param_3 >= 0x16)) || (iVar4 + param_4 < 0)) ||
                  (((iVar4 + param_4 >= 11 || ((int)(uVar2 + param_2) < 0)) ||
                    (((int)(uVar2 + param_2) >= 11 ||
                      (*(int *)(&D_00317278 + ((param_3 + iVar4 + param_4) * 0xb + uVar2 + param_2) * 4) != 0)))))))) {
              return uVar2 & 0xffffff00;
            }
            *(int *)(&D_00317278 + ((param_3 + iVar4 + param_4) * 0xb + uVar2 + param_2) * 4) = param_1 + 1;
          } else {
            *(int *)(&D_00317278 + iVar5) = iVar1;
          }
        }
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + 4;
      } while ((int)uVar2 < 0xb);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x2c;
    } while (iVar4 < 0xb);
    local_4 = local_4 + 0x1e4;
    param_3 = param_3 + 0xb;
    if (0x3c7 < local_4) {
      if (param_5 == '\0') {
        puVar6 = (int *)&D_00317278;
        puVar7 = (int *)&D_001E4B50;
        for (iVar3 = 0xf2; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      return (uVar2 & 0xffffff00) | 1;
    }
  } while (1);
}
