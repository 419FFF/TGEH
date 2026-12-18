/* _func_00143109: the closest attempt so far, 41.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001427DE.cpp */

bool _func_00143109(unsigned int p1, double *p2, unsigned int p3)
{
    extern double D_001DF1B0, D_002E8F20, D_002E8F10;
    double func_00142DB1(double, int *);
    int func_00143517(...);
    unsigned int r = p1 & 0x1f;
    unsigned int loc = r;
    if ((p1 & 8) && (p3 & 1)) {
        func_00143517(1);
        r &= ~8u;
    } else if ((p1 & 4) && (p3 & 4)) {
        func_00143517(4);
        r &= ~4u;
    } else if ((p1 & 1) && (p3 & 8)) {
        unsigned int m = p3 & 0xc00;
        double a, b;
        func_00143517(8);
        a = D_002E8F10;
        b = D_002E8F10;
        if (m == 0) {
        } else if (m == 0x400) {
            b = D_002E8F20;
        } else {
            a = D_002E8F20;
            if (m == 0x800) {
            } else if (m == 0xc00) {
                b = D_002E8F20;
            }
        }
        if (*p2 <= D_001DF1B0) b = -a;
        *p2 = b;
        r &= ~1u;
    } else if ((p1 & 2) && (p3 & 0x10)) {
        bool flag = (p1 & 0x10) != 0;
        if (*p2 != D_001DF1B0) {
            int e;
            double m = func_00142DB1(*p2, &e);
            union { double d; unsigned int w[2]; } u;
            double res;
            e -= 0x600;
            if (e < -0x432) {
                res = m * D_001DF1B0;
                flag = true;
            } else {
                u.d = m;
                u.w[1] = (u.w[1] & 0xfffff) | 0x100000;
                if (e < -0x3fd) {
                    int n = -0x3fd - e;
                    do {
                        if ((u.w[0] & 1) && !flag) flag = true;
                        u.w[0] >>= 1;
                        if (u.w[1] & 1) u.w[0] |= 0x80000000;
                        u.w[1] >>= 1;
                    } while (--n);
                }
                res = u.d;
                if (m < D_001DF1B0) res = -res;
            }
            *p2 = res;
        }
        if (flag) func_00143517(0x10);
        loc &= ~2u;
        r = loc;
    }
    if ((p1 & 0x10) && (p3 & 0x20)) {
        func_00143517(0x20);
        r &= ~0x10u;
    }
    return r == 0;
}
