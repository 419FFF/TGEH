struct FpuB_00142E65 { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1; };
struct FpuG_00142E65 { unsigned f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1; };
struct FpValue_00142E65 { double value; int pad[2]; unsigned valid : 1, format : 4; int pad2; };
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
    void func_001429C2(void);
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
            func_001429C2();
        }
        func_001436BF(p);
    }
}
#pragma optimize("", on)

#pragma optimize("", on)
void func_001429C2(void) {
    int func_001435DF(...);
    func_001435DF(13);
}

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
  D_0037BA1C = 0x1460ac;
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

void __cdecl _func_00142E65(unsigned int *param_1, unsigned int *param_2, unsigned int param_3, int param_4, double *param_5, double *param_6)
{
  unsigned char func_001434DC(...);
  int func_001434E7(...);
  int __stdcall func_0010B8A0(int, int, int, unsigned int **);
  unsigned char bVar3;
  unsigned int uVar4;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    param_1[1] = param_1[1] | 1;
    param_3 = 0xc000008f;
  }
  if ((param_3 & 2) != 0) {
    param_1[1] = param_1[1] | 2;
    param_3 = 0xc0000093;
  }
  if ((param_3 & 1) != 0) {
    param_1[1] = param_1[1] | 4;
    param_3 = 0xc0000091;
  }
  if ((param_3 & 4) != 0) {
    param_1[1] = param_1[1] | 8;
    param_3 = 0xc000008e;
  }
  if ((param_3 & 8) != 0) {
    param_1[1] = param_1[1] | 0x10;
    param_3 = 0xc0000090;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 << 1) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  bVar3 = func_001434DC();
  if ((bVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((bVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((bVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((bVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((bVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar4 = *param_2 & 0xc00;
  if (uVar4 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  } else if (uVar4 == 0x400) {
    *param_1 = (*param_1 & 0xfffffffe) | 2;
  } else if (uVar4 == 0x800) {
    *param_1 = (*param_1 & 0xfffffffd) | 1;
  } else if (uVar4 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar4 = *param_2 & 0x300;
  if (uVar4 == 0) {
    *param_1 = (*param_1 & 0xffffffe7) | 4;
  } else if (uVar4 == 0x200) {
    *param_1 = (*param_1 & 0xffffffeb) | 8;
  } else if (uVar4 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = *param_1 ^ (((unsigned int)param_4 << 5) ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  param_1[8] = (param_1[8] & 0xffffffe3) | 2;
  *(double *)(param_1 + 4) = *param_5;
  param_1[0x18] = param_1[0x18] | 1;
  param_1[0x18] = (param_1[0x18] & 0xffffffe3) | 2;
  *(double *)(param_1 + 0x14) = *param_6;
  func_001434E7();
  func_0010B8A0(param_3, 0, 1, &param_1);
  if ((param_1[2] & 0x10) != 0) {
    *param_2 = *param_2 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *param_2 = *param_2 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *param_2 = *param_2 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *param_2 = *param_2 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *param_2 = *param_2 & 0xffffffdf;
  }
  uVar4 = *param_1 & 3;
  if (uVar4 == 0) {
    *param_2 = *param_2 & 0xfffff3ff;
  } else if (uVar4 == 1) {
    *param_2 = (*param_2 & 0xfffff7ff) | 0x400;
  } else if (uVar4 == 2) {
    *param_2 = (*param_2 & 0xfffffbff) | 0x800;
  } else if (uVar4 == 3) {
    *(unsigned char *)((int)param_2 + 1) = *(unsigned char *)((int)param_2 + 1) | 0xc;
  }
  uVar4 = (*param_1 >> 2) & 7;
  if (uVar4 == 0) {
    *param_2 = (*param_2 & 0xfffff3ff) | 0x300;
  } else if (uVar4 == 1) {
    *param_2 = (*param_2 & 0xfffff3ff) | 0x200;
  } else if (uVar4 == 2) {
    *param_2 = *param_2 & 0xfffff3ff;
  }
  *param_6 = *(double *)(param_1 + 0x14);
}

int _func_00143109(unsigned int flags, double *value, unsigned int control)
{
    extern double D_001DF1B0, D_002E8F20, D_002E8F10;
    double func_00142DB1(double, int *);
    int func_00143517(...);
    unsigned int left = flags & 0x1f;

    if ((flags & 8) && (control & 1)) {
        func_00143517(1);
        left &= ~8;
    } else if ((flags & 4) && (control & 4)) {
        func_00143517(4);
        left &= ~4;
    } else if ((flags & 1) && (control & 8)) {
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
        left &= ~1;
    } else if ((flags & 2) && (control & 0x10)) {
        int inexact = 0;
        if (flags & 0x10)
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
        left &= ~2;
    }
    if ((flags & 0x10) && (control & 0x20)) {
        func_00143517(0x20);
        left &= ~0x10;
    }
    return left == 0;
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
int _func_0014331E(unsigned char flags)
{
  if (flags & 0x20) return 5;
  if (flags & 8) return 1;
  if (flags & 4) return 2;
  if (flags & 1) return 3;
  return (flags & ~0xfd) << 1;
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
    extern void *_func_0014331E(int);
    extern int _D_002E9688;
    extern unsigned int _D_0000FFFF;
    extern double _func_0014334B(void *, unsigned int, double, double, double, unsigned int);
    extern int _func_001432F6(void *);
    extern int _func_001434F3(unsigned int, unsigned int *);
    void *type;
    if (!_func_00143109(flags, &res, cw)) {
        __declspec(align(16)) struct { unsigned int pad[16]; unsigned int f40; unsigned int rest[11]; } rec;
        rec.f40 &= ~1u;
        _func_00142E65(&rec, &cw, flags, opcode, &arg, &res);
    }
    type = _func_0014331E(flags);
    if (_D_002E9688 == 0 && type)
        return _func_0014334B(type, opcode, arg, 0.0, res, cw);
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
        } __finally {
            _func_00143688();
        }
    }
    return 1;
}
#pragma optimize("", on)
void func_00143688(void) {
    int func_001435DF(...);
    func_001435DF(10);
}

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
void _func_001436BF(int arg) { void func_00143691(int); void func_0014370E(void); int func_0010C459(void); void __stdcall func_0010C442(int,int,int); int r; if (arg) { if (_D_0037C090 == 3) { func_00143691(4); __try { r = 0; } __finally { func_0014370E(); } if (r) return; } func_0010C442(func_0010C459(), 0, arg); } }

void _func_0014370C(void) { }

void func_0014370E(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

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
