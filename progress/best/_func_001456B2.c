/* _func_001456B2: the closest attempt so far, 86.1% match, by autopilot; it belongs in src/auto/text_0014562E.cpp */

undefined4 func_001456B2(int *param_1)
{
  int func_001453C0(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    iVar3 = *param_1 - param_1[2];
    if (0 < iVar3) {
      iVar1 = func_001453C0(param_1[4],param_1[2],iVar3);
      if (iVar1 == iVar3) {
        if ((char)param_1[3] < '\0') {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}
