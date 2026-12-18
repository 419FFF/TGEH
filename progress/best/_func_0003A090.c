/* _func_0003A090: the closest attempt so far, 99.8% match, by claude-opus-medium-1; it belongs in src/auto/text_000397C0.cpp */

void func_0003A090(int a, int *p, int *s)
{
    extern float D_001D39B4, D_001D3B18;
    extern int D_002EE754, D_00313B54;
    extern char D_002EDDE8, D_001D3F60, D_001D3BCC;
    extern unsigned char D_002EDC00;
    extern int D_00307DD8, D_003080FC, D_003080B8[16];
    void func_0012ED20(void *, void *, float);
    void func_0012F7A0(void *, void *);
    void func_0012E590(void *, void *);
    float func_00131220(int);
    void func_0002ED30(void *, void *, void *, float, int, int);
    int func_0006D7A0(int, int *, int *);
    unsigned func_00131310(void);
    void func_0008F380(void *);
    void func_00110330(int, int);
    void func_0002D450(void *);
    int func_00103210(void *);
    void func_00103960(int, int, int);
    char func_00011D20(int);
    int func_0013E469(char *, void *, int, void *);
    void func_00102E80(int);
    float len;
    int w[4];
    float v[3];
    char buf[256];
    int i, h;

    ((float *)p)[0x27] -= D_001D39B4 * D_001E461C;
    if (((float *)p)[0x27] < D_001D3B18) p[0x27] = 0xc53b8000;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    func_0012ED20(v, p + 12, (((float *)p)[0xc5] + ((float *)p)[0xc5] + ((float *)p)[0xc7] * ((float *)p)[0xc6]) * D_001E461C);
    if (*((char *)p + 0x310)) {
        float z, x;
        w[0] = *(int *)(a + 0xe8);
        w[1] = *(int *)(a + 0xec);
        w[2] = *(int *)(a + 0xf0);
        func_0012F7A0(w, p + 4);
        func_0012E590(w, v);
        z = *(float *)(a + 0x38);
        x = *(float *)(a + 0x30);
        len = x * x + z * z;
        len = func_00131220(*(int *)&len);
        for (i = 0; i != D_002EE754; i++)
            func_0002ED30(&D_002EDDE8 + i * 12, p + 0xcb, w, len, *(int *)(a + 0xf8), 3);
    }
    memset(s, 0, 0x58 * 4);
    s[1] = *(int *)&v[0];
    s[2] = *(int *)&v[1];
    s[3] = *(int *)&v[2];
    s[0] = 0x15b;
    s[4] = 0x41f00000;
    ((float *)s)[2] += D_001E461C * ((float *)p)[0x27];
    s[0x53] = (int)&D_002EDDE8;
    func_0006D7A0(a, p + 4, s);
    D_003080FC = s[0x3b];
    D_00307DD8 = s[0x3a];
    memcpy(D_003080B8, s + 0x2a, 64);
    p[0x70] = 0;
    if (*((unsigned char *)s + 0x40) & 0x10) {
        if (*(float *)(a + 0x34) * 0.6666667f < ((float *)s)[0x24]) {
            p[0x70] = 1;
            w[0] = *(int *)(a + 0xe8);
            w[2] = *(int *)(a + 0xf0);
            func_0012F7A0(w, p + 4);
            w[1] = s[0x25];
            if (!D_002EDC00) {
                D_002EDC00 = func_00131310() % 5 + 10;
                func_0008F380(w);
            }
            D_002EDC00--;
        }
        if (((float *)p)[0x27] <= D_001D27B8 && *(float *)(a + 0x34) * 1.5f < ((float *)s)[0x24]) {
            p[0] = 0x10;
            func_00110330(p[0x84], 0);
            *((char *)p + 0x1ac) = 0;
            func_0002D450(&D_001D44F8);
            return;
        }
    }
    if ((s[0x10] & 0x200) && ((float *)s)[0x25] - ((float *)p)[0x11] > D_001D27B8) {
        if (p[0x6f] == 0) {
            h = func_00103210(&D_001D3F60);
            func_00103960(h, a, 0);
            p[0x26] = 0;
            p[0x27] = 0;
            p[0x28] = 0;
        }
        p[0x6f] = 1;
        if (((float *)p)[0x27] < D_001D27B8) {
            p[0] = 2;
            func_0002D450(&D_001D44F8);
            return;
        }
    } else {
        p[0x6f] = 0;
    }
    if (s[0x10] & 0x480) {
        if (D_00313B54 == 5 && func_00011D20(a)) return;
        *((char *)p + 0x410) = ((unsigned)s[0x10] >> 10) & 1;
        p[0x105] = s[0x25];
        p[0] = 0x4c;
        func_0013E469(buf, &D_001D3BCC, *(int *)(D_00307DF8 + 0xc), &D_001D44F8);
        h = func_00103210(buf);
        if (h) func_00102E80(h);
    }
}
