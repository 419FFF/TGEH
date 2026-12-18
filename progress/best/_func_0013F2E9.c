/* _func_0013F2E9: the closest attempt so far, 70.9% match, by autopilot; it belongs in src/auto/text_0013F028.cpp */

int func_0013F2E9(undefined1 *param_1, undefined1 *param_2)
{
  extern undefined4 D_0037B9FC;
  int func_00141740(...);
  int func_0014169F(...);
  int iVar1;
  int iVar2;
  
  if (D_0037B9FC == 0) {
    iVar1 = func_00141740();
    return iVar1;
  }
  do {
    iVar1 = func_0014169F(*param_1);
    param_1 = param_1 + 1;
    iVar2 = func_0014169F(*param_2);
    param_2 = param_2 + 1;
    if (iVar1 == 0) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}
