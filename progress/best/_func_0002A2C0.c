/* _func_0002A2C0: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00029D50.cpp */

void func_0002A2C0(int obj)
{
    int func_0009C7A0(...);
    extern char D_001D2BD8, D_001D2BC4;
    void func_0012F0F0(float *);
    void func_0012FE20(float *, float, float, float);
    int func_000482B0(int, int *);
    float func_0012EA60(float *);
    void func_00048640(int *, int *, int *, float *, int, int);
    float func_00047510(float, float);
    void func_00110330(int, int);
    void func_00029CB0(int);
    void func_0009D280(int);
    void func_0012F120(float *);
    void func_0012FCF0(float *, float);
    void func_00130590(float *);
    void func_001105E0(int, float *, int);
    void func_00110000(int);
    void func_00110420(int, int);
    void func_00110480(int, int, int);
    void func_000F8FA0(int);
    int *s = *(int **)(obj + 0x110);
    float *sf = (float *)s;
    int *p, *q;
    float v[3];
    float mat[13];
    __declspec(align(16)) float mat2[15];

    p = (int *)func_0009C7A0(obj, &D_001D2BD8, 0);
    if (p != 0) {
        s[8] = p[0];
        s[9] = p[1];
        s[10] = p[2];
    }
    q = (int *)func_0009C7A0(obj, &D_001D2BC4, 0);
    if (q != 0) {
        float *qf = (float *)q;
        func_0012FE20(mat, qf[0] * 0.0174532942f, qf[1] * 0.0174532942f, qf[2] * 0.0174532942f);
    } else {
        func_0012F0F0(mat);
    }
    s[0xe] = 0;
    s[0x10] = 0;
    s[0xf] = 0;
    s[0x11] = 0;
    if (s[0x15] != 0) {
        *(char *)((int)s + 0x59) = 0;
        sf[0x14] = (float)(unsigned int)func_000482B0(s[0x15], s + 8);
        v[0] = mat[8];
        v[1] = 0.0f;
        v[2] = mat[10];
        func_0012EA60(v);
        func_00048640(s + 0x15, s + 0x14, s + 8, v, 0, 3);
        if (s[7] & 1)
            s[0] = 1;
    }
    sf[0xb] = func_00047510(mat[8], mat[10]);
    if (s[7] & 2)
        s[1] = 1;
    s[0x1d] = 0;
    s[0x1c] = 0;
    s[0x1e] = 0;
    s[0x19] = 0;
    if (s[7] & 4)
        s[2] = 1;
    s[0x20] = 0;
    s[0x1f] = 0;
    *(char *)(s + 0x21) = 0;
    if (s[0x27] != 0)
        func_00110330(s[0x27], 0);
    s[0x30] = 0;
    s[0x2f] = 0;
    if (s[7] & 0x20) {
        func_00029CB0(obj);
        *(char *)(obj + 0x14) = *(char *)((int)s + 0xdd);
    }
    s[5] = 0;
    s[6] = 1;
    s[0x38] = 0;
    func_0009D280(obj);
    func_00110330(*(int *)(obj + 0x2c), 1);
    func_0012F120(mat2);
    *(int *)&mat2[12] = s[8];
    *(int *)&mat2[13] = s[9];
    *(int *)&mat2[14] = s[10];
    func_0012FCF0(mat2, -sf[0xb]);
    func_00130590(mat2);
    func_001105E0(*(int *)(obj + 0x2c), mat2, 0);
    func_00110000(*(int *)(obj + 0x2c));
    func_00110420(**(int **)(*(int *)(obj + 0x2c) + 0x2c), *(int *)(obj + 0x2c));
    func_00110480(*(int *)(s[0x13] + 0xe0), *(int *)(obj + 0x2c), 8);
    func_000F8FA0(obj);
}
