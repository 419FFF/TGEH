/* _func_0013B440: the closest attempt so far, 85.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013AD40.cpp */

void __fastcall _func_0013B440(int edi_arg, int ecx_arg, int index) {
    extern int _D_00334E34;
    extern char _D_001E8900[];
    extern int _D_001E88FC;
    extern int _D_001E88F8;
    int __stdcall _func_0017E7A8(int, int, int **);
    int __stdcall _func_0017E591(int, int, void *);
    int __stdcall _func_001AFA11(int *, int);
    int __stdcall _func_001B04BC(int *, void *);
    int *obj;
    char buf[20];
    _func_0017E7A8(edi_arg, ecx_arg, &obj);
    if (obj) {
        _func_0017E591(edi_arg, 0, buf);
        _D_001E88FC = (int)(_D_001E8900 + index * 16);
        _func_001AFA11(obj, _D_00334E34);
        _func_001B04BC(obj, &_D_001E88F8);
        ((void (__stdcall *)(int *))(*(int **)obj)[1])(obj);
    }
}
