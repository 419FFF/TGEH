/* _func_0013F44A: the closest attempt so far, 48.5% match, by autopilot; it belongs in src/auto/text_0013F028.cpp */

int func_0013F44A(ushort *param_1, ushort *param_2)
{
  int iVar1;
  
  while( true ) {
    iVar1 = (uint)*param_1 - (uint)*param_2;
    if ((iVar1 != 0) || (*param_2 == 0)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if (iVar1 < 0) {
    return -1;
  }
  if (0 < iVar1) {
    iVar1 = 1;
  }
  return iVar1;
}
