/* 2 functions from 0x00148D74 to 0x00148E62, found by Ghidra. */
#include "common.h"

unsigned int __cdecl _func_00148D74(unsigned int *p, unsigned int count, volatile unsigned long arg3, unsigned int arg4)
{
  int new_var;
  p[0] = 0;
  p[1] = 0;
  new_var = 0;
  p[2] = new_var;
  p[3] = new_var;
  p[4] = new_var;
  p[5] = new_var;
  p[8] = 0x56433230;
  new_var = 9;
  p[9] = new_var;
  if (count == new_var)
  {
    p[6] = new_var;
    p[7] = 0xffffffff;
  }
  else
    if (count == 1)
  {
    p[new_var] = arg3;
    p[7] = *((unsigned int *) (arg3 + 12));
  }
  else
  {
    p[7] = arg4;
    count--;
    if (count)
    {
      unsigned int *src = &arg4;
      unsigned int *dst = p + 10;
      if (count > 6)
      {
        count = 6;
      }
      while (count--)
      {
        *(dst++) = *(src++);
      }

    }
  }
  return new_var;
}

int __fastcall func_0014117D(int a, void *b);
extern char D_002EADFE[];
int __fastcall func_00148DF0(unsigned short a)
{
  volatile int new_var9;
  char *new_var4;
  int new_var12;
  volatile int new_var3;
  int new_var8;
  int *new_var10;
  volatile int new_var11;
  int new_var2;
  int new_var5;
  volatile int new_var;
  int new_var7;
  unsigned short new_var6;
  if (new_var)
  {
    new_var10 = &new_var5;
    new_var = func_0014117D(*new_var10, D_002EADFE);
    new_var6 = a;
    new_var5 = new_var6;
  }
  else
  {
    new_var4 = D_002EADFE;
    new_var7 = func_0014117D(a, new_var4);
    new_var3 = 0;
    new_var6 = (new_var2 = new_var7);
    new_var3 = new_var3 ^ (new_var8 = (new_var5 = new_var6));
    new_var6 = new_var3;
    new_var2 = (new_var9 = new_var6) & 0xFFFFFFFF;
    new_var6 = (new_var11 = (((((((new_var12 & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF);
    new_var12 = new_var2;
    new_var = new_var6;
  }
  if (new_var)
  {
  }
  return new_var;
}

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int __stdcall func_00148DFA(int *p)
{
    s32 result;
    __try {
        int v = *(volatile int *)p;
        result = 1;
    }
    __except (_exception_code() == (s32)0xc0000005) {
        register result = 0;
    }
    return result;
}

extern "C" void * __cdecl _exception_info(void);
#pragma optimize("s", on)
int __stdcall _func_00148E20(int *p)
{
  int r;
  __try {
    *(volatile int *)p;
    r = 1;
  } __except (_exception_code() == 0xc0000005) {
    r = 0;
  }
  return r;
}
#pragma optimize("", on)
