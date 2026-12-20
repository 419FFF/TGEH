/* 7 functions from 0x000F3230 to 0x000F41D8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };

undefined4 func_000F3230(void)
{
  extern undefined4 D_00324694;
  if (D_00324694 == 1) {
    D_00324694 = 0;
    return 1;
  }
  return 0;
}

extern int D_003246EC, D_003246B8, D_00324648, D_0032464C, D_00324664;
extern float D_0032465C, D_00324654, D_00324658, D_00324660;
extern char *D_00324650;
extern char D_001DC9F0[], D_001DCA24[], D_001DCA10[], D_001DCA00[];
char *func_000AFD10(const char *);
void func_000ED750(int);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void func_000F3250(int a0)
{
    D_003246EC = a0;
    D_003246B8 = 1;
    switch (a0) {
    case 10: D_00324650 = func_000AFD10(D_001DC9F0); break;
    case 11: D_00324650 = func_000AFD10(D_001DCA24); break;
    case 12: D_00324650 = func_000AFD10(D_001DCA10); break;
    case 19: D_00324650 = func_000AFD10(D_001DCA00); break;
    case 17: func_000ED750(1); return;
    case 18: func_000ED750(8); return;
    case 21: func_000ED750(4); return;
    case 22: func_000ED750(2); return;
    default: return;
    }
    D_00324648 = strlen((const char *)D_00324650);
    D_0032464C = 0;
    D_0032465C = 165.0f;
    D_00324654 = 485.0f;
    D_00324658 = 485.0f;
    D_00324660 = 485.0f;
    D_00324664 = 0;
}
void func_000F33B0(int a0) {
    extern int D_001E59A4;
    D_001E59A4 = a0;
}

void func_000F33C0(void)
{
 extern int D_003246F4,D_003246CC,D_003246E8,D_00324620[64],D_003246D0,D_001E59A4;
 void func_0009D3E0(int); void func_00110420(int,int);
 func_0009D3E0(D_00324620[D_003246F4]);
 func_0009D3E0(D_00324620[D_003246CC]);
 func_0009D3E0(D_00324620[D_003246E8]);
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246F4]+0x2c));
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246CC]+0x2c));
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246E8]+0x2c));
 D_001E59A4=-1;
}

void _func_000F3460(void)
{
    extern int D_003246F8, D_00307D08, D_00313AC4, D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
    extern int D_00324668, D_00324694, D_003246D4;
    extern char D_00324614, D_001D52B0, D_0032466C[], D_0032466D[], D_0032466E[], D_0032466F[];
    int func_000EEFD0(...); int func_00103210(char *); int func_00103990(...); int func_000F33C0(...); int func_000EDF00(...);
    int old;
    int base;
    short sv;
    const char *s;
    const char *p;

    old = D_003246F8;
    func_000EEFD0();
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == 1) {
        func_00103990(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        *(int *)&D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (D_003246F8 > -1) {
        base = *(int *)(D_00307D08 + 0x10);
        if (*(short *)(base + 0x10 + D_00313A6C * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313A64 * 0x18)) != 1) {
            if (*(short *)(base + 0x10 + D_00313A80 * 0x18) == 0 && sv != -1) {
                if (*(short *)(base + 0x10 + D_00313B38 * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313B10 * 0x18)) != -1) {
                    if (*(short *)(base + 0x10 + D_00313AC0 * 0x18) != 0 || sv == 1)
                        D_003246F8 = D_0032466F[D_003246F8 * 5];
                } else {
                    D_003246F8 = D_0032466E[D_003246F8 * 5];
                }
            } else {
                D_003246F8 = D_0032466D[D_003246F8 * 5];
            }
        } else {
            D_003246F8 = D_0032466C[D_003246F8 * 5];
        }
        if (old != D_003246F8) {
            extern int D_003246EC;
            switch (D_003246F8) {
            case 0: func_000ED750(4); return;
            case 1: s = D_001DCA00; break;
            case 2: s = D_001DCA24; break;
            case 3: func_000ED750(2); return;
            case 4: s = D_001DC9F0; break;
            case 5: func_000ED750(8); return;
            case 6: s = D_001DCA10; break;
            case 7: func_000ED750(1); return;
            default: return;
            }
            D_00324650 = func_000AFD10(s);
            p = D_00324650;
            while (*p++) {}
            D_00324648 = p - (D_00324650 + 1);
            D_0032464C = 0;
            *(int *)&D_0032465C = 0x43250000;
            *(int *)&D_00324654 = 0x43f28000;
            *(int *)&D_00324658 = 0x43f28000;
            *(int *)&D_00324660 = 0x43f28000;
            D_00324664 = 0;
        }
    }
}

void func_000F36C0(void)
{
    extern int D_00307D08, D_00313AC4, D_00313ABC, D_00313A6C, D_00313A64, D_00313A80;
    extern int D_00324668, D_00324694, D_003246D4, D_003246FC, D_003246D8, D_003246A8, D_003246AC, D_003246B0;
    extern char D_00324614, D_001D52B0, D_001D5298;
    int func_00103210(char *); int func_00103990(...); int func_000F33C0(...); int func_000EDF00(...);
    int func_00110330(...); int func_000EFB20(...);
    short sVar1;
    int iVar2;
    int one = 1;

    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == -1) {
        func_00103990(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = one;
        D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    iVar2 = *(int *)(D_00307D08 + 0x10);
    if (*(short *)(iVar2 + 0x10 + D_00313ABC * 0x18) != 0) {
        func_00103990(func_00103210(&D_001D5298), 0);
        if (D_003246FC == 0) {
            func_000F33C0();
            D_00324694 = one;
        } else if (D_003246FC == one) {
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
            (sVar1 = *(short *)(iVar2 + 0x10 + D_00313A64 * 0x18), sVar1 != one)) {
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
        func_00110330(D_003246AC, D_003246FC == one);
        func_00110330(D_003246B0, D_003246FC == 2);
    }
}

extern int D_003246F4, D_003246CC, D_003246E8, D_003246D0, D_001E59A4;
extern int D_00324620[1024];
int func_0009D3E0(int);
int func_00110420(int, int);
void _func_000F3890(void) { volatile int x=0; (void)x; }
#include <string.h>
