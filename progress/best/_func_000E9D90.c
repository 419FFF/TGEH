/* _func_000E9D90: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_000E9970.cpp */

void func_000E9D90(void)
{
  extern undefined4 D_00323E88;
  extern undefined4 D_00323E80;
  extern undefined4 D_001E461C;
  extern undefined4 D_00323E84;
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AF8;
  extern undefined4 D_00323EC8;
  int func_000A1D10(...);
  extern undefined4 D_00323EBC;
  extern undefined4 D_00323EB0;
  extern undefined4 D_00323E9C;
  extern undefined D_0000FFFF;
  extern undefined4 D_00323E8C;
  extern undefined4 D_00323E90;
  extern undefined4 D_00323EC0;
  extern undefined4 D_00323EB4;
  int func_000A1EE0(...);
  extern undefined4 D_001D3F88;
  extern undefined4 D_001D2E24;
  int func_000A1F10(...);
  int func_000BC990(...);
  extern undefined D_001DC6C8;
  extern undefined4 D_00323EAC;
  extern undefined D_001DC6BC;
  int func_0009C590(...);
  extern undefined D_001DC6D4;
  int func_00110060(...);
  extern undefined4 D_00323E6C;
  extern undefined4 D_00323E70;
  extern undefined4 D_00323E74;
  int func_001105E0(...);
  int func_000E9AE0(...);
  int func_000E9970(...);
  int func_0012F120(...);
  int func_00011E30(...);
  extern undefined D_002EEE00;
  int iVar1;
  int iVar2;
  longdouble lVar3;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  iVar2 = D_00323E88;
  D_00323E80 = D_00323E80 + D_001E461C;
  if (D_00323E84 == 0) {
    if (0 < *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18)) {
      D_00323E84 = 1;
      D_00323E80 = 0.0;
      D_00323EC8 = 0;
      func_000A1D10(D_00323EBC,1,0,8,0x41c00000,0);
      D_00323EB0 = 1;
      func_000A1D10(D_00323E9C,2,0,((undefined *)&D_0000FFFF),0x41c00000,0);
      D_00323E8C = 1;
      D_00323E90 = 0;
    }
  }
  else if (D_00323E84 == 1) {
    if ((0 < *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18)) &&
       (D_00323EB0 == 2)) {
      func_000A1D10(D_00323EC0,1,8,((undefined *)&D_0000FFFF),0x41c00000,0);
      D_00323EB0 = 3;
      D_00323EB4 = 0;
    }
    lVar3 = (longdouble)func_000A1EE0(D_00323EC0);
    if (((longdouble)D_001D3F88 <= lVar3) && (lVar3 < (longdouble)D_001D2E24)) {
      func_000A1F10(D_00323EC0,0x42080000);
    }
    if (((D_00323EB0 == 5) && (D_00323E8C == 5)) &&
       (0 < *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18))) {
      D_00323E84 = 0;
      D_00323E8C = 0;
      D_00323EB0 = 0;
      func_000BC990(D_00323E88,((undefined *)&D_001DC6C8));
      func_000BC990(D_00323EAC,((undefined *)&D_001DC6BC));
      iVar2 = func_0009C590(((undefined *)&D_001DC6D4),local_d0);
      func_00110060(*(undefined4 *)(iVar2 + 0x2c));
      D_00323E6C = local_a0;
      D_00323E70 = local_9c;
      D_00323E74 = local_98;
    }
  }
  else if (D_00323E84 == 2) {
    D_00323E84 = 0;
    D_00323E8C = 0;
    D_00323EB0 = 0;
    iVar1 = func_0009C590(((undefined *)&D_001DC6C8));
    func_00110060(*(undefined4 *)(iVar1 + 0x2c),local_50);
    func_001105E0(*(undefined4 *)(iVar2 + 0x2c),local_50,1);
    iVar2 = D_00323EAC;
    iVar1 = func_0009C590(((undefined *)&D_001DC6BC));
    func_00110060(*(undefined4 *)(iVar1 + 0x2c),local_50);
    func_001105E0(*(undefined4 *)(iVar2 + 0x2c),local_50,1);
    iVar2 = func_0009C590(((undefined *)&D_001DC6D4),local_d0);
    func_00110060(*(undefined4 *)(iVar2 + 0x2c));
    D_00323E6C = local_a0;
    D_00323E70 = local_9c;
    D_00323E74 = local_98;
  }
  func_000E9AE0();
  func_000E9970();
  func_0012F120(local_90);
  local_60 = D_00323E6C;
  local_5c = D_00323E70;
  local_58 = D_00323E74;
  local_dc = 0x44c80000;
  local_d8 = 0x3fb2b8c3;
  local_d4 = 0x4032b8c3;
  func_00011E30(local_90,((undefined *)&D_002EEE00),&local_dc);
  return;
}
