/* _func_0010A2DC@12: the closest attempt so far, 51.2% match, by autopilot; it belongs in src/auto/text_001095A0.cpp */

undefined4 __stdcall func_0010A2DC(char *param_1, undefined4 param_2, int *param_3)
{
  int func_0013F116(...);
  extern undefined D_001DED48;
  int __stdcall func_0010AAA3(int);
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0013F116(param_2,*param_3,((undefined *)&D_001DED48),param_1);
  if (iVar3 < 0) {
    pcVar1 = param_1 + 1;
    do {
      cVar2 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
    *param_3 = (int)(param_1 + (7 - (int)pcVar1));
    func_0010AAA3((int)(0x7a));
    uVar4 = 0;
  }
  else {
    *param_3 = iVar3 + 1;
    uVar4 = 1;
  }
  return uVar4;
}
