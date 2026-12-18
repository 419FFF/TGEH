/* _func_000E08C0: the closest attempt so far, 97.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000E08C0.cpp */

void func_000E08C0(void)
{
    extern int D_00313AB8, D_0031FDE8[], D_0031FD00[];
    extern float D_0031FD18[];
    extern unsigned char D_0031FCEC[];
    extern char D_001DBAD0, D_001DBACC, D_001DBAC4, D_001DBABC, D_001DBAB4;
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    void func_00120E70(float, float, float, float);
    void func_00120E50(float, float);
    void func_00121990(char *, ...);
    int i, x;
    int *ip;
    float *fp;

    func_00120E00(D_00313AB8);
    func_00120EA0(0, 1, 0, 0);
    func_00120ED0(4, 5);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120F80(1.7f, 1.7f);
    func_00120E70(1.0f, 0.5f, 0.5f, 1.0f);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120E50(25.0f, 400.0f);
    func_00121990(&D_001DBAD0);
    ip = D_0031FDE8;
    x = 0x7d;
    do {
        func_00120E50((float)x, 400.0f);
        func_00121990(&D_001DBACC, *ip);
        x += 0x1e;
        ip++;
    } while (x < 0x203);
    func_00120E50(25.0f, 420.0f);
    func_00121990(&D_001DBAC4);
    fp = D_0031FD18;
    x = 0x7d;
    do {
        func_00120E50((float)x, 420.0f);
        func_00121990(&D_001DBACC, (int)(*fp * 100.0f));
        x += 0x1e;
        fp++;
    } while (x < 0x203);
    func_00120E50(25.0f, 440.0f);
    func_00121990(&D_001DBABC);
    ip = D_0031FD00;
    x = 0x7d;
    do {
        func_00120E50((float)x, 440.0f);
        func_00121990(&D_001DBACC, *ip);
        x += 0x1e;
        ip++;
    } while (x < 0x131);
    func_00120E50(25.0f, 460.0f);
    func_00121990(&D_001DBAB4);
    i = 0;
    x = 0x7d;
    do {
        func_00120E50((float)x, 460.0f);
        func_00121990(&D_001DBACC, D_0031FCEC[i]);
        i++;
        x += 0x14;
    } while (x < 0x1f9);
}
