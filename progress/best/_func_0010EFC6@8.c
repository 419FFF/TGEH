/* _func_0010EFC6@8: the closest attempt so far, 76.0% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_0010E40E.cpp */

int __stdcall func_0010EFC6(unsigned int *p, unsigned char *a)
{
    unsigned int mode = *p;
    if (mode > 1) {
        if (mode == 2 || mode == 4) return func_0010EEF9(p, a);
        if (mode == 8) return ((int (__cdecl *)(void *, void *))D_003252E0)(p, a);
        return 0x32;
    }
    return func_0010EE47(p, a);
}
