/* _func_00047050: the closest attempt so far, 74.2% match, by autopilot; it belongs in src/auto/text_000461D0.cpp */

undefined4 func_00047050(int param_1, int param_2)
{
  int func_0013E3F4(...);
  void func_00058B80(int, float, void *);
  int func_00106830(...);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [24];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  iVar2 = func_0013E3F4();
  param_2 = 0;
  if (iVar2 != 0) {
    do {
      func_00058B80((int)(uVar1), (float)param_2 / (float)iVar2, (void *)(local_24));
      local_30 = local_c;
      local_2c = 0;
      local_28 = local_8;
      iVar3 = func_00106830(param_1,&local_30);
      if ((iVar3 == -1) || ((*(byte *)(iVar3 + *(int *)(param_1 + 0xc4)) & 3) != 3)) {
        return 0;
      }
      param_2 = param_2 + 1;
    } while (param_2 != iVar2);
  }
  return 1;
}
