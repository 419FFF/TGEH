/* _func_001290F0: the closest attempt so far, 49.0% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00129090.cpp */

longdouble _func_001290F0(int param_1, float param_2)
{
    float values[32];
    int i;
    _func_00129090((int)values, (float *)param_1, *(int *)&param_2);
    longdouble total = (longdouble)values[0] + (longdouble)values[1];
    for (i = 1; i < 12; ++i)
        total += (longdouble)values[i] + (longdouble)values[i + 1];
    return total;
}
