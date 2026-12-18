/* _func_000FB490: the closest attempt so far, 22.1% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_000FA6A0.cpp */

unsigned char _func_000FB490(int a, int *p)
{
    extern float D_001D27B8;
    if (*(float *)p[3] < D_001D27B8)
        *(unsigned char *)(*p + 0x11) |= 8;
    else
        *(unsigned char *)(*p + 0x11) &= 0xf7;
    return 1;
}
