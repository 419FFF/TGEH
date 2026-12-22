/* _func_0014054B: the closest attempt so far, 96.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00140018.cpp */

void func_0014054B(unsigned int *p, char *a, int b, int d)
{
    int func_00144EDD(...); int func_00144DA4(...); int func_0014034B(...); int func_00140452(...);
    struct STRFLT_0014054B flt;
    char buf[24];
    int magnitude;
    char rounded;
    char *s;
    func_00144EDD(p[0], p[1], &flt, buf);
    magnitude = flt.decpt - 1;
    s = a + (flt.sign == '-');
    func_00144DA4(s, b, &flt);
    rounded = magnitude < flt.decpt - 1;
    magnitude = flt.decpt - 1;
    if (magnitude < -4 || magnitude >= b) {
        func_0014034B(a, b, d, 1);
    } else {
        if (rounded) {
            while (*s++) ;
            s[-2] = 0;
        }
        func_00140452(a, b, 1);
    }
}
