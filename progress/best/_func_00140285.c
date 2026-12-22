/* _func_00140285: the closest attempt so far, 88.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00140018.cpp */

int _func_00140285(char *p)
{
    extern unsigned char _D_002E8EE4; extern double _D_001DF1B0;
    char c;
    char *q;
    while ((c = *p) != 0) {
        if (c == (char)_D_002E8EE4) break;
        p++;
    }
    if (*p++ != 0) {
        while ((c = *p) != 0 && c != 'e' && c != 'E')
            p++;
        q = p--;
        while (*p == '0') p--;
        if (*p == (char)_D_002E8EE4) p--;
        do {
            c = *q;
            p++;
            q++;
            *p = c;
        } while (c);
    }
    return *((double *)p) < _D_001DF1B0;
}
