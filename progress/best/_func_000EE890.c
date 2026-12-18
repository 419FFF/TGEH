/* _func_000EE890: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EDF00.cpp */

void __cdecl _func_000EE890(void)
{
    extern int D_001E5BB0, D_00324638, D_0032463C, D_003246D8;
    extern float D_001D55BC, D_001DCA84;
    struct __declspec(align(16)) Lt { float f; int v[3]; float mc[12]; float md[3]; float pad1; float mb[16]; float ma[16]; };
    Lt L;
    int (&v)[3] = L.v;
    float (&mc)[12] = L.mc;
    float (&md)[3] = L.md;
    float (&mb)[16] = L.mb;
    float (&ma)[16] = L.ma;
    float &f = L.f;
    int r;

    r = func_000EDE10(D_003246D8);
    v[0] = 0;
    v[1] = D_001E5BB0;
    v[2] = 0;
    if (r == 6) {
        _func_0012F120(ma);
        _func_0012E650(&ma[12], v);
        f = D_003246D4 * D_001D55BC;
        _func_0012F120(mb);
        _func_0012FE20(mb, f, 0, 0);
        _func_0012F250(mc, ma, mb);
        _func_0012E590(md, v);
        _func_001105E0(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        _func_001105E0(*(int *)(D_00324638 + 0x2c), mc, 0);
        return;
    }
    if (r == 7) {
        _func_0012F120(ma);
        _func_0012E650(&ma[12], v);
        f = D_003246D4 * D_001DCA84;
        _func_0012F120(mb);
        _func_0012FE20(mb, f, 0, 0);
        _func_0012F250(mc, ma, mb);
        _func_0012E590(md, v);
        _func_001105E0(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        f = D_003246D4 * D_001DCA84;
        _func_0012F120(mb);
        _func_0012FE20(mb, f, 0, 0);
        ma[13] = (float)-(double)ma[13];
        _func_0012F250(mc, ma, mb);
        _func_0012E590(md, v);
        _func_001105E0(*(int *)(D_0032463C + 0x2c), mc, 0);
        return;
    }
    if (D_003246CC == 6) {
        _func_0012F120(ma);
        _func_0012E650(&ma[12], v);
        f = D_003246D4 * D_001D55BC;
        _func_0012F120(mb);
        _func_0012FE20(mb, f, 0, 0);
        _func_0012F250(mc, ma, mb);
        _func_0012E590(md, v);
        _func_001105E0(*(int *)(_D_00324620[r] + 0x2c), mc, 0);
        _func_001105E0(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        return;
    }
    _func_0012F120(ma);
    _func_0012E650(&ma[12], v);
    f = D_003246D4 * D_001DCA84;
    _func_0012F120(mb);
    _func_0012FE20(mb, f, 0, 0);
    _func_0012F250(mc, ma, mb);
    _func_0012E590(md, v);
    _func_001105E0(*(int *)(_D_00324620[r] + 0x2c), mc, 0);
    f = D_003246D4 * D_001DCA84;
    _func_0012F120(mb);
    _func_0012FE20(mb, f, 0, 0);
    ma[13] = (float)-(double)ma[13];
    _func_0012F250(mc, ma, mb);
    _func_0012E590(md, v);
    _func_001105E0(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
}
