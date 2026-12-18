/* _func_0012BC90: the closest attempt so far, 87.6% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0012ADA0.cpp */

int _func_0012BC90(int a, int b)
{
    int c = _D_001E7EA8[a];
    if (b < 0 && a != 0)
        return c + ((c - _D_001E7EA8[a - 1]) * b) / 128;
    return c + ((_D_001E7EAC[a] - c) * b) / 128;
}
