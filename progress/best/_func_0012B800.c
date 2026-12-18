/* _func_0012B800: the closest attempt so far, 93.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0012ADA0.cpp */

void func_0012B800(int param_1, int param_2)
{
  extern float D_001DF728, D_001D54D4;
  float func_00131230(float);
  int v;
  switch (*(unsigned char *)(param_2 + 0x12a)) {
  case 0:
    v = (int)((double)func_00131230((float)((double)*(int *)(param_1 + 0x58) * D_001DF728)) * D_001D54D4);
    break;
  case 1:
    v = (((*(int *)(param_1 + 0x58) >= 0x80) - 1) & 0x80) - 0x40;
    break;
  case 2:
    v = (0x80 - (*(int *)(param_1 + 0x58) + 0x80) % 256) >> 1;
    break;
  case 3:
    v = (0x80 - (0x180 - *(int *)(param_1 + 0x58)) % 256) >> 1;
    break;
  default:
    v = param_2;
    break;
  }
  v = *(unsigned char *)(param_2 + 0x12c) * v;
  if (*(unsigned char *)(param_2 + 0x12b) != 0)
    v = (*(int *)(param_1 + 0x5c) * v) / *(unsigned char *)(param_2 + 0x12b);
  int n = *(int *)(param_1 + 0x5c) + 1;
  *(int *)(param_1 + 0x18) += v >> 6;
  *(int *)(param_1 + 0x5c) = n;
  if (n > *(unsigned char *)(param_2 + 0x12b))
    *(int *)(param_1 + 0x5c) = *(unsigned char *)(param_2 + 0x12b);
  int b = *(int *)(param_1 + 0x58) + *(unsigned char *)(param_2 + 0x12d);
  *(int *)(param_1 + 0x58) = b;
  if (b > 0xff)
    *(int *)(param_1 + 0x58) = b - 0x100;
  *(unsigned char *)(param_1 + 2) |= 1;
}
