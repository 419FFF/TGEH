/* _func_0013C9A0: the closest attempt so far, 73.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0013BB90.cpp */

int _func_0013C9A0(void)
{
    extern int D_00335028;
    extern PadState D_00334F58;
    extern int __stdcall _func_001CD409(int);
    extern int __stdcall _func_001CD102(int,int,int,int);
    extern int __stdcall _func_001CD164(int,int);
    int *p = &D_00335028;
    PadState *s = &D_00334F58;
    int i = 0, n = 4, j;
    unsigned int mask = _func_001CD409(0x1cc34c);
    do {
        s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; s->f = 0;
        for (j = 0; j < 0x22; j++) p[j - 0x1e] = 0;
        if (mask & (1 << i)) {
            *p = _func_001CD102(0x1cc34c, i, 0, 0);
            _func_001CD164(*p, (int)(p - 7));
        }
        i++;
        s = (PadState *)((char *)s + 0x16);
        p += 0x22;
    } while (--n);
    return 0;
}
