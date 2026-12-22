/* _func_001407AB: the closest attempt so far, 72.6% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00140018.cpp */

void __fastcall func_001407AB(const char *buf, int *written, int n, void *f)
{
    void __fastcall func_00140754(void *, char);
    if ((*((unsigned char *)f + 12) & 0x40) && *(int *)((char *)f + 8) == 0) {
        *written += n;
        return;
    }
    do {
        char c = *buf;
        n--;
        func_00140754(f, c);
        buf++;
        if (*written == -1)
            return;
    } while (n > 0);
}
