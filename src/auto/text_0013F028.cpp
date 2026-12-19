/* 55 functions from 0x0013F028 to 0x0013FEB8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_0013F028(void *p) {
    extern void __stdcall RtlUnwind(void*, void*, void*, void*);
    volatile void *target = (void*)0x2018;
    RtlUnwind(p, (void*)target, 0, 0);
}

#pragma optimize("w", off)
unsigned int func_0013F048(unsigned int *p, unsigned int a1, unsigned int a2, unsigned int *a3) {
    struct Flags { signed int reserved:1, unwind:2; };
    Flags *flags = (Flags *)(p + 1);
    unsigned int result = 1;
    if (flags->unwind) {
        *a3 = a1;
        result = 3;
    }
    return result;
}
#pragma optimize("", on)
void func_0013F06A(void *p) { (void)p; }

extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
unsigned int func_0013F048(unsigned int *p, unsigned int a1, unsigned int a2, unsigned int *a3);
#pragma intrinsic(__readfsdword)
int func_0013F0D2(void) {
    int r = 0;
    int *rec = (int *)__readfsdword(0);
    if (rec[1] == (int)func_0013F048) {
        if (*(int *)(rec[3] + 0xc) == rec[2])
            r = 1;
    }
    return r;
}
extern int _D_002E8BE0;
void __stdcall func_0013F0F5(int value) {
    extern void __stdcall func_0013F0FE(int);
    extern int _D_002E8BE0;
    func_0013F0FE((int)&_D_002E8BE0);
}

void __stdcall func_0013F0FE(int value) {
    *(volatile int*)0x002E8BE8 = value;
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

unsigned long long __stdcall func_0013F3A0(unsigned int a,int b,unsigned int c,int d) { unsigned long long x=((unsigned long long)(unsigned int)b<<32)|a; unsigned long long y=((unsigned long long)(unsigned int)d<<32)|c; return x/y; }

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
void __stdcall _func_0013F5D2(void) {}

extern "C" __declspec(dllimport) void __stdcall RtlUnwind(void *, void *, void *, void *);
void __stdcall func_0013F5D9(void *a, int *b) { RtlUnwind(a, 0, b, 0); b[1] &= ~2; }

int func_0013F62B(int a, int b, int c, int d)
{
  int func_001427DE(...);
  int e;
  return func_001427DE(a, b, c, d, e, 0, 0, 0);
}

extern int _D_002E8F08;
extern int func_001427DE(...);
extern int func_00142880(void);
extern "C" void __cdecl _cld_dummy(void);
int func_0013F661(int p1, int p2, int p3) {
    extern unsigned int D_002E8F08;
    extern int func_001427DE(...);
    if (*(int *)(p2 + 8) != D_002E8F08) {
        *(unsigned int *)(p1 + 4) |= 8;
        return 1;
    }
    return func_001427DE(p1, *(int *)(p2 + 0x10), p3, 0, *(int *)(p2 + 0xc), *(int *)(p2 + 0x14), p2, 0);
}

extern unsigned int D_002E8F08;
extern int func_00142880(...);
unsigned int func_0013F69C(unsigned int a, unsigned int *out, unsigned int c,
 unsigned int d, unsigned int e, unsigned int f, unsigned int g) {
 if (a==0x123) { *out=0x2707; return 1; }
 struct { unsigned int a,b,c,d,e; } x;
 x.a=0x3f00; x.b=D_002E8F08; x.c=e; x.d=(unsigned int)out; x.e=f;
 return 0;
}

int _func_0013F763(int *a, int *b, int c) {
 if (*(int*)((char*)b+8) != _D_002E8F08) { *(int*)((char*)a+4) |= 8; return 1; }
 if (*(int*)((char*)a+4)&0x66) { *(int*)((char*)b+0x24)=1; return 1; }
 func_001427DE(a,*(int*)((char*)b+0x10),c,0,*(int*)((char*)b+0xc),*(int*)((char*)b+0x14),*(int*)((char*)b+0x18),1);
 if (!*(int*)((char*)b+0x24)) { extern void __stdcall func_0013F5D9(void*,void*); func_0013F5D9(b,a); extern int func_0013F69C(...); int x; func_0013F69C(0x123,&x,0,0,0,0,0); }
 return 1;
}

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

void _func_0013F8D8(int *node) { extern int func_00142880(void); extern void func_00142ACC(void); int *p; int *q; if(node==*(int**)(func_00142880()+0x84)){*(int*)(func_00142880()+0x84)=node[1];return;} p=*(int**)(func_00142880()+0x84); do { q=(int*)p[1]; if(node==q){p[1]=node[1];return;} p=q; } while(p[1]!=0); func_00142ACC(); }

int _func_0013F924(int a, int b, int c, int d, int e) {
    extern int _D_002E8F08;
    extern int _func_0013F661(void*,void*,int);
    return _func_0013F661((void*)a,(void*)c,d);
}

int _func_0013F980(void) { return 0; }

void _func_00142C28(...); void _func_0013F9BD(void); void _func_0013F9A0(void) { volatile double v; _func_00142C28(v); _func_0013F9BD(); }

extern __declspec(noreturn) void __fastcall func_00142BE5(void*, float*);
void __fastcall _func_0013F9B4(void* self, double a0) { extern void __fastcall func_00142BE5(void*, double*); func_00142BE5(self, &a0); }

void _func_0013F9BD(void) { }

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

void __fastcall func_0013FD91(char *self, unsigned int value, unsigned int base, int negative) {
 if(negative){*self++='-';value=-value;}
 char *end=self;
 do { unsigned int rem=value%base; value/=base; if(rem>9) rem+=0x57; else rem+=0x30; *end++=(char)rem; } while(value>0);
 *end=0;
 --end;
 do { char a=*self; char b=*end; *self=b; --end; *end=a; ++self; } while(self<end);
}

int _func_0013FDCF(int value,char *out,int base) { extern void __fastcall func_0013FD91(char*, ...); if(base==10 && value<0) func_0013FD91(out,10,1); else func_0013FD91(out,base,0); return (int)out; }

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
    unsigned long **ep;
    unsigned long *rec;
    int r;
    __try {
        while (--count >= 0) {
            ptr = (char *)ptr - size;
            dtor(ptr);
        }
    } __except (ep = (unsigned long **)_exception_info(), rec = *ep, (*rec != 0xe06d7363 ? 0 : (func_00142A90(), 0)), r = 0, r) {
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
int _func_0013FA80(int a, unsigned long long b) { return 1; }

#pragma optimize("s", on)
void __fastcall func_0013FB1C(int *a,int b) { extern int func_00143691(int); extern int func_001436BF(void*); extern int D_001E1AB4; extern int func_00143703(int); a[0]=(int)&D_001E1AB4; func_00143691(14); __try { if((void*)a[1]) func_001436BF((void*)a[1]); } __finally { func_00143703(14); } }
#pragma optimize("", on)
void func_0013FB59(void) {
    int func_001435DF(...);
    func_001435DF(14);
}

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

void func_0013FBB7(void) { extern unsigned int D_0037C404,D_0037C400; extern int func_0014394F(...),func_00143780(...); unsigned int n=func_0014394F(D_0037C404); if(n < D_0037C400+4-D_0037C404) { unsigned int sz=n<0x800?n:0x800; int p=func_00143780(D_0037C404,sz+n); if(!p) { p=func_00143780(D_0037C404,n+0x10); if(!p)return; } D_0037C400=p+((D_0037C400-D_0037C404)>>2)*4; D_0037C404=p; } *(int*)D_0037C400=0; D_0037C400+=4; }

int func_0013FC37(void) { extern int D_0037C404,D_0037C400; extern int func_001439FB(...); int *p=(int*)func_001439FB(0x80); D_0037C404=(int)p; if(!p) return 0x18; *p=0; D_0037C400=D_0037C404; return 0; }

#pragma optimize("y", off)
void _func_0013FC5F(int arg) { extern int _D_001E1AE8; extern void _func_0013EEE4(...); extern void _func_0014386D(void); extern int _func_0013FBB7(void); extern void _func_0013FC91(void); extern void _func_0013EF1F(int); volatile int result; _func_0013EEE4(&_D_001E1AE8,0xc); _func_0014386D(); result=_func_0013FBB7(); _func_0013FC91(); _func_0013EF1F(result); }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_0013FC91()
{
    extern void func_00143876();
    func_00143876();
    _ReadWriteBarrier();
}
struct S_0013F69C { unsigned int a,b,c,d,e,f,g; };
