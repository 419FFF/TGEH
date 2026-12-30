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
/* Zero, but only known to the compiler after it has placed the blocks (buf: a local array). */
#define LATE_ZERO(buf) ((int)(buf) - (int)(buf))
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
void __stdcall xbox_set_last_error(int);
int __stdcall xbox_set_last_nt_error(int);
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
  extern int D_001E6770, D_001E62D8, D_00010138, D_00010134, D_0037C074, D_00010124;
  extern char D_001E62D0[];
  extern char D_001E62C8[];
  extern int *D_00010118;
  int __stdcall func_0010A052(int);
  int __stdcall func_0010D67B(int, int, int, int, int, void *);
  void __stdcall func_0010B145(int, int, int);
  void func_0010EB69(void);
  unsigned int func_0010C5C0(void);
  int init[12];
  int detail;
  int *page = 0;
  int code, arg, status;
  unsigned int need;

  detail = (int)page;
  HalRegisterShutdownNotification(&D_001E6770, 1);
  func_0010EB69();
  memset(init, 0, sizeof(init));
  *(volatile int *)init = 0x30;
  D_0037C074 = func_0010D67B(2, 0, *(volatile int *)&D_00010134, *(volatile int *)&D_00010138, 0, init);
  if (D_0037C074 == 0) {
    goto first;
  }
  if (!(*(volatile unsigned char *)&D_00010124 & 8) && func_0010B1AA((int)&D_001E62D8) < 0) {
    code = 1;
    arg = 2;
    _ReadWriteBarrier();
fail:
    func_0010B145(code, arg, detail);
    return;
  }
next:
  if (!(*__imp__XboxHardwareInfo & 8)) {
    if ((int)page & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
    status = __imp__IoCreateSymbolicLink(D_001E62C8, D_001E62D0);
    if (status < 0 && status != (int)0xc0000035) {
first:
      code = 1;
      _ReadWriteBarrier();
      arg = 1;
      if (LATE_ZERO(init)) goto next;
      goto fail;
    }
  }
  if (!(*(volatile unsigned char *)&D_00010124 & 0x18)) {
    if ((int)page & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
    status = func_0010B0F0(D_00010118[2], (unsigned int)(D_00010118 + 3));
    if (status < 0) {
      if (status == (int)0xc000007f) {
        code = 2;
        arg = 0x54;
        if (LATE_ZERO(init)) goto next;
        detail = 0x10;
      } else {
        code = 1;
        arg = 2;
        if (LATE_ZERO(init)) goto next;
        _ReadWriteBarrier();
      }
      goto fail;
    }
  }
  if (!(D_00010124 & 8) && (D_00010124 & 1) && !func_0010A052(D_00010124 & 2))
    func_0010B145(1, 2, 0);
  need = D_00010118[0xa4 / 4];
  if (need < func_0010C5C0()) {
    code = 1;
    arg = 4;
    _ReadWriteBarrier();
    detail = need;
    if (LATE_ZERO(init)) goto next;
    goto fail;
  }
  if (__imp__LaunchDataPage && *__imp__LaunchDataPage) {
    page = *__imp__LaunchDataPage;
    int *header = &page[0x214 / 4];
    if (*(unsigned char *)header & 1)
      page[0] = header[1];
  }
  func_0010A86C();
  if (page && *page == -1) {
    *__imp__LaunchDataPage = 0;
    __imp__MmFreeContiguousMemory(page);
  }
  if (LATE_ZERO(init))
    goto next;
}
#pragma optimize("", on)

