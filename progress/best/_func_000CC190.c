/* _func_000CC190: the closest attempt so far, 91.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000CBA10.cpp */

void _func_000CC190(void)
{
    extern S11 D_001DAA5C;
    extern int D_00318D10, D_00318D20[], D_00318D40[], D_00318DE0;
    extern char D_00318D1C;
    extern int func_00110300(int, char *, int);
    extern void func_00110060(int, void *);
    extern void func_0012ECA0(float *, float);
    extern void func_0012F610(float *, void *);
    extern void func_0012E590(void *, float *);
    char mat[0x30];
    char out[0x1c];
    for (int i = 0; i != 8; i++) {
        S11 name = D_001DAA5C;
        union { char c[2]; unsigned short w; } suf;
        suf.w = 0x31;
        suf.c[0] = (char)(i + 0x31);
        strcat(name.c, suf.c);
        int h = func_00110300(*(int *)(D_00318D10 + 0x2c), name.c, 0x18);
        D_00318D20[i] = h;
        func_00110060(h, mat);
        D_00318D40[i * 5] = h;
        if (i == 7) {
            float v[3];
            v[0] = -1.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
            func_0012ECA0(v, *(float *)(h + 0x10) + *(float *)(h + 0x10));
            func_0012F610(v, mat);
            func_0012E590(out, v);
            D_00318DE0 = 0;
        }
    }
    D_00318D1C = 0;
}
