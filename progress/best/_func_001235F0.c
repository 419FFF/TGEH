/* _func_001235F0: the closest attempt so far, 0.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00122D70.cpp */

void __cdecl _func_001235F0(int *s)
{
    extern float _D_001DF678, _D_001D29F4;
    extern int _D_00331368, _D_00331510, _D_00331170, _D_003292E4, _D_00331118;
    extern void __cdecl _func_001100A0(int, int *);
    extern void __cdecl _func_00011CB0(int *, int);
    extern void __cdecl _func_001360A0(int *, int);
    extern void __cdecl _func_000688D0(int);
    extern void __cdecl _func_0011FD20(void);
    extern void __cdecl _func_001383B0(void);
    extern void __cdecl _func_00136480(int, int *);
    extern void __cdecl _func_00136510(int, int, int, int);
    extern void __cdecl _func_00133F30(int *);
    extern void __cdecl _func_00123570(int);
    extern void __cdecl _func_00136360(void);
    int loc[5];
    int e;
    char *p = (char *)s;
    char *g = (char *)s[0x15];
    loc[1] = loc[2] = loc[3] = loc[4] = 0;
    *(float *)&s[0x14] = *(float *)(g + 0x34) * _D_001DF678;
    _func_001100A0(s[0], &loc[1]);
    e = *(int *)(s[0] + 0xe4);
    if (e == 1 || e == 5 || e == 6) {
        _D_00331510 = _D_00331368;
        *(float *)(_D_00331368 + 0xe4) = _D_001D29F4 / *(float *)&s[0x14];
        *(float *)(_D_00331510 + 0xe8) = _D_001D29F4 / *(float *)&s[0x14];
        _func_00011CB0(&s[4], loc[0]);
        *(float *)&s[0x10] = *(float *)&s[0x16] - 2 * (*(float *)(loc[0] + 0x20) * *(float *)(g + 0x34));
        *(float *)&s[0x11] = *(float *)&s[0x17] - 2 * (*(float *)(loc[0] + 0x24) * *(float *)(g + 0x34));
        *(float *)&s[0x12] = *(float *)&s[0x18] - 2 * (*(float *)(loc[0] + 0x28) * *(float *)(g + 0x34));
    }
    _D_00331170 = 0;
    p[0x6c] = 0;
    if ((g[0x13] & 1) == 0) {
        _func_001360A0(&loc[1], s[3]);
        _func_000688D0(0);
        _func_0011FD20();
        _func_001383B0();
        _D_003292E4 = _D_00331510;
        _func_00136480(_D_00331510, &s[4]);
        _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
        _func_00133F30(&_D_00331118);
        _func_00123570(s[1]);
        _func_000688D0(1);
        _func_00136360();
        if (_D_00331170 == 0) { p[0x6c] = 1; return; }
    } else {
        p[0x6c] = 0;
    }
    p[0x6d] = 0;
}
