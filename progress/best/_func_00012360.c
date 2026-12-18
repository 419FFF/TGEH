/* _func_00012360: the closest attempt so far, 97.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00011E30.cpp */

unsigned char _func_00012360(int obj, int *pos, int a, int b, unsigned char c)
{
    extern int D_00307DF8, D_003251B8, D_00325200, D_00325150;
    extern void _func_0012F7A0(int *, int);
    extern void _func_00110060(int, void *);
    extern unsigned char _func_00113380(int *, int, int *, int);
    extern void _func_00107C40(int, int, int);
    int v[9];
    __declspec(align(16)) char buf[0x40];
    int *p = v + 1;
    int *q = v + 5;
    p[0] = pos[0]; p[1] = pos[1]; p[2] = pos[2];
    _func_0012F7A0(p, b);
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), buf);
    q[0] = *(int *)(D_00307DF8 + 0xe8);
    q[1] = *(int *)(D_00307DF8 + 0xec);
    q[2] = *(int *)(D_00307DF8 + 0xf0);
    _func_0012F7A0(q, (int)buf);
    if (_func_00113380(p, a, q, D_00307DF8 + 0xf4)) {
        int *d = (int *)(D_00307DF8 + 0x150);
        if (*(char *)(D_00307DF8 + 0x175) == 0 && *(char *)((int)d + 0x24) == 0) {
            for (int i = 0; i < 11; i++)
                d[i] = 0;
            *(char *)(D_00307DF8 + 0x174) = 1;
            *(int *)(D_00307DF8 + 0x160) = obj;
            *(int *)(D_00307DF8 + 0x178) = *(char *)(obj + 0x13) == 5;
            d = (int *)(D_00307DF8 + 0x150);
            d[0] = p[0]; d[1] = p[1]; d[2] = p[2];
            *(float *)(D_00307DF8 + 0x168) = (float)c;
            _func_00107C40(D_003251B8, D_00307DF8, obj);
            _func_00107C40(D_00325200, D_00307DF8, obj);
            _func_00107C40(D_00325150, D_00307DF8, obj);
        }
        return 1;
    }
    return 0;
}
