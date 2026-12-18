/* _func_0001ACC0: the closest attempt so far, 68.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0001A000.cpp */

void _func_0001ACC0(int a)
{
  int _func_00131310(...); float _func_00131760(...); float _func_00131220(float); int _func_001100A0(...); int _func_0012F890(...);
  extern float D_002EB5BC, D_001D28C0, D_001D27B0, D_001D27EC, D_001D2E24, D_001D2A2C, D_001D2E20, D_001D2E1C;
  extern int D_00307DF8;
  int s = *(int *)(a + 0x110);
  unsigned int y, x;
  float fVar1, fy, dy, xs;
  int iVar8, off;
  int l18, l14;
  float l10[3];
  if (_func_00131310() % 300 == 0) *(unsigned int *)&D_002EB5BC = 0x40400000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41200000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41f00000;
  fVar1 = (float)(((long double)_func_00131760() * D_001D28C0 + D_001D27B0) * D_002EB5BC);
  for (y = 0; y < *(unsigned int *)(s + 0xc); y++) {
    for (x = 0; x < *(unsigned int *)(s + 8); x++) {
      fy = (float)(long double)y;
      iVar8 = *(int *)(s + 8);
      off = (iVar8 * y + x);
      long double dx = (long double)x / ((long double)*(unsigned int *)(s + 8) - D_001D27B0) - D_001D27EC;
      xs = (float)(dx * dx);
      dy = (float)(fy / ((long double)*(unsigned int *)(s + 0xc) - D_001D27B0) - D_001D27EC);
      _func_00131220((float)(dy * (long double)dy + xs));
      off *= 0x58;
      *(float *)(*(int *)(s + 0x50) + 0x48 + off) = (float)(dy * (long double)fVar1 * D_001D2E24);
      *(int *)(*(int *)(s + 0x50) + 0x4c + off) = 0;
      *(float *)(*(int *)(s + 0x50) + 0x50 + off) = (float)((D_001D27B0 - xs * (long double)D_001D2A2C) * fVar1 * D_001D2E20);
    }
  }
  _func_001100A0(*(int *)(D_00307DF8 + 0x2c), &l18);
  _func_001100A0(*(int *)(a + 0x2c), &l14);
  l10[0] = *(float *)(l18 + 0x30);
  l10[2] = *(float *)(l18 + 0x38);
  l10[1] = (float)(*(float *)(l18 + 0x34) + (long double)D_001D2E1C);
  _func_0012F890(l10, l14);
  float *o = *(float **)(s + 0x74);
  o[0] = l10[0]; o[1] = l10[1]; o[2] = l10[2];
}
