/* _func_00014DD0: the closest attempt so far, 31.6% match, by autopilot; it belongs in src/auto/text_00014A30.cpp */

void func_00014DD0(int param_1)
{
  void func_00110060(int, float *);
  extern undefined4 D_00307DF8;
  extern undefined4 D_001D27FC;
  float func_00014A30(int origin,int basis,float* direction,float angle,float* output,float gravity);
  extern undefined4 D_001D27B4;
  extern float D_001D27B0;
  extern float D_001E461C;
  extern undefined4 D_001D2A2C;
  void func_00130590(float *);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  int func_0012E750(...);
  int func_00131760(...);
  extern undefined4 D_001D27EC;
  void func_0012ED20(float*,float*,float);
  extern float D_001D27B8;
  void func_00110420(int, int);
  void func_00110480(int, int, int);
  extern int D_0030809C;
  void func_00110330(int, int);
  void func_000F8FA0(int);
  int func_0012E940(...);
  int func_001313C0(...);
  extern undefined4 D_001D2A28;
  void func_00011CB0(char *, const float *);
  int func_0012E590(...);
  float func_00014C40(int p, int q, int r);
  int func_00078BC0(...);
  int func_00103990(...);
  void func_0012F120(float *);
  int func_0012FE20(...);
  int func_0012F250(...);
  void func_0012F2E0(float *, float *);
  int func_0012F910(...);
  extern undefined4 D_001D2A24;
  int func_0012E6D0(...);
  int func_00131220(...);
  extern undefined4 D_001D2A20;
  extern undefined4 D_001D2A1C;
  extern undefined4 D_001D2A18;
  extern undefined4 D_001D2A14;
  extern undefined4 D_001D2A10;
  extern undefined4 D_001D2A0C;
  extern undefined4 D_001D2A08;
  extern undefined4 D_001D2A04;
  extern undefined4 D_001D2A00;
  int func_0012F610(...);
  int func_0012EB70(...);
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  longdouble lVar4;
  int iVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_11c [12];
  undefined1 local_110 [48];
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined1 local_d0 [48];
  undefined1 local_a0 [16];
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  puVar2 = *(undefined4 **)(param_1 + 0x110);
  switch(*puVar2) {
  case 2:
    func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160));
    *puVar2 = 3;
    func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (float *)(local_110));
    local_dc = local_dc + D_001D27FC;
    lVar10 = (longdouble)
             func_00014A30((int)(&local_130), (int)(&local_e0), (float*)(*(int *)(D_00307DF8 + 0x110) + 0xa4), puVar2[0x10], (float*)(puVar2 + 1), puVar2[0xf]);
    lVar6 = (longdouble)D_001D27B4;
    puVar2[0x11] = 0x3f800000;
    puVar2[0xe] = (float)(lVar6 * lVar10);
    puVar2[0xd] = (float)(lVar10 + lVar10);
    puVar2[0x13] = ((float)puVar2[0x12] - D_001D27B0) * D_001E461C * D_001D2A2C;
    func_00130590((float *)(&local_160));
    func_001105E0((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160), (int)(0));
    func_00110000((int)(*(undefined4 *)(param_1 + 0x2c)));
    puVar2[4] = local_130;
    puVar2[5] = local_12c;
    puVar2[6] = local_128;
    func_0012E750(puVar2 + 7);
    lVar7 = (longdouble)func_00131760();
    lVar10 = (longdouble)D_001D27EC;
    lVar8 = (longdouble)func_00131760();
    lVar6 = (longdouble)D_001D27EC;
    lVar9 = (longdouble)func_00131760();
    lVar4 = (longdouble)D_001D27EC;
    puVar2[0xb] = (float)(lVar8 - lVar6);
    puVar2[10] = (float)(lVar9 - lVar4);
    puVar2[0xc] = (float)(lVar7 - lVar10);
  case 3:
    puVar2[2] = D_001E461C * (float)puVar2[0xf] + (float)puVar2[2];
    func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160));
    func_0012ED20((float*)(&local_16c), (float*)(puVar2 + 1), D_001E461C);
    fVar1 = (float)puVar2[0xd] - D_001E461C;
    puVar2[0xd] = fVar1;
    if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
      func_00110420((int)(*(int *)(param_1 + 0x2c)), (int)(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c)));
      func_00110480((int)(D_0030809C), (int)(*(undefined4 *)(param_1 + 0x2c)), (int)(8));
      func_00110330((int)(*(undefined4 *)(param_1 + 0x2c)), (int)(0));
      func_000F8FA0((int)(param_1));
      *puVar2 = 0;
      return;
    }
    fVar1 = (float)puVar2[0xe] - D_001E461C;
    puVar2[0xe] = fVar1;
    if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
      lVar10 = (longdouble)func_0012E940(&local_16c);
      iVar5 = func_001313C0((float)((lVar10 / (longdouble)*(float *)(param_1 + 0xf8)) *
                                    (longdouble)D_001D2A28));
      iVar5 = iVar5 + 1;
      func_00011CB0((char *)(local_90), (const float *)(&local_160));
      func_0012ED20((float*)(local_11c), (float*)(&local_16c), D_001D27B0 / (float)iVar5);
      local_174 = 0.0;
      if (0 < iVar5) {
        do {
          func_0012E590(local_60,local_11c);
          lVar10 = (longdouble)func_00014C40((int)(param_1), (int)(local_90), (int)(*(undefined1 *)(puVar2 + 0x17)));
          if ((longdouble)D_001D27B8 != lVar10) {
            func_00078BC0(param_1);
            if (puVar2[0x16] != 0) {
              func_00103990(puVar2[0x16],0);
            }
            func_00110420((int)(*(int *)(param_1 + 0x2c)), (int)(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c)));
            func_00110480((int)(D_0030809C), (int)(*(undefined4 *)(param_1 + 0x2c)), (int)(8));
            func_00110330((int)(*(undefined4 *)(param_1 + 0x2c)), (int)(0));
            func_000F8FA0((int)(param_1));
            *puVar2 = 0;
            puVar2[0x11] = 0x3f800000;
            puVar2[0x13] = 0;
            break;
          }
          local_174 = (float)((int)local_174 + 1);
        } while ((int)local_174 < iVar5);
      }
    }
    func_0012E590(puVar2 + 4,&local_16c);
    func_0012F120((float *)(local_d0));
    func_0012ED20((float*)(local_a0), (float*)(*(undefined4 *)(param_1 + 0x2c)), 0xbf800000);
    func_0012F120((float *)(local_50));
    func_0012E590(puVar2 + 7,puVar2 + 10);
    func_0012FE20(local_50,puVar2[7],puVar2[8],puVar2[9]);
    func_0012F120((float *)(local_110));
    local_e0 = puVar2[4];
    local_dc = (float)puVar2[5];
    local_d8 = puVar2[6];
    func_0012F250(&local_160,local_d0,local_50);
    func_0012F2E0((float *)(&local_160), (float *)(local_110));
    func_00130590((float *)(&local_160));
    if (((float)puVar2[0x11] < (float)puVar2[0x12]) &&
       (fVar1 = (float)puVar2[0x11], puVar2[0x11] = (float)puVar2[0x13] + fVar1,
       (float)puVar2[0x12] < (float)puVar2[0x13] + fVar1)) {
      puVar2[0x11] = puVar2[0x12];
    }
    func_0012F910(&local_160,puVar2[0x11]);
    func_001105E0((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160), (int)(1));
    return;
  case 4:
    func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160));
    *puVar2 = 5;
    if (puVar2[0x15] == 0) {
      func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (float *)(local_110));
      local_dc = local_dc + D_001D2A24;
      func_0012E6D0(&local_16c,&local_e0,&local_130);
      lVar10 = (longdouble)func_00131220(local_16c * local_16c + local_164 * local_164);
      if ((longdouble)local_168 < lVar10 * (longdouble)D_001D2A20) {
        local_168 = (float)(lVar10 * (longdouble)D_001D2A20);
      }
      lVar10 = (longdouble)func_0012E940(&local_16c);
      func_0012ED20((float*)(puVar2 + 1), (float*)(&local_16c), D_001D2A1C / (float)lVar10);
      fVar1 = (float)lVar10 * D_001D2A18;
      puVar2[0xe] = 0x3ccccccd;
      puVar2[0xd] = fVar1 + fVar1;
    }
    else {
      piVar3 = *(int **)(puVar2[0x14] + 0x110);
      if (*piVar3 != 5) {
        *puVar2 = 4;
        return;
      }
      puVar2[1] = piVar3[1];
      puVar2[2] = piVar3[2];
      puVar2[3] = piVar3[3];
      puVar2[0xe] = piVar3[0xe];
      puVar2[0xd] = piVar3[0xd];
    }
    break;
  case 5:
    goto _L00015431;
  default:
    return;
  }
  puVar2[0x11] = 0x3f800000;
  puVar2[0x13] = ((float)puVar2[0x12] - D_001D27B0) * D_001E461C * D_001D2A14;
  lVar10 = (longdouble)func_00131760();
  local_170 = (float)(lVar10 * (longdouble)D_001D2A10 - (longdouble)D_001D2A0C);
  lVar10 = (longdouble)func_00131760();
  local_174 = (float)(lVar10 * (longdouble)D_001D2A10 - (longdouble)D_001D2A0C);
  switch(puVar2[0x15]) {
  case 1:
    local_170 = local_170 + D_001D2A08;
    break;
  case 2:
    local_170 = local_170 - D_001D2A08;
    break;
  case 3:
    local_170 = local_170 + D_001D2A04;
    goto LAB_00002951;
  case 4:
    local_170 = local_170 - D_001D2A04;
LAB_00002951:
    local_174 = local_174 + D_001D2A00;
  }
  func_0012F120((float *)(local_d0));
  func_0012FE20(local_d0,local_174,local_170,0);
  func_0012F610(puVar2 + 1,local_d0);
  func_0012EB70(&local_140,puVar2 + 1);
  local_158 = -local_140;
  local_160 = local_138;
  local_15c = local_13c;
  func_00130590((float *)(&local_160));
  func_001105E0((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160), (int)(0));
  func_00110000((int)(*(undefined4 *)(param_1 + 0x2c)));
_L00015431:
  func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160));
  func_0012ED20((float*)(&local_16c), (float*)(puVar2 + 1), D_001E461C);
  fVar1 = (float)puVar2[0xd] - D_001E461C;
  puVar2[0xd] = fVar1;
  if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
    func_00110420((int)(*(int *)(param_1 + 0x2c)), (int)(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c)));
    func_00110480((int)(D_0030809C), (int)(*(undefined4 *)(param_1 + 0x2c)), (int)(8));
    func_00110330((int)(*(undefined4 *)(param_1 + 0x2c)), (int)(0));
    func_000F8FA0((int)(param_1));
    *puVar2 = 0;
    return;
  }
  fVar1 = (float)puVar2[0xe] - D_001E461C;
  puVar2[0xe] = fVar1;
  if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
    lVar10 = (longdouble)func_0012E940(&local_16c);
    iVar5 = func_001313C0((float)((lVar10 / (longdouble)*(float *)(param_1 + 0xfc)) *
                                  (longdouble)D_001D2A28));
    iVar5 = iVar5 + 1;
    func_00011CB0((char *)(local_d0), (const float *)(&local_160));
    func_0012ED20((float*)(local_11c), (float*)(&local_16c), D_001D27B0 / (float)iVar5);
    local_174 = 0.0;
    if (0 < iVar5) {
      do {
        func_0012E590(local_a0,local_11c);
        lVar10 = (longdouble)func_00014C40((int)(param_1), (int)(local_d0), (int)(*(undefined1 *)(puVar2 + 0x17)));
        if ((longdouble)D_001D27B8 != lVar10) {
          func_00078BC0(param_1);
          if (puVar2[0x16] != 0) {
            func_00103990(puVar2[0x16],0);
          }
          func_00110420((int)(*(int *)(param_1 + 0x2c)), (int)(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c)));
          func_00110480((int)(D_0030809C), (int)(*(undefined4 *)(param_1 + 0x2c)), (int)(8));
          func_00110330((int)(*(undefined4 *)(param_1 + 0x2c)), (int)(0));
          func_000F8FA0((int)(param_1));
          *puVar2 = 0;
          puVar2[0x11] = 0x3f800000;
          puVar2[0x13] = 0;
          break;
        }
        local_174 = (float)((int)local_174 + 1);
      } while ((int)local_174 < iVar5);
    }
  }
  func_0012E590(&local_130,&local_16c);
  if (((float)puVar2[0x11] < (float)puVar2[0x12]) &&
     (fVar1 = (float)puVar2[0x11], puVar2[0x11] = (float)puVar2[0x13] + fVar1,
     (float)puVar2[0x12] < (float)puVar2[0x13] + fVar1)) {
    puVar2[0x11] = puVar2[0x12];
  }
  func_00130590((float *)(&local_160));
  func_0012F910(&local_160,puVar2[0x11]);
  func_001105E0((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(&local_160), (int)(1));
  return;
}
