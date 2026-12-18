/* _func_000633C0: the closest attempt so far, 32.4% match, by claude-opus-medium-2; it belongs in src/auto/text_000630D0.cpp */

void func_000633C0(float param_1, int *self)
{
  extern float D_001D27B8;
  float func_00068B80(int);
  int func_00135270(int);
  float func_00068C50(int, float);
  int func_00068AC0(int, float, int *, int *);
  int func_0012EAE0(int *);
  double len;
  double t;
  int iVar1;

  param_1 = (float)((double)param_1 + (double)*(float *)(self + 10));
  len = func_00068B80(*self);
  iVar1 = *self;
  if (*(char *)(iVar1 + 0xc) == 0) {
    if ((double)param_1 <= (double)D_001D27B8) {
      self[10] = 0;
      self[9] = 0;
      goto done;
    }
    if ((double)param_1 < len) goto mid;
    *(float *)(self + 10) = (float)len;
    t = (double)(func_00135270(iVar1) - 1);
  } else if ((double)param_1 < (double)D_001D27B8) {
    *(float *)(self + 10) = (float)len;
    t = (double)func_00135270(iVar1);
  } else {
    if (len < (double)param_1) {
      self[10] = 0;
      self[9] = 0;
      goto done;
    }
mid:
    *(float *)(self + 10) = param_1;
    t = func_00068C50(iVar1, param_1);
  }
  *(float *)(self + 9) = (float)t;
done:
  func_00068AC0(*self, *(float *)(self + 9), self + 1, self + 5);
  func_0012EAE0(self + 5);
}
