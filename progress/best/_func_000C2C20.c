/* _func_000C2C20: the closest attempt so far, 81.8% match, by autopilot; it belongs in src/auto/text_000C1E50.cpp */

void func_000C2C20(void)
{
  extern int D_00314EDC;
  extern float D_00314EF0;
  extern float D_00307DB4;
  extern int D_00314EC0;
  int func_001383B0(...);
  int func_00133F30(...);
  extern float D_001D54D8;
  extern float D_001D54D4;
  int func_0011E4A0(...);
  extern float D_001D2800;
  extern float D_001D9B70;
  float fVar1;
  float fVar2;
  float local_64;
  float local_60;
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
  
  if (D_00314EDC == 0) {
    return;
  }
  if (D_00314EF0 < D_00307DB4) {
    return;
  }
  switch(D_00314EDC) {
  case 1:
    local_5c = 0.0;
    local_64 = 0.5;
    local_60 = 0.5;
    goto LAB_00002e5a;
  case 2:
    local_5c = 0.0;
    local_58 = 0.5;
    local_64 = 0.5;
    local_60 = 1.0;
    goto switchD_00002df1_default;
  case 3:
    local_5c = 0.5;
    local_64 = 0.75;
    break;
  case 4:
    local_5c = 0.75;
    local_64 = 1.0;
    break;
  default:
    goto switchD_00002df1_default;
  }
  local_60 = 1.0;
LAB_00002e5a:
  local_58 = 0.0;
switchD_00002df1_default:
  local_54 = 1;
  local_50 = 1;
  local_4c = D_00314EC0;
  local_3c = 3;
  local_24 = 0;
  local_10 = 0;
  local_c = 6;
  local_8 = 2;
  local_2c = 4;
  local_28 = 5;
  func_001383B0();
  func_00133F30(&local_54);
  fVar1 = (local_60 - local_58) * D_001D54D8;
  fVar2 = (local_64 - local_5c) * D_001D54D4;
  func_0011E4A0(D_001D2800 - fVar2,D_001D9B70 - fVar1,D_001D2800 + fVar2,fVar1 + D_001D9B70
                 ,&local_5c,&local_64,0,0x3f800000);
  return;
}
