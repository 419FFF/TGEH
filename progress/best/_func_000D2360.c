/* _func_000D2360: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_000D2040.cpp */

void func_000D2360(void)
{
  int func_0009D3E0(...);
  extern unsigned D_00307DF8;
  int func_00110330(...);
  extern undefined4 D_0031AC58;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D27B8;
  extern bool D_0031A9F6;
  extern bool D_0031A955;
  int func_000CC8A0(...);
  int func_000CCB40(...);
  int func_000CB2F0(...);
  extern undefined4 D_00318D18;
  extern bool D_0031A954;
  extern undefined4 D_001E4A3C;
  int func_000CBEB0(...);
  extern undefined4 D_0031A950;
  extern bool D_0031A9F4;
  void func_000D2040(void);
  int func_000D1AF0(...);
  int func_000D13B0(...);
  extern bool D_0031A9F5;
  int func_000D1220(...);
  int func_00110060(...);
  extern unsigned D_00318D10;
  extern undefined4 D_00317260;
  extern undefined4 D_0031AC6C;
  extern undefined4 D_00318D00;
  extern undefined4 D_0031857C;
  int func_0013E3F4(...);
  extern undefined4 D_0031AA08;
  extern undefined4 D_0031A9DC;
  extern undefined4 D_00317274;
  int func_0012F120(...);
  int func_0012FCF0(...);
  extern undefined4 D_001E4A2C;
  extern undefined4 D_001D2A10;
  extern unsigned D_00318D14;
  int func_001105E0(...);
  extern char D_00318D1C;
  extern char D_00318E30;
  extern char D_0031A9B4;
  extern char D_0031A9E0;
  int func_001031C0(...);
  extern undefined D_001DAB88;
  int func_00103990(...);
  extern unsigned D_00307D08;
  extern undefined4 D_00313AF4;
  extern undefined D_0031A9E6;
  extern unsigned D_0031A9E8;
  extern bool D_0031A9E4;
  int func_000B6600(...);
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  func_0009D3E0(D_00307DF8);
  func_00110330(*(undefined4 *)(D_00307DF8 + 0x2c),0);
  D_0031AC58 = D_0031AC58 - D_001E461C;
  if (D_0031AC58 < D_001D27B8) {
    D_0031AC58 = 0.0;
  }
  if (D_0031A9F6 == '\0') {
    if (D_0031A955 != '\0') {
      func_000CC8A0();
    }
    func_000CCB40();
    func_000CB2F0();
    if (-1 < D_00318D18) {
      if (D_00318D18 < 2) {
        if ((D_0031A954 != '\0') || (D_001E4A3C != 0)) {
          func_000CBEB0();
        }
        switch(D_0031A950) {
        case 0:
          D_0031A9F4 = 1;
          D_0031A954 = '\x01';
          break;
        case 1:
          if (D_001E4A3C == 0) {
            D_0031A9F4 = 1;
            func_000D2040();
          }
          break;
        case 2:
          if (D_001E4A3C == 0) {
            D_0031A9F4 = 1;
            func_000D1AF0();
          }
          break;
        case 3:
          if (D_001E4A3C == 0) {
            func_000D13B0();
          }
          break;
        case 4:
          if (D_001E4A3C == 0) {
            D_0031A9F4 = 1;
            D_0031A9F5 = 1;
            func_000D1220();
          }
        }
      }
      else if (D_00318D18 == 2) {
        D_0031A954 = '\0';
        func_00110060(*(undefined4 *)(D_00318D10 + 0x2c),local_50);
        if (D_00317260 <= D_0031AC6C) {
          D_00317260 = 0.0;
          D_00318D00 = 0;
          D_0031857C = 0;
          D_00318D18 = 1;
          iVar1 = func_0013E3F4();
          uVar2 = iVar1 + -1 + D_0031A950 & 3;
          D_0031A950 = uVar2 + 1;
          switch(uVar2) {
          case 0:
            D_0031A950 = 1;
            D_0031AA08 = 0.0;
            D_0031AC58 = 1.0;
            break;
          case 1:
            D_0031A950 = 2;
            D_0031AA08 = 1.5707964;
            D_0031AC58 = 1.0;
            break;
          case 2:
            D_0031A950 = 3;
            D_0031AA08 = 3.1415927;
            D_0031AC58 = 1.0;
            break;
          case 3:
            D_0031A950 = 4;
            D_0031A9DC = 0;
            D_0031AA08 = 4.712389;
          default:
            D_0031AC58 = 1.0;
          }
        }
        else {
          D_00317260 = D_00317260 - D_0031AC6C;
          D_0031AA08 = D_00317274 * D_0031AC6C + D_0031AA08;
        }
      }
    }
    func_0012F120(local_d0);
    func_0012FCF0(local_d0,D_001E4A2C * D_001D2A10 + D_0031AA08);
    func_00110060(*(undefined4 *)(D_00318D14 + 0x2c),local_90);
    local_a0 = local_60;
    local_9c = local_5c;
    local_98 = local_58;
    func_001105E0(*(undefined4 *)(D_00318D10 + 0x2c),local_d0,1);
    if (D_0031A954 == '\0') {
      return;
    }
    cVar4 = D_00318D1C != '\0';
    if (D_00318E30 != '\0') {
      cVar4 = cVar4 + '\x01';
    }
    if (D_0031A9B4 != '\0') {
      cVar4 = cVar4 + '\x01';
    }
    if (D_0031A9E0 != '\0') {
      cVar4 = cVar4 + '\x01';
    }
    D_0031A9F6 = 0;
    if (cVar4 == '\x04') {
      D_0031A9F6 = 1;
      uVar3 = func_001031C0(D_00318D14,((undefined *)&D_001DAB88),0);
      func_00103990(uVar3);
    }
    if (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18) <= D_001D27B8) {
      return;
    }
    D_0031A9E6 = cVar4 != '\0';
    if (cVar4 != '\x04') goto LAB_000026ce;
  }
  else {
    if (D_001D27B8 <= D_0031A9E8 - D_001E461C) {
      D_0031A9E8 = D_0031A9E8 - D_001E461C;
      return;
    }
    D_0031A9E6 = true;
    D_0031A9E8 = 0.0;
    D_0031A9F6 = 0;
  }
  D_0031A9E4 = 1;
LAB_000026ce:
  func_000B6600(7);
  return;
}
