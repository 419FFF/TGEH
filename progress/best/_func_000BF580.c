/* _func_000BF580: the closest attempt so far, 78.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BF200.cpp */

int func_000BF580(int param_1, float param_2)
{
  int func_001100A0(...);
  extern int D_00307DF8;
  int func_0012F7A0(...);
  double func_0012EA60(...);
  double func_00047510(int, int);
  double func_00012070(int, int);
  extern int D_00314D90;
  int func_000475E0(...);
  int func_001105E0(...);
  double func_00131210(int);
  int iVar1;
  float r;
  float s;
  __declspec(align(16)) float local_50[16];
  unsigned int local_60[4];
  unsigned int local_88[4];

  func_001100A0(*(int *)(D_00307DF8 + 0x2c), local_88);
  local_60[0] = *(unsigned int *)(D_00307DF8 + 0xe8);
  local_60[1] = *(unsigned int *)(D_00307DF8 + 0xec);
  local_60[2] = *(unsigned int *)(D_00307DF8 + 0xf0);
  local_60[1] = 0;
  func_0012F7A0(local_60, local_88[2]);
  {
    float local_84[3];
    local_84[0] = (float)((double)*(float *)&local_60[0] - (double)*(float *)(param_1 + 0x23c));
    *(int *)&local_84[1] = 0;
    local_84[2] = (float)((double)*(float *)&local_60[2] - (double)*(float *)(param_1 + 0x244));
    func_0012EA60(local_84);
    r = (float)func_00047510(*(int *)&local_84[0], *(int *)&local_84[2]);
  }
  s = (float)func_00012070(*(int *)(param_1 + 0x25c), *(int *)&r);
  if ((double)s > (double)param_2) {
    *(float *)(param_1 + 0x25c) = (float)((double)param_2 + (double)*(float *)(param_1 + 0x25c));
  } else if ((double)s < -(double)param_2) {
    *(float *)(param_1 + 0x25c) = (float)((double)*(float *)(param_1 + 0x25c) - (double)param_2);
  } else {
    *(float *)(param_1 + 0x25c) = r;
  }
  iVar1 = D_00314D90;
  {
    unsigned int local_78[3];
    unsigned int local_6c[3];
    local_6c[0] = 0;
    local_6c[1] = 0x3f800000;
    local_6c[2] = 0;
    local_78[0] = *(unsigned int *)(D_00314D90 + 0xe8);
    local_78[1] = *(unsigned int *)(D_00314D90 + 0xec);
    local_78[2] = *(unsigned int *)(D_00314D90 + 0xf0);
    local_78[1] = 0;
    func_000475E0(local_50, local_78, param_1 + 0x23c, *(int *)(param_1 + 0x25c), local_6c);
  }
  func_001105E0(*(int *)(iVar1 + 0x2c), local_50, 0);
  if (func_00131210(*(int *)&s) < (double)param_2) {
    return 1;
  }
  return 0;
}
