/* _func_0009C510: the closest attempt so far, 47.5% match, by autopilot; it belongs in src/auto/text_0009B5C0.cpp */

void func_0009C510(char *param_1, char *param_2, int param_3)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = 0;
  uVar3 = 0;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (cVar2 == '.') {
      uVar4 = uVar3;
    }
    iVar1 = uVar3 + 1;
    uVar3 = uVar3 + 1;
    cVar2 = param_1[iVar1];
  }
  if (param_2 != (char *)0x0) {
    pcVar5 = param_1;
    pcVar6 = param_2;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    param_2[uVar4] = '\0';
  }
  if (param_3 != 0) {
    if (uVar4 == 0) {
      param_3 = param_3 - (int)param_1;
      do {
        cVar2 = *param_1;
        param_1[param_3] = cVar2;
        param_1 = param_1 + 1;
      } while (cVar2 != '\0');
      return;
    }
    param_1 = param_1 + uVar4 + 1;
    param_3 = param_3 - (int)param_1;
    do {
      cVar2 = *param_1;
      param_1[param_3] = cVar2;
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
  }
  return;
}
