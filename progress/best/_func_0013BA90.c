/* _func_0013BA90: the closest attempt so far, 74.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013AD40.cpp */

void func_0013BA90(float x) {
    extern int _D_00334E34;
    int _func_001313C0(float);
    float value = (float)-pow(10.0, 3.80618f - x * 3.80618f);
    if (value > 0.0)
        value = 0.0f;
    else if (value < -10000.0)
        value = -10000.0f;
    _D_00334E34 = _func_001313C0(value);
    if (_D_00334E34 > 0)
        _D_00334E34 = 0;
    else if (_D_00334E34 < -10000)
        _D_00334E34 = -10000;
}
