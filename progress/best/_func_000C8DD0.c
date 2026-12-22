/* _func_000C8DD0: the closest attempt so far, 93.1% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000C8C20.cpp */

void _func_000C8DD0(void)
{
    void func_0012F120(unsigned *);
    void func_0012E6D0(unsigned *, float *, float *);
    float func_0012EA60(unsigned *);
    void func_0012EE00(unsigned *, unsigned *, unsigned *);
    struct M { int m[16]; };
    int p[4];
    int up[4];
    int b[4];
    __declspec(align(16)) M mat;

    *(float *)&p[1] = (float)((double)*(float *)&D_00316228 + (double)D_001DA86C);
    p[0] = D_00316224;
    p[2] = D_0031622C;
    b[0] = *(int *)&D_00316234;
    *(float *)&b[1] = (float)((double)*(float *)&D_00316238 + (double)D_001DA86C);
    b[2] = D_0031623C;
    *(float *)&up[0] = 0.0f;
    up[1] = 0x3f800000;
    *(float *)&up[2] = 0.0f;
    *(float *)&up[3] = 0.0f;

    func_0012F120((unsigned *)mat.m);
    func_0012E6D0((unsigned *)&mat.m[8], (float *)b, (float *)p);
    func_0012EA60((unsigned *)&mat.m[8]);
    func_0012EE00((unsigned *)&mat.m[0], (unsigned *)up, (unsigned *)&mat.m[8]);
    func_0012EA60((unsigned *)&mat.m[0]);
    func_0012EE00((unsigned *)&mat.m[4], (unsigned *)&mat.m[8], (unsigned *)&mat.m[0]);
    func_0012EA60((unsigned *)&mat.m[4]);
    mat.m[12] = p[0];
    mat.m[13] = p[1];
    mat.m[14] = p[2];
    *(M *)&D_00316180 = mat;
}
