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
void _func_00144678(void)
{
}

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
int _func_00144A26(unsigned int *bits, int index)
{
  int i = index / 32;
  if (bits[i] & ~(-1 << (31 - index % 32)))
    return 0;
  while (++i < 3) {
    if (bits[i] != 0)
      return 0;
  }
  return 1;
}

int _func_00144A58(unsigned int *bits, int index) {
    int i = index / 32;
    unsigned int *p = bits + i;
    int r = _func_00146348(*p, 1u << (31 - index % 32), (unsigned int)p);
    while (--i >= 0 && r) {
        p = bits + i;
        r = _func_00146348(*p, 1, (unsigned int)p);
    }
    return r;
}

extern double _D_001DF0B0;
int _func_00144AA5(unsigned int *bits, int index)
{
  int result = 0;
  int i = index - 1;
  int n = i + 1;
  int word = n / 32;
  int shift = 31 - (n % 32);
  unsigned int mask = 1u << shift;
  if (bits[word] & mask)
  {
    result = 0;
    if (_func_00144A26(bits, n) == result)
    {
      result = _func_00144A58(bits, i);
    }
  }
  bits[word] &= (~0u) << shift;
  word++;
  while (word < 3)
  {
    bits[word++] = 0;
  }

  return result;
}

void _func_00144B17(unsigned int *destination, unsigned int *source)
{
    unsigned int *p = source;
    unsigned int *q = destination;
    for (int i = 0; i != 3; ++i) {
        *q++ = *p++;
    }
}

#pragma optimize("sy", on)
int func_00144B32(int *values)
{
    int i = 0;
    do {
        if (values[i])
            return 0;
        i++;
    } while (i < 3);
    return 1;
}
#pragma optimize("", on)
void _func_00144B4B(unsigned int *words, int shift)
{
    int wordShift = shift / 32;
    int bitShift = shift % 32;
    unsigned int mask = ~(0xffffffffu << bitShift);
    unsigned int carry = 0;
    int i;
    for (i = 0; i < 3; i++) {
        unsigned int value = words[i];
        volatile unsigned int low = value & mask;
        words[i] = (value >> bitShift) | carry;
        carry = low << (32 - bitShift);
    }
    for (i = 2; i >= 0; i--) {
        if (i >= wordShift)
            words[i] = words[i - wordShift];
        else
            words[i] &= 0;
    }
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#pragma optimize("s", on)
int __cdecl _func_00144BC6(unsigned short *p, unsigned int *dst, int *fmt)
{
  int func_00144B32(...);
  int func_00144B17(...);
  int func_00144AA5(...);
  int func_00144B4B(...);
  unsigned int man[3];
  unsigned int saved[3];
  int e = (p[5] & 0x7fff) - 0x3fff;
  unsigned int sign = p[5] & 0x8000;
  int exp;
  int ret;
  man[0] = *(unsigned int *)((char *)p + 6);
  man[1] = *(unsigned int *)((char *)p + 2);
  man[2] = (unsigned int)p[0] << 16;
  if (e == -0x3fff) {
    exp = 0;
    if (func_00144B32(man)) {
      ret = 0;
    } else {
      memset(man, 0, 12);
      ret = 2;
    }
  } else {
    func_00144B17(saved, man);
    if (func_00144AA5(man, fmt[2])) e++;
    if (e < fmt[1] - fmt[2]) {
      memset(man, 0, 12);
      exp = 0;
      ret = 2;
    } else if (e <= fmt[1]) {
      int shift = fmt[1] - e;
      func_00144B17(man, saved);
      func_00144B4B(man, shift);
      func_00144AA5(man, fmt[2]);
      func_00144B4B(man, fmt[3] + 1);
      exp = 0;
      ret = 2;
    } else if (e >= fmt[0]) {
      memset(man, 0, 12);
      man[0] |= 0x80000000;
      func_00144B4B(man, fmt[3]);
      exp = fmt[5] + fmt[0];
      ret = 1;
    } else {
      man[0] &= 0x7fffffff;
      exp = fmt[5] + e;
      func_00144B4B(man, fmt[3]);
      ret = 0;
    }
  }
  exp = (exp << (0x1f - fmt[3])) | (sign ? 0x80000000 : 0) | man[0];
  if (fmt[4] == 0x40) {
    dst[1] = exp;
    dst[0] = man[1];
  } else if (fmt[4] == 0x20) {
    dst[0] = exp;
  }
  return ret;
}
#pragma optimize("", on)

#pragma optimize("sy", on)
void _func_00144D1E(unsigned int a0,unsigned int a1) { extern int D_002E9270; int _func_00144BC6(...); _func_00144BC6(a0,a1,&D_002E9270); }
void _func_00144D34(unsigned int a0,unsigned int a1) { extern int D_002E9288; int _func_00144BC6(...); _func_00144BC6(a0,a1,&D_002E9288); }
#pragma optimize("", off)
extern "C" void __cdecl _func_0014581B(void*, void*, int, int, int, int, int);
extern "C" void __cdecl _func_00144D1E(void*, int);
#pragma optimize("g", on)
void func_00144D4A(int destination, int source)
{
    int func_0014581B(...);
    int func_00144D1E(...);
    struct {
        int value[3];
        int status;
    } local;
    func_0014581B(local.value, &local.status, source, 0, 0, 0, 0);
    func_00144D1E(local.value, destination);
}
void func_00144D77(int destination, int source)
{
    int func_0014581B(...);
    int func_00144D34(...);
    struct {
        int value[3];
        int status;
    } local;
    func_0014581B(local.value, &local.status, source, 0, 0, 0, 0);
    func_00144D34(local.value, destination);
}
#pragma optimize("", on)
int _func_0013EB10(...);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void _func_00144DA4(char *buf, int digits, _STRFLT_ *pflt)
{
    char *mant = pflt->mantissa;
    char *start = buf + 1;
    char *p;
    *buf = '0';
    p = start;
    if (digits > 0) {
        int n = digits;
        digits = 0;
        do {
            char c = *mant;
            int v;
            if (c != '\0') {
                v = c;
                mant++;
            } else {
                v = '0';
            }
            *p++ = (char)v;
        } while (--n != 0);
    }
    *(volatile char *)p = '\0';
    if (digits >= 0 && *mant >= '5') {
        while (*--p == '9')
            *p = '0';
        ++*p;
    }
    if (*buf == '1') {
        pflt->decpt++;
    } else {
        _func_0013EB10(buf, start, strlen(start) + 1);
    }
}
extern char D_0000FFFF;
