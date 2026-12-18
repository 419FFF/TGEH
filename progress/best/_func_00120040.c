/* _func_00120040: the closest attempt so far, 97.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0011FE30.cpp */

bool func_00120040(char *obj, int arg, unsigned int n, unsigned int *counts, float *pts)
{
    void func_0012F4C0(float *, int *, int);
    void func_0012F5B0(float *, float *, float *);
    float func_0012E8C0(float *, float *);
    float func_00131210(float);
    extern int D_003292F0;
    extern float D_001D27B8;
    unsigned int i, j, k;
    float v[3];
    float t, d;
    __declspec(align(16)) float m[12];
    float tmp[7];

    func_0012F4C0(m, &D_003292F0, arg);
    k = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < counts[i]; j++, k++) {
            float *p = pts + k * 4;
            func_0012F5B0(v, p, m);
            t = p[3] - func_0012E8C0(tmp, v);
            d = func_00131210(v[1]) * *(float *)(obj + 0x14);
            d = func_00131210(v[0]) * *(float *)(obj + 0x10) + d;
            d = func_00131210(v[2]) * *(float *)(obj + 0x18) + d;
            if (d - (func_0012E8C0((float *)obj, v) + t) < D_001D27B8)
                return false;
        }
    }
    return true;
}
