/* _func_000D5E00: the closest attempt so far, 86.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000D58C0.cpp */

int func_000D5E00(void)
{
    extern float D_0031E4F4, D_001D2BF4, D_001D99CC, D_001DAE68;
    extern float D_0031BAA0, D_0031BB30, D_0031BBC0, D_0031BC50;
    extern int D_0031BA64, D_0031BAF4, D_0031BB84, D_0031BC14;
    extern char D_0031BA70, D_0031BB00, D_0031BB90, D_0031BC20, D_0031BB70;
    extern float D_0031D4A0[], D_0031C0F0[], D_0031D9C0[];
    void func_000D5170(void *, int);
    float func_0012E7B0(void *, void *);
    float s;
    float *p, *q;
    int i, j;
    D_0031E4F4 = D_0031E4F4 - D_001D2BF4;
    if (D_0031E4F4 > D_001D99CC)
        D_0031E4F4 = -3.0f;
    s = -D_0031E4F4;
    D_0031BAA0 = D_0031BAA0 + s;
    func_000D5170(&D_0031BA70, D_0031BA64);
    D_0031BB30 = D_0031BB30 + s;
    func_000D5170(&D_0031BB00, D_0031BAF4);
    D_0031BBC0 = D_0031BBC0 + s;
    func_000D5170(&D_0031BB90, D_0031BB84);
    p = D_0031D4A0;
    i = 3;
    do {
        p[0] = s + p[0];
        func_000D5170(p - 0xc, *(int *)(p - 0xf));
        p[0x6c] = s + p[0x6c];
        func_000D5170(p + 0x60, *(int *)(p + 0x5d));
        p[0xd8] = s + p[0xd8];
        func_000D5170(p + 0xcc, *(int *)(p + 0xc9));
        p += 0x24;
        i--;
    } while (i != 0);
    i = 3;
    p = D_0031C0F0;
    do {
        j = 7;
        q = p;
        do {
            q[0] = s + q[0];
            func_000D5170(q - 0xc, *(int *)(q - 0xf));
            q[-0xfc] = s + q[-0xfc];
            func_000D5170(q - 0x108, *(int *)(q - 0x10b));
            q += 0x24;
            j--;
        } while (j != 0);
        p += 0x1f8;
        i--;
    } while (i != 0);
    p = D_0031D9C0;
    i = 0x14;
    do {
        p[0] = s + p[0];
        func_000D5170(p - 0xc, *(int *)(p - 0xf));
        p += 0x24;
        i--;
    } while (i != 0);
    D_0031BC50 = D_0031BC50 + s;
    func_000D5170(&D_0031BC20, D_0031BC14);
    if (func_0012E7B0(&D_0031BB30, &D_0031BB70) > D_001DAE68)
        return 1;
    return 0;
}
