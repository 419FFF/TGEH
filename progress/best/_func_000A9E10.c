/* _func_000A9E10: the closest attempt so far, 91.4% match, by autopilot; it belongs in src/auto/text_000A9E10.cpp */

void func_000A9E10(void)
{
  extern int D_0031315C;
  int func_001100A0(...);
  extern int D_00307DF8;
  extern int D_003130D4;
  extern int D_003130D0;
  extern char D_00313160;
  extern int D_00313090;
  extern int D_0031308C;
  extern int D_0031342C;
  extern int D_003130A8;
  extern int D_00313094;
  extern int D_003130A0;
  extern int D_00313124;
  extern int D_003130F4;
  int func_00107C40(...);
  extern int D_00325194;
  int func_0009D3E0(...);
  extern float D_003130B0;
  extern float D_00307DB4;
  extern float D_001D27F4;
  int func_0005CCC0(...);
  extern float D_001D29F4;
  int func_00110420(...);
  int func_0012E5F0(...);
  int func_0012E6D0(...);
  int func_0012E590(...);
  int func_00110480(...);
  int func_0005F7D0(...);
  int func_000F8FA0(...);
  int func_0002D7B0(...);
  extern float D_001D27EC;
  extern float D_001D27B0;
  extern float D_003130AC;
  extern float D_001D7F9C;
  int func_00103210(...);
  extern char D_001D7F8C;
  int func_00103990(...);
  extern char D_001D7F7C;
  int func_0009D280(...);
  extern int D_0032518C;
  int func_0002DF20(...);
  int func_0012F120(...);
  int func_0012FD80(...);
  int func_0012E650(...);
  extern int D_00313428;
  int func_0012F2E0(...);
  extern char D_003130D8;
  int func_001105E0(...);
  extern char D_00313430;
  extern int D_003130C8;
  float fVar1;
  undefined4 uVar2;
  int local_c4;
  undefined1 local_c0 [16];
  undefined1 local_b0 [48];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  switch(D_0031315C) {
  case 0:
    func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_c4);
    if ((((*(float *)(local_c4 + 0x30) <=
           *(float *)(D_003130D4 + 0x48) - *(float *)(D_003130D4 + 0x54)) ||
         (*(float *)(D_003130D4 + 0x54) + *(float *)(D_003130D4 + 0x48) <=
          *(float *)(local_c4 + 0x30))) ||
        (*(float *)(local_c4 + 0x34) <=
         *(float *)(D_003130D4 + 0x4c) - *(float *)(D_003130D4 + 0x58))) ||
       (((*(float *)(D_003130D4 + 0x58) + *(float *)(D_003130D4 + 0x4c) <=
          *(float *)(local_c4 + 0x34) ||
         (*(float *)(local_c4 + 0x38) <=
          *(float *)(D_003130D4 + 0x50) - *(float *)(D_003130D4 + 0x5c))) ||
        (*(float *)(D_003130D4 + 0x50) + *(float *)(D_003130D4 + 0x5c) <=
         *(float *)(local_c4 + 0x38))))) {
      if (((*(float *)(local_c4 + 0x30) <=
            *(float *)(D_003130D0 + 0x48) - *(float *)(D_003130D0 + 0x54)) ||
          (*(float *)(D_003130D0 + 0x54) + *(float *)(D_003130D0 + 0x48) <=
           *(float *)(local_c4 + 0x30))) ||
         ((*(float *)(local_c4 + 0x34) <=
           *(float *)(D_003130D0 + 0x4c) - *(float *)(D_003130D0 + 0x58) ||
          (((*(float *)(D_003130D0 + 0x58) + *(float *)(D_003130D0 + 0x4c) <=
             *(float *)(local_c4 + 0x34) ||
            (*(float *)(local_c4 + 0x38) <=
             *(float *)(D_003130D0 + 0x50) - *(float *)(D_003130D0 + 0x5c))) ||
           (*(float *)(D_003130D0 + 0x5c) + *(float *)(D_003130D0 + 0x50) <=
            *(float *)(local_c4 + 0x38))))))) {
        D_00313160 = '\x01';
        break;
      }
      if (D_00313160 == '\0') break;
      D_00313090 = D_0031308C;
      D_0031342C = D_003130A8;
      D_00313094 = D_003130A0;
      D_00313124 = D_003130F4;
    }
    else {
      if (D_00313160 == '\0') break;
      D_00313090 = D_003130A8;
      D_0031342C = D_0031308C;
      D_00313094 = D_003130F4;
      D_00313124 = D_003130A0;
    }
    D_00313160 = '\0';
    D_0031315C = 1;
    break;
  case 1:
    func_00107C40(D_00325194,D_003130F4,D_003130F4);
    func_00107C40(D_00325194,D_003130A0,D_003130A0);
    func_0009D3E0(D_003130F4);
    func_0009D3E0(D_003130A0);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 2;
    func_0005CCC0(0xd);
    break;
  case 2:
    if (D_003130B0 < D_00307DB4) {
      D_003130B0 = D_00307DB4 + D_001D29F4;
      D_0031315C = 3;
      func_00110420(*(int *)(D_00307DF8 + 0x2c),
                     **(undefined4 **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c));
      func_001100A0(*(undefined4 *)(D_0031342C + 0xe0),&local_c4);
      func_0012E5F0(local_60,*(undefined4 *)(D_0031342C + 0xe0),local_c4 + 0x30);
      func_001100A0(*(undefined4 *)(D_00313090 + 0xe0),&local_c4);
      func_0012E5F0(local_70,*(undefined4 *)(D_00313090 + 0xe0),local_c4 + 0x30);
      func_0012E6D0(local_c0,local_60,local_70);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0x70,local_c0);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0xb0,local_c0);
      func_00110480(*(undefined4 *)(D_0031342C + 0xe0),*(undefined4 *)(D_00307DF8 + 0x2c),8);
      func_0005F7D0(*(undefined4 *)(D_0031342C + 0xe0));
      func_000F8FA0(D_00307DF8);
      func_0002D7B0(D_00307DF8,0);
    }
    break;
  case 3:
    fVar1 = (D_003130B0 - D_00307DB4) * D_001D27EC;
    if (D_001D27B0 < fVar1) {
      fVar1 = D_001D27B0;
    }
    if (D_00313094 == D_003130F4) {
      fVar1 = D_001D27B0 - fVar1;
    }
    D_003130AC = (fVar1 - D_001D27EC) * D_001D7F9C;
    if (D_003130B0 < D_00307DB4) {
      uVar2 = func_00103210(((undefined *)&D_001D7F8C),0);
      func_00103990(uVar2);
      uVar2 = func_00103210(((undefined *)&D_001D7F7C),0);
      func_00103990(uVar2);
      D_0031315C = 4;
    }
    break;
  case 4:
    func_0009D280(D_003130F4);
    func_0009D280(D_003130A0);
    func_00107C40(D_0032518C,D_00313124,D_00313124);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 5;
    func_0002DF20(D_00307DF8);
    break;
  case 5:
    if (D_003130B0 < D_00307DB4) {
      func_0005CCC0(1);
      D_0031315C = 0;
    }
  }
  func_0012F120(local_50);
  func_0012FD80(local_50,D_003130AC);
  func_0012F120(local_b0);
  func_0012E650(local_80,D_00313428 + 0xc0);
  func_0012F2E0(local_b0,local_50);
  func_0012E590(local_80,D_00313428 + 0xc0);
  func_0012E590(local_80,((undefined *)&D_003130D8));
  func_001105E0(D_00313428,local_b0,0);
  func_0012E590(local_80,((undefined *)&D_00313430));
  func_0012E650(local_80,((undefined *)&D_003130D8));
  func_001105E0(D_003130C8,local_b0,0);
  return;
}
