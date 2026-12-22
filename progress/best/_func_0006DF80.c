/* _func_0006DF80: the closest attempt so far, 93.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0006DEA0.cpp */

void func_0006DF80(void)
{
    extern int D_002F9C04, D_002F9C18, D_002F9E10, D_002F9C00, D_002F9C08;
    extern char D_00310781;
    unsigned int *d;
    unsigned char *s;
    D_002F9C04 = 0;
    s = (unsigned char *)&D_00310781;
    d = (unsigned int *)&D_002F9C18;
    do {
        d[1] = s[-1] >> 2; d[0] = s[-1] & 3;
        d[3] = s[0] >> 2; d[2] = s[0] & 3;
        d[5] = s[1] >> 2; d[4] = s[1] & 3;
        d[7] = s[2] >> 2; d[6] = s[2] & 3;
        d[9] = s[3] >> 2; d[8] = s[3] & 3;
        d[11] = s[4] >> 2; d[10] = s[4] & 3;
        d[13] = s[5] >> 2; d[12] = s[5] & 3;
        d[15] = s[6] >> 2; d[14] = s[6] & 3;
        d[16] = s[7] & 3; d[17] = s[7] >> 2;
        s += 0x2b4;
        d += 18;
    } while ((int)d < (int)&D_002F9E10);
    D_002F9C00 = 0;
    D_002F9C08 = -1;
}
