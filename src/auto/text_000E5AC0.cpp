/* 10 functions from 0x000E5460 to 0x000E6192, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000E5AC0(void)
{
    extern float D_001D5420, D_001E461C, D_001D27FC, trail_min_life, D_001D27B0, D_001DC16C, D_003227CC;
    extern int D_0032515C, D_00308158, D_00307DF8;
    extern char D_001D7BE0[], D_001DC170[];
    int func_0009CBE0(char *);
    void func_000E59B0(void);
    void func_000E39C0(void);
    void func_00107C40(int, int, int);
    void func_000B6BE0(void);
    int func_00103210(char *);
    void func_00103990(int, int);
    void func_00110060(int, void *);
    void func_0007E330(void *);
    void func_000120B0(char *, float, int, int);
    void func_000E45C0(int, int);
    void func_000E3C00(int, int);
    int func_001100A0(int, void *);
    void func_000E3B00(int, int);
    void func_000E5040(int, int);
    void func_000E5460(int);
    void func_000E5610(int);
    int iVar7 = func_0009CBE0(D_001D7BE0);
    int iVar4 = *(int *)(iVar7 + 0x110);
    int iVar5, h;
    char *p;
    float fVar6;

    func_000E59B0();
    func_000E39C0();
    switch (*(int *)(iVar4 + 0x40)) {
    case 2:
        *(int *)(iVar4 + 0x40) = 3;
    case 3:
        fVar6 = *(float *)(iVar4 + 0xb80) - D_001D27FC * D_001E461C;
        *(float *)(iVar4 + 0xb80) = fVar6;
        if (fVar6 < trail_min_life) {
            *(int *)(iVar4 + 0xb80) = 0;
            *(int *)(iVar4 + 0x40) = 4;
            func_00107C40(D_0032515C, D_00308158, 0);
            func_000B6BE0();
        }
        goto L_end;
    case 1:
        break;
    default:
        goto L_end;
    }
    if (*(float *)(iVar4 + 0xb80) < *(float *)(iVar4 + 0xb7c))
        *(float *)(iVar4 + 0xb80) = D_001E461C * D_001D5420 + *(float *)(iVar4 + 0xb80);
    p = *(char **)(iVar4 + 0xba4) + 0x150;
    if (p[0x25] != 0) {
        p[0x24] = 0;
        fVar6 = D_001E461C + *(float *)(iVar4 + 0xba0);
        *(float *)(iVar4 + 0xba0) = fVar6;
        if (fVar6 > D_001D27B0)
            p[0x25] = 0;
    }
    if (p[0x24] != 0) {
        __declspec(align(16)) float mtx[16];

        h = func_00103210(D_001DC170);
        p[0x24] = 0;
        switch (*(int *)(iVar4 + 0xb8c)) {
        case 3:
            *(unsigned short *)(*(int *)(iVar4 + 0xb90) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb94) + 0x20) -= 1;
            *(int *)(iVar4 + 0xb8c) = 0;
            func_00103990(h, 0);
            *(unsigned short *)(*(int *)(iVar4 + 0xb90) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb94) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb98) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb9c) + 0x20) &= ~1;
            *(int *)(iVar4 + 0x40) = 2;
            break;
        case 2:
            *(unsigned short *)(*(int *)(iVar4 + 0xb94) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb98) + 0x20) -= 1;
            *(int *)(iVar4 + 0xb8c) = 1;
            func_00103990(h, 0);
            break;
        case 1:
            *(unsigned short *)(*(int *)(iVar4 + 0xb98) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(iVar4 + 0xb9c) + 0x20) -= 1;
            *(int *)(iVar4 + 0xb8c) = 0;
            func_00103990(h, 0);
            break;
        case 0:
            *(unsigned short *)(*(int *)(iVar4 + 0xb9c) + 0x20) |= 1;
            *(int *)(iVar4 + 0x40) = 2;
            func_00103990(h, 0);
            break;
        }
        func_00110060(*(int *)(iVar4 + 0xb90), mtx);
        func_0007E330(&mtx[12]);
        func_000120B0(p, -1.0f, 0, 0);
        *(int *)(iVar4 + 0xba0) = 0;
    }
    iVar5 = *(int *)(iVar4 + 0xb88);
    if (iVar5 != 0 && *(int *)(iVar5 + 0xc) == 5 && iVar5 != iVar4 + 0xb08)
        *(int *)(iVar4 + 0x40) = 0;
    func_000E45C0(iVar7, iVar4);
L_end:
    if (*(int *)(iVar4 + 0x40) == 1 || *(int *)(iVar4 + 0x40) == 3) {
        int a;
        int b;

        func_000E3C00(iVar7, iVar4);
        func_001100A0(*(int *)(**(int **)(iVar4 + 0x2c4) + 0x2c), &a);
        func_001100A0(*(int *)(D_00307DF8 + 0x2c), &b);
        if (D_003227CC - *(float *)(a + 0x38) > D_001DC16C)
            func_000E3B00(iVar7, iVar4);
        func_000E5040(iVar7, iVar4);
    }
    func_000E5460(iVar4);
    func_000E5610(iVar4);
}
