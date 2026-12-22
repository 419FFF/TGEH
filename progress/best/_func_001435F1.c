/* _func_001435F1: the closest attempt so far, 96.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001427DE.cpp */

int _func_001435F1(int index) {
    extern undefined D_002E9038;
    int *slot = (int *)((char *)&D_002E9038 + index * 8);
    int value;
    if (*slot == 0) {
        value = _func_001439FB(0x1c);
        if (value == 0) {
            *_func_001460D6() = 0xc;
            return 0;
        }
        _func_00143691(10);
        __try {
            if (*slot == 0) {
                if (_func_0014616E(value, 4000) == 0) {
                    _func_001436BF(value);
                    *_func_001460D6() = 0xc;
                    return 0;
                }
                *slot = value;
            } else {
                _func_001436BF(value);
            }
        } __finally {
            _func_00143688();
        }
    }
    return 1;
}
