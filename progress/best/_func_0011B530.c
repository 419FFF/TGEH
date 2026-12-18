/* _func_0011B530: the closest attempt so far, 75.5% match, by autopilot; it belongs in src/auto/text_0011B080.cpp */

int func_0011B530(char *param_1, char *param_2, int param_3)
{
  char cVar1;
  char cVar2;
  
  if (param_3 != 0) {
    do {
      cVar2 = *param_1;
      param_1 = param_1 + 1;
      if (('`' < cVar2) && (cVar2 < '{')) {
        cVar2 = cVar2 + -0x20;
      }
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if (('`' < cVar1) && (cVar1 < '{')) {
        cVar1 = cVar1 + -0x20;
      }
      param_3 = param_3 + -1;
    } while (((0 < param_3) && (cVar2 != '\0')) && (cVar2 == cVar1));
    return (int)cVar2 - (int)cVar1;
  }
  return 0;
}
