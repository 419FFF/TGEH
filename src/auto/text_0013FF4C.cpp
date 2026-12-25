/* 3 functions from 0x0013FF4C to 0x00140017, found by Ghidra. */
#include "common.h"

int func_0013FF4C(void)
{
    void func_00142C28(double);
    int func_0013FF69(void);
    double value;
    func_00142C28(value);
    return func_0013FF69();
}

void __fastcall _func_0013FF60(void* self, float a0) { extern __declspec(noreturn) void __fastcall func_00142BE5(void*, float*); func_00142BE5(self, &a0); }

double atan(double);
double _func_0013FF69(double x){return atan(x);}
