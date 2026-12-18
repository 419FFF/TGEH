/* _func_0013CA40: the closest attempt so far, 41.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0013BB90.cpp */

void _func_0013CA40(void)
{
    extern unsigned char _D_003351D0;
    extern char _D_00334F5C[];
    extern char _D_00335028[];
    extern void __stdcall _func_001CD42B(int, unsigned int*, unsigned int*);
    extern void __stdcall _func_001CD158(int);
    extern int __stdcall _func_001CD102(int, int, int, int);
    extern void __stdcall _func_001CD164(int, void*);
    extern void __stdcall _func_001CD33C(int, void*);
    unsigned int removed, inserted;
    int i, n;
    char *p;
    char *q;
    if (_D_003351D0) {
        _func_001CD42B(0x1cc34c, &inserted, &removed);
        p = _D_00335028;
        q = _D_00334F5C;
        i = 0;
        n = 4;
        do {
            unsigned int bit = 1u << i;
            *(int*)(p + 8) = (bit & removed) != 0;
            if (*(int*)(p + 8)) {
                if (*(int*)p) _func_001CD158(*(int*)p);
                *(int*)p = 0;
                *(short*)(p - 0x20) = 0;
                *(short*)(p - 0x1e) = 0;
            }
            *(int*)(p + 4) = (bit & inserted) != 0;
            if (*(int*)(p + 4)) {
                int h = _func_001CD102(0x1cc34c, i, 0, 0);
                *(int*)p = h;
                if (h) _func_001CD164(h, p - 0x1c);
            }
            if (*(int*)p) {
                unsigned int j;
                char *d = p - 0x78;
                _func_001CD33C(*(int*)p, q - 4);
                *(int*)d = *(int*)q;
                *(int*)(d + 4) = *(int*)(q + 4);
                *(int*)(d + 8) = *(int*)(q + 8);
                *(int*)(d + 12) = *(int*)(q + 12);
                *(short*)(d + 16) = *(short*)(q + 16);
                for (j = 0; j < 8; j++) {
                    unsigned char c = (unsigned char)p[j - 0x76];
                    if ((int)c > -0x20 && c < 0x20) p[j - 0x76] = 0;
                }
            }
            i++;
            q += 0x16;
            p += 0x88;
        } while (--n);
    }
}
