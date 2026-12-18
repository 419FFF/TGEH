/* _func_00038900: the closest attempt so far, 62.5% match, by autopilot; it belongs in src/auto/text_00038830.cpp */

void func_00038900(int param_1, int *param_2)
{
  int func_0002F450(...);
  int func_00131220(...);
  extern float D_001E461C;
  extern float D_001D2808;
  extern float D_001D27B8;
  int func_0012EA00(...);
  extern float D_001D314C;
  extern float D_001E3A8C;
  extern float D_001D3B20;
  int func_000B5650(...);
  extern undefined4 D_002EE848;
  extern undefined4 D_001D3E00;
  extern undefined4 D_001D2B64;
  extern undefined4 D_002EE850;
  extern char D_002EDDE8;
  int func_0006D7A0(...);
  extern undefined4 D_00307DD8;
  extern undefined D_003080B8;
  extern undefined4 D_003080FC;
  int func_00011CB0(...);
  extern float D_001D27F4;
  int func_00110330(...);
  int func_00103210(...);
  extern char D_001D3F60;
  int func_00103960(...);
  extern int D_00313B54;
  int func_00011D20(...);
  extern undefined4 D_00307D0C;
  extern undefined4 D_003080F8;
  int func_0009C7A0(...);
  extern undefined D_001D4428;
  int func_000A22B0(...);
  int func_000A2370(...);
  extern undefined D_001D4444;
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AD0;
  extern undefined4 D_00313B34;
  extern undefined4 D_00313AF8;
  extern undefined D_002EEAA1;
  extern undefined4 D_00313A88;
  int func_0002D170(...);
  extern undefined D_001D4408;
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  longdouble lVar9;
  float local_178;
  float local_174;
  uint local_170;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  float local_15c;
  float local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  uint local_130;
  undefined1 local_120 [64];
  float local_e0;
  float local_dc;
  int local_d8;
  undefined4 local_c8 [16];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_3c;
  undefined4 local_38;
  undefined *local_24;
  
  bVar8 = 0;
  if ((param_2[0xc4] == 1) || (param_2[0xc4] == 0)) {
    if ((char)param_2[0x6a] != '\0') {
      func_0002F450(param_1,param_2);
    }
    lVar9 = (longdouble)
            func_00131220((float)param_2[0x2e] * (float)param_2[0x2e] +
                           (float)param_2[0x2c] * (float)param_2[0x2c]);
    local_178 = (float)param_2[0x2c];
    local_174 = (float)param_2[0x2e];
    param_2[0xc5] =
         (int)(float)((longdouble)D_001E461C * lVar9 * (longdouble)D_001D2808 +
                     (longdouble)(float)param_2[0xc5]);
    if ((local_178 == D_001D27B8) && (local_174 == D_001D27B8)) {
      local_178 = (float)param_2[0xc];
      fVar1 = (float)param_2[0xe];
    }
    else {
      func_0012EA00(&local_178);
      fVar1 = local_174;
    }
    param_2[0x26] = (int)(local_178 * (float)param_2[0xc5]);
    param_2[0x28] = (int)(fVar1 * (float)param_2[0xc5]);
    fVar1 = (float)param_2[0xc5];
    fVar1 = fVar1 - fVar1 * fVar1 * D_001E461C * D_001D314C;
    param_2[0xc5] = (int)fVar1;
    if (fVar1 < D_001D27B8) {
      param_2[0xc5] = 0;
    }
    fVar1 = D_001E3A8C * D_001E461C + (float)param_2[0x27];
    if (fVar1 <= D_001D3B20) {
      fVar1 = (float)param_2[0x27] - D_001E3A8C * D_001E461C;
      if (D_001D3B20 <= fVar1) {
        param_2[0x27] = -0x3c6a0000;
      }
      else {
        param_2[0x27] = (int)fVar1;
      }
    }
    else {
      param_2[0x27] = (int)fVar1;
    }
  }
  fVar1 = (float)param_2[0x26];
  puVar6 = &local_170;
  for (iVar5 = 0x58; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
  }
  local_168 = D_001E461C * (float)param_2[0x27];
  local_170 = 0x15f;
  local_164 = D_001E461C * (float)param_2[0x28];
  local_16c = D_001E461C * fVar1;
  cVar2 = func_000B5650(5);
  if (cVar2 != '\0') {
    local_170 = local_170 & 0xfffffffb;
  }
  local_150 = param_2[0x30];
  local_154 = param_2[0x2f];
  local_14c = param_2[0x31];
  local_15c = D_002EE848 * D_001D3E00 + D_001D2B64;
  local_144 = param_2[0x33];
  local_148 = param_2[0x32];
  local_140 = param_2[0x34];
  local_158 = D_002EE850 * D_001D3E00 + D_001D2B64;
  local_160 = 0x41f00000;
  local_24 = ((undefined *)&D_002EDDE8);
  func_0006D7A0(param_1,param_2 + 4,&local_170);
  D_00307DD8 = local_88;
  puVar4 = local_c8;
  puVar7 = (undefined4 *)((undefined *)&D_003080B8);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + (uint)bVar8 * -2 + 1;
    puVar7 = puVar7 + (uint)bVar8 * -2 + 1;
  }
  D_003080FC = local_84;
  if ((local_130 & 0x20) != 0) {
    func_00011CB0(param_2 + 4,param_2 + 0x14);
    if ((char)param_2[0x6a] == '\0') {
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
      *param_2 = 2;
    }
    else {
      *(undefined1 *)(param_2 + 0x6a) = 0;
      param_2[0x28] = 0;
      param_2[0x26] = 0;
      param_2[0xc5] = 0;
    }
  }
  if ((float)param_2[0x21] < (float)param_2[0x11]) {
    func_00011CB0(param_2 + 4,param_2 + 0x14);
  }
  if ((((local_130 & 0x10) != 0) && ((float)param_2[0x27] < D_001D27B8)) &&
     (*(float *)(param_1 + 0x34) * D_001D27F4 < local_e0)) {
    *param_2 = 0x10;
    param_2[0x6c] = local_d8;
    func_00110330(param_2[199],0);
    return;
  }
  if (((local_130 & 0x200) != 0) && (D_001D27B8 < local_dc - (float)param_2[0x11])) {
    if (param_2[0x6f] == 0) {
      uVar3 = func_00103210(((undefined *)&D_001D3F60));
      func_00103960(uVar3,param_1,0);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
    }
    func_00110330(param_2[199],0);
    param_2[0x6f] = 1;
    *param_2 = 2;
    return;
  }
  if (((local_130 & 0x480) != 0) &&
     ((D_00313B54 != 5 || (cVar2 = func_00011D20(param_1), cVar2 == '\0')))) {
    *(byte *)(param_2 + 0x104) = (byte)(local_130 >> 10) & 1;
    param_2[0x105] = (int)local_dc;
    *param_2 = 0x4c;
    func_00110330(param_2[199],0);
    return;
  }
  if ((local_130 & 1) != 0) {
    *param_2 = 0xe;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    func_00011CB0(param_2 + 0x104,local_120);
    D_00307D0C = local_3c;
    D_003080F8 = local_38;
    func_00110330(param_2[199],0);
    return;
  }
  switch(param_2[0xc4]) {
  case 0:
    if (((local_130 & 2) != 0) || ((local_130 & 0x100) != 0)) {
      *(undefined1 *)((int)param_2 + 0x1aa) = 1;
      puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D4428),0);
      func_000A22B0(param_1 + 100,1,*puVar4,puVar4[1],puVar4[2],0x3e4ccccd);
      param_2[0xc4] = 2;
      return;
    }
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 != 0) {
      return;
    }
    puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D4444),0);
    func_000A22B0(param_1 + 100,2,*puVar4,puVar4[1],puVar4[2],0x3e4ccccd);
    param_2[0xc4] = 1;
  case 1:
    if (((local_130 & 2) != 0) || ((local_130 & 0x100) != 0)) {
      *(undefined1 *)((int)param_2 + 0x1aa) = 1;
      local_174 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
      if ((*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18) == D_001D27B8) &&
         (local_174 == D_001D27B8)) {
        puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D4428),0);
        func_000A22B0(param_1 + 100,1,*puVar4,puVar4[1],puVar4[2],0x3e4ccccd);
        param_2[0xc4] = 2;
      }
      else {
        *param_2 = 2;
        param_2[0x26] = 0;
        param_2[0x27] = 0;
        param_2[0x28] = 0;
        func_00110330(param_2[199],0);
      }
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
      iVar5 = param_2[199];
LAB_000027d7:
      func_00110330(iVar5,0);
      D_002EEAA1 = 1;
      *param_2 = 4;
      param_2[0x104] = 0x3f800000;
      *(undefined1 *)((int)param_2 + 0x347) = 0;
      *(undefined1 *)((int)param_2 + 0x346) = 0;
      return;
    }
    if (((*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A88 * 0x18) != D_001D27B8) &&
        (*param_2 != 0x1b)) && ((float)param_2[0x7d] == D_001D27B8)) {
      func_00110330(param_2[199],0);
      *param_2 = 0x1a;
      *(undefined1 *)((int)param_2 + 0x1a3) = 1;
      param_2[0x7e] = 0;
      param_2[0x104] = 5;
    }
    cVar2 = func_0002D170(param_1,param_2);
    if (cVar2 != '\0') {
      func_00110330(param_2[199],0);
      *param_2 = 0x30;
      *(undefined1 *)((int)param_2 + 0x1a6) = 1;
      return;
    }
    break;
  case 2:
    *(undefined1 *)((int)param_2 + 0x1aa) = 1;
    param_2[0x28] = 0;
    param_2[0x27] = 0;
    param_2[0x26] = 0;
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) == 0) {
      iVar5 = func_000A2370(param_1 + 100);
      if (iVar5 != 0) {
        return;
      }
      puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D4408),0);
      if (puVar4 != (undefined4 *)0x0) {
        func_000A22B0(param_1 + 100,1,*puVar4,puVar4[1],puVar4[2],0x3e4ccccd);
        param_2[0xc4] = 3;
        return;
      }
      *param_2 = 2;
      param_2[0x27] = 0;
      func_00110330(param_2[199],0);
      return;
    }
    iVar5 = param_2[199];
    goto LAB_000027d7;
  case 3:
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 == 0) {
      func_00110330(param_2[199],0);
      *param_2 = 2;
    }
  }
  return;
}
