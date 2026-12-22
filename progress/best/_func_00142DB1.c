/* _func_00142DB1: the closest attempt so far, 91.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001427DE.cpp */

double _func_00142DB1(double x, int *pexp) {
    extern double _D_001DF1B0;
    double man;
    int exp;
    if (x == _D_001DF1B0) {
        man = 0.0;
        exp = 0;
    } else if ((((unsigned short *)&x)[3] & 0x7ff0) == 0 &&
               ((((unsigned int *)&x)[1] & 0xfffff) || ((unsigned int *)&x)[0])) {
        int neg;
        exp = -1021;
        neg = x < _D_001DF1B0;
        do {
            ((unsigned int *)&x)[1] <<= 1;
            if (((unsigned char *)&x)[3] & 0x80)
                ((unsigned int *)&x)[1] |= 1;
            ((unsigned int *)&x)[0] <<= 1;
            exp--;
        } while (!(((unsigned char *)&x)[6] & 0x10));
        ((unsigned char *)&x)[6] &= 0xef;
        if (neg)
            ((unsigned char *)&x)[7] |= 0x80;
        man = _func_00142D2C(x, 0);
    } else {
        man = _func_00142D2C(x, 0);
        exp = ((*(unsigned int *)((char *)&x + 6) >> 4) & 0x7ff) - 0x3fe;
    }
    *pexp = exp;
    return man;
}
