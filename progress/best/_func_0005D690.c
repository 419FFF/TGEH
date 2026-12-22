/* _func_0005D690: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0005CFA0.cpp */

bool _func_0005D690(int *p, int q)
{
    char tmp[12];
    func_0012E6D0(tmp, q, *p);
    float a = func_0012E8C0(tmp, p + 5);
    func_0012E6D0(tmp, q, *p + 0x10);
    float b = func_0012E8C0(tmp, p + 9);
    func_0012E6D0(tmp, q, *p + 0x20);
    float c = func_0012E8C0(tmp, p + 13);
    if ((a <= _D_001D27B8 && b <= _D_001D27B8 && c <= _D_001D27B8)
        || (a >= _D_001D27B8 && b >= _D_001D27B8 && c >= _D_001D27B8))
        return true;
    return false;
}
