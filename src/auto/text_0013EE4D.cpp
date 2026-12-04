/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);

#pragma optimize("y", off)
int func_0013EE4D(char *param_1, int param_2, int param_3)
{
  extern int func_001407E2(void *, int, int);
  extern int func_0014063B(int, void *);
  struct Local { char *p; int limit; char *base; int magic; int rest[4]; } local;
  int result;
  local.limit = 0x7fffffff;
  local.magic = 0x42;
  local.base = param_1;
  local.p = param_1;
  result = func_001407E2(&local, param_2, param_3);
  if (param_1) {
    --local.limit;
    if (local.limit >= 0) *local.p = 0;
    else func_0014063B(0, &local);
  }
  return result;
}
#pragma optimize("y", on)

unsigned __int64 __emulu(unsigned int, unsigned int);
#pragma intrinsic(__emulu)
unsigned long long __stdcall func_0013EEB0(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    unsigned int lo = a * c;
    if ((d | b) == 0)
        return ((unsigned long long)a * c);
    unsigned int hi = b * c + a * d;
    return ((unsigned long long)hi << 32) | lo;
}
void __cdecl _func_0013EEE4(void)
{
  __try {
  } __except(1) {
  }
}

int _func_001415C9(int);
int _func_0014167E(int,int);
void *_func_001415F9(void *,char *,int,int,int);
extern unsigned short _D_002E8ED8[];
extern int _D_002E8EE0;
extern "C" void __writefsdword(unsigned long, unsigned long);
#pragma intrinsic(__writefsdword)
void __fastcall _func_0013EF1F(unsigned long *frame) { __writefsdword(0,frame[-4]); }
#pragma optimize("y", off)
void __stdcall func_0013F00A(int *param_1)
{
  int func_0013F06A(...);
  int x = *param_1;
  int a = param_1[7];
  int b = param_1[6];
  func_0013F06A(b, a);
}
#pragma optimize("y", on)
struct Wrapper_0013E4C4 { void func_0013E4C4(void); };

