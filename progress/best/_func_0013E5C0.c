/* _func_0013E5C0: the closest attempt so far, 16.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013E4C4.cpp */

int func_0013E5C0(const char *a, const char *b, unsigned int n)
{
    if (n == 0) return 0;
    while (--n && *a && *a == *b) { a++; b++; }
    return (unsigned char)*a - (unsigned char)*b;
}
