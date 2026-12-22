/* _func_00140787: the closest attempt so far, 73.6% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00140018.cpp */

void func_00140787(char ch, int count, void *stream, int *written)
{
    void __fastcall func_00140754(void *, char);
    while (count > 0) {
        --count;
        func_00140754(stream, ch);
        if (*written == -1)
            break;
    }
}
