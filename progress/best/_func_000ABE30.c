/* _func_000ABE30: the closest attempt so far, 89.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000AB6E0.cpp */

char __cdecl _func_000ABE30(int param_1)
{
  extern signed char _D_003137D0;
  extern float _D_00307DB4, _D_001D27B0, _D_00313498;
  extern unsigned char _D_003137C4[];
  extern char _D_003135C0[];
  extern int **_D_003135A0[];
  extern void __cdecl _func_00110060(int *, void *);
  extern int __cdecl _func_0012F730(void *, int *, void *);
  float values[4];
  unsigned int i;
  unsigned char *out;
  char *buffer;
  if (_D_003137D0 != -1) return 0;
  _D_00313498 = _D_00307DB4 + _D_001D27B0;
  _D_003137D0 = (signed char)param_1;
  out = _D_003137C4;
  buffer = _D_003135C0;
  i = 0;
  do {
    _func_00110060(*_D_003135A0[i], buffer);
    _func_0012F730(values, *_D_003135A0[i], buffer);
    if (values[_D_003137D0] > ((float *)((char *)*_D_003135A0[i] + 0xc0))[_D_003137D0]) {
      if (param_1 != 2) *out = (unsigned char)i;
    } else if (param_1 != 0 && param_1 != 1) {
      *out = (unsigned char)i;
    }
    i++;
    out++;
    buffer += 0x40;
  } while (out < _D_003137C4 + 8);
  return 1;
}
