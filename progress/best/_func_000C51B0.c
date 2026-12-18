/* _func_000C51B0: the closest attempt so far, 33.4% match, by autopilot; it belongs in src/auto/text_000C4AC0.cpp */

void func_000C51B0(void)
{
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  extern undefined4 D_00314FF4;
  extern undefined4 D_00314FE4;
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D9CF4;
  extern undefined4 D_001D9CF0;
  extern undefined4 D_00315010;
  int func_00110000(...);
  extern undefined4 D_00315014;
  extern undefined4 D_00314F60;
  extern undefined4 D_00314FB4;
  extern undefined4 D_001D9CC8;
  extern undefined4 D_00314F64;
  extern undefined4 D_00314FB8;
  extern undefined4 D_001D41D4;
  extern undefined4 D_001D5050;
  extern undefined4 D_00314F68;
  extern undefined4 D_00314FBC;
  extern undefined4 D_001D9CC4;
  extern undefined4 D_00314F80;
  extern undefined4 D_00314FCC;
  extern undefined4 D_00314F84;
  extern undefined4 D_00314FD0;
  extern undefined4 D_00314F88;
  extern undefined4 D_00314FD4;
  extern undefined4 D_00314F00;
  extern undefined4 D_00314FE0;
  extern undefined4 D_001D2A14;
  int func_0012F250(...);
  extern undefined4 D_00314F9C;
  extern undefined4 D_00314FA0;
  extern undefined4 D_00314FA4;
  extern undefined4 D_00314FF8;
  extern undefined4 D_00314FDC;
  extern undefined4 D_001D27EC;
  extern undefined4 D_00314FD8;
  extern undefined4 D_00315000;
  ushort *puVar1;
  undefined1 local_d0 [48];
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  func_0012F120(local_d0);
  func_0012FE20(local_d0,0xbe19999a,0x40490fdb,0);
  func_0012F120(local_d0);
  func_0012FE20(local_d0,0,0x40490fdb,0);
  local_a0 = 0.0;
  local_9c = -3000.0;
  local_98 = 85000.0;
  func_001105E0(*(undefined4 *)(D_00314FF4 + 0x2c),local_d0,0);
  if (D_00314FE4 < D_001D27B8) {
    D_00314FE4 = D_00314FE4 + D_001D9CF4;
  }
  local_98 = (D_00314FE4 - D_001D9CF0) + local_98;
  func_001105E0(D_00315010,local_d0,0);
  func_00110000(D_00315010);
  puVar1 = (ushort *)(*(int *)(D_00314FF4 + 0x2c) + 0x20);
  *puVar1 = *puVar1 & 0x3e00;
  *(ushort *)(D_00315010 + 0x20) = *(ushort *)(D_00315010 + 0x20) & 0x3e00;
  *(ushort *)(D_00315014 + 0x20) = *(ushort *)(D_00315014 + 0x20) & 0x3e00;
  D_00314F60 = D_00314FB4 * D_001D9CC8;
  D_00314F64 = D_00314FB8 * D_001D41D4 + D_001D5050;
  D_00314F68 = D_00314FBC + D_001D9CC4;
  D_00314F80 = D_00314FCC * D_001D9CC8;
  D_00314F84 = D_00314FD0 * D_001D41D4 + D_001D5050;
  D_00314F88 = D_00314FD4 + D_001D9CC4;
  if (D_00314F00 == 0xb) {
    func_0012F120(local_d0);
    func_0012F120(local_90);
    func_0012FE20(local_90,0,D_00314FE0 * D_001D2A14,D_00314FE0);
    func_0012F120(local_50);
    func_0012FE20(local_50,D_00314FE0,0,0);
    func_0012F250(local_d0,local_50,local_90);
  }
  else {
    func_0012F120(local_d0);
    func_0012FE20(local_d0,D_00314F9C,D_00314FA0,D_00314FA4);
  }
  local_a0 = D_00314F60;
  local_9c = D_00314F64;
  local_98 = D_00314F68;
  func_001105E0(*(undefined4 *)(D_00314FF8 + 0x2c),local_d0,0);
  func_0012F120(local_d0);
  func_0012F120(local_90);
  func_0012FE20(local_90,0,0,D_00314FDC * D_001D27EC);
  func_0012F120(local_50);
  func_0012FE20(local_50,D_00314FDC,D_00314FD8,0);
  func_0012F250(local_d0,local_50,local_90);
  local_a0 = D_00314F80;
  local_9c = D_00314F84;
  local_98 = D_00314F88;
  func_001105E0(*(undefined4 *)(D_00315000 + 0x2c),local_d0,0);
  return;
}
