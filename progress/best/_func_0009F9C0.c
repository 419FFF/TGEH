/* _func_0009F9C0: the closest attempt so far, 28.5% match, by autopilot; it belongs in src/auto/text_0009F370.cpp */

void func_0009F9C0(void)
{
  int func_000B5650(...);
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  extern undefined4 D_003115C0;
  int func_0011E4A0(...);
  extern undefined4 D_001D3F8C;
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D74EC;
  extern undefined4 D_001D74E8;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  
  bVar4 = 0;
  cVar1 = func_000B5650(0xc);
  if (cVar1 == '\0') {
    func_000688D0();
    func_001383B0();
    puVar3 = &local_54;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_3c = 0;
    local_2c = 1;
    local_28 = 0;
    local_24 = 0;
    local_c = 6;
    local_10 = 0;
    local_8 = 2;
    func_00133F30(&local_54);
    if (D_003115C0 < 0x2c) {
      local_74 = 0x3f400000;
      local_70 = 0;
      local_64 = 0x3f800000;
      local_60 = 0;
    }
    else {
      local_60 = 0x3f800000;
      local_70 = 0x3f400000;
      if (D_003115C0 < 0x28) {
        local_74 = 0x3f400000;
        local_64 = 0x3f800000;
      }
      else {
        local_74 = 0;
        local_64 = 0;
      }
    }
    local_6c = 0;
    local_68 = 0x3f800000;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_78 = 440.0;
    cVar1 = func_000B5650(0xc);
    if (cVar1 != '\0') {
      local_78 = 400.0;
    }
    func_0011E4A0(0x43860000,local_78 - D_001D3F8C,0x43ba0000,local_78 + D_001D3F8C,0,0,
                   &local_74,0x3f800000);
    func_0011E4A0(0x43870000,local_78 - D_001D31C8,
                   (float)D_003115C0 * D_001D74EC + D_001D74E8,local_78 + D_001D31C8,0,0,
                   &local_64,0x3f800000);
  }
  return;
}
