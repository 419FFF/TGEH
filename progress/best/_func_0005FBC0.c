/* _func_0005FBC0: the closest attempt so far, 63.1% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0005FAD0.cpp */

unsigned int func_0005FBC0(float *a, unsigned int n)
{
    unsigned int i;
    for (i = n; i != 0; i--) {
        unsigned int j = 1;
        float *p;
        if ((int)n > 4) {
            unsigned int k = ((n - 5) >> 2) + 1;
            j = k * 4 + 1;
            p = a;
            do {
                if (p[0] > p[2]) { int t = *(int *)(p+2); p[2] = p[0]; *(int *)(p+0) = t; t = *(int *)(p+3); p[3] = p[1]; *(int *)(p+1) = t; }
                if (p[2] > p[4]) { int t = *(int *)(p+4); p[4] = p[2]; *(int *)(p+2) = t; t = *(int *)(p+5); p[5] = p[3]; *(int *)(p+3) = t; }
                if (p[4] > p[6]) { int t = *(int *)(p+6); p[6] = p[4]; *(int *)(p+4) = t; t = *(int *)(p+7); p[7] = p[5]; *(int *)(p+5) = t; }
                if (p[6] > p[8]) { int t = *(int *)(p+8); p[8] = p[6]; *(int *)(p+6) = t; t = *(int *)(p+9); p[9] = p[7]; *(int *)(p+7) = t; }
                p += 8;
            } while (--k != 0);
        }
        if (j < n) {
            unsigned int m = n - j;
            p = a + j * 2 - 2;
            do {
                if (p[0] > p[2]) { int t = *(int *)(p+2); p[2] = p[0]; *(int *)(p+0) = t; t = *(int *)(p+3); p[3] = p[1]; *(int *)(p+1) = t; }
                p += 2;
            } while (--m != 0);
        }
    }
    return n;
}
