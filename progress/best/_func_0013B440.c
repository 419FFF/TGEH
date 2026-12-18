/* _func_0013B440: the closest attempt so far, 68.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013B440(int index, int arg2, int arg3) {
    extern int _D_00334E34;
    extern int _D_001E8900;
    extern int _D_001E88FC;
    extern int _D_001E88F8;
    int _func_0017E7A8(int, int, int);
    int _func_0017E591(int, int, int);
    int _func_001AFA11(int, int);
    int _func_001B04BC(int, int);
    _func_0017E7A8(0, arg2, arg3);
    if (_D_00334E34) {
        _func_0017E591(0, 0, arg3);
        _D_001E88FC = (int)&_D_001E8900 + index * 16;
        _func_001AFA11(0, _D_00334E34);
        _func_001B04BC(0, _D_001E88F8);
        (*(void (**)(void))(*(int *)_D_001E88F8 + 4))();
    }
}
