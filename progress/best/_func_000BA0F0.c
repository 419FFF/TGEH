/* _func_000BA0F0: the closest attempt so far, 98.3% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000B9390.cpp */

int func_000BA0F0(void)
{
    extern int D_00314348[];
    extern int D_00314358;
    extern float D_001D2D4C, D_001D5D00;
    extern float D_00314338[4];
    extern float D_0031433C, D_00314340, D_00314344;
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
        v = -1.0f;
        if (!used[0] && D_00314338[0] > D_001D2D4C) { best = 0; v = D_00314338[0]; }
        if (!used[1] && D_0031433C > v) { best = 1; v = D_0031433C; }
        if (!used[2] && D_00314340 > v) { best = 2; v = D_00314340; }
        if (!used[3] && D_00314344 > v) { best = 3; }
        *out++ = best;
        used[best] = 1;
    } while ((int)out < (int)&D_00314358);
    for (k = 0; k < 4; k++) {
        if (D_00314338[k] >= D_001D5D00) return k;
    }
    return -1;
}
