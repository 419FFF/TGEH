/* _func_000C1570: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C0B90.cpp */

void func_000C1570(void)
{
  int func_001100A0(...);
  extern int D_00307DF8, D_00314D90, D_00313B60;
  int func_0012E5F0(...);
  int func_0012ECA0(...);
  extern float D_001D35FC, D_001D9A58, D_001D27FC, D_001D2AF4, D_001D29E0, D_00314DE8, D_001D9A54;
  int func_00130620(...);
  int func_00130590(...);
  int func_001105E0(...);
  int pa, pb;
  float t[3];
  float v[4];
  __declspec(align(16)) float m[16];
  func_001100A0(*(int *)(D_00307DF8 + 0x2c), &pa);
  func_001100A0(*(int *)(D_00314D90 + 0x2c), &pb);
  func_0012E5F0(v, pa + 0x30, pb + 0x30);
  func_0012ECA0(v, 0x3f000000);
  v[1] = (double)v[1] + (double)D_001D35FC;
  if ((double)*(float *)(pb + 0x30) <= (double)*(float *)(pa + 0x30))
    t[0] = *(float *)(pb + 0x30);
  else
    t[0] = *(float *)(pa + 0x30);
  t[0] = (double)t[0] - (double)D_001D9A58;
  t[1] = (double)v[1] + (double)D_001D27FC;
  t[2] = (double)*(float *)(pa + 0x38) * (double)D_001D2AF4 - (double)*(float *)(pb + 0x38) * (double)D_001D29E0;
  if ((double)D_00314DE8 - (double)D_001D9A54 < (double)t[2])
    t[2] = (double)D_00314DE8 - (double)D_001D9A54;
  func_00130620(m, t, v, 0);
  m[12] = t[0];
  m[13] = t[1];
  m[14] = t[2];
  func_00130590(m);
  m[15] = 1.0f;
  func_001105E0(D_00313B60, m, 1);
}
