/* _func_00033D50: the closest attempt so far, 98.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00033000.cpp */

void func_00033D50(int p1, int *p2)
{
  extern unsigned char D_00311512;
  extern unsigned char D_0031151C;
  extern float _D_001D3B18;
  extern float _D_001D3AE0;
  extern float _D_001D27B0;
  extern float _D_001D2B64;
  int _func_000A4010(...);
  int _func_000120B0(...);
  *((unsigned char *) (((char *) p2) + 0x330)) = 0;
  if ((D_00311512 & 2) == 0)
  {
    float x = (_D_001D27B0 - (*((float *) (((char *) p2) + 0x9c)) - _D_001D3B18) * _D_001D3AE0) * _D_001D2B64;
    if (!(x < _D_001D27B0))
      x = _D_001D27B0;
    _func_000A4010(D_0031151C - (unsigned int) x);
    if (D_0031151C != 0)
      _func_000120B0(p1 + 0x150, 0x3f800000, 1, 1);
  }
  else
    _func_000120B0(p1 + 0x150, 0x3f800000, 1, 1);
  *((int *) (((char *) p2) + 0xa0)) = 0;
  *((int *) (((char *) p2) + 0x9c)) = 0;
  *((int *) (((char *) p2) + 0x98)) = 0;
}
