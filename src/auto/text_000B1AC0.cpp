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
struct Obj_0011BF40 {
    char pad0[0x2a];
    short unk2A;
};
extern int D_001E471C;
extern int D_00313B78;
extern int* D_00313BAC;
Obj_0011BF40* func_0011BF40(int, int);
int func_0011BDD0(Obj_0011BF40*, int);
int func_00138E80(Obj_000B0F10*, int, int, void**, int*);
int func_00138BD0(void*, int*, int);
void func_0011B990(Obj_0011BF40*);
struct Params_00138E80 {
    int unk0;
    int pad[0x3f];
};
unsigned int _func_000B1AC0(int arg)
{
    int zero = 0;
    int b = 0;
    int s = D_00313DAC;
    Obj_000B0F10* obj;
    Obj_0011BF40* res;
    int r;
    unsigned int t;
    void* buf;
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
    case 2:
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
    case 4:
        func_0013B380(D_00313B00);
        D_00313B88 = D_00313DAC;
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
        while (r == 2) {
            func_000688D0(obj);
            obj = func_001387C0(D_00313D7C);
            r = func_00136F80(obj, D_00313D7C);
        }
        if (r == 0xd)
            r = 0;
        switch (r) {
        case 4:
        case 5:
            D_00313DAC = 0x29;
            break;
        case 6:
        case 7:
            D_00313DAC = 5;
            break;
        case 0:
            D_00313DAC = 0x26;
            break;
        case 14:
            D_00313DAC = 0x1d;
            func_000688D0(obj);
            return D_00313DAC;
        case 3:
            D_00313DAC = 0x28;
            func_000688D0(obj);
            return D_00313DAC;
        case 13:
            D_00313DAC = 0x12c;
            func_000688D0(obj);
            return D_00313DAC;
        default:
            D_00313DAC = 0x13;
            break;
        }
        if (r == 0 || r == 7 || r == 6) {
            if (func_001387D0(obj, &buf, &D_00313D60) == 0) {
                memcpy(&D_00313B94, buf, D_00313D60);
            } else {
                D_00313B94 = 0;
                D_00313B98 = 0;
            }
            if (r == 0)
                obj->func_000B0F10();
        }
        func_000688D0(obj);
        return D_00313DAC;
    case 5:
        if (D_002FA5B7) {
            D_00313DAC = 0x12f;
            D_002FA5B7 = 0;
            return D_00313DAC;
        }
        break;
    case 7:
        t = func_0013B380(D_00313B00);
        D_00313B88 = D_00313DAC;
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
        while (r == 2) {
            func_000688D0(obj);
            obj = func_001387C0(D_00313D7C);
            r = func_00136F80(obj, D_00313D7C);
        }
        if (r == 0 || r == 7 || r == 6) {
            r = func_00136F80(obj);
            if (r == 0) {
                D_00313DAC = 6;
                obj->func_000B0F10();
            } else {
                D_00313DAC = (r == 3) ? 0x28 : 0x1d;
            }
        } else {
            switch (r) {
            case 4:
            case 5:
                D_00313DAC = 0x29;
                break;
            case 14:
                D_00313DAC = 0x1d;
                break;
            case 3:
                D_00313DAC = 0x28;
                break;
            case 13:
                D_00313DAC = 0x12c;
                break;
            default:
                D_00313DAC = 0x13;
                break;
            }
        }
        func_000688D0(obj);
        if (func_0013B380(D_00313B00) - t > 0x2ee)
            break;
        do {
            func_001008C0();
            func_00100DA0();
        } while (func_0013B380(D_00313B00) - t <= 0x2ee);
        return D_00313DAC;
    case 8:
        func_000B16E0();
        return D_00313DAC;
    case 9:
        if (D_002FA5B6) {
            D_00313DAC = 0x12f;
            return D_00313DAC;
        }
        break;
    case 10:
        t = func_0013B380(D_00313B00);
        D_00313B88 = 0x20;
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
        while (r == 2) {
            func_000688D0(obj);
            obj = func_001387C0(D_00313D7C);
            r = func_00136F80(obj, D_00313D7C);
        }
        switch (r) {
        case 4:
        case 5:
            D_00313DAC = 0x29;
            break;
        case 6:
        case 7:
            D_00313DAC = 5;
            break;
        case 14:
            D_00313DAC = 0x1d;
            break;
        case 3:
        case 8:
            D_00313DAC = 0x28;
            break;
        case 13:
            D_00313DAC = 0x12c;
            break;
        default:
            D_00313DAC = 0x13;
            break;
        case 0: {
            int arr[0x40] = {0};
            int r2;
            res = func_0011BF40(D_001E471C, 0);
            arr[0] = func_0011BDD0(res, 0);
            r2 = func_00138E80(obj, D_00313B78, 0x3144, &buf, arr);
            if (r2 == 0) {
                memset(D_00313BAC, 0, 0xc51 * 4);
                r2 = func_00138BD0(buf, D_00313BAC, 0x3144);
                if (r2 == 0) {
                    D_00313DAC = 0x2e;
                } else {
                    switch (r2) {
                    case 4:
                    case 5:
                        D_00313DAC = 0x29;
                        break;
                    case 6:
                    case 7:
                        D_00313DAC = 5;
                        break;
                    case 14:
                        D_00313DAC = 0x1d;
                        break;
                    case 3:
                    case 8:
                        D_00313DAC = 0x28;
                        break;
                    case 13:
                        D_00313DAC = 0x12c;
                        break;
                    default:
                        D_00313DAC = 0x13;
                        break;
                    }
                }
            } else {
                switch (r2) {
                case 3:
                case 8:
                    D_00313DAC = 0x28;
                    break;
                case 10:
                    D_00313DAC = 0x14;
                    break;
                case 14:
                    D_00313DAC = 0x1d;
                    break;
                case 13:
                    D_00313DAC = 0x12c;
                    break;
                default:
                    D_00313DAC = 0x13;
                    break;
                }
            }
            res->unk2A--;
            func_0011B990(res);
            break;
        }
        }
        if (r == 0)
            obj->func_000B0F10();
        func_000688D0(obj);
        if (func_0013B380(D_00313B00) - t > 0x1f4)
            break;
        do {
            func_001008C0();
            func_00100DA0();
        } while (func_0013B380(D_00313B00) - t <= 0x1f4);
        return D_00313DAC;
    }
    return D_00313DAC;
}
