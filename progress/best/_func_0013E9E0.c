/* _func_0013E9E0: the closest attempt so far, 47.9% match, by autopilot; it belongs in src/auto/text_0013E4C4.cpp */

longdouble func_0013E9E0(byte *param_1)
{
  extern undefined4 D_002E8EE0;
  extern undefined4 D_002E8ED8;
  int func_0014167E(...);
  int func_001415F9(...);
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 local_1c [24];
  
  while( true ) {
    if (D_002E8EE0 < 2) {
      uVar2 = *(byte *)(D_002E8ED8 + (uint)*param_1 * 2) & 8;
    }
    else {
      uVar2 = func_0014167E((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  pbVar3 = param_1;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  iVar4 = func_001415F9(local_1c,param_1,(int)pbVar3 - (int)(param_1 + 1),0,0);
  return (longdouble)*(double *)(iVar4 + 0x10);
}
