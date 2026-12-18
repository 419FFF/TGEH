/* _func_000DD800: the closest attempt so far, 68.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000DCD80.cpp */

void func_000DD800(void)
{
    extern int D_00307D08, D_00313AF8, D_0031E9D0;
    extern char D_0031EA90, D_001DB640;
    extern float D_001D27EC, D_001D27B8, D_0031E9C0, D_0031E9C4, D_0031E9C8, D_0031E9CC, D_00307DB4, D_0031EA94;
    extern char *D_0031FB50;
    int func_00103210(char *, float);
    int func_001031A0(int);
    int func_00110330(int, int);
    long double v = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18);
    bool pos = v > (long double)D_001D27EC;
    float local = pos ? 1.0f : 0.0f;
    func_001031A0(func_00103210(&D_001DB640, local));
    if (pos && (long double)D_0031E9C0 > (long double)D_001D27B8) {
        if (D_0031EA90 == 0) {
            if ((long double)D_00307DB4 - D_0031EA94 > (long double)D_001D27EC) {
                D_0031EA90 = 1;
                func_00110330(D_0031E9D0, D_0031EA90);
                return;
            }
        } else {
            long double t = (long double)D_0031E9C0 - D_0031E9C8;
            if (t < (long double)D_001D27B8) {
                t = D_001D27B8;
            }
            D_0031E9C0 = (float)t;
        }
    } else {
        D_0031EA94 = D_00307DB4;
        func_000DD120(D_0031FB50);
        D_0031EA90 = 0;
        if (!pos) {
            long double t = (long double)D_0031E9CC + D_0031E9C0;
            if (t > (long double)D_0031E9C4) {
                t = D_0031E9C4;
            }
            D_0031E9C0 = (float)t;
        }
    }
    func_00110330(D_0031E9D0, D_0031EA90);
}
