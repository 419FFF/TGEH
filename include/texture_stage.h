#ifndef TEXTURE_STAGE_H
#define TEXTURE_STAGE_H

/* The cached texture stage state setters of text_00132E10.cpp. The game passes some of their arguments in
   registers no C convention uses (func_001339F0: stage in ecx, type in eax, value in edi; func_00133AD0: texture
   in eax), which Visual C++ 7 does for a static function whose body it sees: files that call them include this. */
static __declspec(noinline) void func_001339F0(int stage, int type, int value)
{
    extern int _D_00332458[];
    extern int _D_00159EF0[];
    extern int _D_00159EE8;
    extern int _D_001D5D08[];
    void __stdcall func_00149F20(int, int);
    void __stdcall func_0014A0A0(int, int);
    void __stdcall func_0014A0E0(int, int);
    void __stdcall func_0014A030(int, int, int);

    if (_D_00332458[stage * 32 + type] == value)
        return;
    if (type < 12) {
        _D_00159EF0[stage * 32 + type] = value;
        _D_00332458[stage * 32 + type] = value;
        _D_00159EE8 |= 1 << stage;
    } else if (type < 22) {
        _D_00159EF0[stage * 32 + type] = value;
        _D_00332458[stage * 32 + type] = value;
        _D_00159EE8 |= _D_001D5D08[type];
    } else if (type == 28) {
        func_00149F20(stage, value);
        _D_00332458[stage * 32 + type] = value;
    } else if (type == 29) {
        func_0014A0A0(stage, value);
        _D_00332458[stage * 32 + type] = value;
    } else if (type == 30) {
        func_0014A0E0(stage, value);
        _D_00332458[stage * 32 + type] = value;
    } else {
        if (type <= 27)
            func_0014A030(stage, type, value);
        _D_00332458[stage * 32 + type] = value;
    }
}

static __declspec(noinline) void func_00133AB0(unsigned char stage, int texture)
{
    extern int _D_00332380[];
    void __stdcall func_0014BB30(int, int);

    if (_D_00332380[stage] != texture) {
        func_0014BB30(stage, texture);
        _D_00332380[stage] = texture;
    }
}

static __declspec(noinline) void func_00133AD0(unsigned char stage, unsigned char flags, int texture)
{
    extern int _D_00332380[];
    extern int _D_00332458[], _D_0033245C[], _D_00159EF0[], _D_00159EF4[];
    extern int _D_00159EE8;
    void __stdcall func_0014BB30(int, int);

    if (_D_00332380[stage] != texture) {
        func_0014BB30(stage, texture);
        _D_00332380[stage] = texture;
    }
    if (flags & 1) {
        if (_D_00332458[stage * 32] != 3) {
            _D_00159EF0[stage * 32] = 3;
            _D_00332458[stage * 32] = 3;
            _D_00159EE8 |= 1 << stage;
        }
    } else {
        if (_D_00332458[stage * 32] != 1) {
            _D_00159EF0[stage * 32] = 1;
            _D_00332458[stage * 32] = 1;
            _D_00159EE8 |= 1 << stage;
        }
    }
    if (flags & 2) {
        if (_D_0033245C[stage * 32] != 3) {
            _D_00159EF4[stage * 32] = 3;
            _D_0033245C[stage * 32] = 3;
            _D_00159EE8 |= 1 << stage;
        }
    } else {
        if (_D_0033245C[stage * 32] != 1) {
            _D_00159EF4[stage * 32] = 1;
            _D_0033245C[stage * 32] = 1;
            _D_00159EE8 |= 1 << stage;
        }
    }
}

#endif
