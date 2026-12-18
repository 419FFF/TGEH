/* _func_0013D590: the closest attempt so far, 88.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D590(int self, unsigned char *buf)
{
    unsigned char mA[48], mB[64];
    unsigned int aA[48], aB[48];
    unsigned int i, j, n = 0;
    unsigned int cA, cB;
    char *p;
    memset(mA, 0, 48);
    memset(mB, 0, 48);
    cA = *(unsigned int *)(*(char **)(self + 0x24) + 4);
    for (i = 0; i < cA; i++) {
        cB = *(unsigned int *)(*(char **)(self + 0x24) + 0x3c);
        for (j = 0; j < cB; j++) {
            if (*(unsigned char *)(*(char **)(self + 0x24) + 8 + i) == *(unsigned char *)(*(char **)(self + 0x24) + 0x40 + j)) {
                mA[i] = 1;
                mB[j] = 1;
                aA[n] = *(unsigned char *)(*(char **)(self + 0x24) + 8 + i);
                aB[n] = *(unsigned char *)(*(char **)(self + 0x24) + 0x40 + j);
                n++;
            }
        }
    }
    {
        unsigned int *q = aA + n;
        for (i = 0; i < cA; i++)
            if (!mA[i])
                *q++ = *(unsigned char *)(*(char **)(self + 0x24) + 8 + i);
    }
    p = *(char **)(self + 0x24);
    cB = *(unsigned int *)(p + 0x3c);
    {
        unsigned int *q = aB + n;
        for (i = 0; i < cB; i++)
            if (!mB[i])
                *q++ = *(unsigned char *)(p + 0x40 + i);
    }
    for (i = 0; i < *(unsigned int *)(*(char **)(self + 0x24) + 4); i++)
        *(*(char **)(self + 0x24) + 8 + i) = (char)aA[i];
    for (i = 0; i < *(unsigned int *)(*(char **)(self + 0x24) + 0x3c); i++)
        *(*(char **)(self + 0x24) + 0x40 + i) = (char)aB[i];
    memset(mB, 0xff, 64);
    p = *(char **)(self + 0x24);
    for (i = 0; i < *(unsigned int *)(p + 4); i++)
        mB[*(unsigned char *)(p + 8 + i)] = (unsigned char)i;
    for (i = 0; i < *(unsigned int *)(p + 0x3c); i++)
        mB[*(unsigned char *)(p + 0x40 + i)] = (unsigned char)i;
    cA = (unsigned int)*(unsigned short *)(self + 0x48) << 2;
    for (i = 0; i < cA; i++)
        buf[i] = mB[(signed char)buf[i]];
}
