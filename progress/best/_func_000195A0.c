/* _func_000195A0: the closest attempt so far, 39.7% match, by autopilot; it belongs in src/auto/text_000195A0.cpp */

void func_000195A0(int param_1)
{
  extern undefined4 D_003080FC;
  int func_001100A0(...);
  extern undefined4 D_00307DF8;
  int func_0012F4C0(...);
  int func_0013E469(...);
  extern undefined D_001D2D50;
  int func_00103210(...);
  extern undefined4 D_00307DB4;
  extern undefined4 D_001D27B0;
  extern float D_001D27B8;
  extern undefined4 D_001D2D4C;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D27EC;
  int func_00131310(...);
  int func_00103990(...);
  int func_00131250(...);
  extern undefined4 D_001D286C;
  extern undefined4 D_001D288C;
  int func_0012F120(...);
  int func_0012FD80(...);
  extern undefined4 D_00307DD8;
  void func_00110060(int, float *);
  int func_0012F890(...);
  int func_0010FF70(...);
  int func_0012ECA0(...);
  void func_0012FC50(float *, float);
  int func_0012E650(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  void func_0012FCF0(float *, float);
  int func_0012F7A0(...);
  void func_001105E0(int, const float *, int);
  int func_0012F250(...);
  float func_0012EA60(float *);
  void func_0012EE00(float *, const float *, const float *);
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  longdouble lVar7;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 local_250 [16];
  undefined1 local_240 [32];
  undefined1 local_220 [4];
  float local_21c;
  undefined1 local_210 [16];
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [4];
  undefined4 local_1ec;
  undefined1 local_1d0 [64];
  undefined1 local_190 [48];
  undefined1 local_160 [16];
  undefined1 local_150 [64];
  undefined1 local_110 [268];
  
  if (D_003080FC == param_1) {
    func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_258);
    func_001100A0(*(undefined4 *)(param_1 + 0x11c),&local_25c);
    func_0012F4C0(local_150,local_258,local_25c);
  }
  if (*(char *)(param_1 + 0x150) != '\0') {
    *(undefined1 *)(param_1 + 0x150) = 0;
    iVar3 = 0;
    puVar6 = (undefined4 *)(param_1 + 0x13c);
    do {
      iVar3 = iVar3 + 1;
      func_0013E469(local_110,((undefined *)&D_001D2D50),*(undefined4 *)(param_1 + 0xc),iVar3);
      uVar4 = func_00103210(local_110);
      *puVar6 = uVar4;
      puVar6 = puVar6 + 1;
    } while (iVar3 != 3);
  }
  local_258 = (D_00307DB4 - *(float *)(param_1 + 0x124)) / *(float *)(param_1 + 0x128);
  if (D_001D27B0 < local_258) {
    local_258 = 1.0;
  }
  local_254 = 0.0;
  local_25c = 0.0;
  if (*(float *)(param_1 + 0x130) == D_001D27B8) {
    local_254 = 1.0;
  }
  if (*(float *)(param_1 + 0x138) == D_001D27B8) {
    local_25c = 1.0;
  }
  if (*(int *)(param_1 + 0x120) != *(int *)(param_1 + 0x14c)) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x120);
  }
  if ((D_001D2D4C < *(float *)(param_1 + 0x148)) &&
     (fVar2 = D_001E461C + *(float *)(param_1 + 0x148), *(float *)(param_1 + 0x148) = fVar2,
     D_001D27EC < fVar2)) {
    uVar5 = func_00131310();
    func_00103990(*(undefined4 *)(param_1 + 0x13c + (uVar5 % 3) * 4),0);
    *(undefined4 *)(param_1 + 0x148) = 0xbf800000;
  }
  switch(*(undefined4 *)(param_1 + 0x120)) {
  case 0:
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x130);
    *(float *)(param_1 + 0x124) = D_00307DB4;
    *(undefined4 *)(param_1 + 0x120) = 1;
    break;
  case 1:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x130) + *(float *)(param_1 + 0x130);
      *(float *)(param_1 + 0x124) = D_00307DB4;
      *(undefined4 *)(param_1 + 0x120) = 2;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    local_254 = (float)(((longdouble)D_001D27B0 - lVar7) * (longdouble)D_001D27EC);
    break;
  case 2:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      if (*(float *)(param_1 + 0x138) == D_001D27B8) {
        *(undefined4 *)(param_1 + 0x120) = 4;
        *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x130);
        *(float *)(param_1 + 0x124) = D_00307DB4;
      }
      else {
        *(undefined4 *)(param_1 + 0x120) = 3;
        *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x130) + *(float *)(param_1 + 0x130);
        *(float *)(param_1 + 0x124) = D_00307DB4;
      }
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    local_254 = (float)lVar7;
    break;
  case 3:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x138);
      *(float *)(param_1 + 0x124) = D_00307DB4;
      *(undefined4 *)(param_1 + 0x120) = 5;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    local_254 = (float)((lVar7 + (longdouble)D_001D27B0) * (longdouble)D_001D288C);
    break;
  case 4:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(undefined4 *)(param_1 + 0x120) = 2;
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x130);
      *(float *)(param_1 + 0x124) = D_00307DB4;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    local_254 = (float)-lVar7;
    break;
  case 5:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x138);
      *(float *)(param_1 + 0x124) = D_00307DB4;
      *(undefined4 *)(param_1 + 0x120) = 6;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    lVar7 = ((longdouble)D_001D27B0 - lVar7) * (longdouble)D_001D27EC;
    goto LAB_00002520;
  case 6:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      if (*(float *)(param_1 + 0x130) == D_001D27B8) {
        *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x138);
        *(float *)(param_1 + 0x124) = D_00307DB4;
        *(undefined4 *)(param_1 + 0x120) = 8;
      }
      else {
        *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x138);
        *(float *)(param_1 + 0x124) = D_00307DB4;
        *(undefined4 *)(param_1 + 0x120) = 7;
      }
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    goto LAB_00002520;
  case 7:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x130);
      *(float *)(param_1 + 0x124) = D_00307DB4;
      *(undefined4 *)(param_1 + 0x120) = 1;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    lVar7 = (lVar7 + (longdouble)D_001D27B0) * (longdouble)D_001D288C;
    goto LAB_00002520;
  case 8:
    if (*(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x124) < D_00307DB4) {
      *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x138);
      *(float *)(param_1 + 0x124) = D_00307DB4;
      *(undefined4 *)(param_1 + 0x120) = 6;
    }
    lVar7 = (longdouble)func_00131250(local_258 * D_001D286C);
    lVar7 = -lVar7;
LAB_00002520:
    local_25c = (float)lVar7;
  }
  local_254 = local_254 * *(float *)(param_1 + 300);
  local_25c = local_25c * *(float *)(param_1 + 0x134);
  func_0012F120(local_1d0);
  fVar2 = local_25c;
  func_0012FD80(local_1d0,local_25c);
  if (D_00307DD8 == *(int *)(param_1 + 0x114)) {
    func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (float *)(local_190));
    func_001100A0(*(undefined4 *)(param_1 + 0x114),&local_25c);
    func_0012F890(local_160,local_25c);
  }
  func_0012F120(local_250);
  local_21c = local_21c + local_254;
  func_0010FF70(*(undefined4 *)(param_1 + 0x114),local_250);
  func_0012F120(local_250);
  fVar1 = *(float *)(*(int *)(param_1 + 0x110) + 0x14);
  local_25c = D_001D27B0 - local_254 / (fVar1 + fVar1);
  func_0012ECA0(local_240,local_25c);
  iVar3 = *(int *)(param_1 + 0x110);
  local_21c = (D_001D27B0 - local_25c) * (*(float *)(iVar3 + 0x14) + *(float *)(iVar3 + 4)) +
              local_21c;
  func_0010FF70(iVar3,local_250);
  func_0012F120(local_1d0);
  if (local_254 != D_001D27B8) {
    func_0012FC50((float *)(local_1d0), -(local_254 / *(float *)(param_1 + 300)));
  }
  func_0012F120(local_250);
  func_0012E650(local_220,*(int *)(param_1 + 0x118) + 0xc0);
  func_0012F2E0(local_250,local_1d0);
  func_0012E590(local_220,*(int *)(param_1 + 0x118) + 0xc0);
  func_0010FF70(*(undefined4 *)(param_1 + 0x118),local_250);
  func_0012F120(local_1d0);
  func_0012FCF0((float *)(local_1d0), fVar2);
  func_0012F120(local_250);
  func_0012E650(local_220,*(int *)(param_1 + 0x11c) + 0xc0);
  func_0012F2E0(local_250,local_1d0);
  func_0012E590(local_220,*(int *)(param_1 + 0x11c) + 0xc0);
  func_0010FF70(*(undefined4 *)(param_1 + 0x11c),local_250);
  if (D_00307DD8 == *(int *)(param_1 + 0x114)) {
    func_001100A0(*(int *)(param_1 + 0x114),&local_25c);
    func_0012F7A0(local_160,local_25c);
    func_001105E0((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (const float *)(local_190), (int)(1));
  }
  if (D_003080FC == param_1) {
    func_001100A0(*(undefined4 *)(param_1 + 0x11c),&local_25c);
    func_0012F250(local_210,local_150,local_25c);
    local_200 = 0;
    local_1fc = 0x3f800000;
    local_1f8 = 0;
    local_1ec = 0;
    func_0012EA60((float *)(local_1f0));
    func_0012EE00((float *)(local_210), (const float *)(&local_200), (const float *)(local_1f0));
    func_0012EA60((float *)(local_210));
    func_001105E0((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (const float *)(local_210), (int)(0));
  }
  return;
}
