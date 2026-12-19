/* 18 functions from 0x00143780 to 0x00144675, found by Ghidra. */
#include "common.h"

void func_00143780(int a, unsigned int n) { extern int _D_0037C090,_D_0037BCBC; extern char _D_001E2280; extern void _func_0013EEE4(...),_func_001439FB(...),_func_001436BF(...),_func_00143691(...),_func_00143827(void),_func_001461CF(...); extern int _func_0010C459(...); extern void __stdcall _func_0010E40E(int,int,int,int); _func_0013EEE4(16,&_D_001E2280); if(!a){_func_001439FB(n);return;} if(!n){_func_001436BF(a);return;} if(_D_0037C090!=3)return; if(n>0xffffffe0)return; _func_00143691(4);_func_00143827(); if(!n)n=1; n=(n+15)&0xfffffff0; int x=_func_0010C459(0,a,n); _func_0010E40E(x,0,0,0); if(!x&&_D_0037BCBC)_func_001461CF(n); }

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

void func_0014387F(int a, unsigned char b) { extern int _D_0037BBC4,_D_0037C404; extern unsigned char _D_0037BBC0; extern unsigned int _D_0037C400; extern void _func_0013EEE4(...),_func_00143691(...),_func_00143935(void),_func_0013EF1F(void); _func_0013EEE4(16);_func_00143691(8);_D_0037BBC4=1;_D_0037BBC0=b;if(!a){while(_D_0037C400>_D_0037C404){unsigned int p=_D_0037C400-4;_D_0037C400=p;unsigned int f=*(unsigned int *)p;if(f)((void(*)(void))f)();}}_func_00143935();_func_0013EF1F();}

void func_00143933(void) { return; }

#pragma optimize("y", off)
void __fastcall _func_00143935(const int *frame, int zero) {
    int _func_001435DF(...);
    if (*(const volatile int *)(frame+3) != zero)
        _func_001435DF(8);
}
#pragma optimize("s", on)
void func_00143943(void) { void __cdecl func_0014387F(int,unsigned char); func_0014387F(1,0); }
#pragma optimize("", on)
void _func_0014394F(void){extern int _D_0037C090;extern char _D_001E22A0;extern int _func_0013EEE4(...),_func_00143691(...),_func_0010C459(...),_func_0010D0FD(...);extern void _func_0014399F(void),_func_0013EF1F(void);_func_0013EEE4(16,&_D_001E22A0);if(_D_0037C090==3){_func_00143691(4);_func_0014399F();}int x=_func_0010C459(0,*(unsigned int*)8);x=_func_0010D0FD(x);_func_0013EF1F();}

#pragma optimize("", on)
void func_0014399F(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

int _func_001439A8(unsigned int n){extern int _D_0037C090;extern int __stdcall _func_0010C459(void);extern int __stdcall _func_0010DA9F(int,int,int);if(!n)n=1;if(_D_0037C090!=1)n=(n+15)&0xfffffff0;return _func_0010DA9F(_func_0010C459(),0,n);}

int _func_001439CF(unsigned int n,int b){extern int _func_001439A8(...),_func_001461CF(...);if(n>0xffffffe0)return 0;int r=_func_001439A8(n);if(r)return r;if(b)return 0;r=_func_001461CF(n);return r?0:0;}

#pragma optimize("s", on)
void _func_001439FB(unsigned int n){extern int _D_0037BCBC;extern int _func_001439CF(unsigned int,int);_func_001439CF(n,_D_0037BCBC);}
#pragma optimize("", on)
unsigned int __fastcall func_00143A0D(int, unsigned int value) { extern int D_002E8EE0; extern unsigned char *D_002E8ED8;int func_0014167E(...);unsigned int result;if(D_002E8EE0>1)result=func_0014167E(value,4);else result=D_002E8ED8[value*2]&4;if(!result)value=(value&0xffffffdf)-7;return value;}

extern int func_001461EA(void *);
#pragma optimize("sy", on)
unsigned int __fastcall func_00143A3F(void *unused, unsigned int **p) { if (--((int*)p)[1] >= 0) { unsigned char *c = (unsigned char*)p[0]; unsigned int r = *c; p[0] = (unsigned int*)(c + 1); return r; } return func_001461EA(p); }
#pragma optimize("", on)
int _func_00143A55(void* param_1, const char* param_2) { int func_0013EEE4(const void*, int); extern char D_001E22B0[]; func_0013EEE4(D_001E22B0,0x1cc); return param_1 != 0; }

unsigned long long __stdcall func_001445E0(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { if(d==0){unsigned int highQ=b/c;unsigned int rem=b%c;unsigned long long dividend=((unsigned long long)rem<<32)|a;unsigned int lowQ=(unsigned int)(dividend/c);return ((unsigned long long)highQ<<32)|lowQ;}unsigned int hi=b,lo=a,dh=d,dl=c;unsigned int shift=0;while(dh){dh>>=1;dl=(dl>>1)|(dh<<31);hi=(hi>>1)|(lo<<31);lo>>=1;shift++;}unsigned long long n=((unsigned long long)hi<<32)|lo;unsigned int q=(unsigned int)(n/dl);unsigned long long p=(unsigned long long)q*c;return p;}

