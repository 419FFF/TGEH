/* _func_00060880: the closest attempt so far, 96.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00060780.cpp */

void func_00060880(char *p, int pos, float r)
{
    double func_0012E870(...);
    int func_0011BDD0(...);
    extern unsigned int D_002EEF78;
    void func_00117100(...);
    extern int D_002EEF74;
    int func_00116E50(...);
    void func_00117130(...);
    unsigned int i = 0;
    int off = 0;
    for (; i < *(unsigned int *)(p + 0x27c); i++, off += 0x18) {
        int *e = (int *)(*(int *)(p + 0x280) + off);
        if (*(unsigned char *)(*e + 0x20) & 1) continue;
        float t = r * r + *(float *)(e + 1);
        if (func_0012E870(pos, e + 2) < t) {
            int obj = *e;
            int h = func_0011BDD0(*(int *)(obj + 0xe0), 0);
            if (h) {
                if (*(int *)(h + 0xc)) {
                    if ((D_002EEF78 & 0x1f) == 0) {
                        func_00117100();
                        D_002EEF74 = func_00116E50(D_002EEF74, D_002EEF78 * 4 + 0x80, 1, 0);
                        func_00117130();
                    }
                    ((int *)D_002EEF74)[D_002EEF78] = *e;
                    D_002EEF78++;
                }
                (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
            }
        }
    }
}
