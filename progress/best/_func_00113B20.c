/* _func_00113B20: the closest attempt so far, 73.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00113780.cpp */

void func_00113B20(int *p)
{
    if (*(char *)((int)p + 0xd) != 0) {
        *p = *p + 1;
        return;
    }
    if (*(char *)(p + 3) == 0) {
        unsigned int i = 0;
        if (p[1] != 0) {
            int off = 0;
            do {
                if (func_00131210(func_0012E8C0((char *)(p[4] + off), (char *)(p[4] + off + 0x10))) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)(off + p[4] + 0x10), (char *)(off + p[4] + 0x20))) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)(off + p[4] + 0x20), (char *)(off + p[4]))) > D_001D314C) break;
                i++;
                off += 0x40;
            } while (i < (unsigned int)p[1]);
        }
        if ((unsigned int)p[1] <= i) *(char *)(p + 3) = 1;
    }
    int k = 0;
    int idx = 0;
    if (p[2] != 0) {
        int off = 0;
        unsigned int lim = 0x100;
        do {
            unsigned int n = lim;
            if ((unsigned int)p[1] < lim) n = p[1];
            int v = func_00129CA0((n - lim) + 0x100, p[4] + off, (char)p[3]);
            *(int *)(p[5] + (*p + idx) * 4) = v;
            k++;
            lim += 0x100;
            off += 0x4000;
            idx += 0x40;
        } while ((unsigned int)k < (unsigned int)p[2]);
    }
    *p = *p + 1;
}
