/* 12 functions from 0x0010B32A to 0x0010BA24, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" __declspec(dllimport) long __stdcall NtClose(void *);
void __stdcall _func_0010AAD1(int);
extern "C" void (__stdcall *_imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void *);
extern "C" void *_imp__PsThreadObjectType;
extern "C" long (__stdcall *_imp__ObReferenceObjectByHandle)(void *, void *, void *);
extern "C" void (__stdcall *_imp__KeSetBasePriorityThread)(void *, long);
extern "C" void (__fastcall *_imp__ObfDereferenceObject)(void *);

int __stdcall func_0010B32A(void *name, unsigned size)
{
  extern int (__stdcall *__imp__NtOpenFile)(void *, unsigned, void *, void *, unsigned, unsigned);
  extern int (__stdcall *__imp__NtDeviceIoControlFile)(void *, void *, void *, void *, void *, unsigned, void *, unsigned, void *, unsigned);
  extern int (__stdcall *__imp__NtClose)(void *);
  extern int (__stdcall *__imp__NtWriteFile)(void *, void *, void *, void *, void *, void *, unsigned, void *);
  extern int (__stdcall *__imp__NtFsControlFile)(void *, void *, void *, void *, void *, unsigned, void *, unsigned, void *, unsigned);
  extern void (__stdcall *__imp__KeQuerySystemTime)(unsigned *);
  unsigned char _func_0010EC50(void);
  void __stdcall _func_0010AAD1(int);
  void __stdcall _func_0010AAA3(int);
  void *__stdcall _func_0010ABA3(unsigned, unsigned);
  void __stdcall _func_0010AC43(void *, unsigned);
  void *file;
  unsigned objattr[3], iosb[2], t[3];
  unsigned info1[6], info2[8];
  unsigned char buf[0x70];
  int st;
  unsigned page, shift, chunk;
  unsigned *p;
  int ok;

  objattr[0] = 0;
  objattr[1] = (unsigned)name;
  objattr[2] = 0x40;
  st = __imp__NtOpenFile(&file, 0x100003, objattr, iosb, 0, 0x18);
  if (st < 0) {
    _func_0010AAD1(st);
    return 0;
  }
  st = __imp__NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x70000, 0, 0, info1, 0x18);
  if (st < 0) {
    __imp__NtClose(file);
    _func_0010AAD1(st);
    return 0;
  }
  shift = _func_0010EC50();
  st = __imp__NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x74004, 0, 0, buf, 0x20);
  if (st < 0) {
    __imp__NtClose(file);
    _func_0010AAD1(st);
    return 0;
  }
  page = (info1[1] + 0xfff) & 0xfffff000;
  if (size < page)
    size = page;
  __imp__NtClose(file);
  _func_0010AAA3(0x70);
  return 0;
}

void func_0010B64E(void){extern int D_002E8B78;extern int *D_001E35D4,*D_001E35E8,*D_001E35B0,*D_001E35D0;if(D_002E8B78)((void(__cdecl*)(void))D_002E8B78)();int*p=D_001E35D4,*e=D_001E35E8;while(p<e){int f=*p;if(f&&f!=-1)((void(__cdecl*)(void))f)();p++;}p=D_001E35B0;e=D_001E35D0;while(p<e){int f=*p;if(f&&f!=-1)((void(__cdecl*)(void))f)();p++;}}

void func_0010B6A6(void){extern int *D_001E35A0,*D_001E35AC;int*p=D_001E35A0,*end=D_001E35AC;while(p<end){int f=*p;if(f&&f!=-1)((void(__cdecl*)(void))f)();p++;}}

unsigned long long func_0010EC54(unsigned short, unsigned int);
void func_0010B6CF(void){extern int D_0037C080,D_0037C084;unsigned int base=*(unsigned int*)0x8001003c-0x7fff0000;unsigned short a=*(unsigned short*)(base+6),b=*(unsigned short*)(base+0x14);int*p=(int*)(base+b+a*0x28-0x10);if(*p==0x54494e49){unsigned int v=p[3]+0x80010000;unsigned int desc=((v>>28)<<16)|0xc09b00;unsigned long long x=func_0010EC54((unsigned short)(v>>12),desc);D_0037C080=(int)x;D_0037C084=(int)(x>>32);}}

extern void *__imp__XboxHardwareInfo;
extern void *__imp__XboxKrnlVersion;
extern void *__imp__MmQueryAddressProtect;
extern void *__imp__MmSetAddressProtect;
extern void func_0010B6CF(void);
extern "C" void *__imp__XboxHardwareInfo;
extern "C" void *__imp__XboxKrnlVersion;
extern "C" void *__imp__MmQueryAddressProtect;
extern "C" void *__imp__MmSetAddressProtect;
void func_0010B733(void) {
 unsigned int v=*(unsigned short *)((char *)__imp__XboxKrnlVersion+4);
 unsigned int b=~(*(unsigned int *)__imp__XboxHardwareInfo>>1)&1;
 int *p;
 switch(v) {
 case 0xf68: p=(int *)((-(int)b&0xffff1471)+0x80039749); break;
 case 0xfc2: p=(int *)(-(int)b&0x8002ab88); break;
 case 0xfc7: p=(int *)((-(int)b&0xffff12cb)+0x800398cd); break;
 case 0x12d1: case 0x12d2: p=(int *)((-(int)b&0xffff1611)+0x8003838f); break;
 default: return;
 }
 if(*p==0x20c5048d) {
  ((int (__stdcall *)(void))__imp__MmQueryAddressProtect)();
  ((int (__stdcall *)(int *,int,int))__imp__MmSetAddressProtect)(p,4,4);
  *p=0x28c5048d;
  ((int (__stdcall *)(int *,int,int))__imp__MmSetAddressProtect)(p,4,4);
 }
}

#pragma optimize("s", on)
int __stdcall func_0010B7F8(void *h)
{
    long status = NtClose(h);
    if (status >= 0)
        return 1;
    _func_0010AAD1(status);
    return 0;
}

void __stdcall func_0010B816(int arg)
{
  extern char D_001E6300;
  extern void *D_001E631C;
  void *node;
  void *cur;
  _imp__RtlEnterCriticalSection(&D_001E6300);
  node = D_001E631C;
  while (node != &D_001E631C) {
    cur = node;
    node = *(void **)node;
    ((void (__stdcall *)(int))((void **)cur)[2])(arg);
  }
  _imp__RtlLeaveCriticalSection(&D_001E6300);
}

#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
int __stdcall func_0010B84E(void *handle,int priority) { extern void *__imp__PsThreadObjectType; extern int (__stdcall *__imp__ObReferenceObjectByHandle)(void *,void *,void *); extern void (__stdcall *__imp__KeSetBasePriorityThread)(void *,int); extern void (__stdcall *__imp__ObfDereferenceObject)(void *); int func_0010AAD1(...); int r=__imp__ObReferenceObjectByHandle(handle,__imp__PsThreadObjectType,&handle); if(r<0){func_0010AAD1(r);return 0;} if(priority==15)priority=16; else if(priority==-15)priority=-16; __imp__KeSetBasePriorityThread(handle,priority); __imp__ObfDereferenceObject(handle); return 1; }
#pragma optimize("", on)

#pragma optimize("y", off)
void __stdcall func_0010B8A0(void *param_1,unsigned param_2,unsigned param_3,unsigned *param_4) { extern void *__imp__RtlRaiseException; unsigned record[20]; record[0]=(unsigned)param_1; record[1]=param_2&1; record[2]=0; record[3]=0; record[4]=(unsigned)func_0010B8A0; if(param_4==0)record[5]=0;else{if(param_3>15)param_3=15;record[5]=param_3; if(param_3) { unsigned i; for(i=0;i<param_3;i++)record[6+i]=param_4[i]; }} ((void (__stdcall *)(void *))__imp__RtlRaiseException)(record); }
#pragma optimize("", on)
undefined4 __stdcall func_0010B8F6(undefined4 param_1)
{
  extern undefined4 D_0037C078;
  undefined4 uVar1;
  
  uVar1 = D_0037C078;
  D_0037C078 = param_1;
  return uVar1;
}

extern "C" void __stdcall RtlEnterCriticalSection(void *);
extern "C" void __stdcall RtlLeaveCriticalSection(void *);
extern "C" void *__imp__PsThreadObjectType;
extern "C" int __stdcall ObReferenceObjectByHandle(void *,void *,void *);
extern "C" void __stdcall KeSetBasePriorityThread(void *,int);
extern "C" void __stdcall ObfDereferenceObject(void *);
extern "C" void __stdcall RtlRaiseException(void *);
void __stdcall func_0010B908(void *node, int insert)
{
  extern char D_001E6300;
  extern void *D_001E6320;
  extern char D_001E631C;
  _imp__RtlEnterCriticalSection(&D_001E6300);
  if (insert != 0) {
    void *head = D_001E6320;
    *(void **)node = &D_001E631C;
    *((void **)node + 1) = head;
    *(void **)head = node;
    D_001E6320 = node;
  } else {
    void *next = *(void **)node;
    void *prev = *((void **)node + 1);
    *(void **)prev = next;
    *((void **)next + 1) = prev;
  }
  _imp__RtlLeaveCriticalSection(&D_001E6300);
}
