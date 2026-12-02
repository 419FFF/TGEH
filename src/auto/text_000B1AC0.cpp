/* 1 function from 0x000B1AC0 to 0x000B509C, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Obj_000B0F10 {
    void func_000B0F10();
};

extern int D_00313DAC;
extern int D_00313B8C;
extern int D_00313D8C;
extern int D_00313D90;
extern int D_00313BB4;
extern int D_00313B00;
extern int D_00313D7C;
extern int D_00313B88;
extern unsigned int D_00313D60;
extern int D_00313B94;
extern int D_00313B98;
extern char D_002FA5B7;
extern char D_002FA5B6;
int func_00136F80(...);
unsigned int func_0013B380(int);
Obj_000B0F10* func_001387C0(int);
int func_001387D0(Obj_000B0F10*, void*, unsigned int*);
void func_000688D0(Obj_000B0F10*);
void func_001008C0(void);
void func_00100DA0(void);
void func_000B16E0(void);
unsigned int _func_000B1AC0(int arg)
{
    int zero = 0;
    int b = 0;
    int s = D_00313DAC;
    if (s == 2 || s == 4 || s == 10 || s == 0x1a || s == 0xe || s == 0x11 || s == 0x16 || s == 7 || s == 8 || s == 0x30)
        b = 1;
    D_00313B8C = 1;
    D_00313D8C = func_00136F80(zero, b);
    D_00313D90 = 3;
    while (D_00313D8C == 2)
        D_00313D8C = func_00136F80(zero, b);
    switch (D_00313DAC) {
    case 1:
        if (D_00313BB4 != 0 && arg != 0) {
            D_00313BB4 = 0;
            D_00313DAC = 0x1e;
            return D_00313DAC;
        }
        break;
    case 3:
        func_0013B380(D_00313B00);
        switch (D_00313D8C) {
        case 3:
            D_00313D7C = -1;
            D_00313DAC = 0x28;
            return D_00313DAC;
        case 4:
        case 5:
            if (D_00313D7C == -1) {
                D_00313D7C = 0;
                D_00313DAC = 0x29;
                return D_00313DAC;
            }
            break;
        default:
            if (D_00313D7C == -1) {
                D_00313D7C = 0;
                D_00313DAC = 0x1f;
                return D_00313DAC;
            }
            break;
        }
        break;
    }
    return D_00313DAC;
}
