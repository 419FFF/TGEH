/* _func_001435F1: the closest attempt so far, 40.2% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_001427DE.cpp */

void _func_001435F1(int index) {
    extern undefined D_001E2260;
    extern undefined D_002E9038;
    int *slot = (int *)((char *)&D_002E9038 + index * 8);
    int value;
    _func_0013EEE4(&D_001E2260, 8);
    if (*slot == 0) {
        value = _func_001439FB(0x1c);
        if (value == 0) {
            *_func_001460D6() = 0xc;
        } else {
            _func_00143691(10);
            if (*slot == 0) {
                if (_func_0014616E(value, 4000) == 0) {
                    _func_001436BF(value);
                    *_func_001460D6() = 0xc;
                    _func_0013F06A((char *)&value - 0x10, -1);
                } else {
                    *slot = value;
                }
            } else {
                _func_001436BF(value);
            }
            _func_00143688();
        }
    }
    _func_0013EF1F();
}
