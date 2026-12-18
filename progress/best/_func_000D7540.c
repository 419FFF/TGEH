/* _func_000D7540: the closest attempt so far, 72.2% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D7540(int param_1, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6)
{
  extern float D_001D27EC;
  int func_00133F30(...);
  int func_001383B0(...);
  void func_0011E4A0(float, float, float, float, void *, void *, int, float);
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_5c = *param_2 - *param_3 * D_001D27EC;
  local_58 = param_2[1] - param_3[1] * D_001D27EC;
  switch(param_6) {
  case 0:
    local_64 = 0;
    local_60 = 0;
    local_6c = 0x3f800000;
    local_68 = 0x3f800000;
    break;
  case 1:
    local_60 = 0;
    local_68 = 0x3f800000;
    goto LAB_000020a4;
  case 2:
    local_64 = 0;
    local_60 = 0x3f800000;
    local_6c = 0x3f800000;
    local_68 = 0;
    break;
  case 3:
    local_60 = 0x3f800000;
    local_68 = 0;
LAB_000020a4:
    local_64 = 0x3f800000;
    local_6c = 0;
  }
  local_54 = 1;
  local_50 = 1;
  local_4c = *(undefined4 *)(param_1 + 4);
  local_3c = 3;
  local_2c = param_4;
  local_28 = param_5;
  local_24 = 0;
  local_c = 6;
  local_10 = 0;
  local_8 = 0;
  func_00133F30(&local_54);
  func_001383B0();
  func_0011E4A0(local_5c, local_58, local_5c + *param_3, local_58 + param_3[1], (void *)(&local_64), (void *)(&local_6c), (int)(0), 0x3f800000);
  return;
}
