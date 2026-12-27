struct FpuB_00142E65 { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1; };
struct FpuG_00142E65 { unsigned f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1; };
struct FpValue_00142E65 { double value; int pad[2]; unsigned valid : 1, format : 4; int pad2[3]; };
struct FpRecord_00142E65 {
    unsigned rounding : 2, precision : 3, operation : 12;
    FpuG_00142E65 cause, enable, status;
    FpValue_00142E65 operand1, operand2, result;
};
/* 47 functions from 0x001427DE to 0x00143780, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" unsigned long __readfsdword(unsigned long);
extern "C" unsigned char __readfsbyte(unsigned long);
#pragma intrinsic(__readfsdword, __readfsbyte)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline unsigned char current_irql(void) { unsigned long v = __readfsbyte(0x24); _ReadWriteBarrier(); return (unsigned char)v; }
static __forceinline unsigned long current_thread(void) { unsigned long v = __readfsdword(0x28); _ReadWriteBarrier(); return v; }
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall KeBugCheck(unsigned long);
namespace kb { extern "C" __declspec(dllimport) void __stdcall KeBugCheck(unsigned long); }
extern int D_003252D4;
extern int D_0037C40C;
void __stdcall func_00142902(int);

void __cdecl _func_00142ACC(void);
void __cdecl _func_00142085(unsigned int, unsigned int, unsigned int *, int);
void __cdecl _func_001425FF(unsigned int *, unsigned int, unsigned int, unsigned int, unsigned int *, unsigned char, unsigned int, unsigned int);
typedef int (__cdecl *FwdFn)(unsigned int *, unsigned int, unsigned int, unsigned int, unsigned int *, unsigned int, unsigned int, unsigned char);
typedef int (__cdecl *FwdFnI)(unsigned int *, unsigned int, unsigned int, unsigned int, unsigned int *, unsigned int, unsigned int, int);
int _func_001427DE(unsigned int *pExcept, unsigned int pRN, unsigned int pContext, unsigned int pDC, unsigned int *pFuncInfo, unsigned int depth, unsigned int pMarkerRN, unsigned char recursive)
{
    FwdFnI pfn;
    if ((pFuncInfo[0] & 0x1fffffff) != 0x19930520)
        _func_00142ACC();
    if (*(unsigned char *)(pExcept + 1) & 0x66) {
        if (pFuncInfo[1] != 0 && depth == 0)
            _func_00142085(pRN, pDC, pFuncInfo, -1);
    } else if (pFuncInfo[3] != 0) {
        if (pExcept[0] == 0xe06d7363 && pExcept[5] > 0x19930520 &&
            (pfn = (FwdFnI)((unsigned int *)pExcept[7])[2]) != 0)
            return pfn(pExcept, pRN, pContext, pDC, pFuncInfo, depth, pMarkerRN, recursive);
        _func_001425FF(pExcept, pRN, pContext, pDC, pFuncInfo, recursive, depth, pMarkerRN);
    }
    return 1;
}

#pragma optimize("s", on)
void *_func_00142880(void) {
    extern int D_002E9360;
    // Stand-in: really a __declspec(thread) variable's offset (0xc), which objdiff can't judge. Fix before linking.
    extern char D_0000000C[];
    int func_001455E1(...); int func_0010BA93(...); int func_00141FD9(...);
    int *slot, *p;
    if (current_irql() >= 2)
        KeBugCheck(10);
    _ReadWriteBarrier();
    if (*(int *)(current_thread() + 0x28) != 0) {
        int idx = D_003252D4;
        _ReadWriteBarrier();
        slot = (int *)(((int *)__readfsdword(4))[idx] + (int)D_0000000C);
    } else
        slot = &D_0037C40C;
    p = (int *)*slot;
    if (p == 0) {
        p = (int *)func_001455E1(1, 0x88);
        if (p) {
            *slot = (int)p;
            p[0x15] = (int)&D_002E9360;
            p[5] = 1;
            p[0] = func_0010BA93();
            p[1] = -1;
        } else
            func_00141FD9(0x10);
    }
    return p;
}

#pragma optimize("s", on)
void __stdcall func_00142902(int arg)
{
    extern int D_002E9360;
    extern int *D_0037C098;
    int func_001436BF(...);
    void func_00143691(int);
    int func_001435DF(...);
    int *p = (int *)arg;
    int *q;
    if (p != 0) {
        if (p[9]) func_001436BF(p[9]);
        if (p[11]) func_001436BF(p[11]);
        if (p[13]) func_001436BF(p[13]);
        if (p[15]) func_001436BF(p[15]);
        if (p[17]) func_001436BF(p[17]);
        if (p[18]) func_001436BF(p[18]);
        if (p[21] != (int)&D_002E9360) func_001436BF(p[21]);
        func_00143691(13);
        __try {
            q = (int *)p[24];
            if (q != 0 && --*q == 0 && q != D_0037C098)
                func_001436BF(q);
        } __finally {
            func_001435DF(13);
        }
        func_001436BF(p);
    }
}
#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("s", on)
void __cdecl _func_001429CB(int h)
{
    // Stand-in, defined nowhere: really a __declspec(thread) variable's offset (0xc), which objdiff can't judge. Fix before linking.
    extern char _tls_data_offset[];
    int *slot;
    if (current_irql() >= 2)
        KeBugCheck(10);
    _ReadWriteBarrier();
    if (*(int *)(current_thread() + 0x28) != 0) {
        int idx = D_003252D4;
        _ReadWriteBarrier();
        slot = (int *)(((int *)__readfsdword(4))[idx] + (int)_tls_data_offset);
    } else
        slot = &D_0037C40C;
    if (h == 0) h = *slot;
    func_00142902(h);
    *slot = 0;
}
#pragma optimize("", on)
int _func_00142A1D(void)
{
  int func_001460AC(...);
  int func_0014356D(...);
  int func_001435B6(...);
  extern int D_002E9360;
  extern int D_0037BA14;
  extern int D_0037BA1C;
  // Stand-in, defined nowhere: really a __declspec(thread) field's offset (0xc), which objdiff can't judge. Fix before linking.
  extern char _tls_data_offset[];
  int func_001455E1(...);
  int func_0010BA93(...);
  void __stdcall func_0010B908(void *, int);
  int *new_var;
  if (func_0014356D() == 0)
  {
    func_001435B6();
    return 0;
  }
  int *p = (int *) func_001455E1(1, 0x88);
  int i = D_003252D4;
  int *t = (int *) __readfsdword(4);
  new_var = &i;
  *((int *) ((char *) t[*new_var] + (int) _tls_data_offset)) = (int) p;
  if (p == 0)
  {
    p[0x15] = (int) (&D_002E9360);
    p[5] = 1;
  }
  int id = func_0010BA93();
  p[1] = -1;
  p[0] = id;
  D_0037BA1C = (int)&func_001460AC;
  func_0010B908(&D_0037BA14, 1);
  return 0;
}

struct Ptd_00142A90 { char pad[0x68]; void (*handler)(void); };
void _func_00142A90(void) { void *_func_00142880(...); if (((Ptd_00142A90 *)_func_00142880())->handler) { __try { ((Ptd_00142A90 *)_func_00142880())->handler(); } __except (1) { } } KeBugCheck(0xc0000144); }

void _func_00142ACC(void) {
 __declspec(noreturn) void func_00142A90(void);
 extern void (*D_002E8F0C)(void);
 if (D_002E8F0C) {
  __try {
   D_002E8F0C();
  } __except (1) {
  }
 }
 func_00142A90();
}

extern "C" void __stdcall func_00142B00(int a, int b, int c) { }

void _func_00142B4C(void) { volatile unsigned int local_20,local_10,local_0c; local_20=0; local_10=0; local_0c=0; }

long double _func_00142B63(long double x)
{
  unsigned int new_var;
  volatile double d = (double) x;
  if (!d)
  {
  }
  return new_var = (long double) d;
}

extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)
double _func_00142BA0(double x) {
    return pow(2.0, x);
}
unsigned int __cdecl _controlfp(unsigned int, unsigned int);
#pragma optimize("y", on)
void _func_00142BB5(unsigned int value)
{
    volatile unsigned short *words = (volatile unsigned short *)&value;
    words[1] = (unsigned short)((value & 0x300) | 0x7f);
    (void)words[1];
}
#pragma optimize("", on)
extern unsigned int __cdecl _statusfp(void);
extern double D_001E215C;
int _func_00142BCC(unsigned int value) { if ((value & 0x80000) != 0) return 7; return (int)(value ? D_001E215C : D_001E215C); }

volatile unsigned long __fastcall _func_00142BE5(unsigned int unused, unsigned int *p)
{
  if (p[1] != 0x7ff00000)
  {
    return *((double *) p);
  }
  struct 
  {
    unsigned int lo;
    unsigned int hi;
    unsigned short e;
  } t;
  t.e = (unsigned short) ((p[1] | 0x7fff0000) >> 16);
  t.hi = (unsigned int) ((*((unsigned __int64 *) p)) >> 21);
  t.lo = p[0] << (11 ^ 0);
  return *((long double *) (&t));
}

#pragma optimize("t", on)
unsigned int _func_00142C28(unsigned int low, volatile unsigned int high)
{
  unsigned int exponent = high & 0x7ff00000;
  if (exponent != 0x7ff00000)
  {
    if (high)
    {
    }
    return exponent;
  }
  return high;
}
#pragma optimize("", on)
void _func_00142C3E(volatile unsigned short value) { volatile unsigned short copy=value; if (copy != 0x27f) return; }

void _func_00142C4B(void) { _func_00142B63(8); }

unsigned int _func_00142C75(volatile double value)
{
  value = value;
  return ((volatile unsigned int *) (&value))[1] & 0x7ff00000;
}

void _func_00142C89(void) { _func_00142B63(8); }

#pragma optimize("y", off)
double _func_00142D2C(double x, int exp) {
 double r = x;
 unsigned short *p = (unsigned short *)&r + 3;
 *p = (*((unsigned short *)&x + 3) & 0x800f) | ((exp + 0x3fe) << 4);
 return r;
}

int* _func_001460D6(void);
int _func_00142D56(double x) {
    unsigned int *p = (unsigned int *)&x;
    unsigned short e;
    if (p[1] == 0x7ff00000 && p[0] == 0) return 1;
    if (p[1] == 0xfff00000 && p[0] == 0) return 2;
    e = ((unsigned short *)&x)[3];
    if ((e & 0x7ff8) == 0x7ff8) return 3;
    if ((e & 0x7ff8) == 0x7ff0 && ((p[1] & 0x7ffff) || p[0] != 0)) return 4;
    return 0;
}

double _func_00142DB1(double x, int *pexp) {
    extern double _D_001DF1B0;
    double man;
    int exp;
    if (x == _D_001DF1B0) {
        man = 0.0;
        exp = 0;
    } else if ((((unsigned short *)&x)[3] & 0x7ff0) == 0 &&
               ((((unsigned int *)&x)[1] & 0xfffff) || ((unsigned int *)&x)[0])) {
        int neg;
        exp = -1021;
        neg = x < _D_001DF1B0;
        while (!(((unsigned char *)&x)[6] & 0x10)) {
            ((unsigned int *)&x)[1] <<= 1;
            if (((unsigned char *)&x)[3] & 0x80)
                ((unsigned int *)&x)[1] |= 1;
            ((unsigned int *)&x)[0] <<= 1;
            exp--;
        }
        ((unsigned char *)&x)[6] &= 0xef;
        if (neg)
            ((unsigned char *)&x)[7] |= 0x80;
        man = _func_00142D2C(x, 0);
    } else {
        man = _func_00142D2C(x, 0);
        exp = ((*(unsigned int *)((char *)&x + 6) >> 4) & 0x7ff) - 0x3fe;
    }
    *pexp = exp;
    return man;
}

#pragma optimize("s", on)
// x87 floating-point exception handler (the CRT's _fpmath-style hook): records the
// pending exception in the FP record, calls the user handler with it, then writes the
// rounding and precision it asked for back into the control word.
void __cdecl _func_00142E65(FpRecord_00142E65 *prec, unsigned int *pcw, int flags, int opcode, double *parg1, double *presult)
{
    int func_001434DC(void);
    int func_001434E7(...);
    void __stdcall func_0010B8A0(int, int, int, FpRecord_00142E65 **);
    int exception_code;
    int status_word;

    *(int *)&prec->cause = 0;
    *(int *)&prec->enable = 0;
    *(int *)&prec->status = 0;
    if (flags & 0x10) { prec->cause.f0 = 1; exception_code = 0xc000008f; }
    if (flags & 2) { prec->cause.f1 = 1; exception_code = 0xc0000093; }
    if (flags & 1) { prec->cause.f2 = 1; exception_code = 0xc0000091; }
    if (flags & 4) { prec->cause.f3 = 1; exception_code = 0xc000008e; }
    if (flags & 8) { prec->cause.f4 = 1; exception_code = 0xc0000090; }
    prec->enable.f4 = (*pcw & 1) ? 0 : 1;
    prec->enable.f3 = (*pcw & 4) ? 0 : 1;
    prec->enable.f2 = (*pcw & 8) ? 0 : 1;
    prec->enable.f1 = (*pcw & 0x10) ? 0 : 1;
    prec->enable.f0 = (*pcw & 0x20) ? 0 : 1;
    status_word = func_001434DC();
    if (status_word & 1) prec->status.f4 = 1;
    if (status_word & 4) prec->status.f3 = 1;
    if (status_word & 8) prec->status.f2 = 1;
    if (status_word & 0x10) prec->status.f1 = 1;
    if (status_word & 0x20) prec->status.f0 = 1;
    switch (*pcw & 0xc00) {
    case 0xc00: prec->rounding = 3; break;
    case 0x800: prec->rounding = 2; break;
    case 0x400: prec->rounding = 1; break;
    case 0: prec->rounding = 0; break;
    }
    switch (*pcw & 0x300) {
    case 0x300: prec->precision = 0; break;
    case 0x200: prec->precision = 1; break;
    case 0: prec->precision = 2; break;
    }
    prec->operation = opcode;
    prec->operand1.valid = 1;
    prec->operand1.format = 1;
    prec->operand1.value = *parg1;
    prec->result.valid = 1;
    prec->result.format = 1;
    prec->result.value = *presult;
    func_001434E7();
    func_0010B8A0(exception_code, 0, 1, &prec);
    if (prec->enable.f4) *pcw &= ~1;
    if (prec->enable.f3) *pcw &= ~4;
    if (prec->enable.f2) *pcw &= ~8;
    if (prec->enable.f1) *pcw &= ~0x10;
    if (prec->enable.f0) *pcw &= ~0x20;
    switch (prec->rounding) {
    case 3: *pcw |= 0xc00; break;
    case 2: *pcw = (*pcw & ~0x400) | 0x800; break;
    case 1: *pcw = (*pcw & ~0x800) | 0x400; break;
    case 0: *pcw &= ~0xc00; break;
    }
    switch (prec->precision) {
    case 2: *pcw &= ~0xc00; break;
    case 1: *pcw = (*pcw & ~0xc00) | 0x200; break;
    case 0: *pcw = (*pcw & ~0xc00) | 0x300; break;
    }
    *presult = prec->result.value;
}
#pragma optimize("", on)
/*
 * Handles the x87 floating-point exceptions raised in `status` for the value being computed: under the masks
 * in `control`, a masked exception gets its default result (overflow and invalid clamp the value to the largest
 * magnitude, and the rounding mode picks the sign of the limit; underflow and inexact round the value to the
 * nearest representable). Each exception it handles is cleared from `unhandled`. Returns 1 when no raised
 * exception was left over.
 */
int _func_00143109(unsigned int status, double *value, unsigned int control)
{
    extern double D_001DF1B0, D_002E8F20, D_002E8F10;
    double func_00142DB1(double, int *);
    int func_00143517(...);
    unsigned int unhandled = status & 0x1f;

    if ((status & 8) && (control & 1)) {
        func_00143517(1);
        unhandled &= ~8;
    } else if ((status & 4) && (control & 4)) {
        func_00143517(4);
        unhandled &= ~4;
    } else if ((status & 1) && (control & 8)) {
        func_00143517(8);
        switch (control & 0xc00) {
        case 0xc00:
            *value = *value > D_001DF1B0 ? D_002E8F20 : -D_002E8F20;
            break;
        case 0x800:
            *value = *value > D_001DF1B0 ? D_002E8F10 : -D_002E8F20;
            break;
        case 0x400:
            *value = *value > D_001DF1B0 ? D_002E8F20 : -D_002E8F10;
            break;
        case 0:
            *value = *value > D_001DF1B0 ? D_002E8F10 : -D_002E8F10;
            break;
        }
        unhandled &= ~1;
    } else if ((status & 2) && (control & 0x10)) {
        int inexact = 0;
        if (status & 0x10)
            inexact = 1;
        if (*value != D_001DF1B0) {
            int exponent;
            int scaled;
            int negative;
            double result = func_00142DB1(*value, &exponent);
            scaled = exponent - 0x600;
            if (scaled < -0x432) {
                result *= D_001DF1B0;
                inexact = 1;
            } else {
                negative = result < D_001DF1B0;
                ((unsigned short *)&result)[3] = (((unsigned short *)&result)[3] & 0xf) | 0x10;
                for (; scaled < -0x3fd; scaled++) {
                    if ((((unsigned int *)&result)[0] & 1) && !inexact)
                        inexact = 1;
                    ((unsigned int *)&result)[0] >>= 1;
                    if (((unsigned int *)&result)[1] & 1)
                        ((unsigned int *)&result)[0] |= 0x80000000;
                    ((unsigned int *)&result)[1] >>= 1;
                }
                if (negative)
                    result = -result;
            }
            *value = result;
        } else {
            inexact = 1;
        }
        if (inexact)
            func_00143517(0x10);
        unhandled &= ~2;
    }
    if ((status & 0x10) && (control & 0x20)) {
        func_00143517(0x20);
        unhandled &= ~0x10;
    }
    return unhandled == 0;
}

#pragma optimize("y", on)
void _func_001432F6(int n) {
 if (n != 1) {
  if (n <= 1) return;
  if (n > 3) return;
  *_func_001460D6() = 0x22;
  return;
 }
 *_func_001460D6() = 0x21;
}
int _func_0014331E(unsigned int flags)
{
  if (flags & 0x20) return 5;
  else if (flags & 8) return 1;
  else if (flags & 4) return 2;
  else if (flags & 1) return 3;
  else if (flags & 2) return 4;
  else return 0;
}

double _func_0014334B(void *type, unsigned int opcode, double arg1, double arg2, double retval, unsigned int cw) {
    extern unsigned int _D_002E8F38[];
    extern unsigned int _D_0000FFFF;
    extern int _func_001434F3(unsigned int, unsigned int *);
    extern int _func_0014615B(void *);
    extern int _func_001432F6(void *);
    struct { void *type; unsigned int name; unsigned int a1[2]; unsigned int a2[2]; double retval; } exc;
    unsigned int name;
    int i;
    for (i = 0; i < 0x1d; i++) {
        if (_D_002E8F38[i * 2] == opcode) {
            name = _D_002E8F38[i * 2 + 1];
            goto found;
        }
    }
    name = 0;
found:
    exc.name = name;
    if (name) {
        exc.a1[0] = ((unsigned int *)&arg1)[0];
        exc.a1[1] = ((unsigned int *)&arg1)[1];
        exc.a2[0] = ((unsigned int *)&arg2)[0];
        exc.a2[1] = ((unsigned int *)&arg2)[1];
        ((unsigned int *)&exc.retval)[0] = ((unsigned int *)&retval)[0];
        exc.type = type;
        ((unsigned int *)&exc.retval)[1] = ((unsigned int *)&retval)[1];
        _func_001434F3(cw, &_D_0000FFFF);
        if (!_func_0014615B(&exc))
            _func_001432F6(type);
        return exc.retval;
    }
    _func_001434F3(cw, &_D_0000FFFF);
    _func_001432F6(type);
    return retval;
}

double func_001433E9(int a, double x, int c) {
    extern int D_002E9688;
    extern char D_0000FFFF;
    double func_0014334B(int, int, double, double, double, int);
    int *func_001460D6(void);
    void func_001434F3(int, int);
    if (D_002E9688 == 0)
        return func_0014334B(1, a, x, 0.0, x, c);
    *func_001460D6() = 0x21;
    func_001434F3(c, (int)&D_0000FFFF);
    return x;
}

double _func_0014343C(int flags, unsigned int opcode, double arg, double res, unsigned int cw) {
    extern int _func_00143109(int, double *, unsigned int);
    extern void _func_00142E65(void *, unsigned int *, int, unsigned int, double *, double *);
    extern int _D_002E9688;
    extern unsigned int _D_0000FFFF;
    extern double _func_0014334B(void *, unsigned int, double, double, double, unsigned int);
    extern int _func_001434F3(unsigned int, unsigned int *);
    int type;
    if (!_func_00143109(flags, &res, cw)) {
        __declspec(align(16)) struct { unsigned int pad[16]; unsigned int f40; unsigned int rest[11]; } rec;
        rec.f40 &= ~1u;
        _func_00142E65(&rec, &cw, flags, opcode, &arg, &res);
    }
    type = _func_0014331E(flags);
    if (_D_002E9688 == 0 && type)
        return _func_0014334B((void *)type, opcode, arg, 0.0, res, cw);
    _func_001432F6(type);
    _func_001434F3(cw, &_D_0000FFFF);
    return res;
}

int func_001434DC(void)
{
    extern unsigned int _statusfp(void);
    volatile short status = (short)_statusfp();
    return status;
}
extern unsigned int __cdecl _clear87(void);
extern unsigned int __cdecl _clearfp(void);
#pragma intrinsic(_statusfp)
int _func_001434E7(void) { volatile signed short status=(signed short)_clear87(); return (int)status; }
int _func_001434F3(unsigned int newval, unsigned int mask)
{
    volatile unsigned int oldControl = 0x037f;
    volatile unsigned int *newControl = &mask;
    *newControl = (newval & mask) | (oldControl & ~mask);
    return (short)oldControl;
}

void func_00143517(unsigned char flags) {
    extern long double D_002E9020, D_002E902C;
    double r;
    if (flags & 1) { *(volatile int *)&flags = (int)D_002E9020; }
    if (flags & 8) { _statusfp(); *(volatile double*)&r = D_002E9020; }
    if (flags & 0x10) *(volatile double*)&r = D_002E902C;
    if (flags & 4) { volatile double z = 0.0; (void)(1.0 / z); }
    if (flags & 0x20) *(volatile double*)&r = 3.14159265358979323846;
}

undefined4 func_0014356D(void)
{
  extern undefined D_0037BA30;
  extern undefined D_002E903C;
  extern undefined D_002E9038;
  int func_0014616E(...);
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = ((undefined *)&D_0037BA30);
  do {
    if (*(int *)(((undefined *)&D_002E903C) + iVar2 * 8) == 1) {
      *(undefined **)(((undefined *)&D_002E9038) + iVar2 * 8) = puVar3;
      puVar3 = puVar3 + 0x1c;
      iVar1 = func_0014616E(*(undefined4 *)(((undefined *)&D_002E9038) + iVar2 * 8),4000);
      if (iVar1 == 0) {
        *(undefined4 *)(((undefined *)&D_002E9038) + iVar2 * 8) = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}

extern void _func_001436BF(int);
extern void func_001436BF(int);
extern void func_00143691(int);
extern int func_001439FB(int);
extern int *func_001460D6(void);
extern int func_0014616E(int,int);
extern void func_0013EEE4(void *,int);
extern void func_0013EF1F(void);
extern void func_00143688(void);
extern void func_0013F06A(void *,int);
void _func_001435B6(void) {
    extern undefined D_002E9038;
    extern undefined D_002E9158;
    int zero = 0;
    int *p = (int *)&D_002E9038;
    do {
        if (*p != zero && p[1] != 1) {
            func_001436BF(*p);
            *p = *p & zero;
        }
        p += 2;
    } while ((int)p < (int)&D_002E9158);
}

extern int _D_002E9038[];
extern void (__stdcall *___imp__RtlLeaveCriticalSection)(void *);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void *);
#pragma optimize("s", on)
void _func_001435DF(int a0) { _imp__RtlLeaveCriticalSection((void *)_D_002E9038[a0 * 2]); }
#pragma optimize("", on)
extern int _func_001439FB(int);
extern void _func_00143691(int);
extern int *_func_001460D6(void);
extern int _func_0014616E(int,int);
extern void _func_0013EEE4(void *,int);
extern void _func_0013EF1F(void);
extern void _func_00143688(void);
extern void _func_0013F06A(void *,int);
#pragma optimize("s", on)
int _func_001435F1(int index)
{
    extern int D_002E9038[][2];
    int *slot = D_002E9038[index];
    int lock;

    if (*slot == 0) {
        lock = _func_001439FB(0x1c);
        if (lock == 0) {
            *_func_001460D6() = 0xc;
            return 0;
        }
        _func_00143691(10);
        __try {
            if (*slot == 0) {
                if (_func_0014616E(lock, 4000) == 0) {
                    _func_001436BF(lock);
                    *_func_001460D6() = 0xc;
                    return 0;
                }
                *slot = lock;
            } else {
                _func_001436BF(lock);
            }
        } __finally { int func_001435DF(...); func_001435DF(10); }
    }
    return 1;
}
#pragma optimize("", on)

extern int func_001435F1(int);
extern void func_00141FD9(int);
extern void (__stdcall *___imp__RtlEnterCriticalSection)(void *);
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
void _func_00143691(int index) {
    extern undefined D_002E9038;
    int *slot = (int *)((char *)&D_002E9038 + index * 8);
    if (*slot == 0 && func_001435F1(index) == 0)
        func_00141FD9(0x11);
    RtlEnterCriticalSection((void *)*slot);
}

extern int _D_0037C090;
void _func_001436BF(int arg) { void func_00143691(int); void func_001435DF(int); int func_0010C459(void); void __stdcall func_0010C442(int,int,int); int r; if (arg) { if (_D_0037C090 == 3) { func_00143691(4); __try { r = 0; } __finally { func_001435DF(4); } if (r) return; } func_0010C442(func_0010C459(), 0, arg); } }

void _func_0014370C(void) { }


void func_00143717(void) {
    int func_001436BF(...);
    func_001436BF();
}

int __stdcall func_0014371C(int **arg) {
 int func_00145E12(...);
 void func_00142A90(void);
 extern int (__stdcall *D_0037BBB8)(int **);
 int *rec = *arg;
 if (rec[0] == 0xe06d7363 && rec[4] == 3 && rec[5] == 0x19930520)
  func_00142A90();
 if (D_0037BBB8 && func_00145E12(D_0037BBB8))
  return D_0037BBB8(arg);
 return 0;
}

undefined4 func_00143762(void)
{
  extern undefined4 D_0037BBB8;
  int __stdcall func_0010B8F6(int);
  int __stdcall func_0014371C(int);
  D_0037BBB8 = func_0010B8F6((int)(&func_0014371C));
  return 0;
}

#pragma optimize("s", on)
void func_00143774(void){extern int D_0037BBB8;void __stdcall func_0010B8F6(int);func_0010B8F6(D_0037BBB8);}
#pragma optimize("", on)
