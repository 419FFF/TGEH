/* _func_000B7950: the closest attempt so far, 79.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000B75C0.cpp */

unsigned char func_000B7950(char *param)
{
  extern float D_001D6744, D_001D27B8;
  extern char *D_00307DF8;
  extern char *D_00314240;
  int func_00110060(...);
  int func_0012E6D0(...);
  float func_00131610(float, float);
  float func_00131210(float);
  float func_000B7840(float, float);
  double step;
  double t;
  unsigned char result;
  __declspec(align(16)) char mat1[64];
  __declspec(align(16)) char mat2[64];
  float diff[3];
  float *pa = (float *)(param + 0x134);

  step = (float)((double)*(float *)(param + 0x120) * (double)D_001D6744);
  result = 0;
  func_00110060(*(int *)(param + 4), mat1);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mat2);
  func_0012E6D0(diff, mat2 + 0x30, mat1 + 0x30);
  t = (float)func_000B7840(*pa, func_00131610(diff[0], diff[2]));
  if (t > (double)D_001D27B8) {
    if (t < step) *pa = (float)(t + (double)*pa);
    else *pa = (float)(step + (double)*pa);
  } else if (t < (double)D_001D27B8) {
    if ((double)func_00131210((float)t) < step) *pa = (float)(t + (double)*pa);
    else *pa = (float)((double)*pa - step);
  } else {
    result = 1;
  }
  if (param == D_00314240 + 0x10) {
    *(int *)(D_00314240 + 0x2a4) = *(int *)(D_00314240 + 0x144);
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x144);
  }
  if (param == D_00314240 + 0x170) {
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x2a4);
  }
  return result;
}
