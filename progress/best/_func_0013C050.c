/* _func_0013C050: the closest attempt so far, 88.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013BB90.cpp */

void _func_0013C050(void)
{
    extern int _D_003326AC, _D_001E82E0;
    extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
    extern void _func_0012F120(void*);
    extern void __stdcall _func_0014ADB0(int,int);
    extern void __stdcall _func_00138440(int);
    extern void __stdcall _func_00138490(int);
    extern void __stdcall _func_0014D160(int);
    int x[16];
    __imp__RtlEnterCriticalSection(&_D_003326AC);
    _func_0012F120(x);
    _func_0014ADB0(6,(int)x);
    _func_0014ADB0(0,(int)x);
    _func_00138440(0); _func_00138490(0);
    if (_D_001E82E0 != 0x142) { _D_001E82E0=0x142; _func_0014D160(0x142); }
}
