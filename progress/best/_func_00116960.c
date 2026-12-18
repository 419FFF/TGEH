/* _func_00116960: the closest attempt so far, 81.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00116490.cpp */

int *_func_00116960(int *pool, unsigned int size, unsigned int align, int *out)
{
    extern void _func_001166D0(int *, int *, int);
    unsigned int best = pool[0] + 1;
    int *found = 0;
    int *blk = (int *)pool[0xbc / 4];
    while (blk) {
        unsigned int len = blk[3];
        unsigned int start;
        unsigned int rem;
        if ((unsigned int)blk[2] + len < (unsigned int)pool[0xd8 / 4])
            break;
        start = (blk[2] + align - 1) & ~(align - 1);
        rem = blk[2] - start + len;
        if (rem >= size && rem < best) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
        blk = (int *)blk[1];
    }
    if (!found)
        return 0;
    out[2] = (found[3] - size + found[2]) & ~(align - 1);
    if ((unsigned int)out[2] < (unsigned int)pool[0xd8 / 4])
        pool[0xd8 / 4] = out[2];
    out[1] = pool[0xc4 / 4];
    out[0] = 0;
    if (pool[0xc4 / 4])
        *(int *)pool[0xc4 / 4] = (int)out;
    else
        pool[0xc0 / 4] = (int)out;
    pool[0xc4 / 4] = (int)out;
    if ((unsigned int)(out[2] + size) < (unsigned int)(found[2] + found[3])) {
        int *n = (int *)pool[0xb4 / 4];
        pool[0xb4 / 4] = *n;
        n[0] = n[1] = n[2] = n[3] = n[4] = 0;
        pool[0xdc / 4]--;
        _func_001166D0(pool, n, found[0]);
        n[2] = out[2] + out[3];
        n[3] = found[3] - n[2] + found[2];
    }
    found[3] = out[2] - found[2];
    return found;
}
