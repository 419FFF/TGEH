/* _func_000C8DD0: the closest attempt so far, 84.7% match, by opencode-grok-4.7-7; it belongs in src/auto/text_000C8C20.cpp */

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
    p[2] = D_0031622C;
    p[0] = D_00316224;
    b[0] = *(int *)&D_00316234;
    *(float *)&b[1] = (float)((double)*(float *)&D_00316238 + (double)D_001DA86C);
    b[2] = D_0031623C;
    up[0] = 0;
    up[1] = 0x3f800000;
    up[2] = 0;
    up[3] = 0;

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
