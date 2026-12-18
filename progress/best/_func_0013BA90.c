/* _func_0013BA90: the closest attempt so far, 43.6% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013BA90(void) {
    extern double _D_0014001C(void);
    extern float _D_001D27B8;
    extern float _D_001DF7D8;
    extern int _D_00334E34;
    int _func_001313C0(float);
    float value = (float)-_D_0014001C();
    if (value <= _D_001D27B8) {
        if (value < _D_001DF7D8)
            value = -10000.0f;
    } else {
        value = 0.0f;
    }
    _D_00334E34 = _func_001313C0(value);
    if (_D_00334E34 > 0)
        _D_00334E34 = 0;
    else if (_D_00334E34 < -10000)
        _D_00334E34 = -10000;
}
