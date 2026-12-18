/* _func_0005F7D0: the closest attempt so far, 91.3% match, by autopilot; it belongs in src/auto/text_0005EB20.cpp */

void func_0005F7D0(undefined4 param_1)
{
  extern undefined4 D_00313B60;
  int func_00110420(...);
  int func_001100A0(...);
  int func_0012E5F0(...);
  int func_0012E6D0(...);
  int func_0012E590(...);
  extern undefined D_002EEF08;
  extern undefined D_002EEE94;
  extern undefined D_002EEE70;
  int func_00110480(...);
  undefined4 uVar1;
  int local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar1 = **(undefined4 **)(D_00313B60 + 0x2c);
  func_00110420(D_00313B60,uVar1);
  func_001100A0(param_1,&local_34);
  func_0012E5F0(local_10,param_1,local_34 + 0x30);
  func_001100A0(uVar1,&local_34);
  func_0012E5F0(local_20,uVar1,local_34 + 0x30);
  func_0012E6D0(local_30,local_10,local_20);
  func_0012E590(D_00313B60 + 0x70,local_30);
  func_0012E590(D_00313B60 + 0xb0,local_30);
  func_0012E590(((undefined *)&D_002EEF08),local_30);
  func_0012E590(((undefined *)&D_002EEE94),local_30);
  func_0012E590(((undefined *)&D_002EEE70),local_30);
  func_00110480(param_1,D_00313B60,8);
  return;
}
