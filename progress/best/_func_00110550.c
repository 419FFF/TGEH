/* _func_00110550: the closest attempt so far, 86.2% match, by autopilot; it belongs in src/auto/text_00110370.cpp */

void func_00110550(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_0010FC60(...);
  int func_00011CB0(...);
  extern undefined4 D_00329238;
  int func_0010F970(...);
  int func_0010F930(...);
  uint uVar1;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  func_0010FC60(param_2);
  uVar1 = (uint)*(byte *)(param_2 + 0x23);
  func_00011CB0(local_50,(uVar1 + 1) * 0x40 + param_2);
  if (*(int *)(param_2 + 0xd4) == D_00329238) {
    uVar1 = 1 - uVar1;
  }
  func_00011CB0(local_90,(uVar1 + 1) * 0x40 + param_2);
  func_0010F970(param_1,param_2,0,param_3,1,param_3,local_50,local_90);
  *(byte *)(param_2 + 0x20) = *(byte *)(param_2 + 0x20) | 2;
  func_0010F930(param_2);
  return;
}
