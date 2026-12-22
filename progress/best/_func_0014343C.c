/* _func_0014343C: the closest attempt so far, 96.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001427DE.cpp */

double _func_0014343C(int flags, unsigned int opcode, double arg, double res, unsigned int cw) {
    extern int _func_00143109(int, double *, unsigned int);
    extern void _func_00142E65(void *, unsigned int *, int, unsigned int, double *, double *);
    extern void *_func_0014331E(int);
    extern int _D_002E9688;
    extern unsigned int _D_0000FFFF;
    extern double _func_0014334B(void *, unsigned int, double, double, double, unsigned int);
    extern int _func_001432F6(void *);
    extern int _func_001434F3(unsigned int, unsigned int *);
    void *type;
    if (!_func_00143109(flags, &res, cw)) {
        __declspec(align(16)) struct { unsigned int pad[16]; unsigned int f40; unsigned int rest[11]; } rec;
        rec.f40 &= ~1u;
        _func_00142E65(&rec, &cw, flags, opcode, &arg, &res);
    }
    type = _func_0014331E(flags);
    if (_D_002E9688 == 0 && type)
        return _func_0014334B(type, opcode, arg, 0.0, res, cw);
    _func_001432F6(type);
    _func_001434F3(cw, &_D_0000FFFF);
    return res;
}
