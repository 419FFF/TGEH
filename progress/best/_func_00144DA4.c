/* _func_00144DA4: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

void func_00144DA4(char *param_1, int param_2, int param_3)
{
  int func_0013EB10(...);
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar2 = param_1;
  pcVar4 = *(char **)(param_3 + 0xc);
  pcVar1 = param_1 + 1;
  *param_1 = '0';
  pcVar3 = pcVar1;
  if (0 < param_2) {
    param_1 = (char *)param_2;
    param_2 = 0;
    do {
      cVar5 = *pcVar4;
      if (cVar5 == '\0') {
        cVar5 = '0';
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar3 = cVar5;
      pcVar3 = pcVar3 + 1;
      param_1 = (char *)((int)param_1 + -1);
    } while (param_1 != (char *)0x0);
  }
  *pcVar3 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while (pcVar3 = pcVar3 + -1, *pcVar3 == '9') {
      *pcVar3 = '0';
    }
    *pcVar3 = *pcVar3 + '\x01';
  }
  if (*pcVar2 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    pcVar4 = pcVar1;
    do {
      cVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar5 != '\0');
    func_0013EB10(pcVar2,pcVar1,pcVar4 + (1 - (int)(pcVar2 + 2)));
  }
  return;
}
