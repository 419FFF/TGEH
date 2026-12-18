/* _func_00116E50: the closest attempt so far, 92.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00116490.cpp */

int _func_00116E50(int p, unsigned int size, int a, int b)
{
    extern int D_00326814, D_00326810;
    extern int D_00326790[];
    extern unsigned char D_00326818[], D_0032687C;
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int *_func_0013B1E0(void);
    extern int _func_00116A90(unsigned int, int, int);
    extern void _func_00116CC0(int, int);
    if (p == 0)
        return _func_00116A90(size, a, b);
    func_0013AF50(D_00326814);
    int hdr = *(int *)(p - 4);
    int s = D_00326790[*(unsigned char *)(hdr + 0x13)];
    int *t = _func_0013B1E0();
    int k = t[0x84 / 4] + 1;
    t[0x84 / 4] = k;
    t[0x88 / 4 + k] = s;
    unsigned char c = *(unsigned char *)(hdr + 0x12);
    func_0013AF50(D_00326814);
    int i = D_00326810 + 1;
    D_00326810 = i;
    D_00326818[i] = c;
    D_0032687C = c;
    func_0013AF70(D_00326814);
    int *u = _func_0013B1E0();
    int saved = u[0x80 / 4];
    u[0x80 / 4] = *(unsigned int *)(hdr + 8) >= *(unsigned int *)(s + 0xd8);
    *(int *)(s + 0xe0) = p;
    unsigned int n = *(unsigned int *)(hdr + 0xc) - *(unsigned short *)(hdr + 0x10);
    *(unsigned int *)(s + 0xe4) = n;
    if (n > size)
        *(unsigned int *)(s + 0xe4) = size;
    _func_00116CC0(s, hdr);
    int r = _func_00116A90(size, a, b);
    u[0x80 / 4] = saved;
    *(int *)(s + 0xe0) = 0;
    *(int *)(s + 0xe4) = 0;
    func_0013AF50(D_00326814);
    i = D_00326810 - 1;
    D_00326810 = i;
    D_0032687C = D_00326818[i];
    func_0013AF70(D_00326814);
    int *w = _func_0013B1E0();
    w[0x84 / 4]--;
    func_0013AF70(D_00326814);
    return r;
}
