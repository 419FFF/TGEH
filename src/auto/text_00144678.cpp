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
  int r = 0;
  double ax = x;
  double res;
  int xlo = ((int *)&x)[0], xhi = ((int *)&x)[1];
  int ylo = ((int *)&y)[0], yhi = ((int *)&y)[1];
  int odd;
  if (ax < D_001DF1B0) ax = -ax;
  if (yhi == 0x7ff00000) {
    if (ylo != 0) goto notyinf;
    if (ax > D_001D3A30) res = D_002E8F10;
    else if (ax < D_001D3A30) res = 0.0;
    else { r = 1; res = D_002E8F18; }
    goto done;
  }
  if (yhi == (int)0xfff00000 && ylo == 0) {
    if (ax > D_001D3A30) res = 0.0;
    else if (ax < D_001D3A30) res = D_002E8F10;
    else { r = 1; res = D_002E8F18; }
    goto done;
  }
notyinf:
  if (xhi == 0x7ff00000) {
    if (xlo != 0) return r;
    if (y > D_001DF1B0) res = D_002E8F10;
    else if (y < D_001DF1B0) res = 0.0;
    else res = 1.0;
    goto done;
  }
  if (xhi != (int)0xfff00000 || xlo != 0) return r;
  odd = ((int (__cdecl *)(double))_func_0014486F)(y);
  if (y > D_001DF1B0) {
    res = D_002E8F10;
    if (odd == 1) res = -res;
  } else if (y < D_001DF1B0) {
    res = D_002E8F30;
    if (odd != 1) res = 0.0;
  } else res = 1.0;
done:
  *out = res;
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
  unsigned int tmp[3];
  unsigned int man[3];
  unsigned int se = p[5];
  unsigned int sign = se & 0x8000;
  int e = (se & 0x7fff) - 0x3fff;
  int result;
  int exp;
  man[0] = *(unsigned int *)((char *)p + 6);
  man[1] = *(unsigned int *)((char *)p + 2);
  man[2] = (unsigned int)p[0] << 16;
  if (e == -0x3fff) {
    exp = 0;
    if (func_00144B32(man)) {
      result = 0;
      goto done;
    }
    memset(man, 0, 12);
    result = 2;
  } else {
    func_00144B17(tmp, man);
    if (func_00144AA5(man, fmt[2])) e++;
    if (e < fmt[1] - fmt[2]) {
      memset(man, 0, 12);
      exp = 0;
      result = 2;
    } else if (e > fmt[1]) {
      if (e >= fmt[0]) {
        memset(man, 0, 12);
        man[2] |= 0x80000000;
        func_00144B4B(man, fmt[3]);
        exp = fmt[5] + fmt[0];
        result = 1;
      } else {
        man[2] &= 0x7fffffff;
        exp = fmt[5] + e;
        func_00144B4B(man, fmt[3]);
        result = 0;
      }
      goto done;
    } else {
      func_00144B17(man, tmp);
      func_00144B4B(man, fmt[1] - e);
      func_00144AA5(man, fmt[2]);
      func_00144B4B(man, fmt[3] + 1);
      exp = 0;
      result = 2;
    }
  }
done:
  man[2] = (exp << (0x1f - fmt[3])) | (sign ? 0x80000000 : 0) | man[2];
  if (fmt[4] == 0x40) {
    dst[1] = man[2];
    dst[0] = man[1];
  } else if (fmt[4] == 0x20) {
    dst[0] = man[2];
  }
  return result;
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
void func_00144E23(unsigned int *pld, unsigned int *px)
{
    unsigned short exp;
    unsigned short sign;
    unsigned int manhi, manlo;
    unsigned int msb = 0x80000000;
    unsigned short ldexp = 0;

    exp = (unsigned short)((*((unsigned short *)px + 3) >> 4) & 0x7ff);
    sign = *((unsigned short *)px + 3) & 0x8000;
    manhi = px[1] & 0xfffff;
    manlo = px[0];
    switch (exp) {
    case 0:
        if (manhi == 0 && manlo == 0) {
            pld[1] = 0;
            pld[0] = 0;
            *(unsigned short *)(pld + 2) = 0;
            return;
        }
        ldexp = (unsigned short)(exp + 0x3c01);
        msb = 0;
        break;
    case 0x7ff:
        ldexp = 0x7fff;
        break;
    default:
        ldexp = (unsigned short)(exp + 0x3c00);
        break;
    }
    pld[1] = (manlo >> 21) | (manhi << 11) | msb;
    pld[0] = manlo << 11;
    while ((pld[1] & 0x80000000) == 0) {
        unsigned int hi = pld[1], lo = pld[0];
        pld[1] = (hi << 1) | (lo >> 31);
        pld[0] = lo + lo;
        ldexp--;
    }
    *(unsigned short *)(pld + 2) = sign | ldexp;
}

int * _func_00144EDD(int param_1, int param_2, int *param_3, int param_4)
{
  int func_00144E23(int *, int);
  int func_001464F0(int, int, int, int);
  char buf[24];
  short s1;
  char c1;
  int local_c[2];
  short s2;
  int r;
  char *p;
  char c;
  func_00144E23(local_c, param_1);
  r = func_001464F0(0x11, 0, 0x287a, local_c[0]);
  param_3[2] = r;
  param_3[0] = c1;
  param_3[1] = s1;
  p = buf;
  do {
    c = *p;
    p[param_4 - (int)buf] = c;
    p++;
  } while (c != 0);
  param_3[3] = param_4;
  return param_3;
}

void func_00144F42(void) {
    int func_00141FD9(...);
    func_00141FD9(2);
}

unsigned int _func_00144F4B(unsigned short cw) {
 unsigned int r=0;
 if(cw&1)r=0x10; if(cw&4)r|=8; if(cw&8)r|=4; if(cw&0x10)r|=2; if(cw&0x20)r|=1; if(cw&2)r|=0x80000;
 if(cw&0xc00) switch(cw&0xc00){ case 0x400:r|=0x100;break; case 0x800:r|=0x200;break; case 0xc00:r|=0x300;break; }
 switch(cw&0x300){ case 0:r|=0x20000;break; case 0x200:r|=0x10000;break; }
 if(cw&0x1000)r|=0x40000;
 return r;
}

unsigned int _func_00144FDD(unsigned int cw)
{
    unsigned int r = 0;
    if (cw & 0x10) r = 1;
    if (cw & 0x8) r |= 4;
    if (cw & 0x4) r |= 8;
    if (cw & 0x2) r |= 0x10;
    if (cw & 0x1) r |= 0x20;
    if (cw & 0x80000) r |= 2;
    switch (cw & 0x300) {
    case 0x100: r |= 0x400; break;
    case 0x200: r |= 0x800; break;
    case 0x300: r |= 0xc00; break;
    }
    switch (cw & 0x30000) {
    case 0: r |= 0x300; break;
    case 0x10000: r |= 0x200; break;
    }
    if (cw & 0x40000) r |= 0x1000;
    return r;
}

unsigned int _func_00144F4B();
unsigned int _func_00144FDD();
#pragma optimize("s", on)
#pragma optimize("y", off)
unsigned int _func_0014506B(unsigned int value,unsigned int mask){
    unsigned int result=_func_00144F4B();
    result=(result & ~mask) | (value & mask);
    *(volatile unsigned int *)&mask=_func_00144FDD();
    return result;
}
#pragma optimize("", on)
extern int func_0014506B(unsigned int, unsigned int);
#pragma optimize("sy", on)
int func_0014509D(unsigned int a, unsigned int b) { return func_0014506B(a, b & 0xfff7ffff); }

int _func_001450B3(int fh, int off, int origin)
{
  int _func_001467B0(...);
  int *_func_001460D6(...);
  int __stdcall _func_0010BCE7(int, int, int, int);
  int _func_0010AA7B(...);
  int _func_001460E8(...);
  extern char *_D_0037C300[];
  int h;
  int r;
  int e;
  h = _func_001467B0(fh);
  if (h == -1) {
    *_func_001460D6() = 9;
    return -1;
  }
  r = _func_0010BCE7(h, off, 0, origin);
  if (r == -1)
    e = _func_0010AA7B();
  else
    e = 0;
  if (e) {
    _func_001460E8(e);
    return -1;
  }
  _D_0037C300[fh >> 5][(fh & 31) * 40 + 4] &= 0xfd;
  return r;
}

#pragma optimize("", on)
#pragma optimize("s", on)
int _func_00145125(int index, int arg1, int arg2)
{
 int _func_001467F1(...); int _func_001450B3(...); int *_func_001460D6(...); int *_func_001460DF(...); int _func_001451AC(...);
 int result = 0;
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 if ((unsigned int)index < _D_0037C2E0 && (_D_0037C300[index >> 5][(index & 31) * 40 + 4] & 1)) {
  _func_001467F1(index);
  __try {
   if (_D_0037C300[index >> 5][(index & 31) * 40 + 4] & 1)
    register result = _func_001450B3(index, arg1, arg2);
   else {
    *_func_001460D6() = 9;
    *_func_001460DF() = 0;
    register result = -1;
   }
  }
  __finally {
   _func_001451AC();
  }
 }
 return result;
}

int _func_001451D0(void)
{
    int _func_001439FB(...);
    extern unsigned int _D_0037C2E0;
    extern char *_D_0037C300[];
    ioinfo *pio = (ioinfo *)_func_001439FB(32 * sizeof(ioinfo));
    int fh;

    if (pio == 0) {
        return -1;
    }
    _D_0037C300[0] = (char *)pio;
    _D_0037C2E0 = 32;
    for (; pio < (ioinfo *)_D_0037C300[0] + 32; pio++) {
        pio->osfhnd = -1;
        pio->lockinitflag = 0;
        *(volatile char *)&pio->osfile = 0;
        pio->pipech = 10;
    }
    for (fh = 0; fh < 3; fh++) {
        pio = (ioinfo *)_D_0037C300[0] + fh;
        pio->osfile = (char)0x81;
        pio->osfile |= 0x40;
    }
    return 0;
}

#pragma optimize("", on)
int _func_0013FA80(double);

int _func_00146348(int, int, void *);
int _func_00146891(int);
void _func_001451AC(void) {
  int __cdecl _func_00146891(int);
  _func_00146891(-1);
}

void _func_001451B4(void) { int *_func_001460D6(...); int *_func_001460DF(...); int _func_0013EF1F(...); int _func_001439FB(...); extern int D_0037C300,D_0037C2E0; *_func_001460D6()=9; int *p=_func_001460DF(); *p=0; _func_0013EF1F(); if(_func_001439FB(0x500)) return; D_0037C300=0; D_0037C2E0=0x20; }

int __cdecl func_00145235(int fh, const char *buf, unsigned int cnt)
{
  extern int D_0037C300[];
  int *func_001460D6(...);
  int *func_001460DF(...);
  int func_001468B3(...);
  int func_001460E8(...);
  int __stdcall func_0010BB8D(void *, const void *, unsigned long, int *, void *);
  int func_0010AA7B(...);
  int lfcount = 0;
  int written = 0;
  int err;
  int n;
  int *slot;
  int off;
  const char *p;
  int total;
  char tmp[0x400];
  char *out;
  char c;

  if (cnt == 0) return 0;
  slot = (int *)((char *)D_0037C300 + (fh >> 5) * 4);
  off = (fh & 0x1f) * 0x28;
  if (*(unsigned char *)(*slot + off + 4) & 0x20)
    func_001468B3(fh, 0, 0, 2);
  if (*(unsigned char *)(*slot + off + 4) & 0x80) {
    p = buf;
    err = 0;
    if (cnt != 0) {
      do {
        unsigned int used = p - buf;
        out = tmp;
        n = 0;
        do {
          if (cnt <= used) break;
          c = *p++;
          used++;
          if (c == '\n') {
            lfcount++;
            *out++ = '\r';
            n++;
          }
          *out++ = c;
          n++;
        } while (n < 0x400);
        total = out - tmp;
        if (!func_0010BB8D(*(void **)(*slot + off), tmp, total, &n, 0)) {
          err = func_0010AA7B();
          break;
        }
        written += n;
        if (n < total) break;
      } while ((unsigned int)(p - buf) < cnt);
    }
  } else {
    if (func_0010BB8D(*(void **)(*slot + off), buf, cnt, &n, 0)) {
      err = 0;
      written = n;
    } else {
      err = func_0010AA7B();
    }
  }
  if (written != 0) return written - lfcount;
  if (err != 0) {
    if (err == 5) {
      *func_001460D6() = 9;
      *func_001460DF() = err;
    } else {
      func_001460E8(err);
    }
    return -1;
  }
  if ((*(unsigned char *)(*slot + off + 4) & 0x40) && *buf == 0x1a) return 0;
  *func_001460D6() = 0x1c;
  *func_001460DF() = 0;
  return -1;
}

#pragma optimize("s", on)
int _func_001453C0(int fh, const char *buf, unsigned int cnt)
{
 int _func_001467F1(...); int *_func_001460D6(...); int *_func_001460DF(...); int _func_00146891(...);
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 int result;
 if ((unsigned int)fh >= _D_0037C2E0 || !(_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)) {
  *_func_001460D6() = 9;
  *_func_001460DF() = 0;
  return -1;
 }
 _func_001467F1(fh);
 __try {
  if (_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)
   result = func_00145235(fh, buf, cnt);
  else {
   *_func_001460D6() = 9;
   *_func_001460DF() = 0;
   result = -1;
  }
 }
 __finally {
  _func_00146891(fh);
 }
 return result;
}
void func_00145447(void)
{
  int func_00146891(int);
  func_00146891(0);
}
#pragma optimize("", on)

int _func_001460D6(...);
int _func_001460DF(...);
int _func_0013EF1F(...);

int _func_0014544F(void) { *(int*)_func_001460D6()=9; *(volatile int*)_func_001460DF() &= 0; int result=-1; _func_0013EF1F(); return result; }

void _func_0014546B(int *p) { extern int D_0037B9E8; int _func_001439FB(...); ++D_0037B9E8; int x=_func_001439FB(0x1000); p[2]=x; if(x){p[3]|=8;p[6]=0x1000;}else{p[3]|=4;p[2]=(int)(p+5);p[6]=2;} p[1]=0; *p=p[2]; }

int _func_001454AF(int i) { extern unsigned int D_0037C2E0; extern int *D_0037C300[]; if((unsigned int)i>=D_0037C2E0)return 0; return ((signed char*)((char*)D_0037C300[i>>5]+4))[((i&31)*40)] & 0x40; }

unsigned int _func_001454D9(unsigned char *p,unsigned short v) { int func_001460D6(...); if(!p)return 0; if(v>255){ *(int*)func_001460D6()=42; return 0xffffffff; } *p=(unsigned char)v; return 1; }

int __cdecl _func_00143109(int, void *, unsigned int);
void __cdecl _func_00142E65(void *, unsigned int *, int, int, void *, void *);
void __cdecl _func_001434F3(unsigned int, unsigned int);
int __cdecl _func_0014615B(int *);
void __cdecl _func_001432F6(int);
extern int D_002E9688;
extern "C" char D_0000FFFF;
void _func_00145504(int op, int *exc, unsigned short *pcw)
{
    unsigned int cw = *pcw;
    int flags;
    __declspec(align(16)) struct { char pad[0x30]; double d; char pad2[8]; unsigned int f; char pad3[0x2c]; } rec;
    switch (*exc) {
    case 1:
    case 5:
        flags = 8;
        break;
    case 2:
        flags = 4;
        break;
    case 3:
        flags = 0x11;
        break;
    case 4:
        flags = 0x12;
        break;
    case 7:
        *exc = 1;
        goto done;
    case 8:
        flags = 0x10;
        break;
    default:
        goto done;
    }
    if (_func_00143109(flags, exc + 6, cw) == 0) {
        if (op == 0x10 || op == 0x16 || op == 0x1d) {
            rec.d = *(double *)(exc + 4);
            rec.f = (rec.f & 0xffffffe3) | 3;
        } else {
            rec.f &= 0xfffffffe;
        }
        _func_00142E65(&rec, &cw, flags, op, exc + 2, exc + 6);
    }
done:
    _func_001434F3(cw, (unsigned int)&D_0000FFFF);
    if (*exc != 8 && D_002E9688 == 0 && _func_0014615B(exc) != 0)
        return;
    _func_001432F6(*exc);
}

extern unsigned int _D_0037C090;
extern unsigned int _D_0037BCBC;
extern "C" int __stdcall _func_0010C459(void);
extern "C" int __stdcall _func_0010DA9F(int, int, int);
extern "C" int __cdecl _func_001461CF(unsigned int);
int _func_001455E1(unsigned int a, unsigned int b) {
    unsigned int n = a * b;
    if (!n) n = 1;
    int r = 0;
    for (;;) {
        if (n <= 0xffffffe0) {
            if (_D_0037C090 == 3) n = (n + 15) & 0xfffffff0;
            r = _func_0010DA9F(_func_0010C459(), 8, n);
            if (r) return r;
        }
        if (!_D_0037BCBC) return 0;
        if (!_func_001461CF(n)) return 0;
    }
}

