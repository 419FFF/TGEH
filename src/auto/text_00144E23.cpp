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
#include "crt_io.h"

extern double D_001DF1B0, D_001D3A30, D_002E8F10, D_002E8F18, D_002E8F30;
#pragma optimize("s", on)

#pragma optimize("", on)

extern double _D_001DF0B0;

#pragma optimize("sy", on)

#pragma optimize("", on)

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("sy", on)

#pragma optimize("", off)
extern "C" void __cdecl _func_0014581B(void*, void*, int, int, int, int, int);
extern "C" void __cdecl _func_00144D1E(void*, int);
#pragma optimize("g", on)

#pragma optimize("", on)
int _func_0013EB10(...);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

extern char D_0000FFFF;
extern char D_00010000;

void func_00144E23(unsigned int *pld, unsigned int *px)
{
    unsigned short exp;
    unsigned int sign;
    unsigned int manhi, manlo;
    unsigned int msb = 0x80000000;
    unsigned short ldexp;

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
        (unsigned int &)ldexp += (unsigned int)&D_0000FFFF;
    }
    *(unsigned short *)(pld + 2) = (unsigned short)(sign | ldexp);
}

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
#pragma optimize("s", on)
int *_func_00144EDD(double x, int *flt, char *result)
{
  struct LongDouble { unsigned char ld[10]; };
  struct Digits { short exp; char sign; char length; char man[24]; };
  void func_00144E23(LongDouble *, double *);
  int func_001464F0(LongDouble, int, int, Digits *);
  LongDouble ld;
  Digits digits;

  func_00144E23(&ld, &x);
  flt[2] = func_001464F0(ld, 17, 0, &digits);
  flt[0] = digits.sign;
  flt[1] = digits.exp;
  strcpy(result, digits.man);
  flt[3] = (int)result;
  return flt;
}
#pragma optimize("", on)
void func_00144F42(void) {
    int func_00141FD9(...);
    func_00141FD9(2);
}

static __declspec(noinline) unsigned int _func_00144F4B(unsigned short cw) {
 unsigned int r=0;
 if(cw&1)r=0x10; if(cw&4)r|=8; if(cw&8)r|=4; if(cw&0x10)r|=2; if(cw&0x20)r|=1; if(cw&2)r|=0x80000;
 int rc=cw&0xc00;
 if(rc) switch(rc){ case 0x400:r|=0x100;break; case 0x800:r|=0x200;break; case 0xc00:r|=0x300;break; }
 switch(cw&0x300){ case 0:r|=0x20000;break; case 0x200:r|=0x10000;break; }
 if(cw&0x1000)r|=0x40000;
 return r;
}

static __declspec(noinline) unsigned int _func_00144FDD(unsigned int cw)
{
    unsigned int r = 0;
    if (cw & 0x10) r = 1;
    if (cw & 0x8) r |= 4;
    if (cw & 0x4) r |= 8;
    if (cw & 0x2) r |= 0x10;
    if (cw & 0x1) r |= 0x20;
    if (cw & 0x80000) r |= 2;
    unsigned int pc = cw & 0x300;
    if (pc) switch (pc) {
    case 0x100: r |= 0x400; break;
    case 0x200: r |= 0x800; break;
    case 0x300: r |= 0xc00; break;
    }
    unsigned int rc = cw & 0x30000;
    if (rc) {
        if (rc == (unsigned int)&D_00010000) r |= 0x200;
    } else r |= 0x300;
    if (cw & 0x40000) r |= 0x1000;
    return r;
}

#pragma optimize("s", on)
#pragma optimize("y", off)
unsigned int _func_0014506B(unsigned int value,unsigned int mask){
    volatile unsigned short cw;
    unsigned int result=_func_00144F4B(cw);
    result=(result & ~mask) | (value & mask);
    *(volatile unsigned int *)&mask=_func_00144FDD(result);
    return result;
}
#pragma optimize("", on)
extern int func_0014506B(unsigned int, unsigned int);
#pragma optimize("sy", on)
int func_0014509D(unsigned int a, unsigned int b) { return func_0014506B(a, b & 0xfff7ffff); }

int _func_001450B3(int fh, int off, int origin)
{
  int _func_001467B0(...);
  int *crt_errno_ptr(...);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
  int xbox_get_last_error(...);
  int crt_dosmaperr(...);
  extern char *_D_0037C300[];
  int h;
  int r;
  int e;
  h = _func_001467B0(fh);
  if (h == -1) {
    *crt_errno_ptr() = 9;
    return -1;
  }
  r = xbox_set_file_pointer(h, off, 0, origin);
  if (r == -1)
    e = xbox_get_last_error();
  else
    e = 0;
  if (e) {
    crt_dosmaperr(e);
    return -1;
  }
  _D_0037C300[fh >> 5][(fh & 31) * 40 + 4] &= 0xfd;
  return r;
}

#pragma optimize("", on)
#pragma optimize("s", on)
int _func_00145125(int fh, int off, int origin)
{
 int _func_001467F1(...); int *crt_errno_ptr(...); int *crt_doserrno_ptr(...); int _func_00146891(...);
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 int result;
 if ((unsigned int)fh >= _D_0037C2E0 || !(_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)) {
  *crt_errno_ptr() = 9;
  *crt_doserrno_ptr() = 0;
  return -1;
 }
 _func_001467F1(fh);
 __try {
  if (_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)
   result = _func_001450B3(fh, off, origin);
  else {
   *crt_errno_ptr() = 9;
   *crt_doserrno_ptr() = 0;
   result = -1;
  }
 }
 __finally {
  _func_00146891(fh);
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

void _func_001451B4(void) { int *crt_errno_ptr(...); int *crt_doserrno_ptr(...); int _func_0013EF1F(...); int _func_001439FB(...); extern int D_0037C300,D_0037C2E0; *crt_errno_ptr()=9; int *p=crt_doserrno_ptr(); *p=0; _func_0013EF1F(); if(_func_001439FB(0x500)) return; D_0037C300=0; D_0037C2E0=0x20; }

// Write to an unlocked descriptor, expanding text newlines to CRLF and counting only input bytes.
int __cdecl crt_write_nolock(int fd, const char *buffer, unsigned int count)
{
  extern int D_0037C300[];
  int *crt_errno_ptr(...);
  int *crt_doserrno_ptr(...);
  int crt_lseeki64_nolock(...);
  int crt_dosmaperr(...);
  int __stdcall xbox_write_file(void *, const void *, unsigned long, int *, void *);
  unsigned long xbox_get_last_error(...);
  int insertedCRs;
  int written;
  unsigned long osError;
  int chunkSize;
  int bytesWritten;
  const char *src;
  char ch;
  char translated[CRT_TEXT_CHUNK + 1];
  char *out;

  insertedCRs = written = 0;
  if (count == 0)
    return 0;
#define SLOT ((ioinfo *)D_0037C300[fd >> 5] + (fd & (CRT_FD_BLOCK_SIZE - 1)))
  if (SLOT->osfile & CRT_FAPPEND)
    crt_lseeki64_nolock(fd, 0, 0, CRT_SEEK_END);
  if (SLOT->osfile & CRT_FTEXT) {
    src = buffer;
    osError = 0;
    while ((unsigned int)(src - buffer) < count) {
      out = translated;
      chunkSize = 0;
      while (chunkSize < CRT_TEXT_CHUNK && (unsigned int)(src - buffer) < count) {
        ch = *src++;
        if (ch == '\n') {
          insertedCRs++;
          *out++ = '\r';
          chunkSize++;
        }
        *out++ = ch;
        chunkSize++;
      }
      if (xbox_write_file((void *)SLOT->osfhnd, translated, out - translated, &bytesWritten, 0)) {
        written += bytesWritten;
        if (bytesWritten < out - translated)
          break;
      } else {
        osError = xbox_get_last_error();
        break;
      }
    }
  } else {
    if (xbox_write_file((void *)SLOT->osfhnd, buffer, count, &bytesWritten, 0)) {
      osError = 0;
      written = bytesWritten;
    } else {
      osError = xbox_get_last_error();
    }
  }
  if (written == 0) {
    if (osError != 0) {
      if (osError == CRT_ACCESS_DENIED) {
        *crt_errno_ptr() = CRT_EBADF;
        *crt_doserrno_ptr() = osError;
      } else {
        crt_dosmaperr(osError);
      }
    } else if ((SLOT->osfile & CRT_FDEV) && *buffer == CRT_CTRL_Z) {
      return 0;
    } else {
      *crt_errno_ptr() = CRT_ENOSPC;
      *crt_doserrno_ptr() = 0;
    }
    return -1;
  }
  return written - insertedCRs;
#undef SLOT
}

#pragma optimize("s", on)
int _func_001453C0(int fh, const char *buf, unsigned int cnt)
{
 int _func_001467F1(...); int *crt_errno_ptr(...); int *crt_doserrno_ptr(...); int _func_00146891(...);
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 int result;
 if ((unsigned int)fh >= _D_0037C2E0 || !(_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)) {
  *crt_errno_ptr() = 9;
  *crt_doserrno_ptr() = 0;
  return -1;
 }
 _func_001467F1(fh);
 __try {
  if (_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)
   result = crt_write_nolock(fh, buf, cnt);
  else {
   *crt_errno_ptr() = 9;
   *crt_doserrno_ptr() = 0;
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

int crt_errno_ptr(...);
int crt_doserrno_ptr(...);
int _func_0013EF1F(...);

int _func_0014544F(void) { *(int*)crt_errno_ptr()=9; *(volatile int*)crt_doserrno_ptr() &= 0; int result=-1; _func_0013EF1F(); return result; }

void _func_0014546B(int *p) { extern int D_0037B9E8; int _func_001439FB(...); ++D_0037B9E8; int x=_func_001439FB(0x1000); p[2]=x; if(x){p[3]|=8;p[6]=0x1000;}else{p[3]|=4;p[2]=(int)(p+5);p[6]=2;} p[1]=0; *p=p[2]; }

int _func_001454AF(int i) { extern unsigned int D_0037C2E0; extern int *D_0037C300[]; if((unsigned int)i>=D_0037C2E0)return 0; return ((signed char*)((char*)D_0037C300[i>>5]+4))[((i&31)*40)] & 0x40; }

unsigned int _func_001454D9(unsigned char *p,unsigned short v) { int crt_errno_ptr(...); if(!p)return 0; if(v>255){ *(int*)crt_errno_ptr()=42; return 0xffffffff; } *p=(unsigned char)v; return 1; }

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
    if (n == 0) n = 1;
    for (;;) {
        int r = 0;
        if (n <= 0xffffffe0) {
            if (_D_0037C090 == 3) n = (n + 15) & 0xfffffff0;
            r = _func_0010DA9F(_func_0010C459(), 8, n);
        }
        if (r || _D_0037BCBC == 0) return r;
        if (!_func_001461CF(n)) return 0;
    }
}

