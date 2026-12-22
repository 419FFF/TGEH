/* _func_00131410: the closest attempt so far, 66.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00131310.cpp */

int func_00131410(float x) {
    extern float D_001D27B8;
    x = -x;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < D_001D27B8) m = -m;
    return -(m >> sh);
}
