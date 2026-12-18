/* _func_0011B4F0: the closest attempt so far, 90.9% match, by autopilot; it belongs in src/auto/text_0011B080.cpp */

int func_0011B4F0(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  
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
  } while ((cVar2 != '\0') && (cVar2 == cVar1));
  return (int)cVar2 - (int)cVar1;
}
