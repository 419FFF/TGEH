/* 8 functions from 0x000B0E80 to 0x000B1ABF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "crt_memcpy.h"

void _func_000B0E80(int a,int b){extern int D_00313DAC,D_00313DB8[],D_00313BA8,D_00313D88;int state=D_00313DAC;if(state!=11&&state!=28)return;int kind=D_00313DB8[a];D_00313BA8=a;D_00313D88=state==11?30:28;if(kind==12){switch(a){case 0:D_00313DAC=400;return;case 1:D_00313DAC=401;return;case 2:D_00313DAC=402;return;default:return;}}D_00313DAC=0x12d+(b?0xffffff02:0);}

struct Pair_000B0F10 { int a, b; };
struct Handle_000B0F10 { int unk0; };
struct Obj_000B0F10 : Handle_000B0F10 { int func_000B0F10(); };

void func_000B0F00(int a0) {
    extern int D_00313BA8;
    extern int D_00313BB0;
    D_00313BA8 = a0;
    D_00313BB0 = a0;
}


Pair_000B0F10 __fastcall _func_000B0F10(int self)
{
    extern int D_00313D74, D_00313D78;
    int _func_00138DC0(...);
    Pair_000B0F10 pair;
    if (_func_00138DC0(self, 0, 0, &pair) == 0) {
        D_00313D74 = pair.a;
        D_00313D78 = pair.b;
        Pair_000B0F10 res;
        res.a = pair.b;
        res.b = pair.a;
        return res;
    }
}

extern char D_00313B7C;
static __declspec(noinline) int _func_000B0F40(int input, int *out)
{
    int _func_001387D0(...);
    char *text;
    int count;
    int status;

    *out = 0;
    do {
        status = _func_001387D0(input, &text, &count);
    } while (status == 2);
    if (status != 0)
        return status;
    char *q = &D_00313B7C;
    for (unsigned int n = count, i = 0; n > 0; n--, i++) {
        if (text[i] != q[i])
            *out = 1;
    }
    return 0;
}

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
