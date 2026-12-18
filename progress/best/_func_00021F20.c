/* _func_00021F20: the closest attempt so far, 27.2% match, by autopilot; it belongs in src/auto/text_00021430.cpp */

void func_00021F20(int param_1)
{
  int func_001100A0(...);
  extern undefined4 D_00313B60;
  int func_00110060(...);
  int func_001105E0(...);
  int iVar1;
  float *local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_54;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_001100A0(D_00313B60,&local_6c);
  local_54 = local_6c[2] * *(float *)(iVar1 + 0x7c) +
             local_6c[6] * *(float *)(iVar1 + 0x80) + local_6c[10] * *(float *)(iVar1 + 0x84) +
             local_6c[0xe];
  local_68 = (*local_6c * *(float *)(iVar1 + 0x7c) +
              local_6c[4] * *(float *)(iVar1 + 0x80) + local_6c[8] * *(float *)(iVar1 + 0x84) +
             local_6c[0xc]) - *(float *)(iVar1 + 0x70);
  local_64 = (local_6c[1] * *(float *)(iVar1 + 0x7c) +
              local_6c[5] * *(float *)(iVar1 + 0x80) + local_6c[9] * *(float *)(iVar1 + 0x84) +
             local_6c[0xd]) - *(float *)(iVar1 + 0x74);
  local_60 = local_54 - *(float *)(iVar1 + 0x78);
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
  local_20 = local_68 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x70);
  local_1c = local_64 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x74);
  local_18 = local_60 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x78);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,0);
  return;
}
