/* _func_00142880: the closest attempt so far, 83.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001427DE.cpp */

void *_func_00142880(void) {
    extern int D_002E9360;
    int func_001455E1(...); int func_0010BA93(...); int func_00141FD9(...);
    int *slot, *p;
    unsigned char irql = __readfsbyte(0x24);
    if (irql >= 2) KeBugCheck(10);
    if (*(int *)(__readfsdword(0x28) + 0x28) != 0)
        slot = (int *)(*(int *)(__readfsdword(4) + D_003252D4 * 4) + 0xc);
    else
        slot = &D_0037C40C;
    p = (int *)*slot;
    if (p == 0) {
        p = (int *)func_001455E1(1, 0x88);
        if (p) {
            *slot = (int)p;
            p[0x15] = (int)&D_002E9360;
            p[5] = 1;
            p[0] = func_0010BA93();
            p[1] = -1;
        } else
            func_00141FD9(0x10);
    }
    return p;
}
