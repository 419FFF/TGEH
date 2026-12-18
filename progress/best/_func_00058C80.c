/* _func_00058C80: the closest attempt so far, 19.3% match, by autopilot; it belongs in src/auto/text_00058610.cpp */

int func_00058C80(int param_1, float *param_2)
{
  float func_0012EA00(float*);
  extern undefined4 D_001D27B8;
  float func_000587D0(float*a,float*b);
  extern const D_001D286C;
  extern undefined4 D_001D5234;
  int func_0012E780(...);
  extern undefined4 D_001D27EC;
  int func_00131210(...);
  int func_00131260(...);
  int func_00131250(...);
  int func_00131230(...);
  extern float D_001D27B0;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar1 = (float *)(param_1 + 4);
  *pfVar1 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 8) = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x18);
  func_0012EA00((float*)(pfVar1));
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  pfVar2 = (float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x10) = -*pfVar1;
  local_20 = *param_2 - *(float *)(param_1 + 0x14);
  local_1c = param_2[1] - *(float *)(param_1 + 0x18);
  func_0012EA00((float*)(&local_20));
  bVar5 = D_001D27B8 < local_1c * param_2[4] - local_20 * param_2[5];
  local_10 = param_2[2] - *(float *)(param_1 + 0x1c);
  local_c = param_2[3] - *(float *)(param_1 + 0x20);
  func_0012EA00((float*)(&local_10));
  if (D_001D27B8 < local_c * param_2[6] - local_10 * param_2[7]) {
    bVar5 = bVar5 | 2;
  }
  switch(bVar5) {
  case 0:
    lVar6 = (longdouble)func_000587D0((float*)(pfVar2), (float*)(&local_20));
    if ((lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) &&
       (((longdouble)D_001D5234 <= lVar6 || (*(char *)(param_1 + 0x4c) == '\0')))) {
      return 1;
    }
    *(float *)(param_1 + 0x50) = local_20;
    *(float *)(param_1 + 0x54) = local_1c;
    *(float *)(param_1 + 0x58) = -*(float *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
    *(float *)(param_1 + 0x70) = (float)lVar6;
    fVar3 = *(float *)(param_1 + 0x24) * *pfVar2;
    *(float *)(param_1 + 0x28) = fVar3 + *(float *)(param_1 + 0x14);
    fVar4 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x2c) = fVar4 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x30) = fVar3 + *(float *)(param_1 + 0x1c);
    *(float *)(param_1 + 0x34) = fVar4 + *(float *)(param_1 + 0x20);
    lVar6 = (longdouble)func_000587D0((float*)(&local_10), (float*)(pfVar2));
    if (((longdouble)D_001D286C <= lVar6) && (*(char *)(param_1 + 0x4c) == '\0')) {
      return 1;
    }
    *(float *)(param_1 + 0x60) = *pfVar2;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 8);
    break;
  case 1:
    lVar7 = (longdouble)func_0012E780(param_1 + 0x14,param_1 + 0x1c);
    lVar6 = (longdouble)D_001D27EC;
    lVar8 = (longdouble)func_00131210((float)(lVar7 * lVar6));
    if (lVar8 < (longdouble)*(float *)(param_1 + 0x24)) {
      return 2;
    }
    lVar6 = (longdouble)func_00131260(*(float *)(param_1 + 0x24) / (float)(lVar7 * lVar6));
    lVar7 = (longdouble)func_00131250((float)lVar6);
    lVar6 = (longdouble)func_00131230((float)lVar6);
    local_18 = (float)((longdouble)(float)lVar7 * (longdouble)*(float *)(param_1 + 4) -
                      lVar6 * (longdouble)*pfVar2);
    local_14 = (float)((longdouble)(float)lVar7 * (longdouble)*(float *)(param_1 + 8) -
                      lVar6 * (longdouble)*(float *)(param_1 + 0x10));
    lVar6 = (longdouble)func_000587D0((float*)(&local_20), (float*)(&local_18));
    if (lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) {
      if ((longdouble)D_001D5234 <= lVar6) {
        return 1;
      }
      if (*(char *)(param_1 + 0x4c) == '\0') {
        return 1;
      }
    }
    *(float *)(param_1 + 0x50) = local_20;
    *(float *)(param_1 + 0x54) = local_1c;
    *(float *)(param_1 + 0x58) = local_1c;
    *(float *)(param_1 + 0x5c) = -*(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x70) = (float)lVar6;
    fVar3 = local_18 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x28) = fVar3 + *(float *)(param_1 + 0x14);
    fVar4 = local_14 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x2c) = fVar4 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x1c) - fVar3;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x20) - fVar4;
    local_14 = -local_14;
    local_18 = -local_18;
    lVar6 = (longdouble)func_000587D0((float*)(&local_10), (float*)(&local_18));
    if ((lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) &&
       (*(char *)(param_1 + 0x4c) == '\0')) {
      return 1;
    }
    *(float *)(param_1 + 0x60) = local_18;
    *(float *)(param_1 + 100) = local_14;
    *(float *)(param_1 + 0x68) = -*(float *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x60);
    break;
  case 2:
    lVar7 = (longdouble)func_0012E780(param_1 + 0x14,param_1 + 0x1c);
    lVar6 = (longdouble)D_001D27EC;
    lVar8 = (longdouble)func_00131210((float)(lVar7 * lVar6));
    if (lVar8 < (longdouble)*(float *)(param_1 + 0x24)) {
      return 2;
    }
    lVar6 = (longdouble)func_00131260(*(float *)(param_1 + 0x24) / (float)(lVar7 * lVar6));
    lVar7 = (longdouble)func_00131250((float)lVar6);
    lVar6 = (longdouble)func_00131230((float)lVar6);
    local_18 = (float)(lVar6 * (longdouble)*pfVar2 +
                      (longdouble)(float)lVar7 * (longdouble)*(float *)(param_1 + 4));
    local_14 = (float)((longdouble)(float)lVar7 * (longdouble)*(float *)(param_1 + 8) +
                      lVar6 * (longdouble)*(float *)(param_1 + 0x10));
    lVar6 = (longdouble)func_000587D0((float*)(&local_18), (float*)(&local_20));
    if (lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) {
      if ((longdouble)D_001D286C <= lVar6) {
        return 1;
      }
      if (*(char *)(param_1 + 0x4c) == '\0') {
        return 1;
      }
    }
    *(float *)(param_1 + 0x50) = local_20;
    *(float *)(param_1 + 0x54) = local_1c;
    *(float *)(param_1 + 0x58) = -*(float *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
    *(float *)(param_1 + 0x70) = (float)lVar6;
    fVar3 = local_18 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x28) = fVar3 + *(float *)(param_1 + 0x14);
    fVar4 = local_14 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x2c) = fVar4 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x1c) - fVar3;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x20) - fVar4;
    local_18 = -local_18;
    local_14 = -local_14;
    lVar6 = (longdouble)func_000587D0((float*)(&local_18), (float*)(&local_10));
    if ((lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) &&
       (*(char *)(param_1 + 0x4c) == '\0')) {
      return 1;
    }
    *(float *)(param_1 + 0x60) = local_18;
    *(float *)(param_1 + 100) = local_14;
    *(float *)(param_1 + 0x68) = local_14;
    *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x60);
    break;
  case 3:
    local_18 = -*pfVar2;
    local_14 = -*(float *)(param_1 + 0x10);
    lVar6 = (longdouble)func_000587D0((float*)(&local_20), (float*)(&local_18));
    if (lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) {
      if ((longdouble)D_001D5234 <= lVar6) {
        return 1;
      }
      if (*(char *)(param_1 + 0x4c) == '\0') {
        return 1;
      }
    }
    *(float *)(param_1 + 0x50) = local_20;
    *(float *)(param_1 + 0x54) = local_1c;
    *(float *)(param_1 + 0x58) = local_1c;
    *(float *)(param_1 + 0x5c) = -*(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x70) = (float)lVar6;
    fVar3 = *(float *)(param_1 + 0x24) * *pfVar2;
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x14) - fVar3;
    fVar4 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x18) - fVar4;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x1c) - fVar3;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x20) - fVar4;
    lVar6 = (longdouble)func_000587D0((float*)(&local_18), (float*)(&local_10));
    if ((lVar6 < (longdouble)D_001D286C == (lVar6 == (longdouble)D_001D286C)) &&
       (*(char *)(param_1 + 0x4c) == '\0')) {
      return 1;
    }
    *(float *)(param_1 + 0x60) = -*pfVar2;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 8);
    *(float *)(param_1 + 100) = -*(float *)(param_1 + 0x10);
    break;
  default:
    goto switchD_00002720_default;
  }
  *(float *)(param_1 + 0x74) = (float)lVar6;
switchD_00002720_default:
  fVar3 = *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x24);
  lVar6 = (longdouble)func_0012E780((float *)(param_1 + 0x28),(float *)(param_1 + 0x30));
  lVar7 = (longdouble)D_001D27B0;
  *(float *)(param_1 + 0x38) =
       (float)(((longdouble)*(float *)(param_1 + 0x30) - (longdouble)*(float *)(param_1 + 0x28)) *
              (lVar7 / lVar6));
  *(float *)(param_1 + 0x3c) =
       (float)(((longdouble)*(float *)(param_1 + 0x34) - (longdouble)*(float *)(param_1 + 0x2c)) *
              (lVar7 / lVar6));
  lVar7 = (longdouble)*(float *)(param_1 + 0x74) * (longdouble)*(float *)(param_1 + 0x24) + lVar6 +
          (longdouble)fVar3;
  *(float *)(param_1 + 0x40) = (float)lVar7;
  lVar7 = (longdouble)D_001D27B0 / lVar7;
  lVar8 = (longdouble)fVar3 * lVar7;
  *(float *)(param_1 + 0x44) = (float)lVar8;
  *(float *)(param_1 + 0x48) = (float)(lVar6 * lVar7 + lVar8);
  return 0;
}
