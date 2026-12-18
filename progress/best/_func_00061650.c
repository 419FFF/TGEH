/* _func_00061650: the closest attempt so far, 96.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00060AD0.cpp */

void _func_00061650(int a, int b, int c, int d)
{
    extern int D_002EEC00, D_002EECA0, D_002EEFE8, D_00307DF8;
    extern unsigned int D_002EEF80;
    extern float D_002EF004, D_002EF000, D_00307DB4;
    extern char D_002EEF90, D_001D2968;
    extern Entry61 D_002EEFF8[];
    extern void func_0002D7B0(int, int);
    extern void func_00110060(int, void *);
    extern int *func_0009C7A0(int, void *, int);
    extern void func_000A22B0(int, int, int, int, int, int);
    extern void func_0005CCC0(int);
    extern void func_00060ED0(void);
    unsigned int n;
    Entry61 *e;

    if ((D_002EEC00 != 6 && D_002EECA0 != 6) ||
        ((n = D_002EEF80, D_002EEF80 <= 1) && !(D_002EF000 + D_002EF004 >= D_00307DB4))) {
        int *p;
        D_002EEF80 = 0;
        D_002EEFE8 = **(int **)(D_00307DF8 + 0x110);
        func_0002D7B0(D_00307DF8, 0);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_002EEF90);
        p = func_0009C7A0(D_00307DF8, &D_001D2968, 0);
        func_000A22B0(D_00307DF8 + 100, 2, p[0], p[1], p[2], 0);
        n = D_002EEF80;
    }
    e = &D_002EEFF8[n];
    e->a = a;
    e->b = b;
    e->t0 = D_00307DB4;
    e->d = d;
    e->c0 = c;
    e->c1 = c;
    e->t1 = D_00307DB4;
    e->s0 = 0x3f800000;
    e->s1 = 0x3f800000;
    n++;
    D_002EEF80 = n;
    e->z0 = 0;
    e->t2 = D_00307DB4;
    e->z1 = 0;
    e->one = 1;
    if (n > 1) {
        int v = D_002EEFF8[n - 2].s1;
        e->s0 = v;
        e->s1 = D_002EEFF8[n - 2].s1;
        func_0005CCC0(6);
        return;
    }
    func_00060ED0();
    func_0005CCC0(6);
}
