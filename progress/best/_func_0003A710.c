/* _func_0003A710: the closest attempt so far, 16.1% match, by autopilot; it belongs in src/auto/text_0003A710.cpp */

void func_0003A710(int param_1, undefined4 *param_2)
{
  extern undefined4 D_002EE848;
  extern undefined4 D_001D3E00;
  extern undefined4 D_001D2B64;
  extern undefined4 D_002EE850;
  extern undefined4 D_001E461C;
  int func_0006D7A0(...);
  extern undefined4 D_00313B54;
  int func_00011D20(...);
  extern float D_001D27B8;
  int func_00103210(...);
  extern undefined D_001D3F60;
  int func_00103960(...);
  extern undefined4 D_001D27F4;
  float func_00131210(float);
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D27EC;
  extern undefined4 D_001D4524;
  extern undefined4 D_001D2E24;
  extern undefined4 D_001D37AC;
  extern undefined4 D_001D39B4;
  extern undefined4 D_001D3B1C;
  int func_0012F7A0(...);
  extern undefined4 D_002EE754;
  extern undefined D_002EDDE8;
  int func_00069E60(...);
  int func_0012E6D0(...);
  void func_0012EE00(float *, const float *, const float *);
  float func_0012EA60(float *);
  int func_0012ECA0(...);
  extern undefined4 D_001D35F8;
  float fVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  longdouble lVar9;
  float local_ba4 [3];
  undefined4 local_b98;
  float local_b94;
  undefined4 local_b90;
  float local_b88;
  undefined1 local_b84 [12];
  undefined4 local_b78;
  undefined4 local_b74;
  undefined4 local_b70;
  undefined1 local_b6c [12];
  undefined4 local_b60;
  float local_b5c;
  undefined4 local_b58;
  undefined1 local_b50 [12];
  undefined1 local_b44 [12];
  undefined1 local_b38 [8];
  undefined1 local_b30 [16];
  undefined1 local_b20 [16];
  undefined1 local_b10 [48];
  float local_ae0 [4];
  undefined4 local_ad0;
  float local_acc;
  float local_ac8;
  uint local_aa0;
  float local_a50;
  float local_a4c;
  int local_980 [603];
  int local_14;
  
  fVar1 = (float)param_2[0xc5];
  uVar4 = param_2[0xc6];
  pfVar8 = local_ae0;
  for (iVar6 = 0x58; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = 0.0;
    pfVar8 = pfVar8 + 1;
  }
  local_ae0[1] = (float)param_2[0xc4];
  local_acc = D_002EE848 * D_001D3E00 + D_001D2B64;
  local_ad0 = param_2[199];
  local_b88 = (float)param_2[0x11];
  local_ac8 = D_002EE850 * D_001D3E00 + D_001D2B64;
  local_ae0[0] = 4.86251e-43;
  local_ae0[2] = D_001E461C * fVar1;
  local_ae0[3] = (float)uVar4;
  func_0006D7A0(param_1,param_2 + 4,local_ae0);
  if ((local_aa0 & 0x480) != 0) {
    if (D_00313B54 == 5) {
      cVar3 = func_00011D20(param_1);
      if (cVar3 != '\0') goto LAB_0000210a;
    }
    *(byte *)(param_2 + 0x104) = (byte)(local_aa0 >> 10) & 1;
    param_2[0x105] = local_a4c;
    *param_2 = 0x4c;
    return;
  }
LAB_0000210a:
  if (((local_aa0 & 0x200) != 0) && (D_001D27B8 < local_a4c - (float)param_2[0x11])) {
    if (param_2[0x6f] == 0) {
      uVar4 = func_00103210(((undefined *)&D_001D3F60));
      func_00103960(uVar4,param_1,0);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
    }
    param_2[0x6f] = 1;
    *param_2 = 2;
    return;
  }
  param_2[0x6f] = 0;
  if (((local_aa0 & 0x10) != 0) && (*(float *)(param_1 + 0x34) * D_001D27F4 < local_a50)) {
    *param_2 = 0x10;
    param_2[0x26] = 0;
    param_2[0x28] = 0;
    param_2[0x27] = param_2[0xc5];
    return;
  }
  lVar9 = (longdouble)func_00131210(local_b88 - (float)param_2[0x11]);
  if (lVar9 < (longdouble)D_001D27B0) {
    lVar9 = (longdouble)func_00131210(local_ae0[2]);
    if ((longdouble)D_001D27B0 < lVar9) {
      param_2[0x27] = (float)param_2[0x27] * D_001D27EC;
    }
  }
  fVar1 = (float)param_2[199] - D_001E461C * D_001D4524;
  param_2[199] = fVar1;
  if (fVar1 < D_001D2E24) {
    param_2[199] = 0x41f00000;
  }
  if (((local_aa0 & 2) != 0) || ((local_aa0 & 0x100) != 0)) {
    *param_2 = 2;
    param_2[0x27] = 0;
  }
  param_2[0xc4] = (float)param_2[0xc4] * D_001D37AC;
  param_2[0xc6] = (float)param_2[0xc6] * D_001D37AC;
  fVar1 = (float)param_2[0xc5] - D_001E461C * D_001D39B4;
  param_2[0xc5] = fVar1;
  if (fVar1 < D_001D3B1C) {
    param_2[0xc5] = 0xc51c4000;
  }
  local_b98 = *(undefined4 *)(param_1 + 0xe8);
  local_b94 = *(float *)(param_1 + 0xec);
  local_b90 = *(undefined4 *)(param_1 + 0xf0);
  local_14 = 0;
  func_0012F7A0(&local_b98,param_2 + 4);
  local_b58 = local_b90;
  local_b5c = local_b94 - *(float *)(param_1 + 0xf8) * D_001D27F4;
  local_b60 = local_b98;
  if (D_002EE754 != 0) {
    piVar5 = (int *)((undefined *)&D_002EDDE8);
    iVar6 = D_002EE754;
    iVar7 = local_14;
    do {
      if ((piVar5[1] != 0) && (*piVar5 == 10)) {
        local_980[iVar7 * 3] = *piVar5;
        iVar2 = piVar5[2];
        local_980[iVar7 * 3 + 1] = piVar5[1];
        local_980[iVar7 * 3 + 2] = iVar2;
        iVar7 = local_14 + 1;
        local_14 = iVar7;
      }
      piVar5 = piVar5 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  cVar3 = func_00069E60(&local_b98,&local_b60,local_980,local_b38,0);
  if (cVar3 != '\0') {
    local_b78 = 0;
    local_b74 = 0x3f800000;
    local_b70 = 0;
    func_0012E6D0(local_b44,local_b20,local_b30);
    func_0012E6D0(local_b50,local_b10,local_b30);
    func_0012EE00((float *)(local_b84), (const float *)(local_b44), (const float *)(local_b50));
    func_0012EA60((float *)(local_b84));
    func_0012EE00((float *)(local_b6c), (const float *)(local_b84), (const float *)(&local_b78));
    func_0012EA60((float *)(local_b6c));
    func_0012EE00((float *)(local_ba4), (const float *)(local_b84), (const float *)(local_b6c));
    local_ba4[1] = 0.0;
    func_0012EA60((float *)(local_ba4));
    func_0012ECA0(local_ba4,D_001E461C * D_001D35F8);
    param_2[0xc4] = local_ba4[0] + (float)param_2[0xc4];
    param_2[0xc6] = local_ba4[2] + (float)param_2[0xc6];
  }
  if ((local_aa0 & 0x20) != 0) {
    *param_2 = 2;
  }
  return;
}
