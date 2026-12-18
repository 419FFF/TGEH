/* _func_00075620: the closest attempt so far, 49.5% match, by autopilot; it belongs in src/auto/text_00075620.cpp */

void func_00075620(undefined1 param_1)
{
  extern undefined D_002FA5ED;
  extern undefined4 D_002FA544;
  extern undefined4 D_002FA550;
  extern undefined4 D_002FA3E8;
  extern undefined4 D_001D27B0;
  int func_00070380(...);
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  if (D_002FA5ED != '\0') {
    if (D_002FA544 == D_002FA550) {
      local_4 = D_002FA3E8;
    }
    else {
      local_4 = D_001D27B0 - D_002FA3E8;
    }
    local_20 = 0x41a00000;
    local_1c = 0x41a00000;
    local_18 = 0x42200000;
    local_14 = 0x41b80000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x41a00000;
    local_18 = 0x41b80000;
    local_14 = 0x42200000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x44160000;
    local_1c = 0x41a00000;
    local_18 = 0x441b0000;
    local_14 = 0x41b80000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x441a4000;
    local_1c = 0x41a00000;
    local_18 = 0x441b0000;
    local_14 = 0x42200000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x43e48000;
    local_18 = 0x42200000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x43e60000;
    local_18 = 0x41b80000;
    local_14 = 0x43dc0000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x44160000;
    local_1c = 0x43e48000;
    local_18 = 0x441b0000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x441a4000;
    local_1c = 0x43dc0000;
    local_18 = 0x441b0000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
  }
  D_002FA5ED = param_1;
  return;
}
