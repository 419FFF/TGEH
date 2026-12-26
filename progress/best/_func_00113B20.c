/* _func_00113B20: the closest attempt so far, 98.0% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00113780.cpp */

void func_00113B20(int *p)
{
    unsigned int i;
    unsigned int k;
    if (*(char *)((int)p + 0xd) == 0) {
        if (*(char *)(p + 3) == 0) {
            for (i = 0; i < (unsigned int)p[1]; i++) {
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40, (char *)p[4] + i * 0x40 + 0x10)) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x10, (char *)p[4] + i * 0x40 + 0x20)) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x20, (char *)p[4] + i * 0x40)) > D_001D314C) break;
            }
            if (i >= (unsigned int)p[1]) *(char *)(p + 3) = 1;
        }
        for (k = 0; k < (unsigned int)p[2]; k++) {
            unsigned int start = k * 0x100;
            unsigned int n = start + 0x100;
            if (n > (unsigned int)p[1]) n = p[1];
            *(int *)(p[5] + (*p + k * 0x40) * 4) =
                func_00129CA0(n - start, p[4] + start * 0x40, *(unsigned char *)(p + 3));
        }
        (*(volatile int *)p)++;
    } else {
        (*p)++;
    }
}
