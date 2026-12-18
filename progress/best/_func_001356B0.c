/* _func_001356B0: the closest attempt so far, 77.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00135260.cpp */

int* func_001356B0(int a)
{
    extern int D_00331DB4;
    extern int D_003326AC;
    int* func_00126240(int, int);
    int __stdcall func_0010C49A(int, int, int, int);
    void __stdcall func_00164A0A(int, int*, int);
    void __stdcall func_0014E060(int*, int);
    void func_00133CF0(int, int, int, int, int*, int);
    void func_00136440(void);
    int* p;
    int x, y, cnt;
    cnt = D_00331DB4;
    cnt++;
    p = func_00126240(a, 0x80);
    D_00331DB4 = cnt;
    if (p[3] == 11) {
        x = (int)func_00126240(a, 0x80);
        y = (int)func_00126240(a, 0x80);
        RtlEnterCriticalSection(&D_003326AC);
        if (x == 0) {
            x = func_0010C49A(0x400, -1, 0x1000, 0x404);
            func_00164A0A(0, p + 18, 0);
            func_0014E060(p + 18, x);
        }
        func_00133CF0(p[0], p[1], p[2], p[3], p, y);
        func_00136440();
        RtlLeaveCriticalSection(&D_003326AC);
        return p;
    }
    x = (int)func_00126240(a, 0x80);
    RtlEnterCriticalSection(&D_003326AC);
    func_00133CF0(p[0], p[1], p[2], p[3], p, x);
    func_00136440();
    RtlLeaveCriticalSection(&D_003326AC);
    return p;
}
