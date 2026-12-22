/* _func_00141740: the closest attempt so far, 49.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00140F6C.cpp */

extern "C" int __cdecl func_00141740(const unsigned char *a, const unsigned char *b)
{
    unsigned char c1, c2;
    unsigned char n = 0xff;
    while (n) {
        c2 = *b++;
        c1 = *a++;
        if (c1 == c2) continue;
        c2 = c2 + ((unsigned char)(c2 - 0x41) < 0x1a ? 0x20 : 0);
        c1 = c1 + ((unsigned char)(c1 - 0x41) < 0x1a ? 0x20 : 0);
        if (c1 == c2) continue;
        return (c1 < c2) ? -1 : 1;
    }
    return 0;
}
