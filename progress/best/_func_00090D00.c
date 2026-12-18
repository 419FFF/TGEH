/* _func_00090D00: the closest attempt so far, 66.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000905C0.cpp */

void func_00090D00(int obj, int arg)
{
    extern float D_001D27B8;
    extern int D_00304158[];
    extern unsigned char D_003041E4, D_003041E5, D_003041E6, D_003041E7, D_003041E8, D_003041E9, D_003041EA, D_003041EB;
    extern int D_003041E0, D_0030809C;
    int func_000F8F40(...);
    int func_00110420(...);
    int func_00110480(...);
    unsigned int off = 0;
    int i = 0;
    int *e;
    unsigned int n, k;
    float *p;
    do {
        if (D_00304158[off / 4 + 1] == obj) {
            if (D_00304158[i * 5 + 4] != 0 && (e = &D_00304158[i * 5]) != 0) {
                n = *(unsigned int *)(obj + 0x15c);
                k = 0;
                if ((int)n < 4) goto tail;
                p = (float *)(*(int *)(obj + 0x160) + 0x78);
                goto first;
                for (;;) {
                    if (p[0] != D_001D27B8) { k += 1; goto done; }
                    if (p[0x16] != D_001D27B8) { k += 2; goto done; }
                    if (p[0x2c] != D_001D27B8) { k += 3; goto done; }
                    k += 4;
                    p += 0x58;
                    if (n - 3 <= k) break;
first:
                    if (p[-0x16] != D_001D27B8) goto done;
                }
tail:
                if (k < n) {
                    p = (float *)(*(int *)(obj + 0x160) + 0x20 + k * 0x58);
                    do {
                        if (*p != D_001D27B8) break;
                        k++;
                        p += 0x16;
                    } while (k < n);
                }
done:
                if (k == n) {
                    int r = func_000F8F40(arg);
                    func_00110420(*(int *)(r + 0xe0), *e);
                    func_00110480(D_0030809C, *e, 8);
                }
            }
            break;
        }
        off += 0x14;
        i++;
    } while (off < 100);
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x28) = D_003041E4;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x80) = D_003041E5;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0xd8) = D_003041E6;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x130) = D_003041E7;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x188) = D_003041E8;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x1e0) = D_003041E9;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x238) = D_003041EA;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x290) = D_003041EB;
    D_003041E0 = 1;
}
