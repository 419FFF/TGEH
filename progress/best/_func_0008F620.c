/* _func_0008F620: the closest attempt so far, 94.4% match, by opencode-grok-4.7-1; it belongs in src/auto/text_0008E780.cpp */

void func_0008F620(int param_1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    extern int D_00307DF8;
    extern int D_00324AFC;
    int func_00123830(...);
    int base;
    unsigned int off;
    int *node;
    int obj;
    unsigned char c;
    int cur;
    if (param_1 == *(int *)(D_00307DF8 + 0x60)) {
        cur = p5;
        base = D_00324AFC;
        param_1 = 0;
        if (*(unsigned int *)(base + 0xe4) > 0) {
            do {
                if (*(unsigned int *)(base + param_1 * 8 + 0xec) > 1)
                    return;
                for (off = 0x294; off < 0x2d0; off += 0xc) {
                    if (off != 0x2a0 && off != 0x2ac && off != 0x2c4) {
                        node = *(int **)(*(int *)(base + param_1 * 8 + 0xe8) + off);
                        while (node) {
                            obj = node[2];
                            if (*(unsigned char *)(obj + 0x14) == 1) {
                                c = *(unsigned char *)(obj + 0x13);
                                if ((c == 0x39 || c == 5 || c == 0xd || c == 0x2d || c == 0x30 ||
                                     c == 0x35 || c == 0x36 || c == 0x38 || c == 0x3e || c == 0x44 ||
                                     c == 0x48) && obj != D_00307DF8)
                                    cur = func_00123830(*(int *)(obj + 0x2c), p4, cur, p7, p9);
                            }
                            node = (int *)*node;
                        }
                    }
                    base = D_00324AFC;
                }
                param_1 = param_1 + 1;
            } while ((unsigned int)param_1 < *(unsigned int *)(base + 0xe4));
        }
    }
}
