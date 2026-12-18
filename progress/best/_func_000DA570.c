/* _func_000DA570: the closest attempt so far, 77.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000DA370.cpp */

void __cdecl _func_000DA570(void)
{
    extern int *D_0031E514;
    extern float D_001D27EC, D_001D27B0, D_001D2B64;
    float func_00131760(void);
    void func_0009D280(int);
    void func_00110330(int, int);
    int *g = D_0031E514;
    char *e;
    __declspec(align(16)) M_000DA570 a;
    __declspec(align(16)) M_000DA570 b;
    int n = g[0xc10 / 4];
    g[0x6a0 / 4] = 0;
    g[0x770 / 4] = 0;
    e = (char *)g + ((g[0xc0c / 4] <= n && (g[0xc0c / 4] < n || func_00131760() > D_001D27EC)) ? 0x5f0 : 0x6c0);
    a = *(M_000DA570 *)(e + 0x10);
    b = *(M_000DA570 *)(e + 0x50);
    b.v[12] = a.v[12];
    b.v[13] = a.v[13];
    b.v[14] = a.v[14];
    b.v[15] = a.v[15];
    *(M_000DA570 *)(e + 0x10) = b;
    if (e == (char *)g + 0x6c0) {
        g[0xc10 / 4]++;
    } else {
        g[0xc0c / 4]++;
        *(float *)&g[0xbfc / 4] = (func_00131760() + D_001D27B0) * D_001D2B64;
    }
    func_0009D280(*(int *)e);
    func_00110330(*(int *)(e + 4), 1);
    *(int *)(e + 0xb0) = 1;
    *(int *)(e + 0xac) = 0;
    *(int *)(e + 0xb8) = 0;
    *(char *)(e + 0xc0) = 1;
}
