/* _func_000FB670: the closest attempt so far, 89.8% match, by autopilot; it belongs in src/auto/text_000FB670.cpp */

unsigned char func_000FB670(undefined4 param_1, int *param_2)
{
  extern undefined4 D_00307DF8;
  extern undefined4 D_001E3A48;
  extern undefined4 D_00307DB4;
  int func_0009DAC0(...);
  int func_000F8F40(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_000F8FA0(...);
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_50 [76];
  
  uVar1 = *(undefined4 *)(param_2[2] + 0x2c);
  iVar2 = *(int *)(*param_2 + 0x2c);
  if (*param_2 == D_00307DF8) {
    D_001E3A48 = D_00307DB4;
  }
  uVar3 = func_0009DAC0(param_2[2]);
  iVar4 = func_000F8F40(uVar3);
  func_00110060(uVar1,local_50);
  func_001105E0(iVar2,local_50,0);
  func_00110000(iVar2);
  if (*(undefined4 **)(iVar2 + 0x2c) != (undefined4 *)0x0) {
    func_00110420(iVar2,**(undefined4 **)(iVar2 + 0x2c));
  }
  if (iVar4 != 0) {
    func_00110480(*(undefined4 *)(iVar4 + 0xe0),iVar2,8);
  }
  func_000F8FA0(*param_2);
  return 1;
}
