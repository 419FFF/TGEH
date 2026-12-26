/* _func_00116490: the closest attempt so far, 99.9% match, by claude-sonnet-5-6-medium-1; it belongs in src/auto/text_00116490.cpp */

void func_00116490(int obj, unsigned int n, unsigned int *out)
{
  float a;
  float b;
  float f;
  memset(out, 0, 16);
  a = func_001161D0(obj, 0);
  if (a == D_001D2D4C) {
    out[0] = 0xffffffff;
    out[1] = 0xffffffff;
    return;
  }
  b = func_001161D0(obj, 1);
  out[0] = func_001313C0(a);
  out[1] = func_001313C0(b);
  f = D_001D27B0 - (a - (float)out[0]);
  *(float *)&out[2] = f;
  if (*(int *)(obj + 0x10) == 4 || *(int *)(obj + 0x10) == 5 || (*(int *)(obj + 0x10) == 3 && a > b))
    *(float *)&out[2] = D_001D27B0 - f;
  *(float *)&out[3] = D_001D27B0 - *(float *)&out[2];
  if (out[0] >= n) out[0] = n - 1;
  if (out[1] >= n) out[1] = n - 1;
}
