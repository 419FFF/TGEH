/* 33 functions from 0x001464F0 to 0x001473F4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct LD80 { unsigned int lo; unsigned int hi; unsigned short se; };
struct STRFLT_ { short decpt; char sign; char len; char mant[24]; };
struct S6_ { char c[6]; };
struct S7_ { char c[7]; };
struct LD12_ { unsigned char b[12]; };
#pragma pack(push, 1)
struct LDX_ { unsigned short pad; unsigned int lo; unsigned int hi; unsigned short exp; };
#pragma pack(pop)

struct C_00147245 { unsigned int xbox_get_video_standard(void); };
struct C_0014726E { unsigned int xbox_get_video_flags(void); };
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
extern unsigned int _D_0037C2E0;
extern unsigned int _D_0037C300[];
extern int func_001414C5(...);
extern int crt_errno_ptr(...);
extern int crt_doserrno_ptr(...);
extern "C" int __stdcall func_0010BAA0(unsigned int, void *, unsigned int, unsigned int *, void *);
extern int xbox_get_last_error(...);
extern int crt_dosmaperr(...);
extern int func_001450B3(...);
#define OSFILE_00146E4B(fh) (*((unsigned char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40 + 4))
#define PIPECH_00146E4B(fh) (*((char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40 + 5))
#define HANDLE_00146E4B(fh) (*(unsigned int *)((char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40))

extern char _D_001E26F4[7], _D_001E26EC[6], _D_001E26E4[6], _D_001E26DC[7];
void _func_00146CAD(void *, int, int);
void _func_00146A8B(void *, void *);
void _func_001463C7(void *);
void _func_001463F5(void *);
void _func_00146369(void *, void *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
/* C runtime long double to decimal conversion (for printf %e/%f/%g): writes the
   sign, the decimal point position and up to ndigits significant digits of value
   into out, or the NaN/infinity text. Returns 0 for NaN/infinity, 1 otherwise. */
int _func_001464F0(LD80 value, int ndigits, unsigned int flags, STRFLT_ *out)
{
    LDX_ work;
    LDX_ saved;
    unsigned short exponent = value.se;
    unsigned int mant_hi = value.hi;
    unsigned int mant_lo = value.lo;
    unsigned short sign = exponent & 0x8000;
    LD12_ tenth = { { 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xfb, 0x3f } };
    int retval = 1;
    unsigned short hh, mm;
    short decpt_est;
    char *digit;
    int unbiased_exp, i;

    exponent &= 0x7fff;
    if (sign)
        out->sign = '-';
    else
        out->sign = ' ';
    if (exponent == 0 && mant_hi == 0 && mant_lo == 0)
        goto zero1;
    if (exponent == 0x7fff) {
        out->decpt = 1;
        if (!(mant_hi == 0x80000000 && mant_lo == 0) && !(mant_hi & 0x40000000)) {
            strcpy(out->mant, "1#SNAN");
            out->len = 6;
            retval = 0;
        } else if (sign && mant_hi == 0xc0000000 && mant_lo == 0) {
            strcpy(out->mant, "1#IND");
            out->len = 5;
            retval = 0;
        } else if (mant_hi == 0x80000000 && mant_lo == 0) {
            strcpy(out->mant, "1#INF");
            out->len = 5;
            retval = 0;
        } else {
            strcpy(out->mant, "1#QNAN");
            out->len = 6;
            retval = 0;
        }
    } else {
        /* estimate the decimal exponent from the binary one (log10(2) fixed point) */
        hh = exponent >> 8;
        mm = (unsigned short)(mant_hi >> 24);
        decpt_est = (short)(((int)(mm * 0x9a + exponent * 0x4d10 + hh * 0x4d) - 0x134312f4) >> 16);
        work.pad = 0;
        work.lo = mant_lo;
        work.exp = exponent;
        work.hi = mant_hi;
        _func_00146CAD(&work, -decpt_est, 1);
        if (work.exp >= 0x3fff) {
            decpt_est++;
            _func_00146A8B(&work, &tenth);
        }
        out->decpt = decpt_est;
        if (flags & 1) {
            ndigits += decpt_est;
            if (ndigits <= 0) {
zero1:
                out->mant[0] = '0';
                goto zero;
            }
        }
        if (ndigits > 0x15) ndigits = 0x15;
        unbiased_exp = work.exp - 0x3ffe;
        work.exp = 0;
        for (i = 0; i < 8; i++)
            _func_001463C7(&work);
        if (unbiased_exp < 0) {
            int shift = (-unbiased_exp) & 0xff;
            while (shift > 0) {
                _func_001463F5(&work);
                shift--;
            }
        }
        digit = out->mant;
        /* peel off one decimal digit per pass */
        for (i = ndigits + 1; i > 0; i--) {
            saved = work;
            _func_001463C7(&work);
            _func_001463C7(&work);
            _func_00146369(&work, &saved);
            _func_001463C7(&work);
            *digit++ = ((unsigned char *)&work)[11] + '0';
            ((unsigned char *)&work)[11] = 0;
        }
        digit--;
        /* round half up on the digit after the last one kept */
        if (*digit-- >= '5') {
            while (digit >= out->mant && *digit == '9') *digit-- = '0';
            if (digit < out->mant) {
                digit++;
                out->decpt++;
            }
            (*digit)++;
        } else {
            while (digit >= out->mant && *digit == '0') digit--;
            if (digit < out->mant) {
                out->mant[0] = '0';
zero:
                out->decpt = 0;
                out->sign = ' ';
                out->len = 1;
                out->mant[1] = 0;
                return 1;
            }
        }
        out->len = (char)(digit - out->mant + 1);
        out->mant[out->len] = 0;
    }
    return retval;
}
undefined4 func_00146767(uint param_1)
{
  extern undefined4 D_0037C2E0;
  extern undefined D_0037C300;
  extern int crt_errno_ptr(...);
  extern int crt_doserrno_ptr(...);
  int *piVar1;
  undefined4 *puVar2;
  
  if (((param_1 < D_0037C2E0) &&
      (piVar1 = (int *)(*(int *)(((undefined *)&D_0037C300) + ((int)param_1 >> 5) * 4) + (param_1 & 0x1f) * 0x28),
      (*(byte *)(piVar1 + 1) & 1) != 0)) && (*piVar1 != -1)) {
    *piVar1 = -1;
    return 0;
  }
  puVar2 = (undefined4 *)crt_errno_ptr();
  *puVar2 = 9;
  puVar2 = (undefined4 *)crt_doserrno_ptr();
  *puVar2 = 0;
  return 0xffffffff;
}

undefined4 func_001467B0(uint param_1)
{
  extern undefined4 D_0037C2E0;
  extern undefined D_0037C300;
  extern int crt_errno_ptr(...);
  extern int crt_doserrno_ptr(...);
  undefined4 *puVar1;
  
  if ((param_1 < D_0037C2E0) &&
     (puVar1 = (undefined4 *)
               (*(int *)(((undefined *)&D_0037C300) + ((int)param_1 >> 5) * 4) + (param_1 & 0x1f) * 0x28),
     (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  puVar1 = (undefined4 *)crt_errno_ptr();
  *puVar1 = 9;
  puVar1 = (undefined4 *)crt_doserrno_ptr();
  *puVar1 = 0;
  return 0xffffffff;
}

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
#pragma optimize("s", on)
int _func_001467F1(int fh)
{
    int func_00143691(...);
    int func_0014616E(...);
    int func_001435DF(...);
    char *entry = (char *)_D_0037C300[fh >> 5] + (fh & 31) * 40;
    if (*(int *)(entry + 8) == 0) {
        func_00143691(10);
        __try {
            if (*(int *)(entry + 8) == 0) {
                if (!func_0014616E(entry + 12, 4000))
                    return 0;
                (*(int *)(entry + 8))++;
            }
        }
        __finally {
            func_001435DF(10);
        }
    }
    RtlEnterCriticalSection((char *)_D_0037C300[fh >> 5] + (fh & 31) * 40 + 12);
    return 1;
}
#pragma optimize("", on)

void _func_00146891(int n) { RtlLeaveCriticalSection((char*)_D_0037C300[n>>5]+(n&31)*40+12); }

__int64 crt_lseeki64_nolock(int fh, int plo, int phi, int origin){struct PS{int lo;int hi;};int _func_001467B0(...);int crt_errno_ptr(...);int __stdcall xbox_set_file_pointer(int,int,int*,int);int xbox_get_last_error(...);int crt_dosmaperr(...);int h;int e;PS s;s.lo=plo;s.hi=phi;h=_func_001467B0(fh);if(h==-1){*(int*)crt_errno_ptr()=9;return -1;}s.lo=xbox_set_file_pointer(h,s.lo,&s.hi,origin);if(s.lo==-1&&(e=xbox_get_last_error())!=0){crt_dosmaperr(e);return -1;}OSFILE_00146E4B(fh)&=0xfd;return *(__int64*)&s;}

#pragma optimize("sy", on)
int _func_00146934(int *stream)
{
    int func_001456B2(...);
    int func_001471E9(...);
    int func_0014714E(...);
    int func_001436BF(...);
    int result = -1;
    if (stream[3] & 0x83) {
        result = func_001456B2(stream);
        func_001471E9(stream);
        if (func_0014714E(stream[4]) < 0)
            result = -1;
        else if (stream[7]) {
            func_001436BF(stream[7]);
            stream[7] = 0;
        }
    }
    stream[3] = 0;
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
int _func_00146980(unsigned int *stream)
{
    int func_00141473(...);
    int func_001414C5(...);
    int func_00146934(...);
    int result = -1;

    if (stream[3] & 0x40) {
        stream[3] = 0;
    } else {
        func_00141473(stream);
        __try {
            result = func_00146934(stream);
        }
        __finally {
            func_001414C5(stream);
        }
    }
    return result;
}
#pragma optimize("", on)
extern void __imp__RtlLeaveCriticalSection(void*);
#pragma optimize("sy", on)
void _func_001469C9(void) { func_001414C5(0); }
#pragma optimize("s", on)
int _func_001469D1(int fh)
{
    int func_001467F1(...), func_001467B0(...), xbox_get_last_error(...);
    int __stdcall _func_0010BEA9(int);
    int crt_errno_ptr(...), crt_doserrno_ptr(...);
    void func_00146891(int);
    int retcode;
    if ((unsigned int)fh >= _D_0037C2E0 || !(OSFILE_00146E4B(fh) & 1)) {
        *(int *)crt_errno_ptr() = 9;
        return -1;
    }
    func_001467F1(fh);
    __try {
        if (OSFILE_00146E4B(fh) & 1) {
            if (!_func_0010BEA9(func_001467B0(fh)))
                retcode = xbox_get_last_error();
            else
                retcode = 0;
            if (retcode == 0)
                goto good;
            *(int *)crt_doserrno_ptr() = retcode;
        }
        *(int *)crt_errno_ptr() = 9;
        retcode = -1;
good:   ;
    }
    __finally {
        func_00146891(fh);
    }
    return retcode;
}
#pragma optimize("", on)
void __fastcall func_00146A6F(int unused, int lock)
{
    void _func_00146891(int);
    _func_00146891(lock);
}

#pragma optimize("sy", on)
int _func_00146A77(void) {
    int crt_errno_ptr(...);
    int __fastcall func_0013EF1F(int);
    *(int *)crt_errno_ptr() = 9;
    return func_0013EF1F(-1);
}
#pragma optimize("", on)
extern "C" char D_0000FFFF;
/* Software multiply of two 80-bit extended-precision (x87) reals: *a = *a * *b,
   with the 64-bit mantissa rounded. A product too big for the format becomes
   a signed infinity. */
void _func_00146A8B(unsigned short *a, const unsigned short *b)
{
  int func_00146348(unsigned int, unsigned int, unsigned int *);
  void func_001463C7(void *);
  void func_001463F5(void *);
  extern int _D_0000FFFF;
  int i;
  int j;
  int apart, bpart, mpart;
  int sticky = 0;
  unsigned char mant[12];
  unsigned short xe, ye, sign, exp;

  *(unsigned int *)&mant[0] = 0;
  *(unsigned int *)&mant[4] = 0;
  *(unsigned int *)&mant[8] = 0;
  sign = (b[5] ^ a[5]) & 0x8000;
  xe = a[5] & 0x7fff;
  ye = b[5] & 0x7fff;
  exp = ye + xe;
  if (xe >= 0x7fff || ye >= 0x7fff || exp > 0xbffd) goto overflow;
  if (exp <= 0x3fbf) {
    ((unsigned int *)a)[2] = 0;
    ((unsigned int *)a)[1] = 0;
    ((unsigned int *)a)[0] = 0;
    return;
  }
  if (xe == 0) {
    exp++;
    if ((((unsigned int *)a)[2] & 0x7fffffff) == 0 && ((unsigned int *)a)[1] == 0 && ((unsigned int *)a)[0] == 0) {
      a[5] = 0;
      return;
    }
  }
  if (ye == 0) {
    exp++;
    if ((((const unsigned int *)b)[2] & 0x7fffffff) == 0 && ((const unsigned int *)b)[1] == 0 && ((const unsigned int *)b)[0] == 0) {
      ((unsigned int *)a)[2] = 0;
      ((unsigned int *)a)[1] = 0;
      ((unsigned int *)a)[0] = 0;
      return;
    }
  }
  mpart = 0;
  for (i = 0; i < 5; i++) {
    apart = i << 1;
    bpart = 8;
    for (j = 5 - i; j > 0; j--) {
      unsigned int prod;
      prod = *(const unsigned short *)((const char *)b + bpart);
      prod *= *(unsigned short *)((char *)a + apart);
      if (func_00146348(*(unsigned int *)&mant[mpart], prod, (unsigned int *)&mant[mpart]))
        (*(unsigned short *)&mant[mpart + 4])++;
      apart += 2;
      bpart -= 2;
    }
    mpart += 2;
  }
  exp += 0xc002;
  while ((short)exp > 0 && !(mant[11] & 0x80)) {
    func_001463C7(mant);
    *(int *)&exp += (int)&D_0000FFFF;
  }
  if ((short)exp <= 0) {
    *(int *)&exp += (int)&_D_0000FFFF;
    if ((short)exp < 0) {
      int n = (unsigned short)-(short)exp;
      exp += n;
      do {
        if (mant[0] & 1) sticky++;
        func_001463F5(mant);
      } while (--n);
      if (sticky) mant[0] |= 1;
    }
  }
  if (*(unsigned short *)mant > 0x8000 || (*(unsigned int *)mant & 0x1ffff) == 0x18000) {
    if (*(unsigned int *)&mant[2] == 0xffffffff) {
      *(unsigned int *)&mant[2] = 0;
      if (*(unsigned int *)&mant[6] == 0xffffffff) {
        *(unsigned int *)&mant[6] = 0;
        if (*(unsigned short *)&mant[10] == 0xffff) {
          *(unsigned short *)&mant[10] = 0x8000;
          exp++;
        } else {
          (*(unsigned short *)&mant[10])++;
        }
      } else {
        (*(unsigned int *)&mant[6])++;
      }
    } else {
      (*(unsigned int *)&mant[2])++;
    }
  }
  if (exp >= 0x7fff) goto overflow;
  a[0] = *(unsigned short *)&mant[2];
  *(unsigned int *)&a[1] = *(unsigned int *)&mant[4];
  *(unsigned int *)&a[3] = *(unsigned int *)&mant[8];
  a[5] = exp | sign;
  return;
overflow:
  ((unsigned int *)a)[2] = sign ? 0xffff8000 : 0x7fff8000;
  ((unsigned int *)a)[1] = 0;
  ((unsigned int *)a)[0] = 0;
}

extern void func_00146A8B(unsigned short *, const unsigned short *);
void _func_00146CAD(unsigned short *out, int value, int mode) {
    extern unsigned char D_002E96F8;
    extern unsigned char D_002E9858;
    unsigned char *base = &D_002E96F8 - 0x60;
    unsigned char temp[12];
    if (value == 0) return;
    if (value < 0) {
        value = -value;
        base = &D_002E9858 - 0x60;
    }
    if (mode == 0) *out = 0;
    while (value != 0) {
        unsigned int part = (unsigned int)value & 7;
        value >>= 3;
        base += 0x54;
        if (part != 0) {
            unsigned short *src = (unsigned short *)(base + part * 12);
            if (*src >= 0x8000) {
                unsigned int i;
                for (i = 0; i < 12; ++i) temp[i] = ((unsigned char *)src)[i];
                (*(int *)(temp + 2))--;
                src = (unsigned short *)temp;
            }
            func_00146A8B(out, src);
        }
    }
}

#pragma optimize("s", on)
int _func_00146D23(int ch, int *str) {
    extern int _D_0000FFFF;
    extern int _D_002E8C78;
    extern int _D_002E8C98;
    extern int _D_002E92A0;
    int _func_001454AF(int);
    void _func_0014546B(int *);
    int _func_001453C0(int, void *, int);
    int _func_00145125(int, int, int);
    int *stream;
    int fh;
    int flag;
    int written;
    int value;
    int charcount;
    char *base;
    char *p;

    stream = str;
    fh = stream[4];
    flag = stream[3];
    if (!(flag & 0x82) || (flag & 0x40)) {
        stream[3] = flag | 0x20;
        return (int)&_D_0000FFFF;
    }
    if (flag & 1) {
        stream[1] = 0;
        if (!(flag & 0x10)) {
            stream[3] = flag | 0x20;
            return (int)&_D_0000FFFF;
        }
        stream[0] = stream[2];
        stream[3] = flag & ~1;
    }
    flag = stream[3];
    flag = (flag & ~0x10) | 2;
    stream[3] = flag;
    stream[1] = 0;
    written = 0;
    if (!(flag & 0x10c) && ((stream != (int *)&_D_002E8C78 && stream != (int *)&_D_002E8C98) || !_func_001454AF(fh)))
        _func_0014546B(stream);
    if (*(unsigned short *)&stream[3] & 0x108) {
        base = (char *)stream[2];
        charcount = (char *)stream[0] - base;
        stream[0] = (int)(base + 2);
        stream[1] = stream[6] - 2;
        if (charcount > 0) {
            written = _func_001453C0(fh, base, charcount);
        } else {
            if (fh != -1)
                p = (char *)_D_0037C300[fh >> 5] + (fh & 0x1f) * 40;
            else
                p = (char *)&_D_002E92A0;
            if (p[4] & 0x20)
                _func_00145125(fh, 0, 2);
        }
        value = ch;
        *(unsigned short *)stream[2] = (unsigned short)value;
    } else {
        value = ch;
        charcount = 2;
        *(unsigned short *)&written = (unsigned short)value;
        written = _func_001453C0(fh, &written, charcount);
    }
    if (written != charcount) {
        stream[3] |= 0x20;
        return (int)&_D_0000FFFF;
    }
    return value & 0xffff;
}
#pragma optimize("", on)
/* CRT _read: reads up to cnt bytes from handle fh into buf. In text mode (flag 0x80) CR LF
   pairs are returned as LF and a Ctrl+Z ends the data. Returns the bytes stored, 0 at end of
   file, or -1 with errno set. */
int _func_00146E4B(int fh, char *buf, unsigned int cnt)
{
    int bytes_read = 0;
    char *buffer = buf;
    char *src, *dst;
    unsigned int num_read;
    char peekchr;
    int err;

    if (cnt != 0 && !(OSFILE_00146E4B(fh) & 2)) {
        if ((OSFILE_00146E4B(fh) & 0x48) && PIPECH_00146E4B(fh) != '\n') {
            *buffer = PIPECH_00146E4B(fh);
            cnt--;
            buffer++;
            bytes_read = 1;
            PIPECH_00146E4B(fh) = '\n';
        }
        if (!func_0010BAA0(HANDLE_00146E4B(fh), buffer, cnt, &num_read, 0)) {
            err = xbox_get_last_error();
            if (err == 5) {
                *(int *)crt_errno_ptr() = 9;
                *(int *)crt_doserrno_ptr() = 5;
            } else {
                if (err == 0x6d) return 0;
                crt_dosmaperr(err);
            }
            return -1;
        }
        bytes_read += num_read;
        if (OSFILE_00146E4B(fh) & 0x80) {
            if (num_read != 0 && *buf == '\n')
                OSFILE_00146E4B(fh) |= 4;
            else
                OSFILE_00146E4B(fh) &= ~4;
            src = dst = buf;
            while (src < buf + bytes_read) {
                if (*src == 0x1a) {
                    if (!(OSFILE_00146E4B(fh) & 0x40)) OSFILE_00146E4B(fh) |= 2;
                    break;
                }
                if (*src != '\r') {
                    *dst++ = *src++;
                } else if (src < buf + bytes_read - 1) {
                    if (src[1] == '\n') {
                        src += 2;
                        *dst++ = '\n';
                    } else {
                        *dst++ = *src++;
                    }
                } else {
                    src++;
                    if ((func_0010BAA0(HANDLE_00146E4B(fh), &peekchr, 1, &num_read, 0) || xbox_get_last_error() == 0) && num_read != 0) {
                        if (OSFILE_00146E4B(fh) & 0x48) {
                            if (peekchr == '\n') {
                                *dst++ = '\n';
                            } else {
                                *dst++ = '\r';
                                PIPECH_00146E4B(fh) = peekchr;
                            }
                        } else if (dst == buf && peekchr == '\n') {
                            *dst++ = '\n';
                        } else {
                            func_001450B3(fh, -1, 1);
                            if (peekchr != '\n') *dst++ = '\r';
                        }
                    } else {
                        *dst++ = '\r';
                    }
                }
            }
            bytes_read = (int)(dst - buf);
        }
        return bytes_read;
    }
    return 0;
}

#pragma optimize("s", on)
int _func_00147022(int fh, char *buf, unsigned int cnt)
{
    int _func_001467F1(...);
    int _func_00146891(...);
    int r;
    if ((unsigned int)fh < _D_0037C2E0 && (OSFILE_00146E4B(fh) & 1)) {
        _func_001467F1(fh);
        __try {
            if (OSFILE_00146E4B(fh) & 1) {
                r = _func_00146E4B(fh, buf, cnt);
            } else {
                *(int *)crt_errno_ptr() = 9;
                *(int *)crt_doserrno_ptr() = 0;
                r = -1;
            }
        }
        __finally {
            _func_00146891(fh);
        }
        return r;
    }
    *(int *)crt_errno_ptr() = 9;
    *(int *)crt_doserrno_ptr() = 0;
    return -1;
}

void func_001470A9(void)
{
    void _func_00146891(int);
    _func_00146891(-1);
}

#pragma optimize("", on)

#pragma optimize("", on)
int crt_errno_ptr(...);
int crt_doserrno_ptr(...);
int _func_0013EF1F(...);
#pragma optimize("s", on)
int _func_001470B1(void)
{
  *(int *)crt_errno_ptr() = 9;
  *(int *)crt_doserrno_ptr() = 0;
  return -1;
}
#pragma optimize("", on)
int func_001470CD(int fh){int _func_001467B0(...);int __stdcall _func_0010B7F8(int);int xbox_get_last_error(...);int _func_00146767(...);int crt_dosmaperr(...);int doserr;if(_func_001467B0(fh)==-1||((fh==1||fh==2)&&_func_001467B0(1)==_func_001467B0(2)))doserr=0;else if(_func_0010B7F8(_func_001467B0(fh))==0)doserr=xbox_get_last_error();else doserr=0;_func_00146767(fh);OSFILE_00146E4B(fh)=0;if(doserr){crt_dosmaperr(doserr);return -1;}return 0;}

int _func_0014714E(int fh)
{
    int _func_001467F1(...);
    int _func_00146891(...);
    int func_001470CD(...);
    int r;
    if ((unsigned int)fh < _D_0037C2E0 && (OSFILE_00146E4B(fh) & 1)) {
        _func_001467F1(fh);
        __try {
            if (OSFILE_00146E4B(fh) & 1) {
                r = func_001470CD(fh);
            } else {
                *(int *)crt_errno_ptr() = 9;
                r = -1;
            }
        }
        __finally {
            _func_00146891(fh);
        }
        return r;
    }
    *(int *)crt_errno_ptr() = 9;
    *(int *)crt_doserrno_ptr() = 0;
    return -1;
}

void __fastcall func_001471C5(int fh)
{
    void _func_00146891(int);
    _func_00146891(fh);
}

#pragma optimize("s", on)
int func_001471CD()
{
    void func_0013EF1F();
    *(int *)crt_errno_ptr() = 9;
    *(int *)crt_doserrno_ptr() = 0;
    return ((int (__fastcall *)(int))func_0013EF1F)(-1);
}
#pragma optimize("", on)

void func_001471E9(unsigned int *p){int _func_001436BF(...);if((p[3]&0x83)&&(p[3]&8)){_func_001436BF(p[2]);*(unsigned short*)(p+3)&=0xfbf7;*p=0;p[2]=0;p[1]=0;}}
#pragma optimize("", on)

extern unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
#pragma optimize("sy", on)
int __stdcall func_00147220(unsigned __int64 *counter) { *counter = __rdtsc(); return 1; }
#pragma optimize("sy", on)
int __stdcall func_00147231(int *p){p[1]=0;p[0]=0x2bb5c755;return 1;}
#pragma optimize("", on)
extern "C" int __stdcall _ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern int func_00147D10(void);
#pragma optimize("y", off)
unsigned int C_00147245::xbox_get_video_standard(void) { unsigned int local_8; unsigned int local_4; if(_ExQueryNonVolatileSetting(0x103,&local_8,&local_4,4,0)>=0) return ((local_4>>8)&0xff); return 0; }
#pragma optimize("", on)
extern int xbox_get_video_standard(void);
unsigned int xbox_get_video_flags(void) { int local_8; int local_4; if(_ExQueryNonVolatileSetting(8,&local_8,&local_4,4,0)>=0) local_4=((unsigned int)local_4>>16)&0x5f; else local_4=0; if(func_00147D10()-1!=0 || xbox_get_video_standard()==3) local_4&=0xfffffff1; return local_4; }

extern void* __imp__MmQueryStatistics;
void __stdcall func_001472B7(int *out) { int data[9]; data[0]=0x24; ((void (__stdcall *)(void*))__imp__MmQueryStatistics)(data); out[1]=0; out[4]=0; out[5]=0; out[2]=data[1]<<12; out[3]=data[2]<<12; out[6]=0x7ffe0000; out[7]=0x7ffe0000-data[4]; out[0]=0x20; }

extern int __stdcall _ExQueryNonVolatileSetting(unsigned int, void*, void*, unsigned int, unsigned int);
extern void __stdcall MmQueryStatistics(void*);
#pragma optimize("sy", on)
