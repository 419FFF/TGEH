/* _func_00147ADC@24: the closest attempt so far, 90.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147ADC(unsigned int cp, int flags, char *src, int len, unsigned short *dst, int dlen)
{
    struct S { unsigned short Length; unsigned short MaximumLength; void *Buffer; };
    extern int (__stdcall * __imp__RtlAnsiStringToUnicodeString)(S*, S*, int);
    extern int (__stdcall * __imp__RtlNtStatusToDosError)(int);
    extern void __stdcall _func_0010AAA3(int);
    extern int __stdcall _func_00147986(char*, int, unsigned short*, int);
    S u, a;
    int status;
    unsigned short m;
    if (cp == 65000) {
        _func_0010AAA3(0x57);
        return 0;
    }
    if (cp == 65001)
        return _func_00147986(src, len, dst, dlen);
    m = (unsigned short)(len == -1 ? strlen(src) + 1 : len);
    if (dlen == 0)
        return m;
    if (dlen < m) {
        _func_0010AAA3(0x7a);
        return 0;
    }
    a.Length = m - 1;
    a.MaximumLength = m;
    a.Buffer = src;
    u.Length = (m - 1) * 2;
    u.MaximumLength = (unsigned short)(dlen * 2);
    u.Buffer = dst;
    status = __imp__RtlAnsiStringToUnicodeString(&u, &a, 0);
    if (status >= 0)
        return m;
    _func_0010AAA3(__imp__RtlNtStatusToDosError(status));
    return 0;
}
