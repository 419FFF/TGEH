/* _func_000EA3E0: the closest attempt so far, 99.2% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000EA3E0.cpp */

void func_000EA3E0(int param_1)
{
  float d, step;
  __declspec(align(16)) int m[16];
  d = (D_00324570 - D_0032456C) * D_001D8FB4;
  step = (d - (float)func_00131460(d)) * D_001D2868;
  if (step > 0.0f) {
    if (step > 0.02f) step = 0.02f;
  } else {
    if (step < -0.02f) step = -0.02f;
  }
  D_0032456C = D_0032456C + step;
  if (fabs((float)(step <= 0.0001f)) != D_001D27B8) {
    D_00324568 = D_001E461C + D_00324568;
  } else {
    D_00324568 = 0.0f;
  }
  func_0012F120(m);
  func_0012FCF0(m, D_0032456C);
  m[12] = D_00324550;
  m[13] = D_00324554;
  m[14] = D_00324558;
  func_001105E0(*(int *)(param_1 + 0x2c), m, 0);
  func_00110330(*(int *)(param_1 + 0x2c), 1);
}
