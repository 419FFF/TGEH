/* 25 functions from 0x0010E40E to 0x0010F399, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

extern "C" __declspec(dllimport) void __cdecl HalInitiateShutdown(void);
extern "C" __declspec(dllimport) unsigned char XboxHDKey[];
extern "C" unsigned char (__stdcall *_imp__KeSetTimer)(void *timer, __int64 dueTime, void *dpc);
extern "C" void (__stdcall *_imp__KeInitializeDpc)(void *dpc, void *routine, void *context);
extern "C" void (__stdcall *_imp__KeInitializeTimerEx)(void *timer, int type);
extern "C" unsigned char *_imp__XboxHardwareInfo;
extern "C" int (__stdcall *__imp__NtQueryDirectoryFile)(void *, void *, void *, void *, void *, void *, unsigned int, int, void *, int);
extern "C" void (__stdcall *__imp__RtlInitAnsiString)(void *, const char *);
extern "C" int (__stdcall *__imp__NtOpenFile)(void *, unsigned int, void *, void *, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtSetInformationFile)(void *, void *, void *, unsigned int, int);
extern "C" int (__stdcall *__imp__NtClose)(void *);
extern "C" void *memset(void *, int, unsigned int);
int __stdcall func_0010E40E(int a,int b,int c,int d){return (a|b)+(c|d);}

#pragma optimize("s", on)
void _func_0010EB3C(void){extern int _D_0037C020,_D_0037C040;union { struct { unsigned long lo; long hi; } p; __int64 q; } due; due.p.lo=0xB5659000;due.p.hi=-51;_imp__KeSetTimer(&_D_0037C040,due.q,&_D_0037C020);}

#pragma optimize("s", on)
void __stdcall _func_0010EB57(int a,int b,int c,int d){extern int _D_0037C068;if(_D_0037C068!=0)HalInitiateShutdown();}

void _func_0010EB69(void){extern int _D_0037C020,_D_0037C040,_D_0037C068,_D_0037C06C;extern int __stdcall func_0010F279(int,int*,int*,int,int*);int a,b,c;_imp__KeInitializeDpc(&_D_0037C020,_func_0010EB57,0);_imp__KeInitializeTimerEx(&_D_0037C040,0);_D_0037C068=0;_D_0037C06C=0;if(!(*_imp__XboxHardwareInfo&8)){if(!func_0010F279(0x11,&c,&a,4,&b))_D_0037C068=a&1;else _D_0037C06C=1;}_func_0010EB3C();}

extern "C" unsigned char *_imp__IdexChannelObject;
extern "C" long (__stdcall *_imp__KeSetEvent)(void*,long,unsigned char);
void _func_0010EBDD(void){extern int _D_001E6780;*(int*)(_imp__IdexChannelObject+0x20)=0;_imp__KeSetEvent(&_D_001E6780,1,0);}

int __fastcall _func_0010EC50(unsigned int x,void *unused){return 0;}

extern "C" long _InterlockedExchange(long volatile *, long);
#pragma intrinsic(_InterlockedExchange)
long __stdcall func_0010EC54(long low, long high)
{
    long *GetGdtBase();
    long *table = GetGdtBase();
    long old = _InterlockedExchange(table + 2, low);
    _InterlockedExchange(table + 3, high);
    return old;
}
extern "C" void * __cdecl memset(void*,int,unsigned int);
extern "C" void * __cdecl memcpy(void*,const void*,unsigned int);
#pragma intrinsic(memset, memcpy)
extern void __stdcall XcSHAInit(void*);
extern void __stdcall XcSHAUpdate(void*,const void*,unsigned int);
void __stdcall func_0010EC79(unsigned char *data,unsigned int len,void *ctx){
    unsigned int block[16];
    unsigned int i;
    if (len > 64) len = 64;
    memset(block, 0, 64);
    memcpy(block, data, len);
    for (i = 0; i < 16; i++) block[i] ^= 0x36363636;
    XcSHAInit(ctx);
    XcSHAUpdate(ctx, block, 64);
}
void func_0010ECDB(void)
{
  extern void XcSHAUpdate(void);
  XcSHAUpdate();
}

void __stdcall func_0010ECE0(void *ctx,unsigned char *data,unsigned int len,void *out){
    extern void __stdcall XcSHAFinal(void*,void*);
    unsigned int block[21];
    unsigned int i;
    if (len > 64) len = 64;
    memset(block, 0, 64);
    memcpy(block, data, len);
    for (i = 0; i < 16; i++) block[i] ^= 0x5c5c5c5c;
    XcSHAFinal(ctx, block + 16);
    XcSHAInit(ctx);
    XcSHAUpdate(ctx, block, 0x54);
    XcSHAFinal(ctx, out);
}

int __stdcall func_0010ED52(unsigned char*ctx,unsigned char*data,void*out){extern unsigned char _D_0000FFFF;extern int __stdcall func_0010F279(const void*,unsigned int*,unsigned char*,unsigned int,unsigned int*);extern void __stdcall func_0010EC79(unsigned char*,unsigned int,void*);extern void __stdcall func_0010ECE0(void*,unsigned char*,unsigned int,void*);extern void __stdcall XcSHAUpdate(void*,void*,unsigned int);unsigned char tmp[256];unsigned int a,b;unsigned char *key=XboxHDKey;int i;unsigned char any=0;for(i=0;i<16;i++)any|=key[i];if(!any){func_0010F279(&_D_0000FFFF,&a,tmp,256,&b);key=tmp+54;}func_0010EC79(key,16,ctx+8);XcSHAUpdate(ctx+8,data,20);func_0010ECE0(ctx+8,key,16,out);return 1;}

#pragma auto_inline(off)
extern "C" unsigned char *_imp__XboxSignatureKey;
extern "C" unsigned char *_imp__XboxAlternateSignatureKeys;
extern "C" void *__stdcall func_0010ABA3(unsigned int, unsigned int);
extern "C" void __stdcall func_0010AAA3(int);
void __stdcall func_0010EC79(unsigned char *data,unsigned int len,void *ctx);
void *__stdcall func_0010EDC7(unsigned int a,unsigned int b){
    extern unsigned char *_D_00010118;
    unsigned char *cert = _D_00010118;
    unsigned int *h;
    unsigned int i;
    h = (unsigned int *)func_0010ABA3(0x7c, 0x24830000);
    if (h == 0) {
        func_0010AAA3(8);
        return (void *)-1;
    }
    h[0] = a;
    if (*(unsigned int *)(cert + 8) == b) {
        h[1] = (unsigned int)_imp__XboxSignatureKey;
    } else {
        for (i = 0; i < 16; i++) {
            unsigned int t = ((unsigned int *)(cert + 0x5c))[i];
            if (t == 0) goto fail;
            if (b == t) break;
        }
        if (i >= 0x40) {
fail:
            func_0010AAA3(5);
            return (void *)-1;
        }
        h[1] = (unsigned int)(_imp__XboxAlternateSignatureKeys + i * 16);
    }
    func_0010EC79((unsigned char *)h[1], 0x10, h + 2);
    return h;
}
#pragma auto_inline(on)

extern "C" int __stdcall func_0010ECE0(void*,int,int,void*);
extern "C" int __stdcall func_0010ED52(unsigned int*,unsigned char*,unsigned char*);
extern "C" void __stdcall func_0010AC43(void*,int);
extern "C" int func_0010AA7B();
#pragma optimize("s", on)
int __stdcall func_0010EE47(unsigned int*p,unsigned char*out){
    unsigned char buf[20];
    int r = 1;
    unsigned int f = p[0] & r;
    if (out) {
        if (f) {
            func_0010ECE0(p + 2, p[1], 0x10, buf);
        }
        if (f) {
            r = func_0010ED52(p, buf, out);
        }
        else goto done;
    }
done:
    func_0010AC43(p, 0x24830000);
    if (r) return 0;
    return func_0010AA7B();
}
#pragma optimize("", on)

#pragma optimize("s", on)
unsigned int *func_0010EEA9(void){extern void *__stdcall func_0010ABA3(unsigned int,unsigned int);extern void __stdcall func_0010AAA3(unsigned int);extern void __stdcall XcSHAInit(void*);unsigned int *p=(unsigned int*)func_0010ABA3(0x7c,0x24830000);if(!p){func_0010AAA3(8);return (unsigned int*)-1;}p[1]=0;p[0]=2;XcSHAInit(p+2);return p;}
#pragma optimize("", on)
#pragma auto_inline(off)
int __stdcall func_0010EEDF_md(int *ctx,int data,int n){extern void __stdcall XcSHAUpdate(int,int,unsigned int);XcSHAUpdate((int)(ctx+2),data,n);return 0;}
#pragma auto_inline(on)
int __stdcall func_0010EEDF(int *ctx,int data,int n){extern void __stdcall XcSHAUpdate(int,int,unsigned int);XcSHAUpdate((int)(ctx+2),data,n);return 0;}
#pragma optimize("", on)
int __stdcall func_0010EEF9(void*a,void*b){extern void __stdcall XcSHAFinal(void*,void*);extern int __stdcall func_0010AC43(void*,unsigned int);if(b)XcSHAFinal((char*)a+8,b);func_0010AC43(a,0x24830000);return 0;}

#pragma optimize("s", on)
int __stdcall func_0010EF23(unsigned int a, unsigned int b){extern void __stdcall func_0010AAA3(unsigned int);extern int D_003252D8;
int r;
switch(a){
case 0: case 1: r=(int)func_0010EDC7(a,b); break;
case 2: case 4: r=(int)func_0010EEA9(); break;
case 8: r=((int (__stdcall *)(unsigned int))D_003252D8)(a); break;
default: func_0010AAA3(0x32); r=-1;}
return r;}
#pragma optimize("", on)

#pragma optimize("y", on)
extern unsigned int *D_00010118;
extern int D_003252D8, D_003252DC, D_003252E0;
int __stdcall func_0010EF23(unsigned int, unsigned int);
#pragma optimize("sy", on)
void __stdcall func_0010EF64(unsigned int a)
{
    extern unsigned int *D_00010118;
    extern int __stdcall func_0010EF23(unsigned int, unsigned int);
    func_0010EF23(a, D_00010118[2]);
}
#pragma optimize("s", on)
#pragma optimize("y", off)
int __stdcall func_0010EF78(unsigned int *p, int a, int b)
{
    int r;
    switch (*p) {
    case 0: case 1: r = func_0010EEDF_md((int *)p, a, b); break;
    case 2: case 4: r = func_0010EEDF((int *)p, a, b); break;
    case 8: r = ((int (__stdcall *)(void *, int, int))D_003252DC)(p, a, b); break;
    default: r = 0x32;
    }
    return r;
}
#pragma optimize("", on)
int __stdcall func_0010EFC6(unsigned int *p, unsigned char *a)
{
    int r;
    switch (*p) {
    case 0: case 1: r = func_0010EE47(p, a); break;
    case 2: case 4: r = func_0010EEF9(p, a); break;
    case 8: r = ((int (__stdcall *)(void *, void *))D_003252E0)(p, a); break;
    default: r = 0x32;
    }
    return r;
}
#pragma optimize("", on)
int __stdcall func_0010F00B(void *dir, char *buf)
{
  struct 
  {
    void *root;
    void *name;
    int attr;
  } oa;
  struct 
  {
    short len;
    short max;
    char *buf;
  } as;
  int iosb[2];
  char restart;
  void *h2;
  int info[10];
  int status;
  unsigned char isDir;
  char flag;
  restart = 1;
  do
  {
    status = __imp__NtQueryDirectoryFile(dir, 0, 0, 0, iosb, buf, 0x146, 1, 0, *((int *) (&restart)));
    restart = 0;
    if (status < 0)
    {
      break;
    }
 ;
    {
      unsigned int attr = *((unsigned int *) (buf + 0x38));
      buf[(*((int *) (buf + 0x3c))) + 0x40] = 0;
      isDir = ((unsigned char) ((attr >> 2) >> 2)) & 1;
      __imp__RtlInitAnsiString(&as, buf + 0x40);
    }
    oa.root = dir;
    oa.attr = 0x40;
    status = __imp__NtOpenFile(&h2, (isDir != 0) | 0x110100, &oa, iosb, 7, ((isDir) ? (1) : (0x40)) | 0x4000);
    if (status < 0)
    {
      break;
    }
    if (isDir)
    {
      oa.name = &as;
      status = func_0010F00B(h2, buf);
    }
    else
    {
      unsigned int a = *((unsigned int *) (buf + 0x38));
      if (a & 1)
      {
        memset(info, 0, 0x28);
        info[8] = (a & 0x3126) | 0x80;
        status = __imp__NtSetInformationFile(h2, iosb, info, 0x28, 4);
      }
      if (status >= 0)
      {
 flag = 1; status = __imp__NtSetInformationFile(h2, iosb, &flag, 1, 0xd); } } __imp__NtClose(h2);
  }
  while (status >= 0);
  if ((status == ((int) 0x80000006)) || (status == ((int) 0xc000000f)))
  {
    int (__stdcall *pSet)(void *, void *, void *, unsigned int, int);
    memset(info, 0, 0x28);
    info[8] = ((*((unsigned int *) (buf + 0x38))) & 0x3126) | 0x80;
    pSet = __imp__NtSetInformationFile;
    pSet(dir, iosb, info, 0x28, 4);
    flag = 1;
    status = pSet(dir, iosb, &flag, 1, 0xd);
  }
  return status;
}
#pragma optimize("", on)
int __stdcall func_0010F188(const char *name,unsigned int value){struct L{unsigned char buffer[328];unsigned char io[8];unsigned char ansi[8];unsigned int access;void*ansiPtr;unsigned int attr;} l;extern void (__stdcall *__imp__RtlInitAnsiString)(void*,const char*);extern int (__stdcall *__imp__NtOpenFile)(void*,unsigned int,void*,void*,unsigned int,unsigned int);extern int (__stdcall *__imp__NtClose)(void*);extern int __stdcall _func_0010F00B(void*,void*);int status;__imp__RtlInitAnsiString(l.ansi,name);l.access=value;l.ansiPtr=l.ansi;l.attr=0x40;status=__imp__NtOpenFile((void*)&name,0x110101,&l.access,l.io,3,0x4021);if(status>=0){status=_func_0010F00B((void*)name,l.buffer);__imp__NtClose((void*)name);}return status;}
int __stdcall func_0010F1F7(const char*name,unsigned int unused,unsigned int*out){extern void (__stdcall *__imp__RtlInitAnsiString)(void*,const char*);extern int (__stdcall *__imp__NtQueryFullAttributesFile)(void*,void*);extern void __stdcall _func_0010AAD1(int);struct L{unsigned int info[14];unsigned int oa[3];unsigned int str[2];} l;int status;__imp__RtlInitAnsiString(l.str,name);l.oa[1]=(unsigned int)l.str;l.oa[0]=0xfffffffd;l.oa[2]=0x40;status=__imp__NtQueryFullAttributesFile(l.oa,l.info);if(status>=0){out[0]=l.info[12];out[1]=l.info[0];out[2]=l.info[1];out[3]=l.info[2];out[4]=l.info[3];out[5]=l.info[4];out[6]=l.info[5];out[7]=l.info[11];out[8]=l.info[10];return 1;}_func_0010AAD1(status);return 0;}
#pragma optimize("", on)

#pragma optimize("", on)
extern "C" int __stdcall ExQueryNonVolatileSetting(int,int*,int*,int*,int);
extern "C" int (__stdcall *__imp__RtlNtStatusToDosError)(int);
extern "C" void (__stdcall *__imp__RtlInitAnsiString)(void*,const char*);
extern "C" int (__stdcall *__imp__NtOpenFile)(void*,unsigned int,void*,void*,unsigned int,unsigned int);
extern "C" int (__stdcall *__imp__NtClose)(void*);
extern "C" int __stdcall _func_0010F00B(void*,void*);
extern "C" int (__stdcall *__imp__NtQueryFullAttributesFile)(void*,void*);
extern "C" void __stdcall _func_0010AAD1(int);
#pragma optimize("g", off)
int __stdcall func_0010F279(int a,int*b,int*c,int*d,int e){return __imp__RtlNtStatusToDosError(ExQueryNonVolatileSetting(a,b,c,d,e));}

#pragma optimize("", on)
float *__stdcall func_0010F29B(float *out, float *a, float *b)
{
    ((__m128 *)out)[0] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[0], ((__m128 *)a)[0], 0x00), ((__m128 *)b)[0]), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[0], ((__m128 *)a)[0], 0x55), ((__m128 *)b)[1])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[0], ((__m128 *)a)[0], 0xaa), ((__m128 *)b)[2])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[0], ((__m128 *)a)[0], 0xff), ((__m128 *)b)[3]));
    ((__m128 *)out)[1] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[1], ((__m128 *)a)[1], 0x00), ((__m128 *)b)[0]), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[1], ((__m128 *)a)[1], 0x55), ((__m128 *)b)[1])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[1], ((__m128 *)a)[1], 0xaa), ((__m128 *)b)[2])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[1], ((__m128 *)a)[1], 0xff), ((__m128 *)b)[3]));
    ((__m128 *)out)[2] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[2], ((__m128 *)a)[2], 0x00), ((__m128 *)b)[0]), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[2], ((__m128 *)a)[2], 0x55), ((__m128 *)b)[1])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[2], ((__m128 *)a)[2], 0xaa), ((__m128 *)b)[2])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[2], ((__m128 *)a)[2], 0xff), ((__m128 *)b)[3]));
    ((__m128 *)out)[3] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[3], ((__m128 *)a)[3], 0x00), ((__m128 *)b)[0]), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[3], ((__m128 *)a)[3], 0x55), ((__m128 *)b)[1])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[3], ((__m128 *)a)[3], 0xaa), ((__m128 *)b)[2])), _mm_mul_ps(_mm_shuffle_ps(((__m128 *)a)[3], ((__m128 *)a)[3], 0xff), ((__m128 *)b)[3]));
    return out;
}
