/* 35 functions from 0x00144678 to 0x0014562E, found by Ghidra. */
#include "common.h"

int _func_00144A26(...);
int _func_00144A58(...);
int _func_00144A26(unsigned int *, int);
int _func_00144A58(unsigned int *, int);
double _D_001DF0B0;
int __cdecl _func_0013FA80(double);
long double __cdecl _func_00146337(double);
int __cdecl _func_00146348(unsigned int,unsigned int,unsigned int);
int __cdecl _func_00144BC6(unsigned int,unsigned int,unsigned int);
int __cdecl _func_0014581B(...);
struct _STRFLT_ { int sign; int decpt; int flag; char *mantissa; };
struct Func144EDDArg { int a; int b; short c; };
/* One open file of the C runtime's low-level I/O table. */
struct ioinfo { int osfhnd; char osfile; char pipech; int lockinitflag; char lock[0x1c]; };

int _func_0014486F(double x) {
 if (!(_func_0013FA80(x) & 0x90)) {
  long double f = _func_00146337(x);
  if (x == f) {
   double h = x * 0.5;
   long double g = _func_00146337(h);
   if (h == g) return 2;
   return 1;
  }
 }
 return 0;
}

extern double D_001DF1B0, D_001D3A30, D_002E8F10, D_002E8F18, D_002E8F30;
int _func_0014486F(double);
#pragma optimize("s", on)
int _func_001448D4(double x, double y, double *out)
{
  extern double D_002E8F10, D_002E8F18, D_002E8F30;
  int r = 0;
  double ax = x < 0.0 ? -x : x;
  if (((int *)&y)[1] == 0x7ff00000 && ((int *)&y)[0] == 0) {
    if (ax > 1.0) *out = D_002E8F10;
    else if (ax < 1.0) *out = 0.0;
    else { *out = D_002E8F18; r = 1; }
  } else if (((int *)&y)[1] == (int)0xfff00000 && ((int *)&y)[0] == 0) {
    if (ax > 1.0) *out = 0.0;
    else if (ax < 1.0) *out = D_002E8F10;
    else { *out = D_002E8F18; r = 1; }
  } else if (((int *)&x)[1] == 0x7ff00000 && ((int *)&x)[0] == 0) {
    if (y > 0.0) *out = D_002E8F10;
    else if (y < 0.0) *out = 0.0;
    else *out = 1.0;
  } else if (((int *)&x)[1] == (int)0xfff00000 && ((int *)&x)[0] == 0) {
    int odd = ((int (__cdecl *)(double))_func_0014486F)(y);
    if (y > 0.0) *out = odd == 1 ? -D_002E8F10 : D_002E8F10;
    else if (y < 0.0) *out = odd == 1 ? D_002E8F30 : 0.0;
    else *out = 1.0;
  }
  return r;
}
#pragma optimize("", on)
