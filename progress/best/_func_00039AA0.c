/* _func_00039AA0: the closest attempt so far, 89.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000397C0.cpp */

void _func_00039AA0(int a, int *p)
{
    extern int *D_00307D08;
    extern int D_00313B34, D_00313AD0, D_00313AF8, D_00313A88;
    extern float D_001D28C0, D_001D288C, D_00307DB4, D_002EE848, D_002EE850, D_001D3E00, D_001D2B64;
    extern int D_003080B8[16], D_003080FC, D_00307DD8;
    extern int _func_000BECD0(void);
    extern float _func_0012E910(float *);
    extern float _func_0012E8A0(float *, float *);
    extern float _func_0012EA00(float *);
    extern void _func_00099EB0(int);
    extern int _func_0006D7A0(int, int *, int *);
    int v[2];
    __declspec(align(16)) int s[0x58];
    int i;
    v[0] = *(int *)(D_00307D08[4] + D_00313B34 * 0x18);
    v[1] = *(int *)(D_00307D08[4] + D_00313AD0 * 0x18);
    _func_000BECD0();
    if (_func_0012E910((float *)v) <= D_001D28C0 || _func_0012E8A0((float *)v, (float *)p + 0xc5) >= D_001D288C && p[0xc4] != 0) {
        if (*(short *)(D_00307D08[4] + 0x10 + D_00313AF8 * 0x18) == 0 && *(short *)(D_00307D08[4] + 0x10 + D_00313A88 * 0x18) == 0)
            goto skip;
    }
    _func_0012EA00((float *)v);
    p[0xc5] = v[0];
    p[0xc6] = v[1];
    p[0xc4]++;
skip:
    if (((float *)p)[199] < D_00307DB4 || p[0xc4] > 10) {
        p[0] = 2;
        p[0x27] = 0;
        *((char *)p + 0x1a1) = 0;
        *((char *)a + 0x175) = 0;
        _func_00099EB0(a + 0x170);
    }
    for (i = 0; i < 0x58; i++) s[i] = 0;
    ((float *)s)[5] = D_002EE848 * D_001D3E00 + D_001D2B64;
    ((float *)s)[6] = D_002EE850 * D_001D3E00 + D_001D2B64;
    s[0] = 0x19;
    s[4] = 0x41f00000;
    s[2] = 0xc1200000;
    _func_0006D7A0(a, p + 4, s);
    for (i = 0; i < 16; i++) D_003080B8[i] = s[42 + i];
    D_003080FC = s[59];
    D_00307DD8 = s[58];
}
