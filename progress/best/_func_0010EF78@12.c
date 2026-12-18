/* _func_0010EF78@12: the closest attempt so far, 76.3% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_0010E40E.cpp */

int __stdcall func_0010EF78(int *p, int a, int b)
{
    unsigned int mode = *p;
    if (mode > 1) {
        if (mode == 2 || mode == 4) return func_0010EEDF(p, a, b);
        if (mode == 8) return ((int (__cdecl *)(void *, int, int))D_003252DC)(p, a, b);
        return 0x32;
    }
    return func_0010EEDF(p, a, b);
}
