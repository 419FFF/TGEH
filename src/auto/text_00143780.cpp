/* 18 functions from 0x00143780 to 0x00144675, found by Ghidra. */
#include "common.h"
#include <malloc.h>
#include <string.h>

#pragma optimize("s", on)
void * func_00143780(void *a, unsigned int n) { extern int _D_0037C090,_D_0037BCBC; extern void *_func_001439FB(unsigned int); extern void _func_001436BF(void*),_func_00143691(int),_func_00143827(void); extern int _func_001461CF(unsigned int); extern int _func_0010C459(void); extern void * __stdcall _func_0010E40E(int,int,void*,unsigned int);
  void * volatile x; int found;
  if(!a) return _func_001439FB(n);
  if(!n){_func_001436BF(a);return 0;}
  if(_D_0037C090==3){
    for(;;){
      x=0;
      if(n<=0xffffffe0){
        _func_00143691(4);
        __try{ found=0; } __finally { _func_00143827(); }
        if(found) return x;
        if(!n)n=1;
        n=(n+15)&0xfffffff0;
        x=_func_0010E40E(_func_0010C459(),0,a,n);
      }
      if(x||!_D_0037BCBC) return x;
      if(!_func_001461CF(n)) return 0;
    }
  }
  return 0;
}
#pragma optimize("", on)
void func_00143827(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

void func_00143830(unsigned int n, unsigned int a, int z) { extern int _D_0037BCBC; extern int _func_0010C459(...), _func_0010E40E(...), _func_001461CF(...); extern void _func_0013EF1F(void); int r=0; if(n>0xffffffe0) { r=0; } else { if(n==z)n=1; r=_func_0010E40E(_func_0010C459(z,a,n),n); } if(r==0 && _D_0037BCBC!=0 && _func_001461CF(n)!=0){} else {r=0;_func_0013EF1F();} }

void func_0014386D(void) {
    int func_00143691(...);
    func_00143691(8);
}

void func_00143876(void) {
    int func_001435DF(...);
    func_001435DF(8);
}

extern "C" __declspec(dllimport) void __stdcall KeBugCheck(unsigned long);
#pragma optimize("s", on)
void func_0014387F(int a, int b)
{
  typedef void (*PFV)(void);
  extern int _D_0037BBC4;
  extern char _D_0037BBC0;
  extern PFV *_D_0037C404;
  extern PFV *_D_0037C400;
  extern PFV _D_001E35EC[], _D_001E35F4[], _D_001E35F8[], _D_001E3600[];
  extern void _func_00143691(int);
  extern void _func_00143703(int);
  PFV *p1;
  PFV *p2;
  _func_00143691(8);
  __try {
    _D_0037BBC4 = 1;
    _D_0037BBC0 = (char)b;
    if (a == 0) {
      if (_D_0037C404 != 0) {
        while (--_D_0037C400 >= _D_0037C404) {
          if (*_D_0037C400 != 0)
            (**_D_0037C400)();
        }
      }
      for (p1 = _D_001E35EC; p1 < _D_001E35F4; p1++) {
        if (*p1 != 0)
          (**p1)();
      }
    }
    for (p2 = _D_001E35F8; p2 < _D_001E3600; p2++) {
      if (*p2 != 0)
        (**p2)();
    }
  } __finally {
    _func_00143703(8);
  }
  if (b == 0)
    KeBugCheck(0);
}
#pragma optimize("", on)
void func_00143933(void) { return; }

#pragma optimize("y", off)
void __fastcall _func_00143935(int zero, const int *frame) { int _func_001435DF(...); if (frame[3] != zero) _func_001435DF(8); }
#pragma optimize("s", on)
void func_00143943(void) { void __cdecl func_0014387F(int,unsigned char); func_0014387F(1,0); }
#pragma optimize("s", on)
int _func_0014394F(unsigned int n){extern int _D_0037C090;extern int _func_00143691(int);extern int __stdcall _func_0010C459(void);extern int __stdcall _func_0010D0FD(int,int,unsigned int);extern void _func_0014399F(void);int p;if(_D_0037C090==3){_func_00143691(4);__try{p=0;}__finally{_func_0014399F();}if(p)goto out;}{volatile int r;r=_func_0010D0FD(_func_0010C459(),0,n);out:return r;}}
#pragma optimize("", on)
void func_0014399F(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

int _func_001439A8(unsigned int n){extern int _D_0037C090;extern int __stdcall _func_0010C459(void);extern int __stdcall _func_0010DA9F(int,int,int);if(!n)n=1;if(_D_0037C090!=1)n=(n+15)&0xfffffff0;return _func_0010DA9F(_func_0010C459(),0,n);}

int _func_001439CF(unsigned int n,int b){extern int _func_001439A8(...),_func_001461CF(...);for(;;){if(n>0xffffffe0)return 0;int r=_func_001439A8(n);if(r||b==0)return r;if(!_func_001461CF(n))return 0;}}

#pragma optimize("s", on)
void _func_001439FB(unsigned int n){extern int _D_0037BCBC;extern int _func_001439CF(unsigned int,int);_func_001439CF(n,_D_0037BCBC);}
#pragma optimize("", on)
unsigned int __fastcall func_00143A0D(unsigned int value) { extern int D_002E8EE0,D_002E8ED8;int func_0014167E(...);unsigned int result;if(D_002E8EE0>1)result=func_0014167E(value,4);else result=*((unsigned char*)D_002E8ED8+value*2)&4;if(!result)value=(value&0xffffffdf)-7;return value;}

extern int func_001461EA(void *);
#pragma optimize("sy", on)
unsigned int __fastcall func_00143A3F(void *unused, unsigned int **p) { if (--((int*)p)[1] >= 0) { unsigned char *c = (unsigned char*)p[0]; unsigned int r = *c; p[0] = (unsigned int*)(c + 1); return r; } return func_001461EA(p); }
#pragma optimize("", on)
int _func_00143A55(void* param_1, const char* param_2) { int func_0013EEE4(const void*, int); extern char D_001E22B0[]; func_0013EEE4(D_001E22B0,0x1cc); return param_1 != 0; }

unsigned long long __stdcall func_001445E0(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { unsigned long long n=((unsigned long long)b<<32)|a; unsigned long long den=((unsigned long long)d<<32)|c; return n/den; }

