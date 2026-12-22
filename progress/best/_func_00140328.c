/* _func_00140328: the closest attempt so far, 73.3% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00140018.cpp */

void __fastcall _func_00140328(char *p, int offset)
{
    int _func_0013EB10(...);
    if (offset) {
        char *end = p;
        char *start = p + 1;
        char c;
        do {
            c = *end++;
        } while (c);
        _func_0013EB10(p + offset, p, (end - start) + 1);
    }
}
