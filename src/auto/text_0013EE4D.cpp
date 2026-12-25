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
  long long new_var3;
  unsigned int lo = a * c;
  unsigned int new_var2;
  volatile unsigned char new_var;
  new_var3 = 1;
  lo = ((unsigned long long) a) * c;
  new_var2 = d;
  if (new_var3)
  {
    {
      do
      {
      }
      while (0);
      b += 0;
      new_var = lo;
      return (unsigned int) new_var;
    }
    if (!(b | new_var2))
    {
    }
  }
  unsigned int hi = (b * c) + (((char) a) * new_var2);
  new_var = (((unsigned long long) hi) << 32) | lo;
  return new_var;
}
void __cdecl _func_0013EEE4(void)
{
  __try {
  } __finally {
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

extern "C" int func_0013EF30(int *record, int *frame, int context, int dispatcher)
{
    int pointers[2];
    int level;
    int *table;
    int result;

    if (record[1] & 6) {
        ((void (__cdecl *)(int *, int))0x13F06A)(frame, -1);
        return 1;
    }
    pointers[0] = (int)record;
    pointers[1] = context;
    frame[-1] = (int)pointers;
    level = frame[3];
    table = (int *)frame[2];
    while (level != -1) {
        if (table[level * 3 + 1] != 0) {
            result = ((int (__cdecl *)(void))table[level * 3 + 1])();
            if (result != 0) {
                if (result < 0)
                    return 0;
                table = (int *)frame[2];
                ((void (__cdecl *)(int *))0x13F028)(frame);
                ((void (__cdecl *)(int *, int))0x13F06A)(frame, level);
                ((void (__stdcall *)(int))0x13F0FE)(1);
                frame[3] = table[level * 3];
                ((void (__cdecl *)(void))table[level * 3 + 2])();
            }
        }
        table = (int *)frame[2];
        level = table[level * 3];
    }
    return 1;
}

#pragma optimize("ty", on)
void __stdcall func_0013F00A(const volatile int *frame) {
    void __cdecl func_0013F06A(int, int);
    (void)frame[0];
    func_0013F06A(frame[6], frame[7]);
}
#pragma optimize("", on)
struct Wrapper_0013E4C4 { void func_0013E4C4(void); };

