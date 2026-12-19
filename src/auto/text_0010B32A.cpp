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

void func_0010B64E(void){extern void (*D_002E8B78)(void);extern void (*D_001E35D4[])(void);extern void (*D_001E35E8[])(void);extern void (*D_001E35B0[])(void);extern void (*D_001E35D0[])(void);void (**p)(void);if(D_002E8B78)D_002E8B78();for(p=D_001E35D4;p<D_001E35E8;p++){if(*p&&*p!=(void(*)(void))-1)(**p)();}for(p=D_001E35B0;p<D_001E35D0;p++){if(*p&&*p!=(void(*)(void))-1)(**p)();}}

void func_0010B6A6(void){extern void (*D_001E35A0[])(void);extern void (*D_001E35AC[])(void);void (**p)(void);for(p=D_001E35A0;p<D_001E35AC;p++){if(*p&&*p!=(void(*)(void))-1)(**p)();}}

struct GdtEntry_0010B6CF { unsigned short LimitLow; unsigned short BaseLow; unsigned int HighWord; };
unsigned __int64 __stdcall func_0010EC54(GdtEntry_0010B6CF entry);
#pragma optimize("y", off)
void func_0010B6CF(void)
{
    extern unsigned __int64 D_0037C080;
    unsigned int base = *(unsigned int *)0x8001003c + 0x80010000;
    unsigned short n = *(unsigned short *)(base + 6);
    unsigned short soh = *(unsigned short *)(base + 0x14);
    int *sec = (int *)(base + soh + n * 0x28 - 0x10);
    if (*sec == 0x54494e49) {
        GdtEntry_0010B6CF e;
        unsigned int limit;
        unsigned char hi;
        e.BaseLow = 0;
        limit = (sec[3] + 0x80010000) >> 12;
        hi = (unsigned char)(limit >> 16) & 0xf;
        e.HighWord = 0xc09b00 | (hi << 16);
        e.LimitLow = (unsigned short)limit;
        D_0037C080 = func_0010EC54(e);
    }
}
#pragma optimize("", on)
extern void *__imp__XboxHardwareInfo;
extern void *__imp__XboxKrnlVersion;
extern void *__imp__MmQueryAddressProtect;
extern void *__imp__MmSetAddressProtect;
extern void func_0010B6CF(void);
extern "C" void *__imp__XboxHardwareInfo;
extern "C" void *__imp__XboxKrnlVersion;
extern "C" void *__imp__MmQueryAddressProtect;
extern "C" void *__imp__MmSetAddressProtect;
extern "C" unsigned long *_imp__XboxHardwareInfo;
extern "C" unsigned short *_imp__XboxKrnlVersion;
extern "C" unsigned long (__stdcall *_imp__MmQueryAddressProtect)(void *);
extern "C" void (__stdcall *_imp__MmSetAddressProtect)(void *, unsigned long, unsigned long);
extern "C" unsigned long __readfsdword(unsigned long);
extern "C" void _disable(void);
extern "C" void _enable(void);
#pragma intrinsic(__readfsdword, _disable, _enable)
void func_0010B733(void) {
 bool b=!(*_imp__XboxHardwareInfo&2);
 int v=_imp__XboxKrnlVersion[2];
 unsigned long *p;
 switch(v) {
 case 0xf68: p=(unsigned long *)(b?0x8002abba:0x80039749); break;
 case 0xfc2: p=(unsigned long *)(b?0x8002ab88:0); break;
 case 0xfc7: p=(unsigned long *)(b?0x8002ab98:0x800398cd); break;
 case 0x12d1: case 0x12d2: p=(unsigned long *)(b?0x800299a0:0x8003838f); break;
 default: p=0; break;
 }
 if(p&&*p==0x20c5048d) {
  void (__stdcall *set)(void *, unsigned long, unsigned long);
  unsigned long old=_imp__MmQueryAddressProtect(p);
  set=_imp__MmSetAddressProtect;
  set(p,4,4);
  _disable();
  *p=0x28c5048d;
  _enable();
  set(p,4,old);
 }
 if(*(int *)(__readfsdword(0x20)+0x250)==0) func_0010B6CF();
}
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
int __stdcall func_0010B84E(void *handle, int priority)
{
  long status = _imp__ObReferenceObjectByHandle(handle, _imp__PsThreadObjectType, &handle);
  if (status >= 0) {
    if (priority == 15)
      priority = 16;
    else if (priority == -15)
      priority = -16;
    _imp__KeSetBasePriorityThread(handle, priority);
    _imp__ObfDereferenceObject(handle);
    return 1;
  }
  _func_0010AAD1(status);
  return 0;
}
#pragma optimize("", on)

extern "C" void (__stdcall *_imp__RtlRaiseException)(void *);
#pragma optimize("s", on)
#pragma optimize("y", off)
void __stdcall func_0010B8A0(unsigned code, unsigned flags, unsigned count, unsigned *args)
{
  unsigned record[20];
  unsigned *src;
  unsigned *dst;
  record[0] = code;
  record[1] = flags & 1;
  record[2] = 0;
  record[3] = (unsigned)func_0010B8A0;
  if (args != 0) {
    if (count > 15)
      count = 15;
    record[4] = count;
    src = args;
    dst = &record[5];
    while (count--)
      *dst++ = *src++;
  } else {
    record[4] = 0;
  }
  _imp__RtlRaiseException(record);
}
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

int _func_0010B951(int arg) { return 0; }

