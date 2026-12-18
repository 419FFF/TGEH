/* _func_0014334B: the closest attempt so far, 60.7% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_001427DE.cpp */

double _func_0014334B(void *p0, int key, unsigned int a2, unsigned int a3,
                      unsigned int a4, unsigned int a5, double result, unsigned int a8) {
    extern unsigned int _D_002E8F38[];
    extern unsigned int _D_002E8F3C[];
    extern unsigned int _D_0000FFFF;
    extern int _func_001434F3(unsigned int, unsigned int *);
    extern int _func_0014615B(void *);
    extern int _func_001432F6(void *);
    int i;
    int found = 0;
    unsigned int local;
    for (i=0; i<0x1d; ++i) {
        if (_D_002E8F38[i*2] == (unsigned int)key) {
            found = _D_002E8F3C[i*2];
            break;
        }
    }
    if (found) {
        struct { void *p; unsigned int v[6]; } args;
        args.p=p0; args.v[0]=a2; args.v[1]=a3; args.v[2]=a4;
        args.v[3]=a5; args.v[4]=*(unsigned int *)&result; args.v[5]=*((unsigned int *)&result+1);
        _func_001434F3(a8, &_D_0000FFFF);
        local = _func_0014615B(&args);
        if (!local) _func_001432F6(p0);
        return result;
    }
    _func_001434F3(a8, &_D_0000FFFF);
    _func_001432F6(p0);
    return result;
}
