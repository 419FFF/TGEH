/* _func_0002EC40: the closest attempt so far, 57.2% match, by autopilot; it belongs in src/auto/text_0002DF20.cpp */

undefined2 func_0002EC40(float *param_1, float param_2, float param_3, int param_4, float *param_5)
{
  int func_001100A0(...);
  double func_00131220(float);
  int func_00131210(...);
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  func_001100A0(*(undefined4 *)(param_4 + 0x2c),&local_18);
  local_10 = *(float *)(param_4 + 0x40);
  local_c = *(float *)(param_4 + 0x44);
  local_8 = *(float *)(param_4 + 0x48);
  func_0012F7A0(&local_10,local_18);
  local_14 = *(float *)(param_4 + 0x34);
  lVar2 = (longdouble)
          func_00131220(*(float *)(param_4 + 0x38) * *(float *)(param_4 + 0x38) +
                         *(float *)(param_4 + 0x30) * *(float *)(param_4 + 0x30));
  lVar3 = (longdouble)func_00131210(param_1[1] - local_c);
  if ((lVar3 <= (longdouble)local_14 + (longdouble)param_3) &&
     (fVar1 = (param_1[2] - local_8) * (param_1[2] - local_8) +
              (*param_1 - local_10) * (*param_1 - local_10),
     fVar1 <= ((float)lVar2 + param_2) * ((float)lVar2 + param_2))) {
    if (param_5 == (float *)0x0) {
      return 1;
    }
    *param_5 = fVar1;
    return 1;
  }
  return 0;
}
