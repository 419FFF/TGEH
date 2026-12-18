/* _func_0011F5B0: the closest attempt so far, 97.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011F5B0.cpp */

float _func_0011F5B0(unsigned int *t, unsigned int n, unsigned int a, unsigned int b)
{
    extern void _func_0011F270(unsigned int*, float, V3f*, int);
    extern float _func_0012E7B0(V3f*, V3f*);
    float nf, uf;
    V3f prev, cur;
    float total;
    unsigned int u, i;
    *(int*)&total = 0;
    _func_0011F270(t, (float)(double)a, &prev, 0);
    if (b < a) b += *t;
    for (; a != b; a++) {
        u = a;
        if (u >= *t) u -= *t;
        i = 0;
        if (n != 0) {
            nf = (float)(double)n;
            uf = (float)(double)u;
            do {
                _func_0011F270(t, (float)((double)(float)i / (double)nf + (double)uf), &cur, 0);
                total = (float)((double)_func_0012E7B0(&prev, &cur) + (double)total);
                prev = cur;
                i++;
            } while (i != n);
        }
    }
    return total;
}
