/* _func_000C9000: the closest attempt so far, 93.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C8C20.cpp */

void _func_000C9000(void)
{
    extern float D_003161C4, D_001E461C, D_001D5420, D_003161C8, D_001D429C, D_001D27FC;
    extern int D_003161C0;
    extern float D_00316254, D_001D3418, D_001D27F8, D_0031621C, D_001D27B8, D_001D314C;
    extern int D_00316258, D_00316930, D_00308158, D_003251C0, D_0032517C, D_00316928;
    extern char D_001DA870;
    void func_000A27E0(float);
    void func_000B55C0(int);
    void func_00107C40(...);
    void func_000B6BE0(...);
    void func_000B6C80(...);
    void func_000C8EF0(...);
    void func_000C8DD0(...);
    void func_000C8AA0(...);
    void func_000C8B60(...);
    void func_000C85E0(...);
    void func_000C84C0(...);
    void func_000C8C20(...);
    float func_00131760(...);
    int func_001031C0(...);
    void func_00102E80(...);

    D_003161C4 = (float)((double)D_003161C4 + (double)D_001E461C);
    func_000A27E0((float)(((double)D_001D5420 - (double)D_003161C8) * (double)D_001D429C * (double)D_001D27FC));
    func_000B55C0(*(int *)&D_003161C8);
    switch (D_003161C0) {
    case 0:
        D_003161C0 = 1;
        break;
    case 1:
        D_003161C8 = (float)((double)D_003161C8 - (double)D_001E461C);
        D_00316254 = (float)((double)D_001E461C * (double)D_001D3418 + (double)D_00316254);
        if ((double)D_00316254 > (double)D_001D27F8) {
            *(int *)&D_00316254 = 0x447a0000;
        }
        D_0031621C = (float)((double)D_00316254 * (double)D_001E461C + (double)D_0031621C);
        if ((double)D_003161C8 < (double)D_001D27B8) {
            *(int *)&D_003161C8 = 0;
            D_003161C0 = 2;
            *(int *)&D_003161C4 = 0;
        }
        break;
    case 2:
        *(int *)&D_00316254 = 0;
        if (D_00316258 >= 500) {
            if (D_00316930 == 0) {
                func_00107C40(D_003251C0, D_00308158, D_00308158);
            }
            if (D_00316930 == 1) {
                func_00107C40(D_0032517C, D_00308158, D_00308158);
            }
            func_000B6BE0();
            D_003161C0 = 3;
            return;
        }
        func_000B6C80();
        D_003161C0 = 3;
        return;
    }
    func_000C8EF0();
    func_000C8DD0();
    func_000C8AA0();
    func_000C8B60();
    if (D_003161C0 != 0) {
        func_000C85E0();
        func_000C84C0();
        func_000C8C20();
    }
    if ((double)func_00131760() < (double)D_001D314C) {
        int x = func_001031C0(D_00316928, &D_001DA870);
        func_00102E80(x);
    }
}
