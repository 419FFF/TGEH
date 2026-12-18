/* _func_00065F50: the closest attempt so far, 21.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00065F00.cpp */

bool func_00065F50(float *param_1, int param_2, float *param_3, int param_4, float *param_5)
{
  int func_0012E6B0(...);
  extern float D_001D27B8;
  extern float D_001D27B0;
  float fVar1;
  float fVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  func_0012E6B0(&local_8,param_2,param_1);
  func_0012E6B0(&local_10,param_4,param_3);
  local_10 = -local_10;
  fVar1 = *param_1 - *param_3;
  local_c = -local_c;
  if (local_8 == D_001D27B8) {
    if (local_10 == D_001D27B8) {
      return 0;
    }
    fVar2 = -(fVar1 / local_10);
    if (local_4 == D_001D27B8) {
      return 0;
    }
    fVar1 = (local_c * fVar2 + (param_1[1] - param_3[1])) / local_4;
  }
  else {
    fVar2 = local_4 * local_10 - local_c * local_8;
    if (fVar2 == D_001D27B8) {
      return 0;
    }
    fVar2 = ((param_1[1] - param_3[1]) * local_8 - local_4 * fVar1) / fVar2;
    fVar1 = (local_10 * fVar2 + fVar1) / local_8;
  }
  fVar1 = -fVar1;
  if ((((D_001D27B8 <= fVar1) && (fVar1 <= D_001D27B0)) && (D_001D27B8 <= fVar2)) &&
     (fVar2 <= D_001D27B0)) {
    *param_5 = fVar1 * local_8 + *param_1;
    param_5[1] = fVar1 * local_4 + param_1[1];
    return 1;
  }
  return 0;
}
