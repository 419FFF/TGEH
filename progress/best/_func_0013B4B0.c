/* _func_0013B4B0: the closest attempt so far, 47.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013B4B0(unsigned int index) {
    extern int _D_001E8938, _D_001E8930, _D_00334E34, _D_001E894C;
    int _func_0017E575(int, int), _func_0017E7A8(int, int, int), _func_0017E591(int, int, int), _func_001AFA11(int, int), _func_001B04BC(int, int);
    char out[16];
    _func_0017E575((int)out, 0);
    if (*(int *)(out + 8)) {
        if (*(int *)(out + 8) < index) index = 0;
        _func_0017E7A8((int)out, index, 0);
        if (*(int *)out) {
            int v = 0;
            if (!0) _func_0017E591((int)out, index, 0);
            if (v == 1) { _D_001E8938=2; _D_001E8930=1; }
            else { _D_001E8938=0; _D_001E8930=2; }
            _D_001E894C=0;
            _func_001AFA11(*(int *)out, _D_00334E34);
            _func_001B04BC((int)&_D_001E8930, *(int *)out);
            (*(void (**)(void))(*(int *)_D_001E8930+4))();
        }
    }
}
