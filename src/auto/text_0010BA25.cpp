/* 31 functions from 0x0010BA25 to 0x0010C944, found by Ghidra. */
#include "common.h"
#include "xbox_compare.h"
extern "C" __declspec(dllimport) int __stdcall XeLoadSection(int);
extern "C" __declspec(dllimport) int __stdcall XeUnloadSection(int);
extern "C" __declspec(dllimport) unsigned char XboxHDKey[];

#include <string.h>
#include "xbox_file.h"
union LI64 { struct { unsigned long lo; long hi; } p; long long q; };
typedef long (__stdcall *NtQueryFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtSetFn)(void*, void*, unsigned long, unsigned long, unsigned long);
extern "C" NtQueryFn __imp__NtQueryInformationFile;
extern "C" NtSetFn __imp__NtSetInformationFile;
typedef long (__stdcall *NtReadFn)(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" NtReadFn __imp__NtReadFile;
extern "C" __declspec(dllimport) long __stdcall NtReadFile(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" __declspec(dllimport) long __stdcall NtWaitForSingleObject(void*, int, void*);
extern void __stdcall xbox_set_last_nt_error(long);
extern void __stdcall xbox_set_last_error(long);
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
  void __stdcall xbox_set_last_nt_error(long);
  long r;
  int s = stack;
  if (s == 0)
  {
    s = *((volatile int *) (&D_00010130));
  }
  r = __imp__PsCreateSystemThreadEx(&stack, 0, s, D_0037C07C, f, c, d, (flags >> 2) & (~0xfe), 0, 0x10b98d);
  D_00010130 = 0;
  if (r < D_00010130)
  {
    unsigned long irql = __readfsbyte(0x24);
    _ReadWriteBarrier();
    if (((unsigned char) irql) < 2)
    {
      unsigned long thread = __readfsdword(0x28);
      if ((*((int *) (thread + 0x28))) != 0)
      {
        xbox_set_last_nt_error(r);
        _ReadWriteBarrier();
        return 0;
      }
    }
  }
  return stack;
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
            xbox_set_last_nt_error(status);
            return 0;
        } else {
            xbox_set_last_nt_error(status);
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
            xbox_set_last_nt_error(status);
            return 0;
        }
    }
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) long __stdcall NtWriteFile(void*, void*, void*, void*, void*, void*, unsigned long, void*);
extern "C" __declspec(dllimport) long __stdcall NtWaitForSingleObject(void*, int, void*);
int __stdcall xbox_write_file(void *h, void *buf, unsigned long n, unsigned long *written, unsigned long *ov)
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
            xbox_set_last_nt_error(status);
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
            xbox_set_last_nt_error(status);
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
        xbox_set_last_nt_error(status);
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
    xbox_set_last_nt_error(status);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
unsigned long __stdcall xbox_set_file_pointer(void *h, long off, long *hiPtr, int method)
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
        xbox_set_last_error(0x83);
        goto bad;
    }
    if (hiPtr == 0 && (pos.p.hi & 0x7fffffff) != 0) {
        xbox_set_last_error(0x57);
        goto bad;
    }
    status = __imp__NtSetInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
    if (status >= 0) {
        if (hiPtr != 0) *hiPtr = pos.p.hi;
        if (pos.p.lo == 0xffffffff) xbox_set_last_error(0);
        return pos.p.lo;
    }
    xbox_set_last_nt_error(status);
    ret = 0xffffffff;
    if (hiPtr != 0) *hiPtr = ret;
    return ret;
bad:
    return 0xffffffff;
fail:
    xbox_set_last_nt_error(status);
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
        xbox_set_last_error(0x83);
        return 0;
    }
    status = __imp__NtSetInformationFile(h, iosb, (unsigned long)&pos, 8, 0xe);
    if (status >= 0) {
        if (newPos) *newPos = pos.q;
        return 1;
    }
fail:
    xbox_set_last_nt_error(status);
    return 0;
}

#pragma optimize("", on)
typedef long (__stdcall *NtQueryFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtSetFn)(void*, void*, unsigned long, unsigned long, unsigned long);
typedef long (__stdcall *NtFlushFn)(void*, void*);
extern "C" NtQueryFn __imp__NtQueryInformationFile;
extern "C" NtSetFn __imp__NtSetInformationFile;
extern void __stdcall xbox_set_last_error(long);
extern NtFlushFn __imp__NtFlushBuffersFile;
extern void __stdcall xbox_set_last_nt_error(long);
int __stdcall func_0010BEA9(void *h)
{
    unsigned int io[2];
    long status = __imp__NtFlushBuffersFile(h, io);
    if (status >= 0)
        return 1;
    xbox_set_last_nt_error(status);
    return 0;
}

int __stdcall func_0010BED0(void *h, int *out)
{
    unsigned char info[0x38];
    unsigned int io[2];
    long status;
    status = __imp__NtQueryInformationFile(h, io, (unsigned long)info, 0x38, 0x22);
    if (status < 0) {
        xbox_set_last_nt_error(status);
        return 0;
    }
    out[0] = *(int *)(info + 0x28);
    out[1] = *(int *)(info + 0x2c);
    return 1;
}

int __stdcall xbox_get_file_size(void *h,int *out){int __stdcall func_0010BED0(void*,int*);void __stdcall xbox_set_last_error(unsigned int);int local[2];if(func_0010BED0(h,local)){if(out)*out=local[1];if(local[0]==-1)xbox_set_last_error(0);}else local[0]=-1;return local[0];}

#pragma optimize("s", on)
typedef long (__stdcall *NtCreateFn)(void*, unsigned long, void*, void*, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long);
extern "C" NtCreateFn __imp__NtCreateFile;
#pragma optimize("s", on)
// Translate CreateFileA arguments to NtCreateFile and report Win32 errors for the resulting disposition.
unsigned int __stdcall xbox_create_file_a(const char *name, unsigned int access, unsigned int share, void *securityAttributes, int disposition, unsigned int flags, void *templateFile)
{
  XboxAnsiString ansi;
  XboxObjectAttributes attr;
  XboxIoStatusBlock iosb;
  unsigned long handle;
  unsigned long options;
  long status;
  unsigned int ntDisposition;
  int trailingSlash;
  switch (disposition)
  {
    case X_CREATE_NEW:
      ntDisposition = X_FILE_CREATE;
      break;
    case X_CREATE_ALWAYS:
      ntDisposition = X_FILE_OVERWRITE_IF;
      break;
    case X_OPEN_EXISTING:
      ntDisposition = X_FILE_OPEN;
      break;
    case X_OPEN_ALWAYS:
      ntDisposition = X_FILE_OPEN_IF;
      break;
    case X_TRUNCATE_EXISTING:
      ntDisposition = X_FILE_OVERWRITE;
      if (access & X_GENERIC_WRITE)
        break;
    default:
      xbox_set_last_nt_error(X_STATUS_INVALID_PARAMETER);
      return X_INVALID_HANDLE;
  }

  RtlInitAnsiString(&ansi, name);
  if (ansi.length > 1 && name[ansi.length - 1] == '\\')
    trailingSlash = 1;
  else
    trailingSlash = 0;
  attr.rootDirectory = X_DOS_DEVICES_DIRECTORY;
  attr.name = &ansi;
  attr.attributes = X_OBJ_CASE_INSENSITIVE;
  options = ((((((((((flags >> 4) & 0x8000000) | (flags & X_FLAG_NO_BUFFERING)) >> 1) | (flags & X_FLAG_SEQUENTIAL_SCAN)) >> 8) |
             (flags & X_FLAG_RANDOM_ACCESS)) >> 6) | (flags & X_FLAG_BACKUP_SEMANTICS)) >> 0xb) |
             ((~(flags >> 0x19)) & X_FILE_SYNCHRONOUS_IO_NONALERT);
  if (flags & X_FLAG_DELETE_ON_CLOSE)
  {
    options |= X_FILE_DELETE_ON_CLOSE;
    access |= X_DELETE;
  }
  if (!(flags & X_FLAG_BACKUP_SEMANTICS))
    options |= X_FILE_NON_DIRECTORY_FILE;
  status = __imp__NtCreateFile(&handle, access | (X_SYNCHRONIZE | X_FILE_READ_ATTRIBUTES), &attr, &iosb, 0, flags & X_FILE_ATTRIBUTE_MASK, share, ntDisposition, options);
  if (status < 0)
  {
    xbox_set_last_nt_error(status);
    if (status == X_STATUS_OBJECT_NAME_COLLISION)
      xbox_set_last_error(X_ERROR_FILE_EXISTS);
    else if (status == X_STATUS_FILE_IS_A_DIRECTORY)
    {
      if (trailingSlash)
        xbox_set_last_error(X_ERROR_PATH_NOT_FOUND);
      else
        xbox_set_last_error(X_ERROR_ACCESS_DENIED);
    }
    return X_INVALID_HANDLE;
  }
  if ((disposition == X_CREATE_ALWAYS && iosb.information == X_FILE_OVERWRITTEN) || (disposition == X_OPEN_ALWAYS && iosb.information == X_FILE_OPENED))
    xbox_set_last_error(X_ERROR_ALREADY_EXISTS);
  else
    xbox_set_last_error(0);
  return handle;
}
void __stdcall func_0010C0D4(int a,int b){extern void __stdcall XcHMAC(void*,unsigned int,void*,unsigned int,unsigned int,unsigned int,int);XcHMAC(XboxHDKey,0x10,&a,4,0,0,b);}

#pragma optimize("s", on)
int __stdcall func_0010C0F3(int hFile, int p2, unsigned int *p3, int p4) {
    void __stdcall func_0010C0D4(int, void*);
    void __stdcall func_0010EC79(void*, int, void*);
    void __stdcall func_0010ECDB(void*, void*, unsigned int);
    void __stdcall func_0010ECE0(void*, void*, int, int);
    void __stdcall xbox_set_last_nt_error(int);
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
            chunk = 0x200;
            if (total < chunk) chunk = total;
            st = _imp__NtReadFile(hFile, 0, 0, 0, io, buf, chunk, 0);
            if (st < 0) { xbox_set_last_nt_error(st); return 0; }
            if (io[1] != chunk) { xbox_set_last_nt_error(0xc0000011); return 0; }
            func_0010ECDB(hdr, buf, chunk);
            total -= chunk;
        }
    }
    func_0010ECE0(hdr, tmp, 0x14, p4);
    return 1;
}
#pragma optimize("", on)
extern void __stdcall xbox_set_last_nt_error(long);
extern void __stdcall xbox_set_last_error(long);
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
    if (size > 0x88) size = 0x88;
    r = NtReadFile((void*)h, 0, 0, 0, io, buf + 7, size - 0x1c, 0);
    if (r < 0) goto fail;
    if (io[1] != size - 0x1c) {
bad:
        r = 0xc0000010;
        goto fail;
    }
    if (buf[5] != 0x46534358) {
        xbox_set_last_error(0xd);
        return 0;
    }
    if (size < 0x88)
        memset((char*)buf + size, 0, 0x88 - size);
    if (check != 0) {
        if (!func_0010C0F3(h, b, buf, tmp)) return 0;
        if (memcmp(tmp, buf, 20) != 0) {
            xbox_set_last_error(5);
            return 0;
        }
    }
    return 1;
fail:
    xbox_set_last_nt_error(r);
    return 0;
}
#pragma optimize("", on)
// Compare ANSI sort weights, using punctuation as a tie-breaker in word sort mode.
int __stdcall xbox_compare_ansi_strings(unsigned int flags, unsigned char *left, int leftLength, unsigned char *right, int rightLength)
{
    extern unsigned int g_ansiSortWeights[];
    extern int g_wordSortResults[];
    extern unsigned char _D_00010000; /* the constant 0x10000 (a type bit), which the analysis took for an address */
    const unsigned int wordMarkMask = (unsigned int)&_D_00010000;
    unsigned int wordState = 0;
    int wordSort = !(flags & X_STRING_SORT);
    int ignoreCase = flags & X_IGNORE_CASE;
    int ignoreSymbols = flags & X_IGNORE_SYMBOLS;
    if (left == 0 || right == 0 || leftLength < -1 || rightLength < -1) {
        xbox_set_last_error(X_ERROR_INVALID_PARAMETER);
        return 0;
    }
    if (leftLength == 0)
        goto compareLengths;
compareBytes:
    {
        if (rightLength == 0)
            goto compareLengths;
        unsigned char leftByte, rightByte;
        unsigned short leftCode, rightCode;
        unsigned int leftWeight, rightWeight;
        leftByte = *left;
        if (leftByte == 0) {
            if (*right == 0)
                return g_wordSortResults[wordState];
            return X_COMPARE_LESS;
        }
        rightByte = *right;
        if (rightByte == 0)
            return X_COMPARE_GREATER;
        leftCode = leftByte;
        rightCode = rightByte;
        leftWeight = g_ansiSortWeights[leftCode];
        rightWeight = g_ansiSortWeights[rightCode];
        if (wordSort) {
            if (leftWeight & wordMarkMask) {
                if (rightWeight & wordMarkMask) {
                    if (leftWeight < rightWeight)
                        wordState = X_MARK_LESS;
                    else if (leftWeight > rightWeight)
                        wordState = X_MARK_GREATER;
                    left++;
                    leftLength--;
                    right++;
                    rightLength--;
                } else {
                    if (wordState == 0)
                        wordState = X_LEFT_MARK_FIRST;
                    wordState |= X_LEFT_MARK;
                    left++;
                    leftLength--;
                }
                if (rightCode)
                    goto advance;
                else
                    goto advance;
            }
            if (rightWeight & wordMarkMask) {
                if (wordState == 0)
                    wordState = X_RIGHT_MARK_FIRST;
                wordState |= X_RIGHT_MARK;
                right++;
                rightLength--;
                goto advance;
            }
        }
        if (ignoreSymbols) {
            if (leftWeight & X_WEIGHT_SYMBOL) {
                left++;
                leftLength--;
                goto advance;
            }
            if (rightWeight & X_WEIGHT_SYMBOL) {
                right++;
                rightLength--;
                goto advance;
            }
        }
        if (ignoreCase) {
            if (leftWeight & X_WEIGHT_UPPER)
                leftWeight = (leftCode + 0x20) | X_WEIGHT_LOWER;
            if (rightWeight & X_WEIGHT_UPPER)
                rightWeight = (rightCode + 0x20) | X_WEIGHT_LOWER;
        }
        if (leftWeight < rightWeight)
            return X_COMPARE_LESS;
        if (leftWeight > rightWeight)
            return X_COMPARE_GREATER;
        left++;
        leftLength--;
        right++;
        rightLength--;
advance:
        if (leftLength != 0)
            goto compareBytes;
    }
compareLengths:
    if (leftLength == 0 && rightLength == 0)
        return g_wordSortResults[wordState];
    return leftLength == 0 ? X_COMPARE_GREATER : X_COMPARE_LESS;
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

void *__stdcall func_0010C49A(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { extern void *(__stdcall *__imp__MmAllocateContiguousMemoryEx)(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int); void __stdcall xbox_set_last_error(int); unsigned int lo,hi; void*p; if(b!=0xffffffff){c=0;lo=b;hi=a+b-1;}else{lo=0;hi=0xffffffff;}p=__imp__MmAllocateContiguousMemoryEx(a,lo,hi,c,d);if(!p)xbox_set_last_error(8);return p;}

void *__stdcall func_0010C4DD(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { void*p=MmAllocateContiguousMemoryEx(a,b,c,d,e);if(!p)xbox_set_last_error(8);return p;}

unsigned int __stdcall func_0010C510(char*name) { extern int D_0001011C;extern unsigned int D_00010120;unsigned char n[8],v[8];unsigned char*p;unsigned char*end;RtlInitAnsiString(n,name);p=(unsigned char*)D_00010120;end=p+D_0001011C*0x38;for(;p<end;p+=0x38){RtlInitAnsiString(v,*(char**)(p+0x14));if(RtlEqualString(n,v,1))return(unsigned int)p;}xbox_set_last_error(0x490);return 0xffffffff;}

unsigned int __stdcall func_0010C577(int p){extern void __stdcall xbox_set_last_nt_error(int);int r=XeLoadSection(p);if(r<0){xbox_set_last_nt_error(r);r=0;goto done;}r=*(int*)(p+4);done:return r;}

extern "C" __declspec(dllimport) int __stdcall XeLoadSection(int);
extern "C" __declspec(dllimport) int __stdcall XeUnloadSection(int);
int __stdcall func_0010C598(int p){extern void __stdcall xbox_set_last_nt_error(int);int r=XeUnloadSection(p);if(r<0){xbox_set_last_nt_error(r);return 0;}goto yes;yes:return 1;}

#pragma optimize("y", on)
void *__stdcall func_0010C5B6(void *arg) { return *(void **)((char *)arg + 8); }

extern "C" long __stdcall ExQueryNonVolatileSetting(unsigned long, unsigned long *, void *, unsigned long, unsigned long *);
struct C_0010C5C0{unsigned int func_0010C5C0(void);}; unsigned int C_0010C5C0::func_0010C5C0(void){unsigned long type; unsigned int value; if(ExQueryNonVolatileSetting(10,&type,&value,4,0)>=0)return value;return 0;}

extern "C" __declspec(dllimport) long __stdcall NtAllocateVirtualMemory(char **base, unsigned long zeroBits, unsigned long *size, unsigned long type, unsigned long protect);
extern "C" __declspec(dllimport) long __stdcall NtFreeVirtualMemory(char **base, unsigned long *size, unsigned long type);
extern char D_00010000;
typedef long (__stdcall *NtAllocFn)(void*, unsigned long, void*, unsigned long, unsigned long);
extern "C" NtAllocFn __imp__NtAllocateVirtualMemory;
extern "C" NtAllocFn _imp__NtAllocateVirtualMemory;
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

#include "xbox_heap_segment.h"

#pragma optimize("Ob1", on)
void __stdcall xbox_heap_recycle_range(void *p, unsigned int *node) {
    unsigned int **head=(unsigned int **)((char *)p+0x18);
    unsigned int *old=(unsigned int *)((char *)*head+0x4c);
    *node=*old;
    *(unsigned int **)((char *)*head+0x4c)=node;
    node[1]=0;
    node[2]=0;
}
void *__stdcall func_0010C5E5(void *);
void __stdcall func_0010C726(void *p,char *addr,unsigned int b) {
    struct Node { Node *next; char *start; unsigned int len; };
    struct Seg { char pad[0x1c]; unsigned int largest; char pad2[0x14]; int count; Node *ranges; };
    Seg *seg=(Seg*)p;
    Node **link=&seg->ranges;
    Node *n;
    while ((n=*link)!=0) {
        if (n->start > addr) {
            if (addr+b == n->start) {
                n->start=addr;
                n->len+=b;
                if (n->len > seg->largest) seg->largest=n->len;
                return;
            }
            break;
        }
        if (n->start+n->len == addr) {
            addr=n->start;
            b+=n->len;
            *link=n->next;
            xbox_heap_recycle_range(p,(unsigned int*)n);
            seg->count--;
            if (b > seg->largest) seg->largest=b;
        } else {
            link=&n->next;
        }
    }
    n=(Node*)func_0010C5E5(p);
    if (n) {
        n->start=addr;
        n->len=b;
        n->next=*link;
        *link=n;
        seg->count++;
        if (b >= seg->largest) seg->largest=b;
    }
}

// Commit pages at the start of a suitable range and repair the surrounding heap entry links.
HeapEntry * __stdcall xbox_heap_commit_pages(Heap *heap, HeapSegment *segment, unsigned int *byteCount, unsigned int requestedAddress)
{
  int status;
  unsigned int address;
  HeapEntry *newEntry, *entry, *previousEntry, *lastEntry;
  HeapRange *range, *previousRange, **rangeLink;

  previousRange = 0;
  rangeLink = &segment->ranges;
  while ((range = *rangeLink) != 0) {
    if (range->size >= *byteCount && (requestedAddress == 0 || range->address == requestedAddress)) {
      address = range->address;
      if (heap->commit != 0)
        status = heap->commit(heap, &address, byteCount);
      else
        status = _imp__NtAllocateVirtualMemory(&address, 0, byteCount, XBOX_MEM_COMMIT, XBOX_PAGE_READWRITE);
      if (status < 0)
        return 0;
      segment->uncommittedPages -= *byteCount >> XBOX_PAGE_SHIFT;
      if (segment->largestRange == range->size)
        segment->largestRange = 0;
      newEntry = (HeapEntry *)address;
      lastEntry = segment->lastEntry;
      if (!(lastEntry->flags & HEAP_ENTRY_LAST) || (unsigned int)(lastEntry + lastEntry->size) != range->address) {
        if (previousRange == 0)
          entry = segment->firstEntry;
        else
        {
          entry = (HeapEntry *)previousRange->size;
          entry = (HeapEntry *)((char *)entry + (*(HeapRange * volatile *)&previousRange)->address);
        }
        while (!(entry->flags & HEAP_ENTRY_LAST)) {
          previousEntry = entry;
          entry += entry->size;
          if (entry >= segment->lastValidEntry || entry->size == 0) {
            if (entry != (HeapEntry *)address)
              return 0;
            entry = previousEntry;
            break;
          }
        }
        lastEntry = entry;
      }
      lastEntry->flags &= ~HEAP_ENTRY_LAST;
      range->address += *byteCount;
      range->size -= *byteCount;
      if (range->size == 0) {
        if (range->address == (unsigned int)segment->lastValidEntry) {
          newEntry->flags = HEAP_ENTRY_LAST;
          segment->lastEntry = newEntry;
        } else {
          newEntry->flags = 0;
          segment->lastEntry = segment->firstEntry;
        }
        *rangeLink = range->next;
        xbox_heap_recycle_range(segment, (unsigned int *)range);
        segment->rangeCount--;
      } else {
        newEntry->flags = HEAP_ENTRY_LAST;
        segment->lastEntry = newEntry;
      }
      newEntry->segment = lastEntry->segment;
      newEntry->size = (unsigned short)(*byteCount >> HEAP_ENTRY_SHIFT);
      newEntry->prevSize = lastEntry->size;
      if (!(newEntry->flags & HEAP_ENTRY_LAST))
        (newEntry + newEntry->size)->prevSize = newEntry->size;
      if (segment->largestRange == 0) {
        range = segment->ranges;
        while (range != 0) {
          if (range->size >= segment->largestRange)
            segment->largestRange = range->size;
          range = range->next;
        }
      }
      return newEntry;
    }
    previousRange = range;
    rangeLink = &range->next;
  }
  return 0;
}

#pragma optimize("", on)