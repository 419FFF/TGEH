/* 8 functions from 0x000B0E80 to 0x000B1ABF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "crt_memcpy.h"

struct Pair_000B0F10 { int a, b; };
struct Handle_000B0F10 { int unk0; };
struct Obj_000B0F10 : Handle_000B0F10 { int func_000B0F10(); };

extern char D_00313B7C;

/* The check _func_000B1AC0 (the only caller of _func_000B0F40) makes each time: both were in one original
   file, where _func_000B0F40 is static and so takes its arguments in registers. */
int check_input_changed(int obj)
{
    extern int D_00313DAC;
    int _func_000B0F40(int, int *);
    int differs;
    int r = _func_000B0F40(obj, &differs);
    if (r == 0 && differs != 0)
        D_00313DAC = 300;
    return r;
}

extern int D_00313DAC, D_00313D88, D_00313B90, D_00313B54, D_00313B88, D_00313BA8;
int _func_00077180(...);
extern int D_00313DAC, D_00313BA8, D_00313B90, D_00313D88, D_00313B54, D_00313B88;
extern "C" int D_00313DAC;
extern "C" int D_00313D88;
extern "C" int D_00313B90;
extern "C" int D_00313B54;
extern "C" int D_00313B88;
extern "C" int D_00313BA8;
extern "C" void func_00077180(void);

void func_000B15D0(void)
{
  extern int D_00313DB4;
  int func_0013B380(...);
  extern int D_00313B00;
  extern int D_00313D80;
  int func_001387C0(...);
  extern int D_00313D7C;
  int func_00136F80(...);
  int func_000688D0(...);
  int iVar1;
  
  D_00313DB4 = func_0013B380(D_00313B00);
  D_00313D80 = func_001387C0(D_00313D7C);
  iVar1 = func_00136F80(D_00313D80,D_00313D7C);
  while (iVar1 == 2) {
    func_000688D0(D_00313D80);
    D_00313D80 = func_001387C0(D_00313D7C);
    iVar1 = func_00136F80(D_00313D80,D_00313D7C);
  }
  return;
}

void _func_000B1650(int p){extern int D_00313D80,D_00313D74,D_00313D78,D_00313B00,D_00313DB4;int _func_00138DC0(...),_func_000688D0(...),_func_0013B380(...);void _func_001008C0(void),_func_00100DA0(void);int pair[2];if(p==0&&_func_00138DC0(D_00313D80,0,0,pair)==0){D_00313D74=pair[0];D_00313D78=pair[1];}_func_000688D0(D_00313D80);unsigned int n=_func_0013B380(D_00313B00)-D_00313DB4;if(n<=500)do{_func_001008C0();_func_00100DA0();n=_func_0013B380(D_00313B00)-D_00313DB4;}while(n<=500);}

/* Runs the memory card / file step of the game's save-or-load screen in order (check the
   card, read the file, then the card's data), stopping at the first failing step. Each
   failure is mapped to the message shown to the player (D_00313DAC) and sent to
   _func_000B1650; a successful run sets the success message and closes the file handle. */
void func_000B16E0(void)
{
    extern int D_00313B88, D_00313DAC, D_00313D80, D_00313B78, D_00313B90, D_00313B54;
    extern unsigned int D_00313D64;
    extern char *D_00313BAC;
    extern char D_002FA5B7;
    extern char D_00313B7C;
    void func_000B15D0(void);
    void _func_000B1650(int);
    int _func_001387D0(...);
    int _func_001387F0(...);
    int _func_00138950(...);
    int _func_00138AD0(...);
    void _func_000B0AC0(...);
    void _func_00138D60(...);
    char *text;
    int handle;
    int value;
    int r;

    D_00313B88 = 0x1e;
    r = ((int (*)(void))func_000B15D0)();
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 14: D_00313DAC = 0x1d; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 6: D_00313DAC = 5; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    r = _func_001387D0(D_00313D80, &text, &D_00313D64);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 6: D_00313DAC = 5; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 14: D_00313DAC = 0x1d; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    memcpy(&D_00313B7C, text, D_00313D64);
    r = _func_001387F0(D_00313D80, D_00313B78);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 6: D_00313DAC = 5; break;
        case 9: D_00313DAC = 0x12e; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 12: D_00313DAC = 0x18; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    r = _func_00138950(D_00313D80, D_00313B78, &handle);
    if (r != 0) {
        switch (r) {
        case 6: D_00313DAC = 5; break;
        default: D_00313DAC = 0x13; break;
        case 4: case 5: D_00313DAC = 0x29; break;
        case 3: D_00313DAC = 0x28; break;
        case 12: D_00313DAC = 0x18; break;
        case 13: D_00313DAC = 300; break;
        }
    } else {
        r = _func_00138AD0(handle, D_00313BAC, 0x3144);
        _func_000B0AC0(&value);
        if (D_00313B90 != 0 && r == 0 && value != D_00313B90)
            r = 13;
        if (r != 0) {
            switch (r) {
            case 4: case 5: D_00313DAC = 0x29; break;
            case 3: D_00313DAC = 0x28; break;
            case 10: case 12: D_00313DAC = 0x18; break;
            case 13: D_00313DAC = 300; break;
            case 6: D_00313DAC = 5; break;
            default: D_00313DAC = 0x13; break;
            }
        } else if (D_00313B54 != 1 && D_002FA5B7 && D_00313BAC[0] == 0 && D_00313BAC[0x106c] == 0 && D_00313BAC[0x20d8] == 0) {
            D_00313DAC = 0x12f;
        } else {
            D_00313DAC = 0xb;
        }
    }
    _func_00138D60(handle);
    _func_000B1650(r);
}

