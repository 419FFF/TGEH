/* _func_00097740: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00096F70.cpp */

void func_00097740(void)
{
    extern int D_00307C94;
    extern int D_00307C58;
    extern int D_00307C78;
    extern char D_00307C5C;
    extern int D_00307C60;
    extern int *D_00307C7C;
    extern void *D_00307C8C;
    extern int D_00307C80;
    extern int D_00307C88;
    extern int D_00307C70;
    void func_00096EB0(void);
    int func_00110370(void *);
    void func_00096E30(int);
    void __fastcall func_000972F0(int, int);
    void func_00097600(void);
    int __stdcall func_0014E270(int, int, int, int, int, int, int);
    int __stdcall func_001649C8(int, int, int, int, int, int, void *, int, int);
    struct { int a; void *c; int d; void *e; int f; int g; int h; } s;
    if (D_00307C94 == 0) {
        int n;
        s.f = 0;
        s.e = (void *)func_00096EB0;
        s.c = (void *)func_00097240;
        s.d = 0;
        D_00307C58 = func_00110370(&s);
        func_00096E30(0);
        n = 0x100;
        D_00307C78 = 0;
        func_000972F0(n, n);
        func_00097600();
        func_00097690();
        D_00307C7C = (int *)func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
        func_001649C8(0x100, 0x100, 1, 0, 0x3a, 0, &D_00307C5C, 0, 0);
        D_00307C60 = D_00307C7C[1];
        D_00307C8C = &D_00307C5C;
        D_00307C80 = 0;
        D_00307C88 = func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
        D_00307C70 = func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
    }
    D_00307C94++;
}
