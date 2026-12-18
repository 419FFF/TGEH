/* _func_00131990: the closest attempt so far, 65.0% match, by autopilot; it belongs in src/auto/text_00130F00.cpp */

void func_00131990(char *param_1)
{
  int func_0013B1E0(...);
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)func_0013B1E0();
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}
