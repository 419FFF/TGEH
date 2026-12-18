/* _func_000451F0: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00044350.cpp */

void _func_000451F0(void)
{
    extern int D_00308158, D_002EEB58, D_002EEAF8, D_002EEB08[], D_00313B54, D_002EEAF0, D_00307DF8;
    extern int D_002EEB5C, D_002EEB60, D_002EEB64, D_002EEB68;
    extern char D_001D4D58, D_001D4D40, D_002EEAF4, D_002EEAFC;
    int func_0011B530(int, void *, int);
    int *func_0009C7A0(int, void *, int);
    int func_0009C590(int);
    int func_001100A0(int, int *);
    int *local;
    unsigned int i = 0;
    int iVar;
    D_002EEB58 = 0;
    D_002EEAF8 = 0;
    iVar = *(int *)(D_00308158 + 0x1c);
    if (0 < *(unsigned int *)(iVar + 0x24)) {
        int off = 0;
        do {
            if (func_0011B530(*(int *)(*(int *)(iVar + 0x28) + 0x40 + off), &D_001D4D58, 9) == 0) {
                D_002EEB08[D_002EEAF8] = *(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + off;
                D_002EEAF8++;
            }
            iVar = *(int *)(D_00308158 + 0x1c);
            i++;
            off += 0x70;
        } while (i < *(unsigned int *)(iVar + 0x24));
    }
    D_002EEAF4 = 0;
    int *r = func_0009C7A0(D_00308158, &D_001D4D40, 0);
    if (D_00313B54 != 9)
        D_002EEAF0 = func_0009C590(*r);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), (int *)&local);
    D_002EEB5C = local[0x30 / 4];
    D_002EEB60 = local[0x34 / 4];
    D_002EEB64 = local[0x38 / 4];
    int t = local[0x3c / 4];
    D_002EEAFC = 0;
    D_002EEB68 = t;
}
