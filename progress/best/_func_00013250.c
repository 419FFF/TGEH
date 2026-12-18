/* _func_00013250: the closest attempt so far, 46.9% match, by autopilot; it belongs in src/auto/text_00013140.cpp */

void func_00013250(int param_1)
{
  int func_00011CB0(...);
  extern undefined4 D_001D28C0;
  extern float D_001D27B8;
  extern undefined4 D_001D28AC;
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  undefined4 *puVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [76];
  
  func_00011CB0(local_50,param_1 + 0x120);
  *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) + D_001D28C0;
  if (*(float *)(param_1 + 0x114) < D_001D27B8) {
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) + D_001D28AC;
  }
  if (D_001D28AC < *(float *)(param_1 + 0x114)) {
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) - D_001D28AC;
  }
  local_54 = *(undefined4 *)(param_1 + 0x114);
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0xbf800000;
  local_70 = *puVar1;
  local_6c = puVar1[1];
  local_68 = puVar1[2];
  func_0012F7A0(&local_70,local_50);
  func_00068DA0(local_50,&local_60,&local_70);
  func_001105E0(*(undefined4 *)(param_1 + 0x110),local_50,0);
  return;
}
