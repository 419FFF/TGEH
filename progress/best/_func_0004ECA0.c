/* _func_0004ECA0: the closest attempt so far, 89.2% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_0004EA60.cpp */

void _func_0004ECA0(int a, int b)
{
    int value = *(int *)(b + 0x58);
    *(volatile int *)&b = 1;
    if (!value)
        *(volatile int *)&b = 0;
    _func_00045BC0(a, b);
}
