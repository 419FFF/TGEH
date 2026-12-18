/* _func_0001FF10: the closest attempt so far, 97.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0001F520.cpp */

void func_0001FF10(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_0012E750(...);
    int func_0009C7A0(...); int func_00103210(...); int func_0013E469(...);
    extern int D_00307D10;
    extern char D_001D321C, D_001D3214, D_001D320C, D_001D3204;
    char buf[256];
    unsigned int *x = (unsigned int *)func_00116A90(0x330, 1, 1);
    float *f;
    *(unsigned int **)(p + 0x110) = x;
    func_0004FA80(p, x + 2);
    x[0] = *(unsigned int *)(p + 0x134);
    x[0x97] = *(unsigned int *)(p + 0x130);
    *(V4_1FF10 *)(x + 0x9d) = *(V4_1FF10 *)x[0x16];
    *(V4_1FF10 *)(x + 0xa5) = *(V4_1FF10 *)x[0x14];
    *(V4_1FF10 *)(x + 0xa1) = *(V4_1FF10 *)x[0x17];
    *(V4_1FF10 *)(x + 0xa9) = *(V4_1FF10 *)x[0x15];
    x[0x1c] = func_00048720(D_00307D10, 7, x[0], p);
    x[1] = 0;
    x[0x98] = 0x3f800000;
    x[0x19] = (unsigned int)(x + 0x98);
    x[0x9c] = 0xbf800000;
    func_0012E750(x + 0x1d);
    *((char *)x + 0x17a) = 1;
    *(char *)(p + 0x13) = 0x4b;
    f = (float *)func_0009C7A0(p, &D_001D321C, 0);
    if (f) x[199] = (int)*f; else x[199] = 0;
    *(char *)(x + 200) = 0;
    func_0013E469(buf, &D_001D3214, *(int *)(p + 0xc));
    x[0xc9] = func_00103210(buf);
    func_0013E469(buf, &D_001D320C, *(int *)(p + 0xc));
    x[0xca] = func_00103210(buf);
    func_0013E469(buf, &D_001D3204, *(int *)(p + 0xc));
    x[0xcb] = func_00103210(buf);
}
