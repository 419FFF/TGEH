/* _func_000D2FF0: the closest attempt so far, 34.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D2FF0.cpp */

void _func_000D2FF0(void)
{
    extern int D_0031B8F4[3], D_0031B8A0[3], D_0031AD40[3], D_0031AD90[3];
    extern int D_0031B900, D_0031B864, D_0031B914;
    extern char D_001DAC20, D_001DAC04, D_0031B860, D_001DABE8, D_0031B910, D_001DABCC, D_001D2968, D_001DABB4, D_0031B870, D_0031B920;
    extern int _func_000D2F90(int *);
    extern float _func_0012E780(void *, void *);
    extern char _func_000D4FB0(void *, void *, float, float, int, float);
    extern void _func_000D50D0(void *, void *, int);
    extern void _func_000D51E0(void *, int);
    int v[3];
    float f;
    float k;
    int d;
    char *pp;
    char c;
    _func_000D2F90(v);
    f = _func_0012E780(v, D_0031B8F4);
    switch (D_0031B900) {
    case 3:
        k = 5.0f;
        pp = &D_001DAC20;
        goto A;
    case 2:
        k = 8.0f;
        pp = &D_001DAC04;
    A:
        c = _func_000D4FB0(&D_0031B860, pp, f, k, 1, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, f, 5.0f, 1, 0.2f);
    check:
        if (c) {
            D_0031B8F4[0] = v[0];
            D_0031B8F4[1] = v[1];
            D_0031B8F4[2] = v[2];
            D_0031AD90[0] = D_0031AD40[0];
            D_0031AD90[1] = D_0031AD40[1];
            D_0031AD90[2] = D_0031AD40[2];
        }
        break;
    case 4:
        f = _func_0012E780(D_0031AD40, D_0031AD90);
        d = -1;
        goto B;
    case 5:
        f = _func_0012E780(D_0031AD40, D_0031AD90);
        d = 1;
    B:
        c = _func_000D4FB0(&D_0031B860, &D_001DABCC, f, 10.0f, d, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, f, 5.0f, 1, 0.2f);
        goto check;
    case 6:
        _func_000D50D0(&D_0031B860, &D_001D2968, 2);
        _func_000D50D0(&D_0031B910, &D_001D2968, 2);
        break;
    case 7:
        _func_000D50D0(&D_0031B860, &D_001DABB4, 1);
        break;
    }
    D_0031B8A0[0] = v[0];
    D_0031B8A0[1] = v[1];
    D_0031B8A0[2] = v[2];
    _func_000D51E0(&D_0031B870, D_0031B864);
    _func_000D51E0(&D_0031B920, D_0031B914);
}
