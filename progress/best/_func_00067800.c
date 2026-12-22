/* _func_00067800: the closest attempt so far, 28.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00067800.cpp */

void __cdecl _func_00067800(void)
{
    extern int _D_002F77A8, _D_00313ABC, _D_00313B40;
    extern float _D_002F7794, _D_002F7780, _D_002F7788, _D_002F7790, _D_002F77A4;
    extern float _D_001D2BF4, _D_001D27B0, _D_001D27F4, _D_001D2E24, _D_001D29E0, _D_001D27B8;
    extern char _D_002F778C;
    extern char *_D_00307D08;
    extern void __cdecl _func_000667E0(void);
    extern void __cdecl _func_000669E0(void);
    extern void __cdecl _func_000ACFB0(int, int);
    switch (_D_002F77A8) {
    case 1:
        _func_000667E0();
        _D_002F77A8 = 2;
        return;
    case 2:
        _D_002F7794 = _D_002F7794 + _D_001D2BF4;
        if (_D_002F7794 > _D_001D27B0)
            _D_002F7794 = 1.0f;
        _D_002F77A4 = _D_002F7780;
        _D_002F7780 = _D_002F7780 - _D_001D27F4;
        if (_D_002F778C) {
            _D_002F77A4 = 0.0f;
            _D_002F7780 = 0.0f;
            _D_002F7788 = 0.0f;
            _D_002F7790 = 0.0f;
            _D_002F77A8 = 6;
            _D_002F778C = 0;
        }
        break;
    case 3:
        _func_000669E0();
        _D_002F77A8 = 4;
        _func_000ACFB0(0xb, 0);
        break;
    case 5:
        _D_002F7794 = _D_002F7794 - _D_001D29E0;
        if (_D_002F7794 < _D_001D27B8) {
            _D_002F77A8 = 3;
            _D_002F7794 = 0.0f;
        }
        break;
    case 6:
        _D_002F77A4 = _D_002F7780;
        _D_002F7780 = _D_002F7780 + _D_001D27F4;
        if (_D_002F7780 > _D_001D2E24) {
            _D_002F7790 = _D_002F7788;
            _D_002F7788 = _D_002F7788 + _D_001D27F4;
        }
        if (_D_002F778C) {
            char *p = _D_00307D08;
            if (!p || *(short *)(*(char **)(p + 0x10) + _D_00313ABC * 0x18 + 0x10) != 0
                || *(short *)(*(char **)(p + 0x10) + _D_00313B40 * 0x18 + 0x10) != 0)
                _D_002F77A8 = 5;
        }
        break;
    }
}
