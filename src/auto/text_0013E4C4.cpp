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
void _func_0013E4F0(unsigned int n)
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

void func_0013E58C(void)
{
 extern int _D_002E8C78;
 int func_001414F4(...);
 func_001414F4(_D_002E8C78);
}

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
  char *new_var2;
  extern int _func_0013EA56(char);
  volatile int new_var;
  char *start;
  if (!needle[0])
  {
    return hay;
  }
  if (!needle[1])
  {
    return (char *) _func_0013EA56(needle[0]);
  }
  for (start = hay; *start; start++)
  {
    char *h = start;
    char *n = needle;
    new_var2 = &(*h);
    while ((*n) && ((*new_var2) == (*n)))
    {
      n++;
      h++;
    }

    new_var = !(*n);
    if (new_var)
    {
      return start;
    }
  }

  return 0;
}

static void _func_0013E690(unsigned char *hi,unsigned char *lo,unsigned int width,int (__cdecl *comp)(void *,void *)) { unsigned char *p, *max; while (hi > lo) { max = lo; for (p = lo+width; p <= hi; p += width) { if (comp(p, max) <= 0) continue; max = p; } if (max != hi) { unsigned char *a = hi; unsigned int n = width; while (n--) { unsigned char t = *a; *a = a[max-hi]; a[max-hi] = t; a++; } } hi -= width; } }

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);
void _func_0013E700(void *base, unsigned num, unsigned width, cmpfn comp)
{
    char *lo, *hi, *mid, *l, *h;
    char *lostk[30], *histk[30];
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
            if (lo < h) { lostk[stkptr] = lo; histk[stkptr] = h; ++stkptr; }
            if (l < hi) { lo = l; goto recurse; }
        } else {
            if (l < hi) { lostk[stkptr] = l; histk[stkptr] = hi; ++stkptr; }
            if (lo < h) { hi = h; goto recurse; }
        }
    }
    --stkptr;
    if (stkptr >= 0) {
        lo = lostk[stkptr]; hi = histk[stkptr];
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
double func_0013E9E0(unsigned char *param_1)
{
  unsigned int uVar2;
  unsigned char *pbVar3;
  unsigned char *pbVar4;
  unsigned char bVar1;
  int iVar4;
  int iVar5;
  char local_1c[24];

  while (1) {
    uVar2 = *param_1;
    if (D_002E8EE0 > 1) {
      uVar2 = func_0014167E(uVar2, 8);
    }
    else {
      uVar2 = *(unsigned char *)(D_002E8ED8 + uVar2 * 2) & 8;
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  pbVar4 = param_1;
  pbVar3 = pbVar4 + 1;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar5 = (int)pbVar4 - (int)pbVar3;
  iVar4 = func_001415F9(local_1c, param_1, iVar5, 0, 0);
  return *(double *)(iVar4 + 0x10);
}
#pragma optimize("", on)
char *__fastcall _func_0013EA40(int unused, char *p) { return p - 1; }

