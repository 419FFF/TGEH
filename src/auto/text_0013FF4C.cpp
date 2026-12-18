/* 3 functions from 0x0013FF4C to 0x00140017, found by Ghidra. */
#include "common.h"

void func_0013FF4C(void)
{
  int func_00142C28(...);
  int func_0013FF69(...);
  double x;
  func_00142C28(x);
  func_0013FF69();
}

void __fastcall _func_0013FF60(void* self, float a0) { extern void __fastcall func_00142BE5(void*, float*); func_00142BE5(self, &a0); }

double atan(double); double _func_0013FF69(double x){return atan(x);}
