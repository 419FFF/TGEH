/* _func_000A0BA0: the closest attempt so far, 33.6% match, by autopilot; it belongs in src/auto/text_000A0780.cpp */

void func_000A0BA0(void)
{
  int func_0009F820(...);
  extern undefined4 D_00307DF8;
  int func_0009FB60(...);
  int func_00083200(...);
  extern undefined4 D_00311554;
  extern undefined4 D_002EEC00;
  extern undefined4 D_002EF478;
  int func_00063090(...);
  extern undefined4 D_001D2800;
  extern undefined4 D_001D27D0;
  int func_0009F890(...);
  int func_00110060(...);
  extern undefined4 D_00313B60;
  extern undefined4 D_001E464C;
  extern undefined4 D_001E4650;
  extern undefined4 D_003115E8;
  int func_0011FED0(...);
  int func_00136480(...);
  int func_00136510(...);
  int func_0012F120(...);
  extern undefined4 D_001E4648;
  int func_0012F250(...);
  extern undefined D_002EF4AC;
  int func_000B5650(...);
  extern undefined4 D_001E4644;
  int func_0012F7A0(...);
  extern undefined4 D_002EF4B0;
  extern undefined4 D_002EF4B4;
  extern undefined4 D_002EF4B8;
  int func_001100A0(...);
  int func_0012E6D0(...);
  int func_0012EA60(...);
  int func_0012F6D0(...);
  extern undefined4 D_001D27B0;
  int func_00131550(...);
  extern undefined4 D_003115B0;
  extern undefined4 D_003115C4;
  int func_0012FE20(...);
  int func_00083210(...);
  extern undefined4 D_001E4640;
  extern undefined4 D_00311548;
  extern undefined4 D_003115D4;
  extern undefined4 D_001D27B8;
  extern undefined4 D_0032923C;
  extern undefined4 D_001E463C;
  extern undefined4 D_003115E0;
  extern undefined4 D_003115E4;
  int func_0012ECA0(...);
  extern undefined4 D_003115B4;
  extern undefined4 D_003115B8;
  extern undefined4 D_003115BC;
  extern undefined4 D_003115A0;
  extern undefined4 D_003115A4;
  extern undefined4 D_003115A8;
  int func_000876D0(...);
  int func_0009F9C0(...);
  char cVar1;
  uint uVar2;
  int iVar3;
  longdouble lVar4;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0 [5];
  undefined4 local_bc;
  undefined4 local_a8;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  uVar2 = func_0009F820();
  if ((uVar2 & 0x40) == 0) {
    return;
  }
  if (**(int **)(D_00307DF8 + 0x110) == 0x58) {
    func_0009FB60();
    return;
  }
  iVar3 = func_00083200(D_00311554);
  if (iVar3 == 0) {
    return;
  }
  if (D_002EEC00 == 4) {
    if (D_002EF478 != 1) {
      return;
    }
    func_00063090(&local_16c);
    local_16c = local_16c + D_001D2800;
    local_168 = local_168 + D_001D27D0;
    func_0009F890(local_16c,local_168,&local_e0);
    local_16c = local_16c - D_001D2800;
    local_168 = local_168 - D_001D27D0;
    func_00110060(D_00313B60,&local_150);
    local_120 = D_001E464C * local_130 +
                D_001E4650 * local_140 + D_003115E8 * local_150 + local_120;
    local_11c = D_001E464C * local_12c +
                D_001E4650 * local_13c + D_003115E8 * local_14c + local_11c;
    local_118 = D_001E464C * local_128 +
                D_001E4650 * local_138 + D_003115E8 * local_148 + local_118;
    func_0011FED0(D_00313B60,local_90);
    func_00136480(D_00313B60,local_90);
    func_00136510(0xbf800000,0x3f800000,0xbf800000,0x3f800000);
    func_0012F120(local_d0);
    local_d0[0] = D_001E4648;
    local_bc = D_001E4648;
    local_a8 = D_001E4648;
    func_0012F250(&local_150,local_d0,&local_150);
    func_00063090(&local_16c);
    if ((D_002EF4AC == '\0') || (cVar1 = func_000B5650(8), cVar1 != '\0')) {
      local_178 = -local_168;
      local_17c = local_16c;
      local_174 = D_001E4644;
      local_170 = 0x3f800000;
      func_00110060(D_00313B60,local_50);
      func_0012F7A0(&local_17c,local_50);
      D_002EF4B0 = local_17c;
      D_002EF4B4 = local_178;
      D_002EF4B8 = local_174;
    }
    local_160 = local_120;
    local_15c = local_11c;
    local_100 = D_002EF4B0;
    local_fc = D_002EF4B4;
    local_158 = local_118;
    local_f8 = D_002EF4B8;
    func_001100A0(D_00313B60,&local_104);
    func_0012E6D0(&local_17c,&local_100,&local_160);
    func_0012EA60(&local_17c);
    func_0012F6D0(&local_17c,local_104);
    local_164 = -(local_178 * (D_001D27B0 / local_174));
    local_108 = (D_001D27B0 / local_174) * local_17c;
    lVar4 = (longdouble)func_00131550(local_164);
    local_164 = (float)lVar4;
    lVar4 = (longdouble)func_00131550(local_108);
    D_003115B0 = (float)lVar4;
    D_003115C4 = local_164;
    func_0012F120(local_d0);
    func_0012FE20(local_d0,D_003115C4,D_003115B0,0);
    func_0012F250(&local_150,local_d0,&local_150);
    func_00083210(D_00311554,&local_150);
    func_0011FED0(D_00313B60,&local_150);
    local_120 = D_001E464C * local_130 +
                D_001E4650 * local_140 + D_003115E8 * local_150 + local_120;
    local_11c = D_001E464C * local_12c +
                D_001E4650 * local_13c + D_003115E8 * local_14c + local_11c;
    local_118 = D_001E464C * local_128 +
                D_001E4650 * local_138 + D_003115E8 * local_148 + local_118;
    func_0011FED0(D_00313B60,local_90);
    func_00136480(D_00313B60,local_90);
    func_00136510(0xbf800000,0x3f800000,0xbf800000,0x3f800000);
    func_0012F120(local_d0);
    local_d0[0] = D_001E4648;
    local_bc = D_001E4648;
    local_a8 = D_001E4648;
    func_0012F250(&local_150,local_d0,&local_150);
    func_00063090(&local_16c);
    if (D_002EF4AC == '\0') {
      local_178 = -local_168;
      local_17c = local_16c;
      local_174 = D_001E4640;
      local_170 = 0x3f800000;
      func_00110060(D_00313B60,local_50);
      func_0012F7A0(&local_17c,local_50);
      D_002EF4B0 = local_17c;
      D_002EF4B4 = local_178;
      D_002EF4B8 = local_174;
    }
    local_160 = local_120;
    local_15c = local_11c;
    local_100 = D_002EF4B0;
    local_fc = D_002EF4B4;
    local_158 = local_118;
    local_f8 = D_002EF4B8;
    func_001100A0(D_00313B60,&local_108);
    func_0012E6D0(&local_17c,&local_100,&local_160);
    func_0012EA60(&local_17c);
    func_0012F6D0(&local_17c,local_108);
    local_104 = -(local_178 * (D_001D27B0 / local_174));
    local_e4 = (D_001D27B0 / local_174) * local_17c;
    lVar4 = (longdouble)func_00131550(local_104);
    local_164 = (float)lVar4;
    lVar4 = (longdouble)func_00131550(local_e4);
    D_003115B0 = (float)lVar4;
    D_003115C4 = local_164;
    func_0012F120(local_d0);
    func_0012FE20(local_d0,D_003115C4,D_003115B0,0);
    func_0012F250(&local_150,local_d0,&local_150);
    if (D_00311548 != 0) {
      if (D_003115D4 < D_001D27B8) {
        D_003115D4 = (float)D_0032923C;
        return;
      }
      local_154 = 0x3f800000;
      local_160 = D_001E463C * local_130 +
                  D_003115E0 * local_140 + D_003115E4 * local_150 + local_120;
      local_15c = D_001E463C * local_12c +
                  D_003115E0 * local_13c + D_003115E4 * local_14c + local_11c;
      local_158 = D_001E463C * local_128 +
                  D_003115E0 * local_138 + D_003115E4 * local_148 + local_118;
      func_0012ECA0(&local_e0,0x453b8000);
      func_0012F7A0(&local_e0,local_90);
      local_178 = local_dc;
      local_17c = local_e0;
      local_174 = local_d8;
      if (D_002EF4AC != '\0') {
        local_17c = D_002EF4B0;
        local_178 = D_002EF4B4;
        local_174 = D_002EF4B8;
      }
      func_0012E6D0(&local_100,&local_17c,&local_160);
      func_0012EA60(&local_100);
      func_0012ECA0(&local_100,0x42c80000);
      D_003115B4 = local_160;
      D_003115B8 = local_15c;
      D_003115BC = local_158;
      D_003115A0 = local_17c;
      D_003115A4 = local_178;
      D_003115A8 = local_174;
    }
    func_0012E6D0(&local_f0,((undefined *)&D_003115A0),((undefined *)&D_003115B4));
    func_0012EA60(&local_f0);
    func_0012ECA0(&local_f0,0x41200000);
    D_003115B4 = local_f0 + D_003115B4;
    D_003115B8 = local_ec + D_003115B8;
    D_003115BC = local_e8 + D_003115BC;
    func_0009FB60();
    cVar1 = func_000B5650(8);
    if ((cVar1 == '\0') && (D_00311548 != 0)) {
      func_000876D0(((undefined *)&D_003115A0),((undefined *)&D_003115B4));
    }
    func_0009F9C0();
    return;
  }
  return;
}
