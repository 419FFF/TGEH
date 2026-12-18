/* _func_00048350: the closest attempt so far, 66.0% match, by autopilot; it belongs in src/auto/text_000480E0.cpp */

void func_00048350(int *param_1, float *param_2, undefined4 *param_3, int param_4, float param_5)
{
  int func_0011F270(...);
  float func_0012E940(...);
  extern float D_001D27B0;
  extern float D_001D27B8;
  extern float D_001D2D4C;
  int func_0012ED20(int, float*, float);
  extern float D_001E461C;
  extern float D_001D290C;
  float fVar1;
  float fVar2;
  longdouble lVar3;
  undefined1 local_20 [16];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  func_0011F270(param_1,*param_2,&local_10,local_20);
  lVar3 = (longdouble)func_0012E940(local_20);
  if (param_4 != 0) {
    fVar1 = D_001D27B0;
    if (param_5 < D_001D27B8) {
      fVar1 = D_001D2D4C;
    }
    func_0012ED20((int)(param_4), (float*)(local_20), fVar1 / (float)lVar3);
  }
  *param_3 = local_10;
  param_3[1] = local_c;
  param_3[2] = local_8;
  fVar1 = (D_001E461C / (float)lVar3) * param_5 + *param_2;
  *param_2 = fVar1;
  if ((char)param_1[2] != '\0') {
    fVar2 = (float)*param_1;
    if (*param_1 < 0) {
      fVar2 = fVar2 + D_001D290C;
    }
    if (fVar2 <= fVar1) {
      *param_2 = fVar1 - fVar2;
    }
  }
  return;
}
