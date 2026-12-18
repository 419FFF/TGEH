/* _func_0011C5F0: the closest attempt so far, 88.5% match, by opencode-grok-4.7-2; it belongs in src/auto/text_0011BF40.cpp */

void _func_0011C5F0(int index) {
    extern undefined4 D_003280B8;
    extern undefined D_003278C0;
    extern undefined D_003278BC;
    extern undefined D_003280D0;
    extern undefined D_003280D4;
    extern undefined D_003280D8;
    extern undefined D_003280DC;
    extern undefined D_003280E0;
    int i = index;
    int n = D_003280B8 - 1;
    int len = n - i;
    D_003280B8 = n;
    if (len >= 4) {
        int *p = (int *)((char *)&D_003278C0 + (i << 4));
        unsigned limit = (unsigned)n - 3;
        do {
            p[-2] = p[2];
            p[-1] = p[3];
            p[0] = p[4];
            p[1] = p[5];
            ((int *)&D_003280D0)[i] = ((int *)&D_003280D4)[i];
            p[2] = p[6];
            p[3] = p[7];
            p[4] = p[8];
            p[5] = p[9];
            ((int *)&D_003280D4)[i] = ((int *)&D_003280D8)[i];
            p[6] = p[10];
            p[7] = p[11];
            p[8] = p[12];
            p[9] = p[13];
            ((int *)&D_003280D8)[i] = ((int *)&D_003280DC)[i];
            p[10] = p[14];
            p[11] = p[15];
            p[12] = p[16];
            p[13] = p[17];
            ((int *)&D_003280DC)[i] = ((int *)&D_003280E0)[i];
            i += 4;
            p += 16;
        } while ((unsigned)i < limit);
    }
    if ((unsigned)i < (unsigned)n) {
        int *q = (int *)((char *)&D_003278BC + (i << 4));
        unsigned remain = (unsigned)n - (unsigned)i;
        memcpy((char *)&D_003280D0 + i * 4, (char *)&D_003280D4 + i * 4, remain << 2);
        do {
            q[-1] = q[3];
            q[0] = q[4];
            q[1] = q[5];
            q[2] = q[6];
            q += 4;
        } while (--remain != 0);
    }
}
