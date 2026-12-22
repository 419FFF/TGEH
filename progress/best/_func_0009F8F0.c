/* _func_0009F8F0: the closest attempt so far, 73.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0009F370.cpp */

void __cdecl _func_0009F8F0(unsigned char flag, unsigned int *src, unsigned int *dst)
{
  extern void __cdecl _func_0012E6D0(void *);
  extern float __cdecl _func_0012EA60(void *);
  extern void __cdecl _func_0012ECA0(void *, float);
  extern void __cdecl _func_0012E5F0(void *, void *, unsigned int *);
  extern unsigned int _D_003115B4, _D_003115B8, _D_003115BC;
  extern float _D_00307DB4, _D_001D29E0, _D_0031154C;
  extern unsigned int _D_00311548, _D_003115A0, _D_003115A4, _D_003115A8;
  unsigned char local[12];
  if (flag) {
    _func_0012E6D0(local);
    (void)_func_0012EA60(local);
    _func_0012ECA0(local, 100.0f);
    _func_0012E5F0(&_D_003115B4, src, dst);
  } else {
    _D_003115B4 = src[0]; _D_003115B8 = src[1]; _D_003115BC = src[2];
  }
  _D_00311548 = 1;
  _D_0031154C = _D_00307DB4 + _D_001D29E0;
  _D_003115A0 = dst[0]; _D_003115A4 = dst[1]; _D_003115A8 = dst[2];
}
