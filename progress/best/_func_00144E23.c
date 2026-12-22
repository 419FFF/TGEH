/* _func_00144E23: the closest attempt so far, 99.9% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00144678.cpp */

void func_00144E23(unsigned int *pld, unsigned int *px)
{
    unsigned short exp;
    unsigned short sign;
    unsigned int manhi, manlo;
    unsigned int msb = 0x80000000;
    unsigned short ldexp = 0;

    exp = (unsigned short)((*((unsigned short *)px + 3) >> 4) & 0x7ff);
    sign = *((unsigned short *)px + 3) & 0x8000;
    manhi = px[1] & 0xfffff;
    manlo = px[0];
    switch (exp) {
    case 0:
        if (manhi == 0 && manlo == 0) {
            pld[1] = 0;
            pld[0] = 0;
            *(unsigned short *)(pld + 2) = 0;
            return;
        }
        ldexp = (unsigned short)(exp + 0x3c01);
        msb = 0;
        break;
    case 0x7ff:
        ldexp = 0x7fff;
        break;
    default:
        ldexp = (unsigned short)(exp + 0x3c00);
        break;
    }
    pld[1] = (manlo >> 21) | (manhi << 11) | msb;
    pld[0] = manlo << 11;
    while ((pld[1] & 0x80000000) == 0) {
        unsigned int hi = pld[1], lo = pld[0];
        pld[1] = (hi << 1) | (lo >> 31);
        pld[0] = lo + lo;
        ldexp--;
    }
    *(unsigned short *)(pld + 2) = sign | ldexp;
}
