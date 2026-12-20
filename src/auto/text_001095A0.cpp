/* 31 functions from 0x001095A0 to 0x0010A569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" __declspec(dllimport) int __stdcall IoCreateSymbolicLink(void *, void *);
extern "C" __declspec(dllimport) int *LaunchDataPage;
extern "C" int __stdcall ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern "C" __declspec(dllimport) long __stdcall NtSetEvent(void *, void *);
extern "C" __declspec(dllimport) int __stdcall NtOpenSymbolicLinkObject(void *, void *);
extern "C" __declspec(dllimport) int __stdcall NtQuerySymbolicLinkObject(int, void *, unsigned int *);
extern "C" __declspec(dllimport) int __stdcall NtClose(int);
extern "C" __declspec(dllimport) int __stdcall RtlInitAnsiString(void*, const char*);
extern "C" __declspec(dllimport) int __stdcall NtOpenFile(int*, unsigned int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtQueryVolumeInformationFile(int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtReadFile(int, int, int, int, void *, void *, unsigned int, void *);
extern "C" __declspec(dllimport) int __stdcall NtWriteFile(int, int, int, int, void *, void *, unsigned int, void *);
extern "C" __declspec(dllimport) unsigned int *HalDiskCachePartitionCount;
extern "C" __declspec(dllimport) int __stdcall KeDelayExecutionThread(int, int, void *);
extern "C" __declspec(dllimport) int __stdcall NtCreateEvent(int *, int, int, int);
extern "C" __declspec(dllimport) void * __stdcall MmAllocateContiguousMemory(unsigned int);
extern "C" __declspec(dllimport) void __stdcall MmPersistContiguousMemory(void *, unsigned int, int);
#include <string.h>
#pragma intrinsic(memset, memcpy, strlen)

void _func_001095A0(void) { int func_001160B0(...); int func_0011D0E0(...); int func_00110760(...); extern unsigned int D_003252A8; extern unsigned int D_00325228[]; extern unsigned int D_00325268[]; unsigned int i=0; if(D_003252A8>0) do { func_001160B0(D_00325228[i]); func_0011D0E0(*(unsigned int*)((char*)D_00325268[i]+0x38)); func_00110760(D_00325268[i]); i++; } while(i<D_003252A8); D_003252A8=0; }

void _func_00109600(void) { extern unsigned int D_003252C4,D_003252B8,D_003252B4,D_003252C8,D_003252C0; extern int D_001DEBA4; int func_000688D0(...); int func_0011BF40(...); D_003252C4=0; D_003252B8=0x3f800000; D_003252B4=0x3f800000; D_003252C8=0; func_000688D0(); D_003252C0=func_0011BF40(&D_001DEBA4,0); func_000688D0(); }

void func_00109650(void)
{
  int func_000688D0(...);
  int func_0011B990(...);
  extern undefined4 D_003252C0;
  func_000688D0();
  func_0011B990(D_003252C0);
  func_000688D0();
  return;
}

extern undefined4 D_003252A8;
extern undefined4 D_003252B8;
extern undefined4 D_003252B4;
extern undefined4 D_003252C8;
extern undefined4 D_001DEBA4;
#pragma optimize("y", on)
void func_00109670(undefined4 param_1, undefined4 param_2)
{
  int func_0013F2E9(...);
  extern undefined D_001D4D38;
  extern int D_003252BC;
  extern undefined4 D_003252B8;
  extern undefined4 D_003252B4;
  extern undefined4 D_001E3A48;
  extern undefined4 D_00307DB4;
  int iVar1;
  
  iVar1 = func_0013F2E9(param_1,((undefined *)&D_001D4D38));
  if (iVar1 == 0) {
    D_003252BC = 0;
  }
  D_003252B8 = 0x3f800000;
  D_003252B4 = param_2;
  D_001E3A48 = D_00307DB4;
  return;
}

#pragma optimize("y", on)
void func_001096B0(undefined4 param_1, undefined4 param_2)
{
  int func_0013F2E9(...);
  extern undefined D_001D4D38;
  extern int D_003252BC;
  extern undefined4 D_003252B8;
  extern undefined4 D_003252B4;
  extern undefined4 D_001E3A48;
  extern undefined4 D_00307DB4;
  int iVar1;
  
  iVar1 = func_0013F2E9(param_1,((undefined *)&D_001D4D38));
  if (iVar1 == 0) {
    D_003252BC = 0;
  }
  D_003252B8 = 0xbf800000;
  D_003252B4 = param_2;
  D_001E3A48 = D_00307DB4;
  return;
}
#pragma optimize("", on)

#pragma optimize("p", off)
unsigned int _func_001096F0(void) { extern float D_003252C4,D_001D27B8,D_001D27B0; if((long double)D_003252C4==(long double)D_001D27B8)return 0; if((long double)D_003252C4==(long double)D_001D27B0)return 2; return 1; }
#pragma optimize("", on)
void _func_00109730(void) {
 extern char *D_003252C0; void func_00136510(float,float,float,float); int func_0011BDD0(void*,int); void func_00133F30(int*); void func_0011E4A0(float,float,float,float,void*,void*,void*,float);
 struct V2{float x,y;}; struct V4{float r,g,b,a;};
 V2 a={1.0f,1.0f}; V2 b={0.0f,0.0f}; V4 c={1.0f,1.0f,1.0f,1.0f}; int s[21];
 func_00136510(-1.0f,1.0f,-1.0f,1.0f);
 s[0]=1;s[1]=0;s[2]=func_0011BDD0(D_003252C0,0);
 s[6]=3;s[10]=1;s[11]=0;s[12]=0;s[18]=6;s[17]=0;s[19]=2;
 func_00133F30(s);
 func_0011E4A0(64.0f,-16.0f,576.0f,496.0f,&b,&a,&c,1.0f);
 (*(short*)(D_003252C0+0x2a))--;
}

#pragma optimize("y", on)
void _func_00109830(void)
{
  extern float D_0032923C, D_003252C4, D_001D27B8, D_001D27B0, D_001D2800, D_001DAE38;
  extern int D_003252BC;
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(int, int, float, int, int, int, void*, int);
  int func_00109730(...);
  int a[25];
  float &prev = *(float*)&D_003252C8;
  float &div = *(float*)&D_003252B4;
  float &mul = *(float*)&D_003252B8;
  int &cur = *(int*)&D_003252C4;
  double fVar1 = (double)D_0032923C - prev;
  D_003252C8 = *(int*)&D_0032923C;
  D_003252C4 = D_003252C4 - fVar1 / div * mul;
  if (D_003252C4 < (double)D_001D27B8) {
    cur = 0;
    return;
  }
  if (D_003252C4 > (double)D_001D27B0) {
    cur = 0x3f800000;
  }
  func_000688D0();
  func_001383B0();
  a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0;
  a[10] = 3; a[14] = 1; a[15] = 0; a[16] = 0; a[22] = 6; a[21] = 0; a[23] = 2;
  func_00133F30(&a[4]);
  if (D_003252BC == 0) {
    func_0011E4A0(0, 0, D_003252C4 * (double)D_001D2800, 0x43f00000, 0, 0, a, 0x3f800000);
    func_0011E4A0(0x44200000, 0, D_001DAE38 - D_003252C4 * (double)D_001D2800, 0x43f00000, 0, 0, a, 0x3f800000);
  }
  if (D_003252C4 == (double)D_001D27B0) {
    func_00109730();
  }
}
#pragma optimize("", on)
extern "C" void *memset(void *, int, unsigned int);
void _func_001099A0(void) { extern int D_00313A70; extern volatile int D_00332730; int func_000B0730(...); int func_000B09A0(...); int x[27]; memset(x,0,sizeof(x)); x[4]=2;x[5]=2;D_00313A70=x[6]=1;x[1]=640;x[2]=480;x[3]=x[9]=32;x[7]=0x2800000;x[8]=30000;x[15]=0x400000;x[11]=8;D_00332730=0;func_000B0730(x);for(;;)func_000B09A0(); }

#pragma optimize("sy", on)
void __stdcall func_00109A27(unsigned int a,unsigned int b) { extern unsigned int D_001E3604,D_001E3608; int __stdcall _func_0010A6EB(unsigned int,unsigned int,int,int); unsigned int* p=&D_001E3604; while(p<&D_001E3608) { if(*p) { ((void (__stdcall *)(unsigned int,unsigned int,int,int))*p)(a,b,1,0); return; } p++; } _func_0010A6EB(a,b,0,0); }

#pragma optimize("s", on)
int __stdcall func_00109A69(const char *title, const char *dir, int flag, int type, int x, void *data)
{
    extern char D_001DEBC4[];
    void __stdcall _func_0010AA16(char *, const char *, int);
    char *path;
    int n;
    if (*(volatile int *)&LaunchDataPage == 0)
        *(void **)&LaunchDataPage = MmAllocateContiguousMemory(0x1000);
    if (*(void **)&LaunchDataPage == 0)
        return 0xc0000017;
    MmPersistContiguousMemory(LaunchDataPage, 0x1000, 1);
    if (!dir)
        dir = D_001DEBC4;
    path = (char *)LaunchDataPage + 8;
    memset(LaunchDataPage, 0, 0x1000);
    LaunchDataPage[0] = type;
    LaunchDataPage[1] = x;
    if (type != -1)
        memcpy((char *)LaunchDataPage + 0x400, data, 0xc00);
    if (title) {
        n = 0;
        if (dir && flag) {
            _func_0010AA16(path, dir, 0x207);
            n = strlen(path);
            path[n] = ';';
            n++;
        }
        _func_0010AA16(path + n, title, 0x208 - n);
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall HalReturnToFirmware(int);
extern "C" __declspec(dllimport) int __stdcall RtlNtStatusToDosError(int);
int __stdcall func_00109A69(int, int, int, int, int, int);
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
#pragma optimize("s", on)
int __stdcall func_00109B4A(int a, int b, int c, int d, int e)
{
  int status = func_00109A69(a, b, 1, c, d, e);
  if (status >= 0) {
    int *p = *(int **)(__readfsdword(0x20) + 0x250);
    if (p != 0) ((void (__stdcall *)(int, int))p[5])(2, 0);
    status = HalReturnToFirmware(2);
  }
  return RtlNtStatusToDosError(status);
}
#pragma optimize("sy", on)
unsigned int _func_00109B91(void)
{
    unsigned int type, value;
    if (ExQueryNonVolatileSetting(7, &type, &value, 4, 0) >= 0)
    {
        if (value <= 9)
            return value;
        return 1;
    }
    return 0;
}
#pragma optimize("y", off)
int __stdcall func_00109BBE(int a, int b, int c, int d)
{
  int __stdcall func_0010AB4D(int *, int *, int);
  int __stdcall func_0010AAA3(int);
  int __stdcall func_0010AAD1(int);
  int u[3];
  int v[2];
  int p = d ? func_0010AB4D(u, v, d) : 0;
  int r = NtCreateEvent(&d, p, b == 0, c);
  if (r >= 0) {
    if (r == 0x40000000)
      func_0010AAA3(0xb7);
    else
      func_0010AAA3(0);
    return d;
  }
  func_0010AAD1(r);
  return 0;
}
#pragma optimize("y", on)
int __stdcall func_00109C1F(void *h)
{
  int __stdcall func_0010AAD1(int);
  long status = NtSetEvent(h, 0);
  if (status >= 0)
    return 1;
  func_0010AAD1(status);
  return 0;
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall NtClearEvent(int);
#pragma optimize("s", on)
int __stdcall func_00109C3F(int event)
{
    int __stdcall func_0010AAD1(int);
    long status = NtClearEvent(event);
    if (status >= 0)
        return 1;
    func_0010AAD1(status);
    return 0;
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall NtWaitForSingleObjectEx(int, int, int, int *);
int __stdcall _func_0010AB75(int *, int);
#pragma optimize("sy", off)
#pragma optimize("s", on)
int __stdcall func_00109C5D(int handle, int timeout, int alertable)
{
  int __stdcall func_0010AAD1(int);
  int r;
  int buf[2];
  int *p = (int *)_func_0010AB75(buf, timeout);
  do {
    r = NtWaitForSingleObjectEx(handle, 1, alertable, p);
    if (r < 0) { func_0010AAD1(r); return -1; }
  } while (alertable && r == 0x101);
  return r;
}

#pragma optimize("y", off)
int __stdcall func_00109CA1(int a, int b)
{
  int __stdcall func_0010AB75(int *, int);
  int r;
  int buf[2];
  int p = func_0010AB75(buf, a);
  if (!p) {
    buf[0] &= p;
    buf[1] = 0x80000000;
    p = (int)buf;
  }
  do {
    r = KeDelayExecutionThread(1, b, (void *)p);
    if (!b)
      break;
  } while (r == 0x101);
  return r == 0xc0 ? 0xc0 : 0;
}
extern void __stdcall _func_00109C5D(int, int, int);
#pragma optimize("sy", on)
void __stdcall func_00109CF3(int a0, int a1)
{
  _func_00109C5D(a0, a1, 0);
}

void __stdcall func_00109D05(int a0)
{
  func_00109CA1(a0, 0);
}
#pragma optimize("", on)

#pragma optimize("s", on)
int __stdcall func_00109D13(int path, unsigned long long *freeToCaller, unsigned long long *total, unsigned long long *freeTotal)
{
    int __stdcall func_0010AAD1(int);
    int func_0010AA7B(void);
    int __stdcall func_0010AAA3(int);
    unsigned long long __stdcall func_0013EEB0(unsigned long long, unsigned long long);
    unsigned long long info[3];
    int oa[3];
    int io[2];
    int r;
    {
        char name[8];
        RtlInitAnsiString(name, (char*)path);
        oa[1] = (int)name;
        oa[0] = -3;
        oa[2] = 0x40;
        r = NtOpenFile(&path, 0x100001, oa, io, 3, 0x800021);
    }
    if (r < 0) {
        func_0010AAD1(r);
        if (func_0010AA7B() == 2)
            func_0010AAA3(3);
        return 0;
    }
    r = NtQueryVolumeInformationFile(path, io, info, 0x18, 3);
    NtClose(path);
    if (r < 0) {
        func_0010AAD1(r);
        return 0;
    }
    {
        unsigned int unit = ((unsigned int*)info)[5] * ((unsigned int*)info)[4];
        unsigned long long freeBytes = func_0013EEB0(info[1], unit);
        unsigned long long totalBytes = func_0013EEB0(info[0], unit);
        if (freeToCaller) *freeToCaller = freeBytes;
        if (total) *total = totalBytes;
        if (freeTotal) *freeTotal = freeBytes;
    }
    return 1;
}

#pragma optimize("s", on)
int __stdcall func_00109E07(int param_1, unsigned int *param_2, unsigned int *param_3)
{
  extern int *D_00010118;
  extern char D_001DECF0[];
  extern unsigned int D_001E6258;
  void func_0013EB10(...);
  unsigned int tmp;
  int h;
  int r;
  unsigned int id = D_00010118[2];
  int off[2];
  int io[2];
  int oa[3];
  unsigned int sec[128];
  unsigned int uVar2, uVar3, uVar5, uVar7, uVar9;
  unsigned int *p;
  int i;

  oa[0] = 0;
  oa[2] = 0x40;
  oa[1] = (int)D_001DECF0;
  if ((r = NtOpenFile(&h, 0xc0100000, oa, io, 3, 0x10)) < 0) return r;
  off[0] = 0x800;
  off[1] = 0;
  if ((r = NtReadFile(h, 0, 0, 0, io, sec, 0x200, off)) >= 0) {
    uVar2 = *HalDiskCachePartitionCount - 1;
    if (sec[0] != 0x97315286 || sec[126] != 0xaa550000 || sec[1] != 2) {
      for (i = 0; i < 128; i++) sec[i] = 0;
      sec[0] = 0x97315286;
      sec[1] = 2;
      sec[126] = 0xaa550000;
    }
    *param_3 = 1;
    uVar5 = *HalDiskCachePartitionCount;
    if (uVar5 > 0x29) uVar5 = 0x29;
    uVar9 = uVar5 - 1;
    uVar7 = 0;
    uVar3 = 0;
    tmp = uVar9;
    if (uVar5 != 0) {
      p = &sec[2];
      do {
        if (id == *p && p[2] != 0) {
          uVar7 = sec[uVar3 * 3 + 3] + 3;
          *param_3 = 0;
          uVar2 = uVar3;
          uVar9 = tmp;
          if (uVar7 != 0) goto L1;
          break;
        }
        uVar3++;
        p += 3;
        uVar9 = tmp;
      } while (uVar3 < uVar5);
    }
    uVar3 = uVar2;
    param_3 = 0;
    if (uVar5 == 0) {
L0:
      uVar7 = sec[uVar9 * 3 + 3] + 3;
    } else {
      do {
        tmp = 0;
        p = sec;
        do {
          p += 3;
          if (p[1] != 0 && p[0] == (unsigned int)param_3) break;
          tmp++;
        } while (tmp < uVar5);
        if (tmp == uVar5) uVar7 = (unsigned int)param_3 + 3;
        param_3 = (unsigned int *)((int)param_3 + 1);
      } while ((unsigned int)param_3 < uVar5);
      if (uVar7 == 0) goto L0;
    }
L1:
    if (uVar5 + 3 <= uVar7) uVar7 = uVar5 + 2;
    *param_2 = uVar7;
    D_001E6258 = -(param_1 != 0) & uVar9;
    if (D_001E6258 < uVar3) {
      func_0013EB10(&sec[2], &sec[5], uVar3 * 12);
    } else if (uVar3 < D_001E6258) {
      uVar9 = uVar9 - uVar3;
      func_0013EB10(&sec[uVar3 * 3 + 2], &sec[uVar3 * 3 + 5], uVar9 * 12);
    }
    sec[D_001E6258 * 3 + 2] = id;
    sec[D_001E6258 * 3 + 3] = uVar7 - 3;
    sec[D_001E6258 * 3 + 4] = (param_1 == 0);
    NtWriteFile(h, 0, 0, 0, io, sec, 0x200, off);
  }
  NtClose(h);
  return r;
}
#pragma optimize("s", on)
#pragma optimize("y", off)
int __stdcall func_0010A052(int p)
{
    int __stdcall func_00109E07(int, int*, int*);
    int __stdcall func_0010B32A(void*, int);
    int __stdcall func_0010AC5D(void*, int);
    void __stdcall func_0010AAD1(int);
    int func_0013F116(...);
    extern unsigned int D_00010124;
    extern char D_001DECD0[], D_001DECC0[];
    char buf[0x104];
    int blk[4];
    int r, size, ok, error;
    int initial, zero = 0;

    initial = func_00109E07(p, &blk[3], &blk[1]);
    if (initial < zero) goto initial_error;
    if (p != 0 || blk[1] != 0)
        p = 1;
    else
        p = 0;
    size = 0x4000 << (D_00010124 >> 30);
    func_0013F116(buf, 0x104, D_001DECD0, blk[3]);
    RtlInitAnsiString(&blk[0], buf);
    RtlInitAnsiString(&blk[2], buf);
    --*(short*)&blk[2];
    if (p != zero) {
        ok = func_0010B32A(&blk[2], size);
        if (ok == zero) goto done;
    }
    r = func_0010AC5D(&blk[0], size);
    if (r < 0) {
        if (!p && func_0010B32A(&blk[2], size))
            r = func_0010AC5D(&blk[0], size);
    }
    if (r >= 0) {
        r = IoCreateSymbolicLink(D_001DECC0, &blk[2]);
        ok = r >= 0;
        if (ok) goto done;
    }
    error = r;
    ok = 0;
    goto report;
initial_error:
    error = initial;
    ok = 0;
report:
    func_0010AAD1(error);
done:
    return ok;
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall RtlInitAnsiString(void*, const char*);
extern "C" __declspec(dllimport) int __stdcall NtOpenFile(int*, unsigned int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtQueryVolumeInformationFile(int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtClose(int);
#pragma optimize("s", on)
int __stdcall func_0010A157(const char *path)
{
    struct L { unsigned int info[6]; int root; void *ansiPtr; unsigned int attr; unsigned char io[8]; unsigned char ansi[8]; } l;
    extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
    extern int (__stdcall * __imp__NtOpenFile)(void*, unsigned int, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtQueryVolumeInformationFile)(void*, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtClose)(void*);
    extern void __stdcall _func_0010AAD1(int);
    extern int _func_0010AA7B(void);
    extern void __stdcall _func_0010AAA3(int);
    int status;
    __imp__RtlInitAnsiString(l.ansi, path);
    l.ansiPtr = l.ansi;
    l.root = -3;
    l.attr = 0x40;
    status = __imp__NtOpenFile(&path, 0x100001, &l.root, l.io, 3, 0x800021);
    if (status < 0) {
        _func_0010AAD1(status);
        if (_func_0010AA7B() == 2)
            _func_0010AAA3(3);
        return 0;
    }
    status = __imp__NtQueryVolumeInformationFile((void*)path, l.io, l.info, 0x18, 3);
    __imp__NtClose((void*)path);
    if (status < 0) {
        _func_0010AAD1(status);
        return 0;
    }
    return l.info[5] * l.info[4];
}
#pragma optimize("", on)
int _func_0010A1F6(void) { extern void _func_0010B733(void);extern void _func_0010B1BB(void);extern void _func_0010B6A6(void);extern void _func_0010B64E(void);extern void _func_001099A0(int,int,int);extern int __stdcall _func_0010B145(int,int,int);extern unsigned int D_003252D4;extern char* __stdcall NtCurrentTeb(void);_func_0010B733();_func_0010B1BB();char*t=NtCurrentTeb();int* p=*(int**)(*(int*)(t+0x20)+0x250);char*q=p?*(char**)((char*)p+0x24):0;if(q){int d=*(int*)(*(int*)(t+4)+D_003252D4*4)-*(int*)(t+0x50);*q=1;*(int*)(q+4)=d+8;}_func_0010B6A6();_func_0010B64E();_func_001099A0(0,0,0);_func_0010B145(1,1,0);return 0;}

#pragma optimize("s", on)
#pragma optimize("y", on)
void func_0010A26A(void)
{
  extern unsigned int *D_00010118;
  extern unsigned int D_00010108, D_00010000, D_001DEF50, D_001DEF40, D_001DEF44;
  extern int D_0037C07C;
  extern int *D_001DEF48;
  extern int func_0010A1F6(void);
  extern int __stdcall func_0010BA25(int, int, void *, int, int, int);
  extern int __stdcall func_0010B145(int, int, int);
  extern int __stdcall func_0010B7F8(int);
  unsigned int *p = D_00010118;
  unsigned int a = D_00010108 - (unsigned int)p + (unsigned int)&D_00010000;
  if (a < *p)
    *p = a;
  int n = (((D_001DEF50 - D_001DEF40) + D_001DEF44 + 15) & 0xfffffff0) + 4;
  D_0037C07C = n;
  *D_001DEF48 = n / -4;
  int r = func_0010BA25(0, 0, func_0010A1F6, 0, 0, 0);
  if (!r)
    func_0010B145(1, 1, 0);
  func_0010B7F8(r);
}
#pragma optimize("y", on)
int __stdcall func_0010A2DC(char *param_1, int param_2, int *param_3)
{
  int func_0013F116(...);
  extern char D_001DED48[];
  int __stdcall func_0010AAA3(int);
  char *p;
  char *q;
  char c;
  int iVar3;
  iVar3 = func_0013F116(param_2, *param_3, D_001DED48, param_1);
  if (iVar3 < 0) {
    p = param_1;
    q = param_1 + 1;
    do {
      c = *p;
      p++;
    } while (c != '\0');
    *param_3 = (int)(p - q) + 7;
    func_0010AAA3(0x7a);
    return 0;
  }
  *param_3 = iVar3 + 1;
  return 1;
}
#pragma optimize("", on)
int __stdcall _func_0010BF49(int, int, int, int, int, int, int);
int __stdcall _func_0010BAA0(int, void *, int, unsigned int *, int);
int __stdcall _func_0010BCE7(int, unsigned int, int, int);
void __stdcall _func_0010AAA3(int);
int _func_0010AA7B(...);
int __stdcall _func_0010B7F8(int);
#pragma optimize("s", on)
unsigned int __stdcall func_0010A326(int path, void *dst)
{
    unsigned int result;
    unsigned char buf[0x184];
    int h;
    result = 0;
    h = _func_0010BF49(path, 0x80000000, 0, 0, 3, 0x8000080, 0);
    if (h == -1) goto fail;
    if (!_func_0010BAA0(h, buf, 0x178, (unsigned int *)&path, 0)) goto fail;
    if (path == 0x178 && *(unsigned int *)(buf + 0x118) >= *(unsigned int *)(buf + 0x104)) {
        path = *(unsigned int *)(buf + 0x118) - *(unsigned int *)(buf + 0x104);
        if (!_func_0010BCE7(h, path, 0, 0)) goto fail;
        if (!_func_0010BAA0(h, dst, 0x1d0, (unsigned int *)&path, 0)) goto fail;
        if (path == 0x1d0) goto done;
    }
    _func_0010AAA3(0xd);
fail:
    if (_func_0010AA7B() <= 0)
        result = _func_0010AA7B();
    else
        result = (_func_0010AA7B() & 0xffff) | 0x80070000;
done:
    if (h != -1) _func_0010B7F8(h);
    return result;
}
#pragma optimize("", on)
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
#pragma optimize("y", off)
int __stdcall func_0010A3F2(int *result, int *status, int *buffer)
{
  int *p;
  unsigned int *q;
  int active;
  *status |= -1;
  active = 0;
  *result = active;
  if ((int)LaunchDataPage != active && (p = (int *)*LaunchDataPage) != (int *)active) {
    q = (unsigned int *)((char *)p + 0x214);
    if (*q & 1) {
      q++;
      *status = *q;
      q++;
      active = 0;
      *result = (int)q;
      active++;
    } else {
      *status = *p;
    }
  } else {
    p = status;
  }
  if (*status != -1)
    memcpy(buffer, (char *)p + 0x400, 0xc00);
  return active;
}
#pragma optimize("s", on)
int __stdcall func_0010A456(char *out,unsigned int capacity) {
 extern int __stdcall func_0010AA16(char*,char*,unsigned int);extern int D_001E62C8,D_001DED54;
 char *dst=out; struct US{unsigned short len,max;char*buf;} us; struct OA{int root;void*name;int attrs;} oa; char data[0x208]; int result; unsigned int n;
 oa.root=0;dst[0]=0;oa.attrs=0x40;oa.name=&D_001E62C8;
 result=NtOpenSymbolicLinkObject(&out,&oa);
 if(result>=0){us.len=0;us.buf=data;us.max=0x208;result=NtQuerySymbolicLinkObject((int)out,&us,0);NtClose((int)out);if(result>=0){n=us.len+1;if(capacity<n)n=capacity;return func_0010AA16(dst,data,n);}}
 return func_0010AA16(dst,(char*)&D_001DED54,capacity);
}
#pragma optimize("", on)
void __stdcall func_0010A4E8(char *a,char *b) {
 int *page=(int*)*LaunchDataPage; unsigned int n1,n2; char c; char *p;
 p=a+1; do { c=*a++; } while(c); n1=(int)(a-p);
 p=b+1; do { c=*b++; } while(c); n2=(int)(b-p);
 if(n1+n2+8>=0x1ec) return;
 char *x=(char*)page+0x214; *(unsigned short*)x=1; x++; x++; *(unsigned short*)x=(unsigned short)n1;
 int v=page[0]; x++; x++; *(int*)x=v; x+=8; if(v==-1) page[0]=0;
 p=a-n1-1; int d=(int)x-(int)p; do { c=*p; *(p+d)=c; ++p; } while(c);
 p=b-n2-1; d=(int)(x+n1)-(int)p; do { c=*p; *(p+d)=c; ++p; } while(c);
}
#pragma optimize("", on)
extern undefined4 *__imp__LaunchDataPage;
extern void* __imp__MmAllocateContiguousMemory();
extern void __imp__MmPersistContiguousMemory();
extern undefined4 _D_001DEBC4;
extern u16 D_003252C0;
void func_00136510(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
int func_0011BDD0(u16* p1, int val);
void func_00133F30(int* p);
void func_0011E4A0(unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* e, unsigned int f, unsigned int g, unsigned int h);
struct S_D_00109D13_arg1 {
    int field1; // +0x0
    int field2; // +0x4
};

struct S_D_00109D13_arg2 {
    int field1; // +0x0
    int field2; // +0x4
};

struct S_D_00109D13_arg3 {
    int field1; // +0x0
    int field2; // +0x4
};
