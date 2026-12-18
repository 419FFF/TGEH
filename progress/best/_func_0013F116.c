/* _func_0013F116: the closest attempt so far, 41.7% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

int func_0013F116(char *p, int n, int a, int b) {
    extern int func_001407E2(...);
    extern int func_0014063B(...);
    char *local = p;
    int result = func_001407E2(&local, a, &b);
    if (p) {
        if (--n < 0) func_0014063B(0, &local);
        else *local = 0;
    }
    return result;
}
