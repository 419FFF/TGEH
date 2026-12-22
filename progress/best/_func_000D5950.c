/* _func_000D5950: the closest attempt so far, 93.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000D58C0.cpp */

char func_000D5950(int *out)
{
    extern unsigned char D_0031BCA0, D_0031BCB0[];
    extern undefined D_0031BCA4;
    extern int D_0031BCB4[];
    char count = 0;
    int *p;
    unsigned char *c;
    int n;
    char j, k;
    p = (int *)&D_0031BCA4;
    c = &D_0031BCA0;
    n = 3;
    do {
        if (*c == c[0x10]) {
            p[4] = 3;
            *p = 3;
            *(int *)((char *)p + ((char *)out - (char *)&D_0031BCA4)) = 3;
            count++;
        }
        c++;
        p++;
    } while (--n);
    for (j = 0; j < 3; j++) {
        for (k = 0; k < 3; k++) {
            if (j != k && (&D_0031BCA0)[k] == D_0031BCB0[j] && ((int *)&D_0031BCA4)[k] == 0 && D_0031BCB4[j] == 0) {
                D_0031BCB4[j] = 2;
                ((int *)&D_0031BCA4)[k] = 2;
                out[k] = 2;
                break;
            }
        }
    }
    p = (int *)&D_0031BCA4;
    n = 3;
    do {
        if (*p == 0) {
            *p = 1;
            *(int *)((char *)p + ((char *)out - (char *)&D_0031BCA4)) = 1;
        }
        p++;
    } while (--n);
    return count;
}
