/* _func_00104770: the closest attempt so far, 96.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00104380.cpp */

void func_00104770(void)
{
    extern int _D_00324F70, _D_00324F2C, _D_00324F1C, _D_00324EB8, _D_00324F20[3], _D_00313B60;
    extern char _D_001DE7CC, _D_00324EC0, _D_0000FFFF;
    extern float _D_00324D08;
    int func_0011BDD0(...);
    int func_00139570(...);
    char func_00124F50(...);
    int func_001286C0(...);
    int func_0012F120(...);
    int func_001105E0(...);
    int func_00128710(...);
    int func_00110550(...);
    void func_00128A80(int, int, float);
    void func_00128840(int, float);
    int func_00139B80(...);
    void func_00115EB0(int, int, int, void *, float, int);
    int func_00128C50(...);
    int func_001163C0(...);
    void func_00104610(void);
    void func_00104190(void);
    unsigned int i;
    int info[4];
    __declspec(align(16)) float mat[15];

    switch (_D_00324F70) {
    case 2:
        func_00104610();
        if (_D_00324F2C != 0) {
            if (func_00139570(_D_00324F2C) != 1)
                return;
        } else if (_D_00324F1C != 0) {
            if (func_00128C50(_D_00324F1C) == 2)
                return;
        } else if (_D_00324F20[0] != 0) {
            if (func_001163C0(_D_00324F20[0]) != 0)
                return;
        }
        func_00104190();
        return;
    case 1:
        break;
    default:
        return;
    }
    if (_D_00324EB8 != 0) {
        if (func_0011BDD0(_D_00324EB8, 0) == 0)
            return;
        *(short *)(_D_00324EB8 + 0x2a) -= 1;
    }
    if (_D_00324F2C != 0 && func_00139570(_D_00324F2C) == 4)
        return;
    for (i = 0; i < 3; i++) {
        if (_D_00324F20[i] != 0 && func_00124F50(_D_00324F20[i]) == 0)
            break;
    }
    if (i < 3)
        return;
    if (_D_00324EB8 != 0) {
        _D_00324F1C = func_001286C0(&_D_001DE7CC);
        func_0012F120(mat);
        mat[12] = 0;
        mat[13] = 0;
        mat[14] = 100.0f;
        func_001105E0(_D_00324F1C, mat, 0);
        info[0] = 0; info[1] = 0; info[2] = 0; info[3] = 0;
        info[0] = (int)&_D_00324EC0;
        info[1] = 0x3f800000;
        info[3] = 0x49742400;
        info[2] = 0x49742400;
        func_00128710(_D_00324F1C, 0, info);
        func_00128840(_D_00324F1C, _D_00324D08);
        func_00110550(_D_00313B60, _D_00324F1C, 8);
        func_00128A80(_D_00324F1C, 0, 1.0f);
    }
    if (_D_00324F2C != 0)
        func_00139B80(_D_00324F2C);
    for (i = 0; i < 0xc; i += 4) {
        if (*(int *)((char *)_D_00324F20 + i) != 0)
            func_00115EB0(*(int *)((char *)_D_00324F20 + i), 1, 0, &_D_0000FFFF, 24.0f, 0);
    }
    _D_00324F70 = 2;
}
