/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
extern int D_002E8EE0;
extern int D_002E8ED8;
int func_0014167E(...);
int func_001415F9(...);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

void __fastcall func_0013E4C4(int x) {
    extern int D_002E8B84;
    extern void __fastcall func_00140FE7(int, int*);
    func_00140FE7(x, &D_002E8B84);
}

void __fastcall func_0013E4CE(int x) {
    extern int D_002E8B84;
    extern void __fastcall func_00140F6C(int, int*);
    func_00140F6C(x, &D_002E8B84);
}

extern "C" double __cdecl fmod(double, double);
#pragma intrinsic(fmod)
double _func_0013E4D8(double dividend, double divisor) {
    return dividend - divisor * (double)(long)(dividend / divisor);
}
void __chkstk(unsigned int n)
{
    volatile char *p = (volatile char *)((char *)&n - n);
    while (n >= 0x1000) { p -= 0x1000; n -= 0x1000; *p = *p; }
    *p = *p;
}

#pragma optimize("s", on)
int __cdecl _func_0013E531(const char *fmt, ...)
{
  extern int D_002E8C78;
  int func_001414A2(int, void *), func_00141517(void *), func_001407E2(void *, const char *, void *), func_0014159F(int, void *), func_001414F4(int, void *);
  int buffing, ret;
  func_001414A2(1, &D_002E8C78);
  __try {
    buffing = func_00141517(&D_002E8C78);
    ret = func_001407E2(&D_002E8C78, fmt, (char *)&fmt + sizeof(fmt));
    func_0014159F(buffing, &D_002E8C78);
  } __finally {
    func_001414F4(1, &D_002E8C78);
  }
  return ret;
}
#pragma optimize("", on)
void __fastcall func_0013E587(int a,int b) { extern int _D_002E8C78; int x=_D_002E8C78; (void)a;(void)b;(void)x; }


__int64 __fastcall func_0013E5A0(unsigned int low,unsigned int high,unsigned char count){if(count>=0x40)return 0;if(count<0x20)return ((__int64)((high<<count)|(low>>(32-count)))<<32)|(unsigned int)(low<<count);return (__int64)((unsigned long long)(low<<(count&31))<<32);}

int func_0013E5C0(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    while (count != 0) {
        unsigned char a = *left++;
        unsigned char b = *right++;
        if (a != b)
            return a < b ? -1 : 1;
        if (a == 0)
            break;
        --count;
    }
    return 0;
}

char *_func_0013E600(char *hay, char *needle)
{
  extern char *_func_0013EA56(char *, int);
  char first = needle[0];
  char second;
  if (!first)
    return hay;
  second = needle[1];
  if (!second)
    return _func_0013EA56(hay, first);
  for (;;)
  {
    char *s = hay;
    char *n = needle;
    char c = *s++;
    for (;;)
    {
      while (c != first)
      {
        if (!c)
          return 0;
        c = *s++;
      }
      c = *s++;
      if (c == second)
        break;
    }
    hay = s - 1;
    for (;;)
    {
      char a = n[2];
      if (!a)
        return hay - 1;
      c = *s;
      s += 2;
      if (c != a)
        break;
      c = n[3];
      if (!c)
        return hay - 1;
      a = s[-1];
      n += 2;
      if (c != a)
        break;
    }
  }
}

static void _func_0013E690(unsigned char *hi, unsigned char *lo, unsigned int width, int (__cdecl *comp)(void *, void *))
{
  unsigned char *p, *max;

  while (hi > lo) {
    max = lo;
    p = lo + width;
    while (p <= hi) {
      if (comp(p, max) > 0) {
        max = p;
        p += width;
        if (p > hi)
          break;
      } else {
        p += width;
        if (p > hi)
          break;
      }
    }
    qs_swap((char *)max, (char *)hi, width);
    hi -= width;
  }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);
/* Quicksort (MSVC qsort): sorts num elements of width bytes at base with comp.
   Small partitions go to the insertion sort; larger ones are split around a
   median-of-three pivot, and the bigger side is pushed on an explicit stack. */
void _func_0013E700(void *base, unsigned num, unsigned width, cmpfn comp)
{
    char *lo, *hi, *mid, *l, *h;
    char *lo_stack[30], *hi_stack[30];
    int stkptr;
    unsigned size;
    if (num < 2 || width == 0) return;
    stkptr = 0;
    lo = (char *)base;
    hi = (char *)base + width * (num - 1);
recurse:
    size = (hi - lo) / width + 1;
    if (size <= 8) {
        _func_0013E690((unsigned char *)hi, (unsigned char *)lo, width, (int (__cdecl *)(void *, void *))comp);
    } else {
        mid = lo + (size / 2) * width;
        if (comp(lo, mid) > 0) qs_swap(lo, mid, width);
        if (comp(lo, hi) > 0) qs_swap(lo, hi, width);
        if (comp(mid, hi) > 0) qs_swap(mid, hi, width);
        l = lo; h = hi;
        for (;;) {
            if (mid > l) {
                do { l += width; } while (l < mid && comp(l, mid) <= 0);
            }
            if (mid <= l) {
                do { l += width; } while (l <= hi && comp(l, mid) <= 0);
            }
            do { h -= width; } while (h > mid && comp(h, mid) > 0);
            if (h < l) break;
            qs_swap(l, h, width);
            if (mid == h) mid = l;
        }
        h += width;
        if (mid < h) {
            do { h -= width; } while (h > mid && comp(h, mid) == 0);
        }
        if (mid >= h) {
            do { h -= width; } while (h > lo && comp(h, mid) == 0);
        }
        if (h - lo >= hi - l) {
            if (lo < h) { lo_stack[stkptr] = lo; hi_stack[stkptr] = h; ++stkptr; }
            if (l < hi) { lo = l; goto recurse; }
        } else {
            if (l < hi) { lo_stack[stkptr] = l; hi_stack[stkptr] = hi; ++stkptr; }
            if (lo < h) { hi = h; goto recurse; }
        }
    }
    --stkptr;
    if (stkptr >= 0) {
        lo = lo_stack[stkptr]; hi = hi_stack[stkptr];
        goto recurse;
    }
}

int _func_001415C9(int);
#pragma optimize("s", on)
int _func_0013E983(unsigned char *p) { int c,sign,value; while(_func_001415C9((int)*p)) ++p; c=(int)*p++; sign=c; if(c=='-'||c=='+') c=(int)*p++; value=0; for(;;){ if(c>='0'&&c<='9') c-='0'; else c=-1; if(c==-1)break; value=10*value+c; c=(int)*p++; } if(sign=='-') return -value; return value; }
#pragma optimize("", on)
void func_0013E9DB(void) {
    int func_0013E983(...);
    func_0013E983();
}

#pragma optimize("y", off)
#pragma optimize("s", on)
double func_0013E9E0(const char *s)
{
  char flt[24];

  while (D_002E8EE0 > 1 ? func_0014167E((unsigned char)*s, 8)
                        : *(unsigned char *)(D_002E8ED8 + (unsigned char)*s * 2) & 8)
    s++;
  return *(double *)(func_001415F9(flt, s, strlen(s), 0, 0) + 0x10);
}
#pragma optimize("", on)
char *__fastcall _func_0013EA40(int unused, char *p) { return p - 1; }

