/* _func_00131550: the closest attempt so far, 59.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00131310.cpp */

float func_00131550(float x)
{
    int func_00131460(float);
    extern float* D_00331B2C;
    extern float D_001D27B8, D_001D27B0, D_001DF760, D_001D342C, D_001D2D4C, D_001DF75C;
    if (x > D_001D27B8) {
        if (x > D_001D27B0)
            return D_001D342C - D_00331B2C[func_00131460(D_001DF760 / x)];
        return D_00331B2C[func_00131460(x * D_001DF760)];
    }
    if (x < D_001D2D4C)
        return D_00331B2C[func_00131460(D_001DF75C / x)] - D_001D342C;
    return -D_00331B2C[func_00131460(x * D_001DF75C)];
}
