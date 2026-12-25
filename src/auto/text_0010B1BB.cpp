/* 20 functions from 0x0010A569 to 0x0010B32A, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __stdcall HalRegisterShutdownNotification(void*, int);
extern "C" void (__stdcall *__imp__MmFreeContiguousMemory)(void*);
extern "C" unsigned char *__imp__XboxHardwareInfo;
extern "C" int **__imp__LaunchDataPage;
struct XSTR_0010A86C { unsigned short Length, MaximumLength; char *Buffer; };
extern "C" XSTR_0010A86C *__imp__XeImageFileName;
extern "C" __declspec(dllimport) int __stdcall RtlNtStatusToDosError(int);
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall HalReturnToFirmware(unsigned long);
extern "C" int (__stdcall *__imp__IoDeleteSymbolicLink)(void *);
extern "C" int (__stdcall *__imp__IoCreateSymbolicLink)(void *, void *);
extern "C" void *memset(void *, int, unsigned int);
extern "C" int memcmp(const void *, const void *, unsigned int);
extern "C" int (__stdcall *__imp__NtCreateFile)(void *, unsigned int, void *, void *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtClose)(void *);
extern "C" void (__stdcall *__imp__RtlInitAnsiString)(void *, char *);
extern "C" void (__stdcall *__imp__KeQuerySystemTime)(void *);
extern "C" int (__stdcall *__imp__NtSetInformationFile)(void *, void *, void *, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtQueryInformationFile)(void *, void *, void *, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtWriteFile)(void *, void *, void *, void *, void *, void *, unsigned int, void *);
extern "C" __declspec(dllimport) void __stdcall KeQuerySystemTime(void *);
extern "C" __declspec(dllimport) int __stdcall NtSetInformationFile(void *, void *, void *, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtSetInformationFile)(void *, void *, void *, unsigned int, unsigned int);
extern "C" void (__stdcall *__imp__KeQuerySystemTime)(void *);
extern "C" int (__stdcall *__imp__NtCreateFile)(void *, unsigned int, void *, void *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtClose)(void *);
extern "C" int (__stdcall *__imp__NtQueryInformationFile)(void *, void *, void *, unsigned int, unsigned int);
extern "C" int (__stdcall *__imp__NtWriteFile)(void *, void *, void *, void *, void *, void *, unsigned int, void *);
extern "C" void (__stdcall *__imp__RtlInitAnsiString)(void *, const char *);
struct XOBA_0010ADBC { void *root; void *name; unsigned int attr; };
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(memset, memcmp)

#pragma intrinsic(strlen)

#pragma optimize("s", on)

#pragma optimize("", on)
extern int D_003252D4;
extern "C" unsigned long __readfsdword(unsigned long);
extern "C" unsigned char __readfsbyte(unsigned long);
#pragma intrinsic(__readfsdword, __readfsbyte)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline unsigned char current_irql(void) { unsigned long v = __readfsbyte(0x24); _ReadWriteBarrier(); return (unsigned char)v; }
static __forceinline unsigned long current_thread(void) { unsigned long v = __readfsdword(0x28); _ReadWriteBarrier(); return v; }

extern "C" __declspec(dllimport) int __stdcall RtlNtStatusToDosError(int);
extern "C" __declspec(dllimport) void __stdcall RtlInitAnsiString(void*, const char*);
int __stdcall func_00109CF3(int, int);
extern "C" __declspec(dllimport) int __stdcall NtCreateFile(void*, unsigned int, void*, void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtQueryInformationFile(void*, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtWriteFile(void*, void*, void*, void*, void*, void*, unsigned int, void*);
extern "C" __declspec(dllimport) int __stdcall NtClose(void*);
unsigned char __stdcall func_0010AA16(char*, char*, int);
void *__stdcall func_0010C577(int);
unsigned int __stdcall func_0010C5B6(int);
void __stdcall func_0010C598(int);
void __stdcall func_0010AAA3(int);
int __stdcall func_0010AAD1(int);
#pragma optimize("sy", on)

#pragma optimize("", on)

#pragma optimize("s", on)

#pragma optimize("", on)

extern "C" void *__cdecl memset(void *,int,unsigned int);
#pragma intrinsic(memset)
#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("", on)

extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)

extern "C" char * __cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)

extern "C" char D_001DED38, D_001E62E0, D_001E62E8, D_001E62F0, D_001E62F8;
extern "C" void func_0013E469(void*, void*, unsigned int);
extern "C" int __stdcall func_0010ADBC(void*, void*, void*, unsigned int, unsigned int, unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)

#pragma optimize("", on)
extern "C" void * __cdecl memset(void *, int, unsigned int);

#pragma optimize("sy", on)

#pragma optimize("", on)

int __stdcall func_0010B1AA(int);
extern "C" int __stdcall func_0010B0F0(unsigned int, unsigned int);
int func_0010A86C(void);
#pragma intrinsic(memset)
#pragma optimize("s", on)

void func_0010B1BB(void)
{
  extern int D_001E6770;
  extern int D_001E62D8;
  extern int D_00010138;
  extern int D_00010134;
  extern int D_0037C074;
  extern int D_00010124;
  extern char D_001E62D0[];
  int new_var2;
  extern char D_001E62C8[];
  extern char *D_00010118;
  int __stdcall func_0010D67B(int, int, int, int, int, void *);
  int __stdcall func_0010A052(int);
  void __stdcall func_0010B145(int, int, int);
  void func_0010EB69(void);
  unsigned int func_0010C5C0(void);
  int init[12];
  int local = 0;
  int st;
  unsigned int v;
  unsigned char *new_var;
  int *p = 0;
  int i;
  int *info;
  D_00010138 = D_00010124;
  HalRegisterShutdownNotification(&D_001E6770, 1);
  func_0010EB69();
  for (i = 0; (i + 1) <= 12; i++)
  {
    info = (int *) D_00010118;
    init[i] = 0;
  }

  D_0037C074 = func_0010D67B(2, 0, D_00010134, D_00010138, 0, init);
  init[0] = 0x30;
  if (D_0037C074 == 0)
  {
    func_0010B145(1, 1, local);
    return;
  }
  new_var = __imp__XboxHardwareInfo;
  if (!(D_00010124 & 8))
  {
    if (func_0010B1AA((int) (&D_001E62D8)) < 0)
    {
      func_0010B145(1, 2, local);
      return;
    }
  }
  D_001E6770 = local;
  if (!((*new_var) & 8))
  {
    st = __imp__IoCreateSymbolicLink(D_001E62C8, D_001E62D0);
    if ((st < 0) && (st != ((int) 0xc0000035)))
    {
      func_0010B145(1, 1, D_001E6770);
      return;
    }
  }
  new_var2 = 0x18;
  if ((!(D_00010138 & new_var2)) ^ 0)
  {
    st = func_0010B0F0(info[2], (unsigned int) (info + 3));
    if (st < 0)
    {
      if (st == ((int) 0xc000007f))
      {
        func_0010B145(2, 0x54, 0x10);
      }
      else
      {
        func_0010B145(1, 2, D_001E6770);
      }
      return;
    }
  }
  if ((!(D_00010124 & 8)) && (1 & D_00010124))
  {
    if (!func_0010A052(D_00010124 & 2))
    {
      func_0010B145(1, 2, 0);
    }
  }
  v = info[0xa4 / 4];
  if (v < func_0010C5C0())
  {
    D_0037C074 = v;
    func_0010B145(1, 4, D_0037C074);
    return;
  }
  if (__imp__LaunchDataPage && (*__imp__LaunchDataPage))
  {
    p = *__imp__LaunchDataPage;
    D_0037C074 = 0x214;
    if ((*((unsigned char *) (((char *) p) + D_0037C074))) & 1)
    {
      *p = *((int *) (((char *) p) + 0x218));
    }
  }
  func_0010A86C();
  if (p && ((*p) == (-1)))
  {
    *__imp__LaunchDataPage = 0;
    __imp__MmFreeContiguousMemory(p);
  }
}
#pragma optimize("", on)

