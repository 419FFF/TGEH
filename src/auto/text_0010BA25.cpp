/* 31 functions from 0x0010BA25 to 0x0010C944, found by Ghidra. */
#include "common.h"
extern "C" __declspec(dllimport) int __stdcall XeLoadSection(int);
extern "C" __declspec(dllimport) int __stdcall XeUnloadSection(int);
extern "C" __declspec(dllimport) unsigned char XboxHDKey[];

#include <string.h>
union LI64 { struct { unsigned long lo; long hi; } p; long long q; };
typedef long (__stdcall *NtQueryFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtSetFn)(void*, void*, unsigned long, unsigned long, unsigned long);
extern "C" NtQueryFn __imp__NtQueryInformationFile;
extern "C" NtSetFn __imp__NtSetInformationFile;
typedef long (__stdcall *NtReadFn)(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" NtReadFn __imp__NtReadFile;
extern "C" __declspec(dllimport) long __stdcall NtReadFile(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" __declspec(dllimport) long __stdcall NtWaitForSingleObject(void*, int, void*);
extern void __stdcall _func_0010AAD1(long);
extern void __stdcall func_0010AAA3(long);
extern "C" __declspec(dllimport) void __stdcall RtlInitAnsiString(void *, const char *);
extern "C" __declspec(dllimport) unsigned char __stdcall RtlEqualString(void *, void *, unsigned char);
extern "C" __declspec(dllimport) void *__stdcall MmAllocateContiguousMemoryEx(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
struct XHdr { int a[5]; int magic; unsigned int size; int rest[26]; };
#pragma intrinsic(memset, memcmp)
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
extern "C" unsigned char __readfsbyte(unsigned long);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int __stdcall func_0010BA25(int a, int stack, int c, int d, unsigned int flags, int f)
{
    extern long (__stdcall *__imp__PsCreateSystemThreadEx)(int *, int, int, int, int, int, int, int, int, int);
    extern int D_00010130;
    extern int D_0037C07C;
    void __stdcall func_0010AAD1(long);
    struct Status {
        long r;
        __forceinline Status(long v) : r(v) {}
        __forceinline unsigned long irql() { unsigned long v = __readfsbyte(0x24); _ReadWriteBarrier(); return v; }
        __forceinline unsigned long thread() { unsigned long v = __readfsdword(0x28); _ReadWriteBarrier(); return v; }
    };
    int s = stack;

    if (s == 0) s = *(volatile int *)&D_00010130;
    Status st(__imp__PsCreateSystemThreadEx(&stack, 0, s, D_0037C07C, f, c, d, (flags >> 2) & ~0xfe, 0, 0x10b98d));
    if (st.r >= 0 || (unsigned char)st.irql() >= 2 || *(int *)(st.thread() + 0x28) == 0)
        return stack;
    func_0010AAD1(st.r);
    return 0;
}
unsigned int func_0010BA93(void) { return *(unsigned int *)(__readfsdword(0x28) + 0x12c); }

extern long (__stdcall *__imp__NtReadFile)(void*, void*, void*, void*, void*, void*, unsigned long, void*);
#pragma optimize("s", on)
int __stdcall func_0010BAA0(void *h, void *buf, unsigned long n, unsigned long *nread, unsigned long *ov)
{
    unsigned long off[2];
    unsigned long iosb[2];
    long status;
    if (nread != 0) *nread = 0;
    if (ov != 0) {
        off[0] = ov[2];
        off[1] = ov[3];
        ov[0] = 0x103;
        status = NtReadFile(h, (void*)ov[4], 0, (ov[4] & 1) ? (void*)0 : (void*)ov, ov, buf, n, off);
        if (status >= 0 && status != 0x103) {
            if (nread != 0) *nread = ov[1];
            return 1;
        } else if (status == (long)0xc0000011) {
            if (nread != 0) *nread = 0;
            _func_0010AAD1(status);
            return 0;
        } else {
            _func_0010AAD1(status);
            return 0;
        }
    } else {
        status = NtReadFile(h, 0, 0, 0, iosb, buf, n, 0);
        if (status == 0x103) {
            status = NtWaitForSingleObject(h, 0, 0);
            if (status >= 0) status = iosb[0];
        }
        if (status >= 0) {
            *nread = iosb[1];
            return 1;
        } else if (status == (long)0xc0000011) {
            *nread = 0;
            return 1;
        } else {
            if ((status & 0xc0000000) == 0x80000000) *nread = iosb[1];
            _func_0010AAD1(status);
            return 0;
        }
    }
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) long __stdcall NtWriteFile(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" __declspec(dllimport) long __stdcall NtWaitForSingleObject(void*, int, void*);
int __stdcall func_0010BB8D(void *h, void *buf, unsigned long n, unsigned long *written, unsigned long *ov)
{
    unsigned long off[2];
    unsigned long iosb[2];
    long status;
    if (written != 0) *written = 0;
    if (ov != 0) {
        off[0] = ov[2];
        off[1] = ov[3];
        ov[0] = 0x103;
        status = NtWriteFile(h, (void*)ov[4], 0, (ov[4] & 1) ? (void*)0 : (void*)ov, ov, buf, n, off);
        if ((status & 0xc0000000) != 0xc0000000 && status != 0x103) {
            if (written != 0) *written = ov[1];
            return 1;
        } else {
            _func_0010AAD1(status);
            return 0;
        }
    } else {
        status = NtWriteFile(h, 0, 0, 0, iosb, buf, n, 0);
        if (status == 0x103) {
            status = NtWaitForSingleObject(h, 0, 0);
            if (status >= 0) status = iosb[0];
        }
        if (status >= 0) {
            *written = iosb[1];
            return 1;
        } else {
            if ((status & 0xc0000000) == 0x80000000) *written = iosb[1];
            _func_0010AAD1(status);
            return 0;
        }
    }
}

#pragma optimize("s", on)
int __stdcall func_0010BC63(void *h)
{
    unsigned long io[2];
    unsigned long alloc[2];
    unsigned long eof[2];
    unsigned long pos[2];
    long status;
    NtSetFn pSet;
    status = __imp__NtQueryInformationFile(h, io, (unsigned long)pos, 8, 0xe);
    if (status < 0) {
        _func_0010AAD1(status);
        return 0;
    }
    pSet = __imp__NtSetInformationFile;
    eof[0] = pos[0];
    eof[1] = pos[1];
    status = pSet(h, io, (unsigned long)eof, 8, 0x14);
    if (status >= 0) {
        alloc[0] = pos[0];
        alloc[1] = pos[1];
        status = pSet(h, io, (unsigned long)alloc, 8, 0x13);
        if (status >= 0)
            return 1;
    }
    _func_0010AAD1(status);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
unsigned long __stdcall func_0010BCE7(void *h, long off, long *hiPtr, int method)
{
    unsigned long iosb[2];
    LI64 pos;
    unsigned long info[14];
    LI64 d;
    long status;
    unsigned long ret;
    if (hiPtr) { d.p.hi = *hiPtr; d.p.lo = off; }
    else d.q = off;
    switch (method) {
    case 0:
        pos.q = d.q;
        break;
    case 1:
        goto cur;
    case 2:
        status = __imp__NtQueryInformationFile(h, iosb, (unsigned long)info, 0x38, 0x22);
        if (status < 0) goto fail;
        pos.q = *(long long*)&info[10] + d.q;
        break;
    default:
    cur:
        status = __imp__NtQueryInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
        if (status < 0) goto fail;
        pos.q += d.q;
        break;
    }
    if (pos.q < 0) {
        func_0010AAA3(0x83);
        goto bad;
    }
    if (hiPtr == 0 && (pos.p.hi & 0x7fffffff) != 0) {
        func_0010AAA3(0x57);
        goto bad;
    }
    status = __imp__NtSetInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
    if (status >= 0) {
        if (hiPtr != 0) *hiPtr = pos.p.hi;
        if (pos.p.lo == 0xffffffff) func_0010AAA3(0);
        return pos.p.lo;
    }
    _func_0010AAD1(status);
    ret = 0xffffffff;
    if (hiPtr != 0) *hiPtr = ret;
    return ret;
bad:
    return 0xffffffff;
fail:
    _func_0010AAD1(status);
    return 0xffffffff;
}

int __stdcall func_0010BDE1(void *h, long long dist, long long *newPos, int method)
{
    unsigned long iosb[2];
    LI64 pos;
    unsigned long info[14];
    long status;
    switch (method) {
    case 0:
        pos.q = dist;
        break;
    case 1:
        goto cur;
    case 2:
        status = __imp__NtQueryInformationFile(h, iosb, (unsigned long)info, 0x38, 0x22);
        if (status < 0) goto fail;
        pos.q = *(long long*)&info[10] + dist;
        break;
    default:
    cur:
        status = __imp__NtQueryInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
        if (status < 0) goto fail;
        pos.q += dist;
        break;
    }
    if (pos.q < 0) {
        func_0010AAA3(0x83);
        return 0;
    }
    status = __imp__NtSetInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
    if (status >= 0) {
        if (newPos) *newPos = pos.q;
        return 1;
    }
fail:
    _func_0010AAD1(status);
    return 0;
}

#pragma optimize("", on)
typedef long (__stdcall *NtQueryFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtSetFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtFlushFn)(void*, void*);
extern "C" NtQueryFn __imp__NtQueryInformationFile;
extern "C" NtSetFn __imp__NtSetInformationFile;
extern void __stdcall func_0010AAA3(long);
extern NtFlushFn __imp__NtFlushBuffersFile;
extern void __stdcall _func_0010AAD1(long);
int __stdcall func_0010BEA9(void *h)
{
    unsigned int io[2];
    long status = __imp__NtFlushBuffersFile(h, io);
    if (status >= 0)
        return 1;
    _func_0010AAD1(status);
    return 0;
}

int __stdcall func_0010BED0(void *h, int *out)
{
    unsigned char info[0x38];
    unsigned int io[2];
    long status;
    status = __imp__NtQueryInformationFile(h, io, (unsigned long)info, 0x38, 0x22);
    if (status < 0) {
        _func_0010AAD1(status);
        return 0;
    }
    out[0] = *(int *)(info + 0x28);
    out[1] = *(int *)(info + 0x2c);
    return 1;
}

int __stdcall func_0010BF0E(void *h,int *out){int __stdcall func_0010BED0(void*,int*);void __stdcall func_0010AAA3(unsigned int);int local[2];if(func_0010BED0(h,local)){if(out)*out=local[1];if(local[0]==-1)func_0010AAA3(0);}else local[0]=-1;return local[0];}

#pragma optimize("s", on)
typedef long (__stdcall *NtCreateFn)(void*, unsigned long, void*, void*, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long);
extern "C" NtCreateFn __imp__NtCreateFile;
#pragma optimize("s", on)
unsigned int __stdcall func_0010BF49(const char *name, unsigned int access, unsigned int share, void *sa, int disp, unsigned int flags, void *tmpl)
{
  extern long __stdcall __imp__RtlInitAnsiString(void *, const char *);
  unsigned short ansi[4];
  unsigned long attr[4];
  unsigned long iosb[2];
  unsigned long handle;
  unsigned long opts;
  unsigned long status;
  unsigned int orig = access;
  unsigned int new_var;
  int slash;
  switch (disp)
  {
    case 1:
      access = 2;
      break;

    case 2:
      access = 5;
      break;

    case 3:
      access = 1;
      break;

    case 4:
      access = 3;
      break;

    case 5:
      access = 4;
      if (orig & 0x40000000)
    {
      break;
    }

    default:
      _func_0010AAD1(0xc000000d);
      return 0xffffffff;

  }

  __imp__RtlInitAnsiString(ansi, name);
  if ((ansi[0] > 1) && (name[ansi[0] - 1] == '\\'))
  {
    slash = 1;
  }
  else
  {
    slash = 0;
  }
  attr[1] = (unsigned long) ansi;
  attr[0] = 0xfffffffd;
  new_var = flags;
  attr[2] = 0x40;
  opts = ((((((((((new_var >> 4) & 0x8000000) | (flags & 0x20000000)) >> 1) | (new_var & 0x8000000)) >> 8) | (flags & 0x10000000)) >> 6) | (new_var & 0x2000000)) >> 0xb) | ((~(new_var >> 0x19)) & 0x20);
  if (new_var & 0x4000000)
  {
    opts |= 0x1000;
    orig |= 0x10000;
  }
  new_var = (disp == 4) && (iosb[1] == 1);
  if ((flags & (0x2000000 ^ 0)) == 0)
  {
    opts |= 0x40;
  }
  status = __imp__NtCreateFile(&handle, orig | 0x100080, attr, iosb, 0, new_var & 0x7fa7, share, access, opts);
  if (((long) status) < 0)
  {
    _func_0010AAD1(status);
    if (status == 0xc0000035)
    {
      func_0010AAA3(0x50);
    }
    else
      if (status == 0xc00000ba)
    {
      func_0010AAA3((slash) ? (3) : (5));
    }
    return 0xffffffff;
  }
  func_0010AAA3((((disp == 2) && (iosb[1] == 3)) || new_var) ? (0xb7) : (0));
  return handle;
}
void __stdcall func_0010C0D4(int a,int b){extern void __stdcall XcHMAC(void*,unsigned int,void*,unsigned int,unsigned int,unsigned int,int);XcHMAC(XboxHDKey,0x10,&a,4,0,0,b);}

#pragma optimize("s", on)
int __stdcall func_0010C0F3(int hFile, int p2, unsigned int *p3, int p4) {
    void __stdcall func_0010C0D4(int, void*);
    void __stdcall func_0010EC79(void*, int, void*);
    void __stdcall func_0010ECDB(void*, void*, unsigned int);
    void __stdcall func_0010ECE0(void*, void*, int, int);
    void __stdcall func_0010AAD1(int);
    extern int (__stdcall *_imp__NtReadFile)(int,int,int,int,void*,void*,unsigned int,int);
    unsigned char hdr[0x74], tmp[20], buf[512]; int io[2];
    unsigned int n, total, chunk;
    if (p2 == 0) p2 = p3[9];
    func_0010C0D4(p2, tmp);
    n = 0x88;
    if (p3[6] < n) n = p3[6];
    func_0010EC79(tmp, 0x14, hdr);
    func_0010ECDB(hdr, p3 + 5, n - 0x14);
    if (hFile != 0 && p3[6] > 0x88) {
        total = p3[6] - 0x88;
        while (total != 0) {
            int st;
            unsigned int max = 0x200;
            if (total >= max) chunk = max; else chunk = total;
            st = _imp__NtReadFile(hFile, 0, 0, 0, io, buf, chunk, 0);
            if (st < 0) { func_0010AAD1(st); return 0; }
            if (io[1] != chunk) { func_0010AAD1(0xc0000011); return 0; }
            func_0010ECDB(hdr, buf, chunk);
            total -= chunk;
        }
    }
    func_0010ECE0(hdr, tmp, 0x14, p4);
    return 1;
}
#pragma optimize("", on)
extern void __stdcall func_0010AAD1(long);
extern void __stdcall func_0010AAA3(long);
extern int __stdcall func_0010C0F3(int, int, int *, int *);
#pragma optimize("s", on)
int __stdcall func_0010C1D8(int h, int b, int check, int *buf) {
    int tmp[5];
    LI64 off;
    unsigned long io[2];
    unsigned int size;
    long r;
    off.q = 0;
    r = NtReadFile((void*)h, 0, 0, 0, io, buf, 0x1c, &off);
    if (r < 0) goto fail;
    if (io[1] != 0x1c) goto bad;
    size = buf[6];
    if (size > 0x88) goto clamp;
read:
    r = NtReadFile((void*)h, 0, 0, 0, io, buf + 7, size - 0x1c, 0);
    if (r < 0) goto fail;
    if (io[1] != size - 0x1c) {
bad:
        r = 0xc0000010;
fail:
        func_0010AAD1(r);
        return 0;
    }
    if (buf[5] != 0x46534358) {
        func_0010AAA3(0xd);
        return 0;
    }
    if (size < 0x88)
        memset((char*)buf + size, 0, 0x88 - size);
    if (check != 0) {
        if (!func_0010C0F3(h, b, buf, tmp)) return 0;
        if (memcmp(tmp, buf, 20) != 0) {
            func_0010AAA3(5);
            return 0;
        }
    }
    return 1;
clamp:
    size = 0x88;
    goto read;
}
#pragma optimize("", on)
int __stdcall func_0010C2B9(unsigned int flags, unsigned char *s1, int n1, unsigned char *s2, int n2)
{
    extern unsigned int _D_001E6330[];
    extern int _D_001E6730[];
    unsigned int result = 0;
    int wordSort = !(flags & 0x1000);
    int ignoreCase = flags & 1;
    int ignoreSymbols = flags & 4;
    if (s1 == 0 || s2 == 0 || n1 < -1 || n2 < -1) {
        func_0010AAA3(0x57);
        return 0;
    }
    while (n1 != 0 && n2 != 0) {
        unsigned char c1, c2;
        unsigned short w1, w2;
        unsigned int t1, t2;
        c1 = *s1;
        if (c1 == 0) {
            if (*s2 == 0)
                return _D_001E6730[result];
            return 1;
        }
        c2 = *s2;
        if (c2 == 0)
            return 3;
        w1 = c1;
        w2 = c2;
        t1 = _D_001E6330[w1];
        t2 = _D_001E6330[w2];
        if (wordSort) {
            if (t1 & 0x10000) {
                if (t2 & 0x10000) {
                    if (t1 < t2)
                        result = 7;
                    else if (t1 > t2)
                        result = 0xb;
                    s1++;
                    n1--;
                    s2++;
                    n2--;
                } else {
                    if (result == 0)
                        result = 4;
                    result |= 1;
                    s1++;
                    n1--;
                }
                continue;
            }
            if (t2 & 0x10000) {
                if (result == 0)
                    result = 8;
                result |= 2;
                s2++;
                n2--;
                continue;
            }
        }
        if (ignoreSymbols) {
            if (t1 & 0x20000) {
                s1++;
                n1--;
                continue;
            }
            if (t2 & 0x20000) {
                s2++;
                n2--;
                continue;
            }
        }
        if (ignoreCase) {
            if (t1 & 0x100000)
                t1 = (w1 + 0x20) | 0x80000;
            if (t2 & 0x100000)
                t2 = (w2 + 0x20) | 0x80000;
        }
        if (t1 < t2)
            return 1;
        if (t1 > t2)
            return 3;
        s1++;
        n1--;
        s2++;
        n2--;
    }
    if (n1 == 0 && n2 == 0)
        return _D_001E6730[result];
    return n1 == 0 ? 3 : 1;
}

#pragma optimize("sy", on)
int __stdcall func_0010C442(int a, int b, int c){unsigned char __stdcall func_0010E21A(int,int,int); return func_0010E21A(a,b,c);}
int func_0010C459(void) {
    extern int D_0037C074;
    return D_0037C074;
}

int __stdcall func_0010C45F(unsigned int a, unsigned int b) { extern int D_0037C074; int __stdcall func_0010DA9F(int, int, int); unsigned int x = a; return func_0010DA9F(D_0037C074, (x >> 3) & 8, b); }

unsigned int __stdcall func_0010C47C(unsigned int p)
{
  extern int __stdcall func_0010E21A(int, int, int);
  extern int _D_0037C074;
  return (((unsigned char) func_0010E21A(_D_0037C074, 0, p)) != 0) ? (0) : (p);
}

void *__stdcall func_0010C49A(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { extern void *(__stdcall *__imp__MmAllocateContiguousMemoryEx)(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int); void __stdcall func_0010AAA3(int); unsigned int lo,hi; void*p; if(b!=0xffffffff){c=0;lo=b;hi=a+b-1;}else{lo=0;hi=0xffffffff;}p=__imp__MmAllocateContiguousMemoryEx(a,lo,hi,c,d);if(!p)func_0010AAA3(8);return p;}

void *__stdcall func_0010C4DD(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { void*p=MmAllocateContiguousMemoryEx(a,b,c,d,e);if(!p)func_0010AAA3(8);return p;}

unsigned int __stdcall func_0010C510(char*name) { extern int D_0001011C;extern unsigned int D_00010120;unsigned char n[8],v[8];unsigned char*p;unsigned char*end;RtlInitAnsiString(n,name);p=(unsigned char*)D_00010120;end=p+D_0001011C*0x38;for(;p<end;p+=0x38){RtlInitAnsiString(v,*(char**)(p+0x14));if(RtlEqualString(n,v,1))return(unsigned int)p;}func_0010AAA3(0x490);return 0xffffffff;}

unsigned int __stdcall func_0010C577(int p){extern void __stdcall func_0010AAD1(int);int r=XeLoadSection(p);if(r<0){func_0010AAD1(r);r=0;goto done;}r=*(int*)(p+4);done:return r;}

extern "C" __declspec(dllimport) int __stdcall XeLoadSection(int);
extern "C" __declspec(dllimport) int __stdcall XeUnloadSection(int);
int __stdcall func_0010C598(int p){extern void __stdcall func_0010AAD1(int);int r=XeUnloadSection(p);if(r<0){func_0010AAD1(r);return 0;}goto yes;yes:return 1;}

#pragma optimize("y", on)
void *__stdcall func_0010C5B6(void *arg) { return *(void **)((char *)arg + 8); }

extern "C" long __stdcall ExQueryNonVolatileSetting(unsigned long, unsigned long *, void *, unsigned long, unsigned long *);
struct C_0010C5C0{unsigned int func_0010C5C0(void);}; unsigned int C_0010C5C0::func_0010C5C0(void){unsigned long type; unsigned int value; if(ExQueryNonVolatileSetting(10,&type,&value,4,0)>=0)return value;return 0;}

extern "C" __declspec(dllimport) long __stdcall NtAllocateVirtualMemory(char **base, unsigned long zeroBits, unsigned long *size, unsigned long type, unsigned long protect);
extern "C" __declspec(dllimport) long __stdcall NtFreeVirtualMemory(char **base, unsigned long *size, unsigned long type);
extern char D_00010000;
typedef long (__stdcall *NtAllocFn)(void*, unsigned long, void*, unsigned long, unsigned long);
extern "C" NtAllocFn __imp__NtAllocateVirtualMemory;
void *__stdcall func_0010C5E5(void *arg)
{
    unsigned int **head = (unsigned int **)((char *)arg + 0x18);
    unsigned int **list = (unsigned int **)((char *)*head + 0x4c);
    unsigned int *seg;
    unsigned int *cur;
    unsigned long reserve, commit;
    unsigned int *end;
    unsigned int *node;
    unsigned int **prev;
    unsigned int *c;

    if (*list == 0) {
        seg = *(unsigned int **)((char *)*head + 0x48);
        if (seg == 0 || seg[2] == seg[1]) {
            reserve = (unsigned long)&D_00010000;
            seg = 0;
            if (NtAllocateVirtualMemory((char **)&seg, 0, &reserve, 0x2000, 4) < 0)
                return 0;
            commit = 0x1000;
            if (NtAllocateVirtualMemory((char **)&seg, 0, &commit, 0x1000, 4) < 0) {
                NtFreeVirtualMemory((char **)&seg, &reserve, 0x8000);
                return 0;
            }
            *seg = *(unsigned int *)((char *)*head + 0x48);
            *(unsigned int **)((char *)*head + 0x48) = seg;
            seg[1] = reserve;
            seg[2] = commit;
            cur = seg + 4;
        } else {
            commit = 0x1000;
            cur = (unsigned int *)((char *)seg + seg[2]);
            if (NtAllocateVirtualMemory((char **)&cur, 0, &commit, 0x1000, 4) < 0)
                return 0;
            seg[2] += commit;
        }
        end = (unsigned int *)((char *)seg + seg[2]);
        c = cur;
        prev = (unsigned int **)((char *)*head + 0x4c);
        for (; c < end; c += 4) {
            *prev = c;
            prev = (unsigned int **)c;
        }
        *prev = 0;
        list = (unsigned int **)((char *)*head + 0x4c);
    }
    node = (unsigned int *)*list;
    *list = (unsigned int *)*node;
    return node;
}

struct HeapEntry { unsigned short size, prevSize; unsigned char segment, flags; unsigned char pad[10]; };
struct HeapRange { HeapRange *next; unsigned int address; unsigned int size; };
struct HeapSegment {
    char pad00[0x1c];
    unsigned int largestRange;
    char pad20[8];
    HeapEntry *firstEntry;
    HeapEntry *lastValidEntry;
    unsigned int uncommittedPages;
    int rangeCount;
    HeapRange *ranges;
    int pad3c;
    HeapEntry *lastEntry;
};
struct Heap {
    char pad000[0x584];
    int (__stdcall *commit)(Heap *heap, unsigned int *address, unsigned int *size);
};

#pragma optimize("Ob1", on)
void __stdcall func_0010C705(void *p, unsigned int *node) {
    unsigned int **head=(unsigned int **)((char *)p+0x18);
    unsigned int *old=(unsigned int *)((char *)*head+0x4c);
    *node=*old;
    *(unsigned int **)((char *)*head+0x4c)=node;
    node[1]=0;
    node[2]=0;
}
void *__stdcall func_0010C5E5(void *);
void __stdcall func_0010C726(void *p,unsigned int a,unsigned int b) {
    struct Node { Node *next; unsigned int start; unsigned int len; };
    unsigned char *base=(unsigned char*)p;
    Node **link=(Node**)(base+0x38);
    Node *n;
    while ((n=*link)!=0) {
        unsigned int s=n->start;
        if (a < s) {
            if (a+b == n->start) {
                n->len+=b;
                n->start=a;
                if (n->len > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=n->len;
                return;
            }
            break;
        }
        if (n->len+s == a) {
            b+=n->len;
            a=s;
            *link=n->next;
            func_0010C705(p,(unsigned int*)n);
            (*(int*)(base+0x34))--;
            if (b > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=b;
            continue;
        }
        link=&n->next;
    }
    n=(Node*)func_0010C5E5(p);
    if (n) {
        n->start=a;
        n->len=b;
        n->next=*link;
        *link=n;
        (*(int*)(base+0x34))++;
        if (b >= *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=b;
    }
}

unsigned short * __stdcall func_0010C7B9(unsigned int *param_1, unsigned short *param_2, unsigned int *param_3, unsigned short *param_4)
{
  struct HeapEntry { unsigned short size, prevSize; unsigned char segment, flags; unsigned char pad[10]; };
  struct Range { Range *next; unsigned int address; unsigned int size; };
  struct Segment {
    char pad00[0x1c]; unsigned int largestRange; char pad20[8];
    HeapEntry *firstEntry; HeapEntry *lastValidEntry;
    unsigned int uncommittedPages; int rangeCount;
    Range *ranges; int pad3c; HeapEntry *lastEntry;
  };
  typedef int (__stdcall *CommitFn)(unsigned int *, unsigned int *, unsigned int *);
  Segment *seg = (Segment *)param_2;
  unsigned int address;
  Range *prev, *range, **link;
  HeapEntry *first, *last, *before;
  int status;

  prev = 0;
  link = &seg->ranges;
  while ((range = *link) != 0) {
    if (range->size >= *param_3 && (param_4 == 0 || range->address == (unsigned int)param_4)) {
      address = range->address;
      if (param_1[0x161] != 0)
        status = ((CommitFn)param_1[0x161])(param_1, &address, param_3);
      else
        status = __imp__NtAllocateVirtualMemory(&address, 0, param_3, 0x1000, 4);
      if (status < 0)
        return 0;
      seg->uncommittedPages -= *param_3 >> 12;
      if (seg->largestRange == range->size)
        seg->largestRange = 0;
      first = (HeapEntry *)address;
      last = seg->lastEntry;
      if (!(last->flags & 0x10) || (unsigned int)(last + last->size) != range->address) {
        if (prev == 0)
          last = seg->firstEntry;
        else
          last = (HeapEntry *)(prev->address + prev->size);
        while (!(last->flags & 0x10)) {
          before = last;
          last += last->size;
          if (last >= seg->lastValidEntry || last->size == 0) {
            if (last != (HeapEntry *)address)
              return 0;
            last = before;
            break;
          }
        }
      }
      last->flags &= ~0x10;
      range->address += *param_3;
      range->size -= *param_3;
      if (range->size == 0) {
        if (range->address == (unsigned int)seg->lastValidEntry) {
          first->flags = 0x10;
          seg->lastEntry = first;
        } else {
          first->flags = 0;
          seg->lastEntry = seg->firstEntry;
        }
        *link = range->next;
        func_0010C705(seg, (unsigned int *)range);
        seg->rangeCount--;
      } else {
        first->flags = 0x10;
        seg->lastEntry = first;
      }
      first->segment = last->segment;
      first->size = (unsigned short)(*param_3 >> 4);
      first->prevSize = last->size;
      if (!(first->flags & 0x10))
        (first + first->size)->prevSize = first->size;
      if (seg->largestRange == 0) {
        for (range = seg->ranges; range != 0; range = range->next) {
          if (range->size >= seg->largestRange)
            seg->largestRange = range->size;
        }
      }
      return (unsigned short *)first;
    }
    prev = range;
    link = &range->next;
  }
  return 0;
}

#pragma optimize("", on)
