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
int __stdcall func_0010A569(char *name, int tid, int id, int unused)
{
  extern char D_001DED64[];
  int __stdcall func_0010A2DC(char *, char *, unsigned int *);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010C1D8(int, int, int, int *);
  int __stdcall func_0010BAA0(int, void *, unsigned int, unsigned int *, void *);
  int __stdcall func_0010A326(char *, int *);
  void __stdcall func_0010B7F8(int);
  int func_0010AA7B(void);
  void __stdcall XcSHAInit(void *);
  void __stdcall XcSHAUpdate(void *, void *, unsigned int);
  void __stdcall XcSHAFinal(void *, void *);
  int info[0x1ec / 4];
  char path[260];
  char sha[116];
  int hdr[34];
  struct { unsigned int count; unsigned int ids[16]; } blk;
  unsigned int digest[5];
  int ov[5];
  unsigned int size;
  unsigned int n;
  int h = -1;
  int result;
  size = 260;
  if (!func_0010A2DC(D_001DED64, path, &size)) goto fail;
  h = func_0010BF49(path, 0x80000000, 1, 0, 3, 0, 0);
  if (h == -1) goto fail;
  if (!func_0010C1D8(h, tid, 1, hdr)) goto fail;
  if (!(hdr[8] & 1)) goto fail;
  memset(ov, 0, 20);
  ov[2] = hdr[13];
  if (hdr[14] != 0x44) goto fail;
  if (!func_0010BAA0(h, &blk, 0x44, &size, ov)) goto fail;
  if (size != 0x44) goto fail;
  XcSHAInit(sha);
  XcSHAUpdate(sha, &blk, 0x44);
  XcSHAFinal(sha, digest);
  if (memcmp(digest, &hdr[15], 20) != 0) goto fail;
  if (blk.count > 0x10) goto fail;
  for (n = 0; n < blk.count; n++)
    if (blk.ids[n] == (unsigned)id) break;
  if (n == blk.count) goto fail;
  size = 260;
  if (!func_0010A2DC(name, path, &size)) {
    func_0010AA7B();
    func_0010AA7B();
    goto fail;
  }
  result = func_0010A326(path, info);
  if (result < 0) goto fail;
  if (info[2] == tid) goto done;
fail:
  result = 0x8007000d;
done:
  if (h != -1) func_0010B7F8(h);
  return result;
}
int __stdcall func_0010A6EB(char *path, int a1, int flags, int a3)
{
  extern char *D_00010118;
  extern char D_001E6280[], D_001E6260[], D_001DED74[];
  void __stdcall func_0010A456(char *, int);
  int __stdcall func_00109B4A(int, int, int, int, int);
  int __stdcall func_00109A69(char *, char *, int, int, int, int);
  void __stdcall func_0010A4E8(char *, char *);
  int func_0013F116(...);
  char bufA[360];
  char bufB[360];
  int isD;
  int kind;
  int r;
  char *other;
  char *p = path;
  char *name;
  int tid;
  if (p == 0)
    return func_00109B4A(0, 0, (a1 != 0) * 2 - 1, *(int *)(D_00010118 + 8), a1);
  tid = *(int *)(D_00010118 + 8);
  isD = 0;
  kind = 1;
  func_0010A456(bufA, 0x168);
  if ((p[0] == 'D' || p[0] == 'd') && p[1] == ':' && p[2] == '\\') {
    name = p + 3;
    p = name;
    other = bufA;
    isD = 1;
  } else {
    if ((p[0] == 'T' || p[0] == 't') && p[1] == ':' && p[2] == '\\' && p[3] == '$' &&
        (p[4] == 'U' || p[4] == 'u') && p[5] == '\\') {
      p += 6;
      r = func_0013F116(bufB, 0x168, D_001E6280, tid, p);
    } else if ((flags & 2) && (p[0] == 'Y' || p[0] == 'y') && p[1] == ':' && p[2] == '\\') {
      p += 3;
      r = func_0013F116(bufB, 0x168, D_001DED74, D_001E6260, p);
    } else
      return 0x57;
    if (r < 0) return 0x57;
    other = 0;
    name = bufB;
    kind = 0;
  }
  r = func_00109A69(name, other, kind, a1 ? a3 : -1, tid, a1);
  if (!isD || a1)
    func_0010A4E8(bufA, p);
  if (r >= 0) {
    int *hook = *(int **)(__readfsdword(0x20) + 0x250);
    if (hook != 0) ((void (__stdcall *)(int, int))hook[5])(2, 0);
    HalReturnToFirmware(2);
  }
  return RtlNtStatusToDosError(r);
}
#pragma intrinsic(strlen)
int func_0010A86C(void)
{
  extern char *D_00010118;
  extern char D_001DED7C[], D_001DED74[], D_001E62C8[];
  int __stdcall func_0010A3F2(char **, int *, char *);
  void __stdcall func_0010A456(char *, int);
  int func_0013F294(...);
  int func_0013F170(...);
  int func_0013F116(...);
  int __stdcall func_0010A569(char *, int, int, int);
  int __stdcall func_0010A6EB(char *, char *, int, int);
  char bufA[3072];
  char bufB[360];
  char bufC[360];
  char bufD[360];
  int tid;
  char *name;
  int n;
  int r;
  struct { unsigned short len, max; char *buf; } as;
  tid = *(int *)(D_00010118 + 8);
  if (tid != -0x20000) {
    int len;
    char *nm;
    r = func_0010A3F2(&name, &n, bufA);
    if (r == 0) {
      func_0010A456(bufB, 0x168);
      nm = bufB;
    } else {
      nm = name;
    }
    len = strlen(nm);
    if (__imp__XeImageFileName->Length > (unsigned)len) {
      if (func_0013F294(__imp__XeImageFileName->Buffer, nm, len) == 0) {
        len++;
        func_0013F170(bufD, __imp__XeImageFileName->Buffer + len, __imp__XeImageFileName->Length - len);
        bufD[__imp__XeImageFileName->Length - len] = 0;
        if (func_0013F116(bufC, 0x168, D_001DED74, D_001DED7C, bufD) < 0) goto done;
        if (func_0010A569(bufD, tid, *(int *)(D_00010118 + 0xac), 0) >= 0) {
          func_0010A6EB(bufC, n != -1 ? bufA : 0, 0, n);
        }
      }
    }
    if (r != 0) {
      as.max = as.len = (unsigned short)strlen(nm);
      as.buf = nm;
      __imp__IoDeleteSymbolicLink(D_001E62C8);
      __imp__IoCreateSymbolicLink(D_001E62C8, &as);
    }
  done:;
  }
  return 0;
}
int __stdcall func_0010A9D1(const char *a, const char *b)
{
  int __stdcall func_0010C2B9(int, const char *, int, const char *, int);
  int func_0013F2E9(const char *, const char *);
  int r = func_0010C2B9(1, a, -1, b, -1);
  if (r == 0) {
    if (a != 0) {
      if (b != 0) return func_0013F2E9(a, b);
      return 1;
    }
    return b ? -1 : 0;
  }
  return r - 2;
}

#pragma optimize("s", on)
char *__stdcall func_0010AA16(char *dst, const char *src, unsigned int n)
{
  __try {
    const char *s = src;
    char *d = dst;
    if (n != 0) {
      while (n != 0 && *s != 0) {
        *d++ = *s++;
        n--;
      }
      if (n != 0) {
        *d = 0;
      } else {
        d--;
        *d = 0;
      }
    }
  } __except (1) {
    return 0;
  }
  return dst;
}
#pragma optimize("", on)
extern int D_003252D4;
extern "C" unsigned long __readfsdword(unsigned long);
extern "C" unsigned char __readfsbyte(unsigned long);
#pragma intrinsic(__readfsdword, __readfsbyte)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline unsigned char current_irql(void) { unsigned long v = __readfsbyte(0x24); _ReadWriteBarrier(); return (unsigned char)v; }
static __forceinline unsigned long current_thread(void) { unsigned long v = __readfsdword(0x28); _ReadWriteBarrier(); return v; }
int func_0010AA7B(void)
{
  if (current_irql() < 2)
  {
    if (current_thread())
      _ReadWriteBarrier();
    else
      _ReadWriteBarrier();
  }
  extern int D_00000008;
  int index = D_003252D4;
  int *slots = (int *)__readfsdword(4);
  _ReadWriteBarrier();
  return *(int *)(slots[index] + (int)&D_00000008);
}

void __stdcall func_0010AAA3(int value)
{
  if (current_irql() < 2)
  {
    if (current_thread())
      _ReadWriteBarrier();
    else
      _ReadWriteBarrier();
  }
  extern int D_00000008;
  int *slots = (int *)__readfsdword(4);
  _ReadWriteBarrier();
  int index = D_003252D4;
  if (index)
    _ReadWriteBarrier();
  else
    _ReadWriteBarrier();
  slots = (int *)slots[index];
  *(int *)((int)slots + (int)&D_00000008) = value;
}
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
int __stdcall func_0010AAD1(int s) { int e=RtlNtStatusToDosError(s); func_0010AAA3(e); return e; }
#pragma optimize("", on)

#pragma optimize("s", on)
int __stdcall func_0010AAE8(int a0, int *a1, int *out, int a3) { int e; if(a1[0]==0x103){ if(a3!=0){ e=a1[4]; if(e==0)e=*(volatile int*)&a0; e=func_00109CF3(e,-1); } else e=0x102; if(e==0x102){func_0010AAA3(0x3e4);return 0;} if(e!=0)return 0; } *out=a1[1]; e=a1[0]; if(e>=0) return 1; func_0010AAD1(e); return 0; }
#pragma optimize("", on)
void __stdcall func_0010AB4D(void *a0, void *a1, const char *a2)
{
  int new_var;
  RtlInitAnsiString(a1, a2);
  ((int *) a0)[1] = (int) a1;
  ((int *) a0)[0] = -4;
  new_var = 2;
  ((int *) a0)[new_var] = 0x80;
}

long long * __stdcall func_0010AB75(long long *out, unsigned int n) { if(n==0xffffffff) return 0; *out=(unsigned long long)n*10000u; *out=-*out; return out; }

extern "C" void *__cdecl memset(void *,int,unsigned int);
#pragma intrinsic(memset)
#pragma optimize("s", on)
void *__stdcall func_0010ABA3(unsigned int size,unsigned int flags){extern unsigned int D_001E62B8[4];void *__stdcall func_0010C4DD(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int);void *__stdcall func_0010C49A(unsigned int,unsigned int,unsigned int,unsigned int);void *__stdcall func_0010C45F(unsigned int,unsigned int);void*r;if(flags&0x80000000){if(!(flags&0xf000000))flags=(flags&0xfcffffff)|0xc000000;if(((flags>>24)&15)==1)r=func_0010C4DD(size,0,0xffffff,0x1000,D_001E62B8[(flags>>28)&3]);else r=func_0010C49A(size,0xffffffff,1<<((flags>>24)&15),D_001E62B8[(flags>>28)&3]);if(r&&(flags&0x40000000))memset(r,0,size);}else r=func_0010C45F((flags>>24)&0x40,size);return r;}
#pragma optimize("", on)
void __stdcall func_0010AC43(void *p, unsigned int flags) {
 extern void __stdcall MmFreeContiguousMemory(void *);
 void __stdcall func_0010C47C(void *);
 if (flags & 0x80000000) MmFreeContiguousMemory(p);
 else func_0010C47C(p);
}
#pragma optimize("", on)
int __stdcall func_0010AC5D(void *file,unsigned int expected){struct L{unsigned int info[6];void*root;void*ansiPtr;unsigned int attr;unsigned char io[8];} l;extern int (__stdcall *__imp__NtOpenFile)(void*,unsigned int,void*,void*,unsigned int,unsigned int);extern int (__stdcall *__imp__NtQueryVolumeInformationFile)(void*,void*,void*,unsigned int,unsigned int);extern int (__stdcall *__imp__NtClose)(void*);int status;l.root=0;l.ansiPtr=file;l.attr=0x40;status=__imp__NtOpenFile(&file,0x100001,&l.root,l.io,3,0x800021);if(status>=0){status=__imp__NtQueryVolumeInformationFile(file,l.io,l.info,0x18,3);__imp__NtClose(file);if(status>=0&&l.info[5]*l.info[4]!=expected)status=0xc000014f;}return status;}

extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
int __stdcall func_0010ACD5(int a0, char *path, int n, int a3)
{
    struct { int root; void *name; int attr; } oa;
    struct { unsigned short len, max; char *buf; } name;
    unsigned char iosb[8];
    int info[14];
    char *h;
    int len;
    char *p;
    int status;
    len = strlen(path);
    p = path + len;
    func_0010AA16(p, (char*)a3, n - len);
    RtlInitAnsiString(&name, path);
    oa.root = 0;
    oa.name = &name;
    oa.attr = 0x40;
    status = NtCreateFile(&h, 0x40100000, &oa, iosb, 0, 4, 1, 3, 0x22);
    *p = 0;
    if (status >= 0) {
        status = NtQueryInformationFile(h, iosb, info, 0x38, 0x22);
        if (status >= 0 && info[10] == 0 && info[11] == 0) {
            void *buf = func_0010C577(a0);
            if (buf) {
                status = NtWriteFile(h, 0, 0, 0, iosb, buf, func_0010C5B6(a0), 0);
                func_0010C598(a0);
            }
        }
        NtClose(h);
    } else if (status == 0xc0000035) {
        status = 0;
    }
    return status;
}
extern "C" char * __cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
int __stdcall func_0010ADBC(void *dev, XSTR_0010A86C *sp, int sub, int share, short *p4, int stamp)
{
  extern char D_001DEF34[], D_001DEF28[], D_001DEF1C[], D_001DEE30[], D_001DEED4[], D_001DEEFC[], D_001DEE90[], D_001DEE44[], D_001DEE58[], D_0000FEFF[];
  unsigned int __stdcall func_0010C510(char *);
  int func_0013F32C(...);
  void *h;
  XOBA_0010ADBC oba;
  int iosb[2];
  int c;
  int status;
  struct { unsigned short len, max; char *buf; } as1, as2;
  char buf[0x104];
  oba.root = 0;
  oba.attr = 0x40;
  oba.name = sp;
  status = __imp__NtCreateFile(&h, 0x100001, &oba, iosb, 0, 0x80, 3, 3, 0x4021);
  if (status >= 0) __imp__NtClose(h);
  else if (status == 0xc0000103) status = 0;
  if (status < 0) goto out;
  strcpy(buf, sp->Buffer);
  if (buf[sp->Length - 1] != '\\') buf[sp->Length] = '\\';
  else sp->Length--;
  strcpy(buf + 1 + sp->Length, (char *)sub);
  __imp__RtlInitAnsiString(&as1, buf);
  oba.name = &as1;
  oba.root = 0;
  oba.attr = 0x40;
  status = __imp__NtCreateFile(&h, 0x120117, &oba, iosb, 0, 0x80, 3, (share != 0) * 2 + 1, 0x4021);
  if (status < 0) goto out;
  if (stamp) {
    int bi[10];
    memset(bi, 0, 40);
    __imp__KeQuerySystemTime(&bi[4]);
    __imp__NtSetInformationFile(h, iosb, bi, 0x28, 4);
  }
  if (p4) {
    sub = func_0010C510(D_001DEF34);
    stamp = func_0010C510(D_001DEF28);
    c = func_0010C510(D_001DEF1C);
    if (sub != -1 || *p4 != 0) {
      int len = strlen(buf);
      char *e = buf + len;
      func_0010AA16(e, D_001DEE30, 0x104 - len);
      __imp__RtlInitAnsiString(&as2, buf);
      oba.name = &as2;
      oba.root = 0;
      oba.attr = 0x40;
      status = __imp__NtCreateFile(&share, 0x40100000, &oba, iosb, 0, 4, 1, 3, 0x22);
      *e = 0;
      if (status >= 0) {
        int info[14];
        status = __imp__NtQueryInformationFile((void *)share, iosb, info, 0x38, 0x22);
        if (status >= 0 && info[10] == 0 && info[11] == 0) {
          void *m;
          if (sub != -1 && (m = func_0010C577(sub)) != 0) {
            status = __imp__NtWriteFile((void *)share, 0, 0, 0, iosb, m, func_0010C5B6(sub), 0);
            func_0010C598(sub);
          } else {
            char wbuf[0x11c];
            len = func_0013F32C(wbuf, 0x8e, (int)D_001DEEFC, (int)D_0000FEFF, (int)D_001DEE90, 0x3d, p4, (int)D_001DEED4);
            status = __imp__NtWriteFile((void *)share, 0, 0, 0, iosb, wbuf, len *= 2, 0);
          }
        }
        __imp__NtClose((void *)share);
      } else if (status == 0xc0000035) status = 0;
    }
    if (status >= 0) {
      if (stamp != -1) status = func_0010ACD5(stamp, buf, 0x104, (int)D_001DEE44);
      if (status >= 0 && c != -1) status = func_0010ACD5(c, buf, 0x104, (int)D_001DEE58);
    }
  }
  __imp__NtClose(h);
  if (status >= 0) status = __imp__IoCreateSymbolicLink(dev, &as1);
out:
  return *(volatile int *)&status;
}
extern "C" char D_001DED38, D_001E62E0, D_001E62E8, D_001E62F0, D_001E62F8;
extern "C" void func_0013E469(void*, void*, unsigned int);
extern "C" int __stdcall func_0010ADBC(void*, void*, void*, unsigned int, unsigned int, unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __stdcall func_0010B0F0(unsigned int a, unsigned int b)
{
    char tmp[12];
    int r;
    func_0013E469(tmp, &D_001DED38, a);
    r = func_0010ADBC(&D_001E62E0, &D_001E62E8, tmp, 1, 0, 0);
    if (r >= 0)
        r = func_0010ADBC(&D_001E62F0, &D_001E62F8, tmp, 1, b, 0);
    return r;
}
#pragma optimize("", on)
extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" __declspec(dllimport) void __stdcall HalReturnToFirmware(unsigned long); void __stdcall func_0010B145(int a,int b,int c){extern int D_00010118; int __stdcall func_00109A27(int,int*); if(*(int*)(D_00010118+8)!=-131072){int local[768];for(int i=0;i<768;i++)local[i]=0;local[0]=a;local[1]=0;local[2]=b;local[3]=c;func_00109A27(0,local);return;} HalReturnToFirmware(4);__debugbreak();__assume(0);}

#pragma optimize("sy", on)
int __stdcall func_0010B1AA(int a0){int __stdcall func_0010AC5D(int,int);return func_0010AC5D(a0,0x4000);}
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

