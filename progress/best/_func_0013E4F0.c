/* _func_0013E4F0: the closest attempt so far, 26.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0013E4C4.cpp */

void _func_0013E4F0(unsigned int n)
{
    volatile char *p = (volatile char *)((char *)&n - n);
    while (n >= 0x1000) { p -= 0x1000; n -= 0x1000; *p = *p; }
    *p = *p;
}
