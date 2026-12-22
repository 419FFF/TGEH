/* _func_0013F0D2: the closest attempt so far, 74.0% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0013F028.cpp */

int func_0013F0D2(void)
{
    int result = 0;
    volatile int *record = (volatile int *)__readfsdword(0);
    if (record[1] == (int)func_0013F048) {
        int saved = *(int *)(record[3] + 0xc);
        if (record[2] == saved)
            result = 1;
    }
    return result;
}
