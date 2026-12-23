/* _func_00131460: the closest attempt so far, 82.8% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_001313C0.cpp */

int func_00131460(float x) {
    extern float D_001D27EC, D_001D27B8;
    double y = x;
    y += D_001D27EC;
    x = (float)y;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (y < D_001D27B8) m = -m;
    return m >> sh;
}
