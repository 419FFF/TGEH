/* _func_00123E40: the closest attempt so far, 51.9% match, by autopilot; it belongs in src/auto/text_001238E0.cpp */

void func_00123E40(int param_1, int param_2, float *param_3, float *param_4)
{
  void func_001100A0(int, float*);
  void func_0012F610(float*, float);
  void func_0012F6D0(float*, int);
  float func_00131210(float);
  extern float D_001E7D68;
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  longdouble lVar4;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  func_001100A0((int)(*puVar1), (float*)(&local_14));
  uVar3 = 0;
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  do {
    if ((uVar3 & 1) == 0) {
      local_10 = -(float)puVar1[5];
    }
    else {
      local_10 = (float)puVar1[5];
    }
    if ((uVar3 & 2) == 0) {
      local_c = -(float)puVar1[6];
    }
    else {
      local_c = (float)puVar1[6];
    }
    if ((uVar3 & 4) == 0) {
      local_8 = -(float)puVar1[7];
    }
    else {
      local_8 = (float)puVar1[7];
    }
    func_0012F610((float*)(&local_10), local_14);
    func_0012F6D0((float*)(&local_10), (int)(param_2));
    lVar4 = (longdouble)func_00131210(local_10);
    if ((longdouble)*param_4 < lVar4) {
      lVar4 = (longdouble)func_00131210(local_10);
      *param_4 = (float)lVar4;
    }
    lVar4 = (longdouble)func_00131210(local_c);
    if ((longdouble)param_4[1] < lVar4) {
      lVar4 = (longdouble)func_00131210(local_c);
      param_4[1] = (float)lVar4;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  fVar2 = -(((float)puVar1[3] + (float)puVar1[6]) / *(float *)(param_2 + 0x24));
  param_4[2] = fVar2;
  fVar2 = fVar2 - -((float)puVar1[6] / *(float *)(param_2 + 0x24));
  *param_3 = fVar2 * *(float *)(param_2 + 0x20) + *(float *)(param_1 + 0x58);
  param_3[1] = fVar2 * *(float *)(param_2 + 0x24) + *(float *)(param_1 + 0x5c);
  param_3[2] = fVar2 * *(float *)(param_2 + 0x28) + *(float *)(param_1 + 0x60);
  *param_4 = D_001E7D68 + *param_4;
  param_4[1] = D_001E7D68 + param_4[1];
  param_4[2] = D_001E7D68 + param_4[2];
  return;
}
