/* _func_0006EA30: the closest attempt so far, 85.9% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0006E760.cpp */

bool func_0006EA30(Bitmap6EA30 *bm, unsigned int n, unsigned int *out)
{
    unsigned int i, j, words;
    unsigned int *p;
    if (n > 0x20) return false;
    i = 0;
    words = (bm->size >> 2) - 1;
    if (words != 0) {
        p = bm->data;
        do {
            if (*p != 0xffffffff) {
                unsigned long long cur = *(unsigned long long *)p;
                for (j = 0; j < 0x20; j++) {
                    if (((((unsigned long long)(0xffffffffu >> (0x20 - n))) << j) & cur) == 0) {
                        *out = i * 0x20 + j;
                        return true;
                    }
                }
            }
            i++;
            p++;
        } while (i < words);
    }
    {
        unsigned int *q = (unsigned int *)((char *)bm->data + i * 4);
        if (*q != 0xffffffff) {
            unsigned long long cur = *(unsigned long long *)q;
            for (j = 0; j < 0x20; j++) {
                if ((((0xffffffffu >> (0x20 - n)) << j) & cur) == 0) {
                    *out = i * 0x20 + j;
                    return true;
                }
            }
        }
    }
    return false;
}
