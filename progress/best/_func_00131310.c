/* _func_00131310: the closest attempt so far, 82.6% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_00131310.cpp */

void _func_00131310(void) {
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B30;
    extern unsigned int D_00331B28;
    D_00331B34[D_00331B30] = _rotl(D_00331B34[D_00331B28] + D_00331B34[D_00331B30], 3);
    D_00331B30--;
    if (D_00331B30 > 10) {
        *(float *)&D_00331B30 = 1.40129846e-44f;
    }
    D_00331B28--;
    if (D_00331B28 > 10) {
        *(float *)&D_00331B28 = 1.40129846e-44f;
    }
}
