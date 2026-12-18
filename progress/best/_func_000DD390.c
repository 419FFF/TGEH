/* _func_000DD390: the closest attempt so far, 96.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000DCD80.cpp */

void __cdecl _func_000DD390(void)
{
  __declspec(align(16)) int m70[16];
  __declspec(align(16)) int m90[16];
  float b[4];
  float a[3];
  int v[3];
  if (!D_0031FC30) {
    _func_000D5450(D_0031E7A0, b);
    D_0031FC20 = (float)(((long double)b[3] - D_001D504C) * D_001D27B4 + D_0031FC20);
  }
  _func_0012F120(m70);
  _func_00011CB0(m90, D_0031E6E0);
  _func_0012E760(v);
  *(int *)&v[1] = *(int *)&D_0031FC20;
  _func_0012F7A0(v, m90);
  m70[12] = v[0]; m70[13] = v[1]; m70[14] = v[2];
  a[0] = (float)((long double)*(float *)(D_0031E6D4 + 0x18) + D_001D2A1C);
  *(int *)&a[1] = 0x3f9c61aa;
  *(int *)&a[2] = 0x3fc90fdb;
  _func_00011E30(m90, m70, a);
  _func_001105E0(D_00313B60, m70, 1);
  if (D_0031FC30) {
    _func_00110000(D_00313B60);
    D_0031FC30 = 0;
  }
}
