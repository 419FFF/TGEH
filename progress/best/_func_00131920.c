/* _func_00131920: the closest attempt so far, 70.6% match, by autopilot; it belongs in src/auto/text_00130F00.cpp */

void func_00131920(undefined4 param_1, char *param_2)
{
  int func_0013B1E0(...);
  extern undefined D_001DF768;
  int func_0013E469(...);
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  
  pcVar2 = (char *)func_0013B1E0();
  if ((*pcVar2 == '\\') || (*pcVar2 == '/')) {
    puVar3 = ((undefined *)&D_001DF768);
  }
  else {
    puVar3 = (undefined *)0x4000;
  }
  func_0013E469(param_2,puVar3,pcVar2,param_1);
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    cVar1 = *param_2;
    if (cVar1 == '/') {
      *param_2 = '\\';
    }
    else if (('@' < cVar1) && (cVar1 < '[')) {
      *param_2 = cVar1 + ' ';
    }
    pcVar2 = param_2 + 1;
    param_2 = param_2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}
