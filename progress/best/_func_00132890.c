/* _func_00132890: the closest attempt so far, 55.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00131EB0.cpp */

void __fastcall func_00132890(char *s, int unused, char *a, char *buf)
{
    unsigned int n = *(unsigned short *)(s + 0x28);
    unsigned int off;
    unsigned int i;
    *(char **)(s + 0x44) = buf;
    buf = buf + n * 12;
    for (i = 0, off = 0; i < *(unsigned short *)(s + 0x28); i++, off += 12) {
        char *dst = buf;
        buf += *(unsigned short *)(s + 0x48) * (*(int **)(s + 0x50))[3];
        func_001649F2(0, 0, 0, 0, *(char **)(s + 0x44) + off, 0);
        func_0014E060(*(char **)(s + 0x44) + off, dst);
        unsigned int len = (*(int **)(s + 0x50))[3];
        void *src = (*(void ***)(a + 0x48))[i];
        unsigned int sz = *(unsigned short *)(s + 0x48);
        memcpy(func_0014E420(*(char **)(s + 0x44) + off, 0), src, sz * len);
    }
}
