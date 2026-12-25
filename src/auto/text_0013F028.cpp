/* 55 functions from 0x0013F028 to 0x0013FEB8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)
#pragma optimize("y", off)
void func_0013F028(void *frame)
{
    extern void __stdcall RtlUnwind(void *, void *, void *, void *);
    RtlUnwind(frame, (void *)0x0013F040, 0, 0);
}
#pragma optimize("t", on)
#pragma optimize("y", on)
unsigned int func_0013F048(unsigned int *record, unsigned int frame, unsigned int context, unsigned int *dispatch)
{
    unsigned int result = 1;
    if (record[1] & 0xffffff06u) {
        *dispatch = frame;
        result = 3;
    }
    return result;
}
#pragma optimize("", on)
void func_0013F06A(void *p) {
    (void)p;
}

extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
extern "C" void __writefsdword(unsigned long, unsigned long);
#pragma intrinsic(__writefsdword)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void link_guard(volatile unsigned long *next) { *next = __readfsdword(0); __writefsdword(0, (unsigned long)next); }
static __forceinline void unlink_guard(volatile unsigned long *next) { __writefsdword(0, *next); }
extern "C" int __stdcall func_00142B00(int funclet, int registration, int code);
/* C++ runtime exception registration that guards a call to a catch block. */
struct CatchGuard { unsigned long next; int handler; int cookie; int func_info; int registration; int depth; };
unsigned int func_0013F048(unsigned int *p, unsigned int a1, unsigned int a2, unsigned int *a3);
#pragma optimize("t", on)
int func_0013F0D2(void)
{
    int result = 0;
    _ReadWriteBarrier();
    int *record = (int *)__readfsdword(0);
    if ((int (*)(...))record[1] == (int (*)(...))func_0013F048) {
        int saved = *(int *)(record[3] + 0xc);
        if (*(volatile int *)&record[2] == saved)
            result = 1;
    }
    return result;
}
#pragma optimize("", on)
extern int _D_002E8BE0;
void __stdcall func_0013F0F5(int value) {
    extern void __stdcall func_0013F0FE(int);
    extern int _D_002E8BE0;
    func_0013F0FE((int)&_D_002E8BE0);
}

void __stdcall func_0013F0FE(int value) {
    _D_002E8BE0 = value;
}

#pragma optimize("y", off)
int func_0013F116(char *param_1, int param_2, int param_3, int param_4)
{
  extern int func_001407E2(void *, int, void *);
  extern int func_0014063B(int, void *);
  struct Local { char *p; int limit; char *base; int magic; int rest[4]; } local;
  int result;
  local.limit = param_2;
  local.magic = 0x42;
  local.base = param_1;
  local.p = param_1;
  result = func_001407E2(&local, param_3, &param_4);
  if (param_1) {
    --local.limit;
    if (local.limit >= 0) *local.p = 0;
    else func_0014063B(0, &local);
  }
  return result;
}

char * __cdecl func_0013F170(char *dst, const char *src, unsigned int count)
{
    char *out = dst;
    if (!count)
        return dst;

    while ((unsigned int)src & 3) {
        char c = *src++;
        *out++ = c;
        if (!--count)
            return dst;
        if (!c) {
            while (((unsigned int)out & 3) && count) {
                *out++ = 0;
                --count;
            }
            goto pad;
        }
    }

    while (count >= 4) {
        unsigned int word = *(const unsigned int *)src;
        src += 4;
        if (((~word ^ (word + 0x7efefeffu)) & 0x81010100u) != 0) {
            if (!(word & 0xff))
                word = 0;
            else if (!(word & 0xff00))
                word &= 0xff;
            else if (!(word & 0xff0000))
                word &= 0xffff;
            else if (word & 0xff000000)
                goto copy_word;
            *(unsigned int *)out = word;
            out += 4;
            count -= 4;
            goto pad;
        }
    copy_word:
        *(unsigned int *)out = word;
        out += 4;
        count -= 4;
    }

    while (count) {
        char c = *src++;
        *out++ = c;
        --count;
        if (!c)
            goto pad;
    }
    return dst;

pad:
    while (count >= 4) {
        *(unsigned int *)out = 0;
        out += 4;
        count -= 4;
    }
    while (count) {
        *out++ = 0;
        --count;
    }
    return dst;
}

#pragma optimize("", on)
int func_0013F294(const unsigned char *dst, const unsigned char *src, unsigned int n)
{
  extern int D_0037B9FC;
  int func_001416D0(const unsigned char *, const unsigned char *, unsigned int);
  int func_0014169F(int);
  int f, l;
  if (n) {
    if (D_0037B9FC == 0)
      return func_001416D0(dst, src, n);
    do {
      f = func_0014169F(*dst++);
      l = func_0014169F(*src++);
    } while (--n && f && f == l);
    return f - l;
  }
  return 0;
}
#pragma optimize("", on)

int func_0013F2E9(const unsigned char *dst, const unsigned char *src)
{
  extern int D_0037B9FC;
  int func_00141740(const unsigned char *, const unsigned char *);
  int func_0014169F(int);
  int f, l;
  if (D_0037B9FC == 0)
    return func_00141740(dst, src);
  do {
    f = func_0014169F(*dst++);
    l = func_0014169F(*src++);
  } while (f && f == l);
  return f - l;
}

int func_0013F32C(char *param_1, int param_2, int param_3, int param_4)
{
  extern int func_00141815(void *, int, void *);
  extern int func_0014063B(int, void *);
  struct Local { char *p; int limit; char *base; int magic; int rest[4]; } local;
  int result;
  local.base = param_1;
  local.p = param_1;
  local.limit = param_2 + param_2;
  local.magic = 0x42;
  result = func_00141815(&local, param_3, &param_4);
  if (--local.limit >= 0) { *local.p = 0; local.p++; }
  else func_0014063B(0, &local);
  if (--local.limit >= 0) *local.p = 0;
  else func_0014063B(0, &local);
  return result;
}

unsigned long long __stdcall func_0013F3A0(unsigned int a, int b, unsigned int c, int d)
{
  int new_var;
  unsigned long long x = a | (((unsigned long long) ((unsigned int) b)) << 32);
  unsigned long long y = (((unsigned long long) ((unsigned int) d)) << 32) | c;
  new_var = x / y;
  if (b)
  {
    return x / y;
  }
  else
  {
    return new_var;
  }
}

int func_0013F44A(const unsigned short *src, const unsigned short *dst) {
    int ret = 0;
    while (!(ret = (int)(*src - *dst)) && *dst)
        ++src, ++dst;
    if (ret < 0)
        ret = -1;
    else if (ret > 0)
        ret = 1;
    return ret;
}

#pragma optimize("s", on)
int func_0013F47C(const unsigned short *wcs)
{
  const unsigned short *eos = wcs;
  while (*eos++)
    ;
  return (int)(eos - wcs - 1);
}
#pragma optimize("", on)

unsigned short *func_0013F492(unsigned short *dest, const unsigned short *source, unsigned int count)
{
  unsigned short *start = dest;
  while (count && (*dest++ = *source++))
    count--;
  if (count)
    while (--count)
      *dest++ = 0;
  return start;
}

unsigned long long __stdcall func_0013F4D0(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { unsigned long long x=((unsigned long long)b<<32)|a; unsigned long long y=((unsigned long long)d<<32)|c; return x/y; }

#pragma optimize("y", off)
int func_0013F538(char *param_1, int param_2, int param_3, int param_4)
{
  extern int func_001407E2(void *, int, int);
  extern int func_0014063B(int, void *);
  struct Local { char *p; int limit; char *base; int magic; int rest[4]; } local;
  int result;
  local.limit = param_2;
  local.magic = 0x42;
  local.base = param_1;
  local.p = param_1;
  result = func_001407E2(&local, param_3, param_4);
  if (param_1) {
    --local.limit;
    if (local.limit >= 0) *local.p = 0;
    else func_0014063B(0, &local);
  }
  return result;
}
#pragma optimize("", on)
void func_0013F58E(void)
{
  extern void (*D_0037B9E4)(void);
  int func_00141FD9(...);
  if (D_0037B9E4) D_0037B9E4();
  func_00141FD9(0x19);
}

void __stdcall func_0013F5A2(void *target, void *frame)
{
 void *p = (char *)frame + 0xc;
 ((void (*)(void *))target)(p);
}

#pragma optimize("y", off)
extern void helper(void); void __stdcall func_0013F5CD(int a,int b) { register int x=a; helper(); if(x) return; }
#pragma optimize("", on)
void __stdcall func_0013F5D2(void *object, void (__fastcall *method)(void *))
{
  method(object);
}

extern "C" __declspec(dllimport) void __stdcall RtlUnwind(void *, void *, void *, void *);
void __stdcall func_0013F5D9(void *a, int *b)
{
  volatile unsigned int new_var;
  RtlUnwind(a, 0, b, 0);
  new_var = ~2;
  b[1] &= new_var & 0xFFu;
}

long long func_0013F62B(int a, int b, int c, int d)
{
  volatile unsigned short new_var3;
  int func_001427DE(...);
  volatile int new_var;
  int e;
  int new_var2;
  int new_var4;
  new_var2 = new_var3;
  new_var = d;
  new_var4 = func_001427DE(a, b, c, new_var, e, 0, 0, 0) & 0xFFFFu;
  return new_var2;
  new_var3 = new_var4;
}

extern int _D_002E8F08;
extern int func_001427DE(...);
extern int func_00142880(void);
extern "C" void __cdecl _cld_dummy(void);
int func_0013F661(int p1, int p2, int p3) {
    extern unsigned int D_002E8F08;
    extern int func_001427DE(...);
    if (*(unsigned int *)(p2 + 8) != D_002E8F08) {
        *(unsigned int *)(p1 + 4) |= 8;
        return 1;
    }
    return func_001427DE(p1, *(int *)(p2 + 0x10), p3, 0, *(int *)(p2 + 0xc), *(int *)(p2 + 0x14), p2, 0);
}

extern unsigned int D_002E8F08;
extern int func_00142880(...);
unsigned int func_0013F69C(unsigned int a, unsigned int *out, unsigned int c, unsigned int d, unsigned int e, unsigned int f, unsigned int g)
{
  volatile unsigned short new_var;
  volatile unsigned int new_var2;
  if (a == 0x123)
  {
    *out = 0x2707;
    return 1;
  }
  struct 
  {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
  } x;
  new_var = e;
  x.b = D_002E8F08;
  new_var2 = (unsigned int) out;
  x.c = new_var;
  new_var = new_var2;
  x.d = new_var;
  x.e = f;
  return 0;
  x.a = 0x3f00;
}

#pragma optimize("", off)
int _func_0013F763(int *record, int *guard, int context)
{
  extern void __stdcall func_0013F5D9(void *, void *);
  extern int func_0013F69C(...);
  int resume;
  if (guard[2] != _D_002E8F08) {
    record[1] |= 8;
    return 1;
  }
  if (record[1] & 0x66) {
    guard[9] = 1;
    return 1;
  }
  func_001427DE(record, guard[4], context, 0, guard[3], guard[5], guard[6], 1);
  if (guard[9] == 0)
    func_0013F5D9(guard, record);
  func_0013F69C(0x123, &resume, 0, 0, 0, 0, 0);
  ((void (*)(void))resume)();
  return 1;
}
#pragma optimize("", on)
int *func_0013F815(int *pFuncInfo, int CatchDepth, int curState, unsigned *pStart, unsigned *pEnd)
{
  extern void func_00142ACC(void);
  int *pEntry = (int *)pFuncInfo[4];
  unsigned start = pFuncInfo[3];
  unsigned end = start;
  unsigned end1 = start;
  while (CatchDepth >= 0) {
    if (start == (unsigned)-1) func_00142ACC();
    start--;
    if ((pEntry[start * 5 + 1] < curState && curState <= pEntry[start * 5 + 2]) || start == (unsigned)-1) {
      CatchDepth--;
      end = end1;
      end1 = start;
    }
  }
  start++;
  *pStart = start;
  *pEnd = end;
  if (end > (unsigned)pFuncInfo[3] || start > end) func_00142ACC();
  return &pEntry[start * 5];
}

undefined4 * func_0013F88F(undefined4 *param_1, undefined4 param_2)
{
  extern int func_00142880(void);
  int iVar1;
  
  *param_1 = param_2;
  iVar1 = func_00142880();
  param_1[1] = *(undefined4 *)(iVar1 + 0x84);
  iVar1 = func_00142880();
  *(undefined4 **)(iVar1 + 0x84) = param_1;
  return param_1;
}

int _func_0013F8B7(int param_1) {
    extern int func_00142880(void);
    int *node = *(int **)((char*)func_00142880() + 0x84);
    while (node != 0) {
        if (*node == param_1) return 0;
        node = (int*)node[1];
    }
    return 1;
}

#pragma optimize("s", on)
void _func_0013F8D8(int *node)
{
    extern int func_00142880(void);
    extern void func_00142ACC(void);
    int *p;
    if (node == *(int **)(func_00142880() + 0x84)) {
        *(int *)(func_00142880() + 0x84) = node[1];
        return;
    }
    for (p = *(int **)(func_00142880() + 0x84); p[1] != 0; p = (int *)p[1]) {
        if (node == (int *)p[1]) {
            p[1] = node[1];
            return;
        }
    }
    func_00142ACC();
}
#pragma optimize("", on)
extern int _func_00142B00(int,int,int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int _func_0013F924(int registration, int func_info, int funclet, int depth, int code)
{
    volatile CatchGuard guard;
    int result;
    guard.next = 0;
    guard.cookie = D_002E8F08;
    guard.func_info = func_info;
    depth++;
    _ReadWriteBarrier();
    guard.handler = (int)func_0013F661;
    guard.registration = registration;
    guard.depth = depth;
    _ReadWriteBarrier();
    guard.next = __readfsdword(0);
    _ReadWriteBarrier();
    __writefsdword(0, (unsigned long)&guard);
    _ReadWriteBarrier();
    result = func_00142B00(funclet, registration, code);
    unlink_guard(&guard.next);
    return result;
}
#pragma optimize("", on)
int _func_0013F980(void) { return 0; }

void _func_00142C28(...); void _func_0013F9BD(void); void _func_0013F9A0(void) { volatile double v; _func_00142C28(v); _func_0013F9BD(); }

extern __declspec(noreturn) void __fastcall func_00142BE5(void*, float*);
void __fastcall _func_0013F9B4(void* self, float a0) { extern void __fastcall func_00142BE5(void*, float*); func_00142BE5(self, &a0); }

void _func_0013F9BD(void)
{
  volatile long long new_var2;
  unsigned short new_var;
  new_var = new_var2;
  if (new_var)
  {
    new_var2 = 1;
  }
}

#pragma optimize("s", on)
int _func_0013FC97(int a) { extern int _func_0013FC5F(int); return (_func_0013FC5F(a) != 0) - 1; }
#pragma optimize("", on)
int func_0013FCA9(int param_1) { extern int D_002E8EE0; int func_0014167E(int,int); extern unsigned short *D_002E8ED8; if (D_002E8EE0 > 1) return func_0014167E(param_1,0x103); return D_002E8ED8[param_1] & 0x103; }

int func_0013FCD7(int param_1) { extern int D_002E8EE0; int func_0014167E(int,int); extern unsigned char *D_002E8ED8; if (D_002E8EE0 > 1) return func_0014167E(param_1,4); return D_002E8ED8[param_1*2] & 4; }

int func_0013FD00(int param_1) { extern int D_002E8EE0; int func_0014167E(int,int); extern unsigned char *D_002E8ED8; if (D_002E8EE0 > 1) { int v=func_0014167E(param_1,8); return v; } return D_002E8ED8[param_1*2] & 8; }

int func_0013FD29(int param_1) { extern int D_002E8EE0; int func_0014167E(int,int); extern unsigned short *D_002E8ED8; if (D_002E8EE0 > 1) { return func_0014167E(param_1,0x107); } else { return D_002E8ED8[param_1] & 0x107; } }

void func_0013FD57(char *s, int n) {
    int func_00143A55(...);
    struct { char *ptr; int cnt; char *base; int flag; int file; int charbuf; int bufsiz; char *tmpfname; } str;
    str.flag = 0x49;
    str.base = s;
    str.ptr = s;
    const char *e = s + 1;
    const char *p = s;
    char c;
    do { c = *p++; } while (c);
    str.cnt = (int)(p - e);
    func_00143A55(&str, n, &n + 1);
}

static __declspec(noinline) void func_0013FD91(unsigned long value, char *p, unsigned int base, int negative)
{
    char *first;

    if (negative) {
        *p++ = '-';
        value = (unsigned long)(-(long)value);
    }
    first = p;
    do {
        unsigned int digit = value % base;
        value /= base;
        if (digit > 9)
            *p++ = (char)(digit - 10 + 'a');
        else
            *p++ = (char)(digit + '0');
    } while (value > 0);
    *p-- = '\0';
    do {
        char temp = *p;
        *p = *first;
        *first = temp;
        --p;
        ++first;
    } while (first < p);
}

char *func_0013FDCF(int value, char *out, int base)
{
    if (base == 10 && value < 0)
        func_0013FD91((unsigned long)value, out, base, 1);
    else
        func_0013FD91((unsigned long)value, out, base, 0);
    return out;
}

void __stdcall func_0013FE5B(void *ptr, unsigned size, int count, void (__fastcall *dtor)(void *));
#pragma optimize("s", on)
void __stdcall func_0013FDF9(void *ptr, unsigned size, int count, void (__fastcall *ctor)(void *), void (__fastcall *dtor)(void *))
{
    int success = 0;
    int i;
    __try {
        for (i = 0; i < count; i++) {
            ctor(ptr);
            ptr = (char *)ptr + size;
        }
        success = 1;
    } __finally {
        if (!success)
            func_0013FE5B(ptr, size, i, dtor);
    }
}
#pragma optimize("", on)

extern "C" void * __cdecl _exception_info(void);
__declspec(noreturn) void func_00142A90(void);
#pragma optimize("s", on)
void __stdcall func_0013FE5B(void *ptr, unsigned size, int count, void (__fastcall *dtor)(void *))
{
    typedef __declspec(noreturn) void (*NoReturnFn)(void);
    extern void func_00142A90(void);
    unsigned long **ep;
    unsigned long *rec;
    int r;
    __try {
        while (--count >= 0) {
            ptr = (char *)ptr - size;
            dtor(ptr);
        }
    } __except (ep = (unsigned long **)_exception_info(), rec = *ep, (*rec != 0xe06d7363 ? 0 : (((NoReturnFn)func_00142A90)(), 0)), r = 0, r) {
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
int _func_0013FA6B(double x)
{
  unsigned short e = ((unsigned short *)&x)[3];
  e &= 0x7ff0;
  if (e == 0x7ff0)
    return 0;
  return 1;
}
#pragma optimize("", on)
int __cdecl _func_00142D56(double);
extern double D_001DF1B0;
#pragma optimize("s", on)
int _func_0013FA80(double x)
{
    int sign;
    if ((*((unsigned short *)&x + 3) & 0x7ff0) == 0x7ff0) {
        switch (_func_00142D56(x)) {
        case 1: return 0x200;
        case 2: return 4;
        case 3: return 2;
        default: return 1;
        }
    }
    sign = *((unsigned short *)&x + 3) & 0x8000;
    if ((*((unsigned short *)&x + 3) & 0x7ff0) == 0 &&
        ((((unsigned int *)&x)[1] & 0xfffff) != 0 || ((unsigned int *)&x)[0] != 0))
        return sign ? 0x10 : 0x80;
    if (x == D_001DF1B0)
        return sign ? 0x20 : 0x40;
    return sign ? 8 : 0x100;
}
#pragma optimize("", on)
void __fastcall func_0013FB1C(int *a, int b)
{
    extern int func_00143691(int);
    extern int func_001435DF(int);
    extern int func_001436BF(void *);
    extern int D_001E1AB4;
    a[0] = (int)&D_001E1AB4;
    func_00143691(14);
    __try {
        if (a[1] != 0)
            func_001436BF((void *)a[1]);
    } __finally {
        func_001435DF(14);
    }
}
#pragma optimize("", on)

void* __fastcall func_0013FB62(void* self,int edx,int flags) { extern void __fastcall func_0013FB1C(void*,int); extern void func_00143717(void*); func_0013FB1C(self,edx); if(flags&1) { func_00143717(self); } return self; }

void __stdcall func_0013FB7E(int a, int b)
{
  extern int D_001E1AC4[8];
  extern void __stdcall func_0010B8A0(int, int, int, int);
  int local[8];
  for (int i = 0; i <= (8 - 1); i++)
  {
    local[i] = D_001E1AC4[i];
  }

  local[6] = a;
  local[7] = b;
  func_0010B8A0(local[0], local[1], local[4], (int) (&local[5]));
}

#pragma optimize("s", on)
static __declspec(noinline) int func_0013FBB7(int f)
{
    extern int *D_0037C404, *D_0037C400;
    extern unsigned int func_0014394F(...);
    extern int *func_00143780(...);
    int *p;
    unsigned int n = func_0014394F(D_0037C404);
    if (n < (unsigned int)((char *)D_0037C400 - (char *)D_0037C404) + 4) {
        unsigned int sz = 0x800;
        if (n < sz)
            sz = n;
        p = func_00143780(D_0037C404, sz + n);
        if (!p) {
            p = func_00143780(D_0037C404, n + 0x10);
            if (!p)
                return 0;
        }
        D_0037C400 = p + (D_0037C400 - D_0037C404);
        D_0037C404 = p;
    }
    *D_0037C400 = f;
    D_0037C400++;
    return f;
}
#pragma optimize("", on)
int func_0013FC37(void) { extern int D_0037C404,D_0037C400; extern int func_001439FB(...); int *p=(int*)func_001439FB(0x80); D_0037C404=(int)p; if(!p) return 0x18; *p=0; D_0037C400=D_0037C404; return 0; }

#pragma optimize("s", on)
int _func_0013FC5F(int arg)
{
    void _func_0014386D();
    void _func_00143876();
    int result;
    _func_0014386D();
    __try {
        result = func_0013FBB7(arg);
    } __finally {
        _func_00143876();
    }
    return result;
}
#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct S_0013F69C { unsigned int a,b,c,d,e,f,g; };
