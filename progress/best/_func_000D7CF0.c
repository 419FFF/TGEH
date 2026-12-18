/* _func_000D7CF0: the closest attempt so far, 77.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D7540.cpp */

void func_000D7CF0(void) {
    extern E_001E5488 D_001E5488[]; extern char D_001DB1F4;
    int func_001031C0(...); int func_000688D0(...); int func_00103130(...); int func_00103990(...); int func_00102E80(...);
    void func_000D7540(...);
    char *g = (char *)D_0031E508;
    bool done = false;
    int h = func_001031C0(*(int *)(g + 0xefec), &D_001DB1F4);
    unsigned int sz[2]; float pos[2]; volatile int t;
    func_000688D0();
    if (D_001E5488[0].a != 0xff) {
        E_001E5488 *e = D_001E5488;
        do {
            if ((unsigned char)g[0xd804] == e->a && (unsigned char)g[0xd805] == e->b) {
                sz[0] = 0x43a00000; sz[1] = 0x43a00000;
                t = e->x; pos[0] = (float)t;
                t = e->y; pos[1] = (float)t;
                func_000D7540(g + 0xe8a0, pos, sz, 4, 5, e->z);
                if ((char)func_00103130(h)) func_00103990(h, 1);
                done = true;
            }
        } while ((++e)->a != 0xff);
        if (done) return;
    }
    func_00102E80(h);
}
