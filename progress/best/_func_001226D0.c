/* _func_001226D0: the closest attempt so far, 84.3% match, by autopilot; it belongs in src/auto/text_00121DB0.cpp */

int func_001226D0(char *param_1)
{
  int func_00116A90(...);
  int func_0011C3B0(...);
  extern int *D_0032F75C;
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_00116A90(0x60,1,1);
  func_0011C3B0(((undefined *)&D_0032F75C),iVar2,iVar2);
  iVar3 = (iVar2 + 0xc) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  return iVar2;
}
