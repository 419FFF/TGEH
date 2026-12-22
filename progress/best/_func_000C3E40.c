/* _func_000C3E40: the closest attempt so far, 86.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C3E40(void) {
    extern unsigned char D_00315718; extern float D_00314F60, D_00314F64, D_00314F68, D_0031601C; extern int D_00315CC8, D_00315998, D_00315F88;
    int func_00103990(...), func_00110330(...);
    char *p = (char *)&D_00315718;
    do {
        if (p[-4] && !p[-3] && (float)fabs(*(float *)p - D_00314F60) < 300.0f &&
            (float)fabs(*(float *)(p + 4) - D_00314F64) < 300.0f &&
            (float)fabs(*(float *)(p + 8) - D_00314F68) < 400.0f) {
            float n, d;
            func_00103990(D_00315CC8, 0);
            p[-4] = 0;
            ++D_00315998;
            n = (float)D_00315998;
            d = (float)D_00315F88;
            D_0031601C = n / d;
            func_00110330((*(int **)(p - 8))[11], 0);
        }
        p += 0x40;
    } while ((int)p < (int)&D_00315998);
}
