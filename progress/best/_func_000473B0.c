/* _func_000473B0: the closest attempt so far, 62.3% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000471B0.cpp */

void __cdecl _func_000473B0(volatile float *p)
{
    extern volatile float _D_001D27B8, _D_001D2868;
    while (*p < _D_001D27B8) *p = *p + _D_001D2868;
    while (*p >= _D_001D2868) *p = *p - _D_001D2868;
}
