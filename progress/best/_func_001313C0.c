/* _func_001313C0: the closest attempt so far, 81.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00131310.cpp */

int func_001313C0(float x) {
    extern float D_001D27B8;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if ((double)x < (double)D_001D27B8) m = -m;
    return m >> sh;
}
