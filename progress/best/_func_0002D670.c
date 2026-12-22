/* _func_0002D670: the closest attempt so far, 86.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0002CF30.cpp */

void func_0002D670(int param_1)
{
    extern int D_00313AA8;
    extern int D_00307D08;
    extern unsigned int D_00325160;
    extern int D_00325218;
    extern int D_003251A0;
    int func_001100A0(int, int *);
    float func_0012E7B0(int, int);
    void func_00107BF0(int, int);
    int a, b;
    int p = param_1;
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10) != 0) {
        for (unsigned u = 0; u < D_00325160; ++u) {
            int *e = (int *)(D_00325218 + u * 4);
            if (*(unsigned short *)(*e + 2) == D_003251A0) {
                func_001100A0(*(int *)(*(int *)(*(volatile int *)e + 4) + 0x2c), &a);
                func_001100A0(*(int *)(p + 0x2c), &b);
                int x = *(int *)(D_00325218 + u * 4);
                if (func_0012E7B0(a + 0x30, b + 0x30) < *(float *)(x + 0x20))
                    func_00107BF0(x, 0);
            }
        }
    }
}
