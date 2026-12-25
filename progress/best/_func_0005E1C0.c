/* _func_0005E1C0: the closest attempt so far, 99.3% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0005DE30.cpp */

char func_0005E1C0()
{
    int func_0012E6D0(...);
    extern float D_002EEF08[3];
    extern char D_002EEE84, D_002EEF29, D_002EEF28;
    extern int D_00307D08, D_00313A90, D_00313AC4, D_00307DF8, D_002EED64;
    extern V3 D_002EEEBC;
    extern float D_001D27B0, D_002EEE8C, D_001E461C, D_001D31C8, D_001D27EC;
    extern float D_001D3FA8, D_001D3324, D_001D29F4, D_002EEEE0;
    extern float D_002EEE90;
    float func_0012E870(V3*, V3*);
    float func_00131210(float);
    float func_00131610(float, float);
    void func_001100A0(int, float*);
    void func_0012F6D0(V3*, float);
    void func_0012F120(float*);
    void func_0012FE20(float*, float, float, float);
    void func_0012F5B0(V3*, V3*, float*);
    void func_0012E590(V3*, V3*);
    void func_0005DBE0(V3*);
    struct V4 { float x, y, z, w; };
    struct Cmp { static __forceinline int differs(float x, float y) { return x != y; } };
    struct Axis { float value; int pad[5]; };
    struct Input { int pad[4]; Axis *axes; };
    float a, b;
    V4 vv;
    __declspec(align(16)) V4 qq;
    float m[16];
    V3* v = (V3*)&vv;
    V3* q = (V3*)&qq;

    if (D_002EEE84)
        return 1;
    Input *input = (Input*)D_00307D08;
    int i = D_00313A90;
    Axis *axes = input->axes;
    a = axes[i].value;
    b = axes[D_00313AC4].value;
    if (func_0012E870(&D_002EEE94, &D_002EEEBC) > D_001D27B0) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    } else {
        D_002EEF29 = 1;
    }
    if (func_00131210(a) > D_001D29E0 || func_00131210(b) > D_001D29E0) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    }
    if (Cmp::differs(D_002EEE8C, -1.0f)) {
        D_002EEE8C += D_001E461C;
    }
    float th = D_001D31C8;
    if (**(int**)(D_00307DF8 + 0x110) == 0x58)
        th = D_001D27EC;
    if (D_002EEE8C > th) {
        func_001100A0(*(int*)(D_002EED64 + 0x2c), &a);
        func_0012E6D0(v, &D_002EEF08, &D_002EEE94);
        func_0012F6D0(v, a);
        a = func_00131610(v->x, -v->z) * D_001D3FA8;
        if (a < D_001D3324)
            a = -2.0f;
        else if (a > D_001D29F4)
            a = 2.0f;
    }
    if (D_002EEF28) {
        D_002EEF28 = 0;
    } else if (Cmp::differs(a, 0.0f)) {
        func_0012E6D0(v, &D_002EEF08, &D_002EEE94);
        func_0012F120(m);
        func_0012FE20(m, 0.0f, a * -0.05f, 0.0f);
        func_0012F5B0(q, v, m);
        func_0012E650(q, v);
        func_0012E590(&D_002EEE58, q);
    }
    if (Cmp::differs(b, 0.0f)) {
        func_0005DBE0(v);
        func_0012E650(&D_002EEE58, v);
        D_002EEEE0 = D_002EEEE0 - b * 0.05f;
        if (D_002EEEE0 < 0.0f)
            D_002EEEE0 = 0;
        else if (D_002EEEE0 > D_001D29F4)
            D_002EEEE0 = 2.0f;
        func_0005DBE0(v);
        func_0012E590(&D_002EEE58, v);
    }
    return 1;
}
