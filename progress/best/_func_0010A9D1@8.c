/* _func_0010A9D1@8: the closest attempt so far, 30.2% match, by autopilot; it belongs in src/auto/text_0010A569.cpp */

int __stdcall func_0010A9D1(undefined4 param_1, int param_2)
{
  int __stdcall func_0010C2B9(int, int, int, int, int);
  int func_0013F2E9(...);
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = func_0010C2B9((int)(1), (int)(param_1), (int)(0xffffffff), (int)(param_2), (int)(0xffffffff));
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      iVar1 = -(uint)(param_2 != 0);
    }
    else if (param_2 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0013F2E9(iVar2,param_2);
    }
  }
  else {
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
