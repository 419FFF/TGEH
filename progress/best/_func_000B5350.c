/* _func_000B5350: the closest attempt so far, 84.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000B50A0.cpp */

void func_000B5350(unsigned int *p, unsigned int a)
{
    int func_00116FB0(...);
    unsigned int base = p[6];
    if (a >= base && a < p[3] * p[2] + base) {
        unsigned int i = (a - base) / p[2];
        unsigned int m = 1 << (i & 0x1f);
        int o = (i >> 5) * 4;
        while (*(unsigned int *)(o + *(int *)p[1]) & m) {
            *(unsigned int *)(*(int *)p[1] + o) &= ~m;
            *(unsigned int *)(*(int *)p[0] + o) &= ~m;
            i++;
            p[4]--;
            m = 1 << (i & 0x1f);
            o = (i >> 5) * 4;
        }
        *(unsigned int *)(*(int *)p[0] + (i >> 5) * 4) &= ~(1 << (i & 0x1f));
        p[4]--;
        return;
    }
    func_00116FB0(a);
    p[4]--;
}
