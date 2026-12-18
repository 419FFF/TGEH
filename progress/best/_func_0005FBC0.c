/* _func_0005FBC0: the closest attempt so far, 33.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0005FAD0.cpp */

unsigned int func_0005FBC0(float *a, unsigned int n)
{
    unsigned int i;
    for (i = n; i != 0; i--) {
        unsigned int j = 1;
        float *p;
        if ((int)(n - 1) >= 4) {
            unsigned int k = ((n - 5) >> 2) + 1;
            j = k * 4 + 1;
            p = a;
            do {
                if (p[0] > p[2]) { float t = p[2]; p[2] = p[0]; p[0] = t; t = p[3]; p[3] = p[1]; p[1] = t; }
                if (p[2] > p[4]) { float t = p[4]; p[4] = p[2]; p[2] = t; t = p[5]; p[5] = p[3]; p[3] = t; }
                if (p[4] > p[6]) { float t = p[6]; p[6] = p[4]; p[4] = t; t = p[7]; p[7] = p[5]; p[5] = t; }
                if (p[6] > p[8]) { float t = p[8]; p[8] = p[6]; p[6] = t; t = p[9]; p[9] = p[7]; p[7] = t; }
                p += 8;
            } while (--k != 0);
        }
        if (j < n) {
            unsigned int m = n - j;
            p = a + j * 2 - 2;
            do {
                if (p[0] > p[2]) { float t = p[2]; p[2] = p[0]; p[0] = t; t = p[3]; p[3] = p[1]; p[1] = t; }
                p += 2;
            } while (--m != 0);
        }
    }
    return n;
}
