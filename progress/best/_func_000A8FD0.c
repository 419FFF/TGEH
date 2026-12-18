/* _func_000A8FD0: the closest attempt so far, 95.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000A81E0.cpp */

void __cdecl _func_000A8FD0(unsigned int v)
{
    extern unsigned int _D_00312DDC;
    extern float _D_001D29E0, _D_001D28C0, _D_001D27FC;
    extern int _D_00312E0C, _D_00312E10, _D_00312E14;
    extern int __cdecl _func_00116610(int);
    extern int __cdecl _func_00116130(int, float);
    float f[3];
    _D_00312DDC = v;
    f[0] = (float)((v / 100) % 10) * _D_001D29E0 - _D_001D28C0;
    f[1] = (float)((v / 10) % 10) * _D_001D29E0;
    f[2] = (float)(v % 10) * _D_001D29E0;
    _func_00116610(_D_00312E0C);
    _func_00116610(_D_00312E10);
    _func_00116610(_D_00312E14);
    _func_00116130(_D_00312E0C, f[0] * _D_001D27FC);
    _func_00116130(_D_00312E10, f[1] * _D_001D27FC);
    _func_00116130(_D_00312E14, f[2] * _D_001D27FC);
}
