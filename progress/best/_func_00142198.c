/* _func_00142198: the closest attempt so far, 75.7% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00141815.cpp */

int __fastcall _func_00142198(volatile int *p, int base)
{
    int result = p[0] + base;
    if (p[1] >= 0) {
        int offset = p[1];
        int field = p[2];
        int table = *(int *)(offset + base);
        result += *(int *)(table + field) + offset;
    }
    return result;
}
