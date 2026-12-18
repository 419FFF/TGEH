/* _func_00027CE0: the closest attempt so far, 96.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00027950.cpp */

void __cdecl _func_00027CE0(int a)
{
  int _func_00110060(...), _func_001105E0(...), _func_00110000(...);
  char _func_0011B020(...);
  extern float _D_001D35F8, _D_001D35FC;
  int e = *(int *)(a + 0x110);
  __declspec(align(16)) int m[16];
  int r[4], hi[4], lo[4];
  int off;
  unsigned int i;
  char found;
  _func_00110060(*(int *)(a + 0x2c), m);
  hi[0] = m[12];
  *(float *)&hi[1] = (double)*(float *)&m[13] + _D_001D35F8;
  hi[2] = m[14];
  hi[3] = m[15];
  lo[0] = m[12];
  *(float *)&lo[1] = (double)*(float *)&m[13] - _D_001D35FC;
  lo[2] = m[14];
  lo[3] = m[15];
  found = 0;
  for (i = 0, off = 0; i < *(unsigned int *)(e + 0x27c); i++, off += 0x18) {
    if (_func_0011B020(*(int *)(off + *(int *)(e + 0x280)), hi, lo, r, 0, 0)) {
      found = 1;
      lo[0] = r[0];
      lo[1] = r[1];
      lo[2] = r[2];
    }
  }
  if (found) {
    m[12] = lo[0]; m[13] = lo[1]; m[14] = lo[2];
    _func_001105E0(*(int *)(a + 0x2c), m, 1);
    _func_00110000(*(int *)(a + 0x2c));
  }
}
