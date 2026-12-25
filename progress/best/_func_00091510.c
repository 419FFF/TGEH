/* _func_00091510: the closest attempt so far, 89.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00091510.cpp */

void __cdecl _func_00091510(char *name, int b, int *c, unsigned char d, unsigned char e)
{
    extern char D_001E4070[], D_001E4074[], D_001E4078[], D_001E407C[], D_001E4080[], D_001E4084[];
    extern char D_001E4088[], D_001E408C[], D_001E408D[], D_001E4090[], D_001E4094[], D_001E4095[];
    extern char D_001E4098[], D_001E409C[], D_001E409D[], D_001E40A0[], D_001E40A4[], D_001E40A5[];
    extern char D_001E40A8[], D_001E40AC[], D_001E40B0[], D_001E40B8[];
    extern int D_00305E20;
    extern char D_00304200[], D_00304260[];
    extern float D_001D7134, D_001D6008, D_001D286C, D_001D2868;
    float func_00131760(...);
    int func_0011CDF0(...);
    int func_0011CE20(...);
    int func_0011CE10(...);
    int func_0011CE30(...);
    int func_0011CE50(...);
    int func_0011CF30(...);
    int func_0011CFC0(...);
    int func_0012F0F0(...);
    int func_0012FC50(...);
    int func_0012F610(...);
    int func_0012FD80(...);
    int func_0012F120(...);
    int func_00110420(...);
    int func_000F8F40(...);
    int func_00110480(...);
    int func_0011DED0(...);
    int idx;
    int best;
    int i;
    float min;
    char *o;
    int off;
    float lo, range;
    float c0, c1, c2, c3, d0, d1, d2, d3;
    float ang, rot;
    float vec[3];
    __declspec(align(16)) float mat[16];

    idx = find_91510(name);
    if (idx == -1) return;
    min = D_001D7134;
    best = -1;
    for (i = 0; i < D_00305E20; i++) {
        if (*(int *)(D_00304260 + i * 0x90 + 0x10) == *(int *)(D_001E40B8 + idx * 0x54) && *(float *)(D_00304260 + i * 0x90) < min) {
            best = i;
            min = *(float *)(D_00304260 + i * 0x90);
        }
    }
    off = idx * 0x54;
    o = D_00304200 + best * 0x90;
    *(int *)(o + 0x64) = idx;
    *(int *)(o + 0x60) = *(int *)(D_001E4070 + off);
    lo = *(float *)(D_001E4080 + off);
    range = *(float *)(D_001E4084 + off) - lo;
    for (i = 0; i < 0x50; i += 8) {
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x1c) + i) = func_00131760() * range + lo;
        {
            int a = *(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x1c) + i;
            *(int *)(a + 4) = *(int *)a;
        }
    }
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 4)) = 0;
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 4) + 4) = 0;
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 4) + 8) = 0;
    c0 = (float)*(unsigned char *)(D_001E408C + off);
    c1 = (float)*(unsigned char *)(D_001E4094 + off);
    c2 = (float)*(unsigned char *)(D_001E409C + off);
    c3 = (float)*(unsigned char *)(D_001E40A4 + off);
    d0 = (float)*(unsigned char *)(D_001E408D + off) - c0;
    d1 = (float)*(unsigned char *)(D_001E4095 + off) - c1;
    d2 = (float)*(unsigned char *)(D_001E409D + off) - c2;
    d3 = (float)*(unsigned char *)(D_001E40A5 + off) - c3;
    for (i = 0; i < 0xa0; i += 0x10) {
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x14) + i) = (func_00131760() * d0 + c0) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x14) + i + 4) = (func_00131760() * d1 + c1) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x14) + i + 8) = (func_00131760() * d2 + c2) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x14) + i + 0xc) = (func_00131760() * d3 + c3) * D_001D6008;
    }
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x24)) = 0.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x24) + 4) = 0.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x24) + 8) = 1.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0x24) + 0xc) = 1.0f;
    func_0011CDF0(*(int *)(*(int *)(o + 4) + 0x50) + 0x30);
    func_0011CE20(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, 0);
    func_0011CE10(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, 0x40a00000);
    func_0011CE30(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, *(int *)(D_001E40AC + off), *(int *)(D_001E40B0 + off));
    func_0011CE50(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, *(int *)(D_001E4090 + off), *(int *)(D_001E4098 + off), *(int *)(D_001E40A0 + off), *(int *)(D_001E40A8 + off));
    func_0011CF30(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, *(int *)(D_001E4088 + off), *(int *)(D_001E4088 + off));
    func_0011CFC0(*(int *)(*(int *)(o + 4) + 0x50) + 0x30, *(int *)(D_001E4074 + off));
    {
        struct S108 { int v[0x42]; };
        int *dst;
        *(S108 *)(*(int *)(o + 4) + 0x54) = *(S108 *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x30);
        dst = (int *)(o + 0x20);
        dst[0] = c[0]; dst[1] = c[1]; dst[2] = c[2]; dst[3] = c[3];
        dst[4] = c[4]; dst[5] = c[5]; dst[6] = c[6]; dst[7] = c[7];
        dst[8] = c[8]; dst[9] = c[9]; dst[10] = c[10]; dst[11] = c[11];
        dst[12] = c[12]; dst[13] = c[13]; dst[14] = c[14]; dst[15] = c[15];
    }
    *(unsigned char *)(o + 0x6d) = d;
    *(unsigned char *)(o + 0x6e) = d & e;
    if (d) {
        *(int **)(o + 0x68) = c;
    } else {
        *(char **)(o + 0x68) = o + 0x20;
    }
    lo = *(float *)(D_001E4078 + off);
    range = *(float *)(D_001E407C + off) - lo;
    for (i = 0; i < 0x258; i += 0xc) {
        ang = (func_00131760() * range + lo) * D_001D286C;
        rot = func_00131760() * D_001D2868;
        vec[0] = 0.0f;
        vec[1] = 0.0f;
        vec[2] = 1.0f;
        func_0012F0F0(mat);
        func_0012FC50(mat, *(int *)&ang);
        func_0012F610(vec, mat);
        func_0012F0F0(mat);
        func_0012FD80(mat, *(int *)&rot);
        func_0012F610(vec, mat);
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0xc) + i) = vec[0];
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0xc) + i + 4) = vec[1];
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(o + 4) + 0x50) + 0x2c) + 0xc) + i + 8) = vec[2];
    }
    {
        int ten = *(int *)(o + 0x10);
        int oc;
        int r;
        func_0012F120(mat);
        oc = *(int *)(o + 0xc);
        if (*(int **)(oc + 0x2c) != 0) {
            func_00110420(oc, **(int **)(oc + 0x2c));
        }
        r = func_000F8F40(*(int *)(b + 0x2c));
        *(int *)(o + 0x14) = r;
        func_00110480(*(int *)(r + 0xe0), *(int *)(o + 0xc), 8);
        func_0011CFC0(ten + 0x54, *(int *)(D_001E4074 + *(int *)(o + 0x64) * 0x54));
        *(int *)(o + 0x18) = 1;
        func_0011DED0(*(int *)(o + 0x10));
        *(unsigned char *)(o + 0x6c) = 1;
    }
}
