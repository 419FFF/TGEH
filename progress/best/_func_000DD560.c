/* _func_000DD560: the closest attempt so far, 84.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000DCD80.cpp */

void func_000DD560(int *self)
{
    extern int D_0031E760, D_0031EA8C, D_0031EA6C;
    extern char D_001D70F8;
    extern float D_001D9B68, D_001D31C8, D_001D27EC, D_001D35F8;
    void func_00110060(int, void *);
    void func_0012E590(void *, void *);
    void func_000DCB30(void);
    char func_000DC740(int, void *, void *, int, void *);
    void func_0012ED20(void *, void *, float);
    void func_00091F00(void *);
    float func_0012E940(void *);
    void func_00091510(void *, int, void *, int, int);
    float func_0012EA60(void *);
    void func_0012ECA0(void *, float);
    char func_000DC610(int *, void *);
    void func_001105E0(int, void *, int);
    void func_000D5250(int, void *);
    __declspec(align(16)) float matA[15];
    __declspec(align(16)) float matB[16];
    float v[3];
    float hit[3];
    float tmp[3];
    float *pf;
    int sub;
    long double len;

    func_00110060(self[1], matA);
    pf = (float *)(self + 0xc2);
    func_0012E590(matA + 12, pf);
    func_000DCB30();
    sub = 0;
    if (self[0xcb] != 0)
        sub = *(int *)self[0xcb];
    if (func_000DC740(*self, matA, v, sub, hit)) {
        func_0012ED20(hit, pf, -1.0f);
        func_00110060(self[0x75], matB);
        matB[13] = (float)((long double)matB[13] - (long double)D_001D9B68);
        func_00091F00(matB);
        len = (long double)func_0012E940(pf);
        if (len > (long double)D_001D31C8)
            func_00091510(&D_001D70F8, D_0031E760, matB, 0, 0);
        func_0012EA60(v);
        func_0012ECA0(v, 10.0f);
        matA[12] = (float)((long double)matA[12] + (long double)v[0]);
        matA[14] = (float)((long double)matA[14] + (long double)v[2]);
        func_0012EA60(v);
        func_0012ECA0(v, 3.0f);
        pf[0] = (float)((long double)pf[0] * (long double)D_001D27EC);
        pf[1] = (float)((long double)pf[1] * (long double)D_001D27EC);
        pf[2] = (float)((long double)pf[2] * (long double)D_001D27EC);
        func_0012E590(pf, hit);
    }
    if (func_000DC610(self, matA)) {
        D_0031EA6C = 0;
        if (D_0031EA8C != 0)
            *(int *)(D_0031EA8C + 0x270) = 0;
    }
    func_001105E0(self[1], matA, 0);
    func_000D5250(self[1], self + 4);
    len = (long double)func_0012E940(pf);
    if (len > (long double)D_001D35F8) {
        func_0012ED20(tmp, pf, (float)((long double)D_001D35F8 / len));
        *(int *)&pf[0] = *(int *)&tmp[0];
        *(int *)&pf[1] = *(int *)&tmp[1];
        *(int *)&pf[2] = *(int *)&tmp[2];
    }
}
