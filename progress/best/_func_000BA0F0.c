/* _func_000BA0F0: the closest attempt so far, 97.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000B9390.cpp */

int func_000BA0F0(void)
{
    extern int D_00314348[];
    extern float D_001D2D4C, D_001D5D00;
    extern float D_00314338[4];
    int func_000B9EE0(...);
    char used[8];
    int i, best, k;
    float v;
    int *out;

    for (i = 0; i < 4; i++) func_000B9EE0(i);
    *(int *)used = 0;
    out = D_00314348;
    do {
        best = -1;
        v = D_001D2D4C;
        if (!used[0] && D_00314338[0] > v) { best = 0; v = D_00314338[0]; }
        if (!used[1] && D_00314338[1] > v) { best = 1; v = D_00314338[1]; }
        if (!used[2] && D_00314338[2] > v) { best = 2; v = D_00314338[2]; }
        if (!used[3] && D_00314338[3] > v) { best = 3; }
        *out++ = best;
        used[best] = 1;
    } while ((int)out < 0x314358);
    for (k = 0; k < 4; k++) {
        if (D_00314338[k] >= D_001D5D00) return k;
    }
    return -1;
}
