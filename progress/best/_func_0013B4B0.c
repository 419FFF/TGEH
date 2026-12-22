/* _func_0013B4B0: the closest attempt so far, 85.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013AD40.cpp */

void __fastcall _func_0013B4B0(int *ctx, int dev, unsigned int index) {
    extern int _D_001E8938, _D_001E8930, _D_00334E34, _D_001E894C;
    int __stdcall _func_0017E575(int, void*); int __stdcall _func_0017E7A8(int, unsigned int, void*); int __stdcall _func_0017E591(int, unsigned int, void*);
    void __stdcall _func_001AFA11(void*, int); void __stdcall _func_001B04BC(void*, void*);
    struct Obj { void (__stdcall **vt)(void*); } *obj;
    int info[4];
    int fmt[5];
    int v;
    _func_0017E575(dev, info);
    if (info[3] == 0) return;
    if (index > (unsigned int)info[3]) index = 0;
    _func_0017E7A8(dev, index, &obj);
    if (obj == 0) return;
    if (ctx) v = ctx[2];
    else { _func_0017E591(dev, index, fmt); v = fmt[1]; }
    if (v == 1) { _D_001E8938 = 2; _D_001E8930 = v; }
    else { _D_001E8938 = 0; _D_001E8930 = 2; }
    _D_001E894C = 0;
    _func_001AFA11(obj, _D_00334E34);
    _func_001B04BC(obj, &_D_001E8930);
    obj->vt[1](obj);
}
