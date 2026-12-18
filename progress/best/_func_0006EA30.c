/* _func_0006EA30: the closest attempt so far, 79.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0006E760.cpp */

bool func_0006EA30(Bitmap6EA30 *bm, unsigned int n, unsigned int *out)
{
    unsigned int i, j, words;
    unsigned int *p;
    if (n > 0x20) return false;
    words = (bm->size >> 2) - 1;
    i = 0;
    if (words != 0) {
        p = bm->data;
        do {
            if (*p != 0xffffffff) {
                unsigned long long cur = *(unsigned long long *)p;
                for (j = 0; j < 0x20; j++) {
                    unsigned long long mask = (unsigned long long)(0xffffffffu >> (0x20 - n)) << j;
                    if ((mask & cur) == 0) {
                        *out = i * 0x20 + j;
                        return true;
                    }
                }
            }
            i++;
            p++;
        } while (i < words);
    }
    p = bm->data + i;
    if (*p != 0xffffffff) {
        unsigned long long cur = *(unsigned long long *)p;
        for (j = 0; j < 0x20; j++) {
            unsigned long long mask = (0xffffffffu >> (0x20 - n)) << j;
            if ((mask & cur) == 0) {
                *out = i * 0x20 + j;
                return true;
            }
        }
    }
    return false;
}
