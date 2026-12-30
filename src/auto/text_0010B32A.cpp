/* 12 functions from 0x0010B32A to 0x0010BA24, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" __declspec(dllimport) long __stdcall NtClose(void *);
void __stdcall xbox_set_last_nt_error(int);
extern "C" void (__stdcall *_imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void *);
extern "C" void *_imp__PsThreadObjectType;
extern "C" long (__stdcall *_imp__ObReferenceObjectByHandle)(void *, void *, void *);
extern "C" void (__stdcall *_imp__KeSetBasePriorityThread)(void *, long);
extern "C" void (__fastcall *_imp__ObfDereferenceObject)(void *);

extern "C" __declspec(dllimport) long __stdcall NtOpenFile(void **, unsigned long, void *, void *, unsigned long, unsigned long);
extern "C" __declspec(dllimport) long __stdcall NtDeviceIoControlFile(void *, void *, void *, void *, void *, unsigned long, void *, unsigned long, void *, unsigned long);
extern "C" __declspec(dllimport) long __stdcall NtWriteFile(void *, void *, void *, void *, void *, void *, unsigned long, unsigned __int64 *);
extern "C" __declspec(dllimport) long __stdcall NtFsControlFile(void *, void *, void *, void *, void *, unsigned long, void *, unsigned long, void *, unsigned long);
extern "C" __declspec(dllimport) void __stdcall KeQuerySystemTime(unsigned __int64 *);
extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#pragma optimize("y", off)
// Formats the partition at the given device path as an Xbox FATX volume: writes the
// reserved header page, the FAT (16-bit when the cluster count allows it, else 32-bit)
// and the root directory's first cluster. Returns 1 on success, 0 with the error reported.
int __stdcall func_0010B32A(void *name, unsigned long clusterSize)
{
  struct ObjectAttributes { void *root; void *name; unsigned long attributes; };
  struct Geometry { unsigned __int64 cylinders; int mediaType; unsigned long tracks, sectors, bytesPerSector; };
  struct Partition { unsigned __int64 start, length; char rest[0x10]; };
  struct FatHeader { unsigned long magic, time, sectorsPerCluster, rootCluster; unsigned short unk10; };
  unsigned char __fastcall func_0010EC50(unsigned long);
  void __stdcall xbox_set_last_error(int);
  void *__stdcall _func_0010ABA3(unsigned long, unsigned long);
  void __stdcall _func_0010AC43(void *, unsigned long);
  void *file;
  ObjectAttributes oa;
  unsigned long iosb[2];
  Geometry geometry;
  Partition partition;
  unsigned __int64 offset, time;
  long status;

  oa.root = 0;
  oa.name = name;
  oa.attributes = 0x40;
  status = NtOpenFile(&file, 0x100003, &oa, iosb, 0, 0x18);
  if (status < 0) {
    xbox_set_last_nt_error(status);
    return 0;
  }
  status = NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x70000, 0, 0, &geometry, sizeof(geometry));
  if (status < 0) {
    NtClose(file);
    xbox_set_last_nt_error(status);
    return 0;
  }
  unsigned long shift = func_0010EC50(geometry.bytesPerSector);
  status = NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x74004, 0, 0, &partition, sizeof(partition));
  if (status < 0) {
    NtClose(file);
    xbox_set_last_nt_error(status);
    return 0;
  }
  unsigned long pageSize = (geometry.bytesPerSector + 0xfff) & 0xfffff000;
  if (clusterSize < pageSize)
    clusterSize = pageSize;
  unsigned long superSize = 0x1000;
  if (pageSize > superSize)
    superSize = pageSize;

  unsigned long fatSize;
  unsigned char fat16;
  unsigned __int64 length = partition.length;
  if (superSize >= length) {
    NtClose(file);
    xbox_set_last_error(0x70);
    return 0;
  }
  unsigned long clusters = (unsigned long)(length / clusterSize) + 1;
  if (clusters < 0xfff0) {
    fatSize = clusters * 2;
    fat16 = 1;
  } else {
    fatSize = clusters * 4;
    fat16 = 0;
  }
  fatSize = (fatSize + pageSize - 1) & ~(pageSize - 1);
  unsigned __int64 remaining = length - superSize;
  if (fatSize > remaining) {
    NtClose(file);
    xbox_set_last_error(0x70);
    return 0;
  }
  remaining -= fatSize;
  if (clusterSize > remaining) {
    NtClose(file);
    xbox_set_last_error(0x70);
    return 0;
  }
  void *buffer = _func_0010ABA3(pageSize, 0x24830000);
  if (buffer == 0) {
    NtClose(file);
    xbox_set_last_nt_error(0xc000009a);
    return 0;
  }
  memset(buffer, 0xff, pageSize);
  FatHeader *header = (FatHeader *)buffer;
  header->magic = 0x58544146;
  header->rootCluster = 1;
  header->sectorsPerCluster = (unsigned char)(clusterSize >> shift);
  header->unk10 = 0;
  KeQuerySystemTime(&time);
  header->time = (unsigned long)time;
  offset = 0;
  unsigned long bytes = superSize;
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0) {
      _func_0010AC43(buffer, 0x24830000);
      goto dismount;
    }
    memset(buffer, 0, pageSize);
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

  memset(buffer, 0, pageSize);
  offset = superSize;
  bytes = fatSize;
  if (fat16) {
    ((unsigned short *)buffer)[0] = 0xfff8;
    ((unsigned short *)buffer)[1] = 0xffff;
  } else {
    ((unsigned long *)buffer)[0] = 0xfffffff8;
    ((unsigned long *)buffer)[1] = 0xffffffff;
  }
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0)
      goto freeBuffer;
    memset(buffer, 0, 8);
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

  memset(buffer, 0xff, pageSize);
  bytes = clusterSize;
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0)
      break;
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

freeBuffer:
  _func_0010AC43(buffer, 0x24830000);
dismount:
  NtFsControlFile(file, 0, 0, 0, iosb, 0x90020, 0, 0, 0, 0);
  NtClose(file);
  if (status >= 0)
    return 1;
  xbox_set_last_nt_error(status);
  return 0;
}
#pragma optimize("", on)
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
    xbox_set_last_nt_error(status);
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
  xbox_set_last_nt_error(status);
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

int __stdcall _func_0010B951(int arg)
{
    extern int (__stdcall *D_0037C078)(int);
    unsigned long __readfsdword(unsigned long);
    char *thread = *(char **)(__readfsdword(0x20) + 0x250);
    int handled = thread ? (*(int (__stdcall **)(int, int))(thread + 0x14))(0xc, 0) : 0;
    if (!handled && D_0037C078 && D_0037C078(arg) == -1)
        return -1;
    return 0;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memcpy, memset)
extern "C" void * __cdecl _exception_info(void);

extern "C" void __stdcall _func_0010B816(int);
int __stdcall _func_0010B951(int);
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall PsTerminateSystemThread(int);
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
/* A new thread's first code: sets up its thread-local data, then runs it. PsTerminateSystemThread never returns. */
void __stdcall func_0010B98D(int (__stdcall *start)(int), int argument)
{
  extern char *D_001DEF40, *D_001DEF44; extern unsigned int D_001DEF50;
  int code;
  __try {
    char *thread = (char *)__readfsdword(0x28);
    char *tls = *(char **)(thread + 0x28) + 4;
    ((char **)tls)[-1] = tls;
    unsigned int size = D_001DEF44 - D_001DEF40;
    memcpy(tls, D_001DEF40, size);
    if (D_001DEF50) memset(tls + size, 0, D_001DEF50);
    _func_0010B816(1);
    code = start(argument);
    _func_0010B816(0);
  } __except (_func_0010B951((int)_exception_info())) {
  }
  PsTerminateSystemThread(code);
}
