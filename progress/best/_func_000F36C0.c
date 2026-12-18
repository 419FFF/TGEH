/* _func_000F36C0: the closest attempt so far, 86.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000F3230.cpp */

void func_000F36C0(void)
{
    extern int D_00307D08, D_00313AC4, D_00313ABC, D_00313A6C, D_00313A64, D_00313A80;
    extern int D_00324668, D_00324694, D_003246D4, D_003246FC, D_003246D8, D_003246A8, D_003246AC, D_003246B0;
    extern char D_00324614, D_001D52B0, D_001D5298;
    int func_00103210(char *); int func_00103990(...); int func_000F33C0(...); int func_000EDF00(...);
    int func_00110330(...); int func_000EFB20(...);
    short sVar1;
    int iVar2;

    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == -1) {
        func_00103990(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    iVar2 = *(int *)(D_00307D08 + 0x10);
    if (*(short *)(iVar2 + 0x10 + D_00313ABC * 0x18) != 0) {
        func_00103990(func_00103210(&D_001D5298), 0);
        if (D_003246FC == 0) {
            func_000F33C0();
            D_00324694 = 1;
        } else if (D_003246FC == 1) {
            D_00324668 = 2;
            D_003246D8 = 0xc;
            D_00324694 = 0xd;
            D_003246D4 = 0;
        } else if (D_003246FC == 2) {
            func_000F33C0();
            D_00324694 = 0;
            func_000EFB20();
        }
    } else {
        if ((*(short *)(iVar2 + 0x10 + D_00313A6C * 0x18) == 0) &&
            (sVar1 = *(short *)(iVar2 + 0x10 + D_00313A64 * 0x18), sVar1 != 1)) {
            if ((*(short *)(iVar2 + 0x10 + D_00313A80 * 0x18) == 0) && (sVar1 != -1)) {
                return;
            }
            D_003246FC = D_003246FC + 1;
            if (2 < D_003246FC) {
                D_003246FC = 0;
            }
        } else {
            D_003246FC = D_003246FC - 1;
            if (D_003246FC < 0) {
                D_003246FC = 2;
            }
        }
        func_00103990(func_00103210(&D_001D52B0), 0);
        func_00110330(D_003246A8, D_003246FC == 0);
        func_00110330(D_003246AC, D_003246FC == 1);
        func_00110330(D_003246B0, D_003246FC == 2);
    }
}
