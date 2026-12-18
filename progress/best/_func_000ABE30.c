/* _func_000ABE30: the closest attempt so far, 85.0% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_000AB6E0.cpp */

int __cdecl _func_000ABE30(int param_1)
{
  extern unsigned char _D_003137D0;
  extern float _D_00307DB4, _D_001D27B0, _D_00313498;
  extern int _D_003137C4, _D_003135C0, _D_003135A0;
  extern void __cdecl _func_00110060(int, void *);
  extern int __cdecl _func_0012F730(void *, int, void *);
  float values[4];
  unsigned int i;
  int *obj;
  char *buffer;
  int result;
  if (_D_003137D0 != 0xff) return 0;
  _D_00313498 = _D_00307DB4 + _D_001D27B0;
  _D_003137D0 = (unsigned char)param_1;
  for (i = 0; i < 8; i++) {
    obj = *(int **)((char *)&_D_003135A0 + i * 4);
    buffer = (char *)&_D_003135C0 + i * 0x40;
    _func_00110060(*obj, buffer);
    result = _func_0012F730(values, *obj, buffer);
    if (values[_D_003137D0] > *(float *)((char *)*obj + 0xc0 + _D_003137D0 * 4)) {
      if (param_1 == 2) *((unsigned char *)&_D_003137C4 + i) = (unsigned char)i;
    } else if (param_1 != 0 && param_1 != 1) {
      *((unsigned char *)&_D_003137C4 + i) = (unsigned char)i;
    }
  }
  return 1;
}
