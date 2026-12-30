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

extern undefined4 D_003252A8;
extern undefined4 D_003252B8;
extern undefined4 D_003252B4;
extern undefined4 D_003252C8;
extern undefined4 D_001DEBA4;
#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("p", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)
extern "C" void *memset(void *, int, unsigned int);

#pragma optimize("sy", on)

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
static __forceinline char *KeGetCurrentThread(void)
{
  return (char *)__readfsdword(0x28);
}
static __forceinline int *GetTlsArray(void)
{
  return (int *)__readfsdword(4);
}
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
  int __stdcall xbox_set_last_error(int);
  int __stdcall xbox_set_last_nt_error(int);
  int u[3];
  int v[2];
  int p = d ? func_0010AB4D(u, v, d) : 0;
  int r = NtCreateEvent(&d, p, b == 0, c);
  if (r >= 0) {
    if (r == 0x40000000)
      xbox_set_last_error(0xb7);
    else
      xbox_set_last_error(0);
    return d;
  }
  xbox_set_last_nt_error(r);
  return 0;
}
#pragma optimize("y", on)
int __stdcall func_00109C1F(void *h)
{
  int __stdcall xbox_set_last_nt_error(int);
  long status = NtSetEvent(h, 0);
  if (status >= 0)
    return 1;
  xbox_set_last_nt_error(status);
  return 0;
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall NtClearEvent(int);
#pragma optimize("s", on)
int __stdcall func_00109C3F(int event)
{
    int __stdcall xbox_set_last_nt_error(int);
    long status = NtClearEvent(event);
    if (status >= 0)
        return 1;
    xbox_set_last_nt_error(status);
    return 0;
}
#pragma optimize("", on)
extern "C" __declspec(dllimport) int __stdcall NtWaitForSingleObjectEx(int, int, int, int *);
int __stdcall _func_0010AB75(int *, int);
#pragma optimize("sy", off)
#pragma optimize("s", on)
int __stdcall func_00109C5D(int handle, int timeout, int alertable)
{
  int __stdcall xbox_set_last_nt_error(int);
  int r;
  int buf[2];
  int *p = (int *)_func_0010AB75(buf, timeout);
  do {
    r = NtWaitForSingleObjectEx(handle, 1, alertable, p);
    if (r < 0) { xbox_set_last_nt_error(r); return -1; }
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
    int __stdcall xbox_set_last_nt_error(int);
    int xbox_get_last_error(void);
    int __stdcall xbox_set_last_error(int);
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
        xbox_set_last_nt_error(r);
        if (xbox_get_last_error() == 2)
            xbox_set_last_error(3);
        return 0;
    }
    r = NtQueryVolumeInformationFile(path, io, info, 0x18, 3);
    NtClose(path);
    if (r < 0) {
        xbox_set_last_nt_error(r);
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

#pragma optimize("y", off)
// Looks up (or assigns) the disk cache slot for the title id in the cache sector on the partition: writes
// the sector back with the title's entry moved to the front or end. at_end picks which end the slot goes to.
// Returns the NT status; *out_value is the slot value and *out_is_new is set to 1 when the title was not there.
int __stdcall func_00109E07(int at_end, unsigned int *out_value, unsigned int *out_is_new)
{
  extern int *D_00010118;
  extern char D_001DECF0[];
  extern unsigned int D_001E6258;
  void func_0013EB10(...);
  struct CacheEntry { unsigned int titleId; unsigned int value; unsigned int flag; };
  struct CacheSector { unsigned int sig; unsigned int version; CacheEntry entries[41]; unsigned int pad; unsigned int sig2; unsigned int pad2; };
  unsigned int title_id = D_00010118[2];
  int handle;
  int file_offset[2];
  int io_status[2];
  int obj_attr[3];
  CacheSector sec;
  unsigned int cur_index, slot_count, last_slot, new_value, i, n;
  int status;

  obj_attr[0] = 0;
  obj_attr[2] = 0x40;
  obj_attr[1] = (int)D_001DECF0;
  status = NtOpenFile(&handle, 0xc0100000, obj_attr, io_status, 3, 0x10);
  if (status >= 0) {
    file_offset[0] = 0x800;
    file_offset[1] = 0;
    status = NtReadFile(handle, 0, 0, 0, io_status, &sec, 0x200, file_offset);
    if (status >= 0) {
      cur_index = (unsigned int)HalDiskCachePartitionCount - 1;
      if (sec.sig != 0x97315286 || sec.sig2 != 0xaa550000 || sec.version != 2) {
        memset(&sec, 0, sizeof(sec));
        sec.sig = 0x97315286;
        sec.version = 2;
        sec.sig2 = 0xaa550000;
      }
      *out_is_new = 1;
      slot_count = (unsigned int)HalDiskCachePartitionCount;
      if (slot_count > 41) slot_count = 41;
      last_slot = slot_count - 1;
      new_value = 0;
      for (i = 0; i < slot_count; i++) {
        unsigned int *entry = &sec.entries[i].titleId;
        if (title_id == entry[0] && entry[2] != 0) {
          new_value = sec.entries[i].value + 3;
          cur_index = i;
          *out_is_new = 0;
          break;
        }
      }
      if (new_value == 0) {
        for (n = 0; n < slot_count; n++) {
          for (i = 0; i < slot_count; i++) {
            if (sec.entries[i].flag != 0 && sec.entries[i].value == n) break;
          }
          if (i == slot_count) new_value = n + 3;
        }
        if (new_value == 0) new_value = sec.entries[last_slot].value + 3;
      }
      if (new_value >= slot_count + 3) new_value = slot_count + 2;
      *out_value = new_value;
      unsigned int slot = at_end ? last_slot : 0;
      D_001E6258 = slot;
      if (slot < cur_index) {
        func_0013EB10(&sec.entries[1], &sec.entries[0], cur_index * sizeof(CacheEntry));
        slot = D_001E6258;
      } else if (slot > cur_index) {
        CacheEntry *e = &sec.entries[cur_index];
        func_0013EB10(e, e + 1, (last_slot - cur_index) * sizeof(CacheEntry));
        slot = D_001E6258;
      }
      sec.entries[slot].titleId = title_id;
      sec.entries[*(volatile unsigned int *)&D_001E6258].value = new_value - 3;
      sec.entries[*(volatile unsigned int *)&D_001E6258].flag = (at_end == 0);
      NtWriteFile(handle, 0, 0, 0, io_status, &sec, 0x200, file_offset);
    }
    NtClose(handle);
  }
  return status;
}
#pragma optimize("s", on)
#pragma optimize("y", off)
int __stdcall func_0010A052(int p)
{
    int __stdcall func_00109E07(int, int*, int*);
    int __stdcall func_0010B32A(void*, int);
    int __stdcall func_0010AC5D(void*, int);
    void __stdcall xbox_set_last_nt_error(int);
    int func_0013F116(...);
    extern unsigned int D_00010124;
    extern char D_001DECD0[], D_001DECC0[];
    char buf[0x104];
    int blk[4];
    int r, ok;
    int size;

    r = func_00109E07(p, &blk[3], &blk[1]);
    if (r >= 0) {
        if (p != 0 || blk[1] != 0)
            p = 1;
        else
            p = 0;
        size = 0x4000 << (D_00010124 >> 30);
        func_0013F116(buf, 0x104, D_001DECD0, blk[3]);
        RtlInitAnsiString(&blk[0], buf);
        RtlInitAnsiString(&blk[2], buf);
        --*(short*)&blk[2];
        if (p != 0) {
            ok = func_0010B32A(&blk[2], size);
            if (ok == 0) goto done;
        }
        r = func_0010AC5D(&blk[0], size);
        if (r < 0) {
            if (!p && func_0010B32A(&blk[2], size))
                r = func_0010AC5D(&blk[0], size);
        }
        if (r >= 0)
            r = IoCreateSymbolicLink(D_001DECC0, &blk[2]);
        ok = r >= 0;
        if (!ok)
            xbox_set_last_nt_error(r);
    } else {
        ok = 0;
        xbox_set_last_nt_error(r);
    }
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
    extern void __stdcall xbox_set_last_nt_error(int);
    extern int xbox_get_last_error(void);
    extern void __stdcall xbox_set_last_error(int);
    int status;
    __imp__RtlInitAnsiString(l.ansi, path);
    l.ansiPtr = l.ansi;
    l.root = -3;
    l.attr = 0x40;
    status = __imp__NtOpenFile(&path, 0x100001, &l.root, l.io, 3, 0x800021);
    if (status < 0) {
        xbox_set_last_nt_error(status);
        if (xbox_get_last_error() == 2)
            xbox_set_last_error(3);
        return 0;
    }
    status = __imp__NtQueryVolumeInformationFile((void*)path, l.io, l.info, 0x18, 3);
    __imp__NtClose((void*)path);
    if (status < 0) {
        xbox_set_last_nt_error(status);
        return 0;
    }
    return l.info[5] * l.info[4];
}
extern "C" void _ReadWriteBarrier(void);
#pragma optimize("sy", on)
int __stdcall func_0010A1F6(int unused)
{
  extern void _func_0010B733(void);
  extern void _func_0010B1BB(void);
  extern void _func_0010B6A6(void);
  extern void _func_0010B64E(void);
  extern void _func_001099A0(int, int, int);
  extern int __stdcall _func_0010B145(int, int, int);
  extern __declspec(thread) char D_00000008;
  struct TlsInfo {
    char active;
    int offset;
    __forceinline void set(int &thread) {
      _ReadWriteBarrier();
      thread = __readfsdword(0x28);
      _ReadWriteBarrier();
      offset = (int)&D_00000008 - *(int *)(thread + 0x28);
      active = 1;
    }
  };
  int block;
  TlsInfo *info;

  _func_0010B733();
  _func_0010B1BB();
  block = *(int *)(__readfsdword(0x20) + 0x250);
  if (block)
    info = *(TlsInfo **)(block + 0x24);
  else
    info = 0;
  if (info)
    info->set(block);
  if (block & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
  _func_0010B6A6();
  _func_0010B64E();
  _func_001099A0(0, 0, 0);
  _func_0010B145(1, 1, 0);
  return 0;
}
void func_0010A26A(void)
{
  extern unsigned int *D_00010118;
  extern unsigned int D_00010108, D_00010000, D_001DEF50, D_001DEF40, D_001DEF44;
  extern int D_0037C07C;
  extern int *D_001DEF48;
  extern int __stdcall func_0010A1F6(int);
  extern int __stdcall func_0010BA25(int, int, void *, int, int, int);
  extern int __stdcall func_0010B145(int, int, int);
  extern int __stdcall func_0010B7F8(int);
  unsigned int *p = D_00010118;
  unsigned int a = D_00010108 - (unsigned int)p + (unsigned int)&D_00010000;
  if (a < *p)
    *p = a;
  int n = (((D_001DEF44 - D_001DEF40) + D_001DEF50 + 15) & 0xfffffff0) + 4;
  D_0037C07C = n;
  *D_001DEF48 = n / -4;
  int r = func_0010BA25(0, 0, func_0010A1F6, 0, 0, 0);
  if (!r)
    func_0010B145(1, 1, 0);
  func_0010B7F8(r);
}
#pragma optimize("sy", on)
int __stdcall func_0010A2DC(char *param_1, int param_2, int *param_3)
{
  int func_0013F116(...);
  extern char D_001DED48[];
  int __stdcall xbox_set_last_error(int);
  int iVar3;
  iVar3 = func_0013F116(param_2, *param_3, D_001DED48, param_1);
  if (iVar3 < 0) {
    *param_3 = strlen(param_1) + 7;
    xbox_set_last_error(0x7a);
    return 0;
  }
  *param_3 = iVar3 + 1;
  return 1;
}
#pragma optimize("", on)
int __stdcall xbox_create_file_a(int, int, int, int, int, int, int);
int __stdcall _func_0010BAA0(int, void *, int, unsigned int *, int);
int __stdcall xbox_set_file_pointer(int, unsigned int, int, int);
void __stdcall xbox_set_last_error(int);
int xbox_get_last_error(...);
int __stdcall _func_0010B7F8(int);
#pragma optimize("s", on)
unsigned int __stdcall func_0010A326(int path, void *dst)
{
    unsigned int result;
    unsigned char buf[0x184];
    int h;
    result = 0;
    h = xbox_create_file_a(path, 0x80000000, 0, 0, 3, 0x8000080, 0);
    if (h == -1) goto fail;
    if (!_func_0010BAA0(h, buf, 0x178, (unsigned int *)&path, 0)) goto fail;
    if (path == 0x178 && *(unsigned int *)(buf + 0x118) >= *(unsigned int *)(buf + 0x104)) {
        path = *(unsigned int *)(buf + 0x118) - *(unsigned int *)(buf + 0x104);
        if (!xbox_set_file_pointer(h, path, 0, 0)) goto fail;
        if (!_func_0010BAA0(h, dst, 0x1d0, (unsigned int *)&path, 0)) goto fail;
        if (path == 0x1d0) goto done;
    }
    xbox_set_last_error(0xd);
fail:
    if (xbox_get_last_error() <= 0)
        result = xbox_get_last_error();
    else
        result = (xbox_get_last_error() & 0xffff) | 0x80070000;
done:
    if (h != -1) _func_0010B7F8(h);
    return result;
}
#pragma optimize("", on)
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int __stdcall func_0010A3F2(int *result, int *status, int *buffer)
{
  int *p;
  char *q;
  int active;
  *status = -1;
  active = 0;
  *result = active;
  if (&LaunchDataPage != 0 && LaunchDataPage != 0) {
    p = (int *)LaunchDataPage;
    q = (char *)p + 0x214;
    if (*q & 1) {
      q += 4;
      *status = *(int *)q;
      q += 4;
      *result = (int)q;
      active = 1;
    } else {
      *status = *p;
    }
  }
  if (*status != -1)
    memcpy(buffer, (char *)p + 0x400, 0xc00);
  return active;
}
#pragma optimize("s", on)
int __stdcall func_0010A456(char *out, unsigned int capacity)
{
    extern int __stdcall func_0010AA16(char *, char *, unsigned int);
    extern int D_001E62C8, D_001DED54;
    struct US { unsigned short len, max; char *buf; } us;
    struct OA { int root; void *name; int attrs; } oa;
    char data[0x208];
    char *link;
    int result;
    unsigned int n;

    oa.root = 0;
    *out = 0;
    oa.attrs = 0x40;
    oa.name = &D_001E62C8;
    result = NtOpenSymbolicLinkObject(&link, &oa);
    if (result >= 0) {
        us.len = 0;
        us.buf = data;
        us.max = 0x208;
        result = NtQuerySymbolicLinkObject((int)link, &us, 0);
        NtClose((int)link);
        if (result >= 0) {
            n = us.len + 1;
            if (capacity < n)
                n = capacity;
            return func_0010AA16(out, data, n);
        }
    }
    return func_0010AA16(out, (char *)&D_001DED54, capacity);
}
void __stdcall func_0010A4E8(char *a,char *b) {
 int *page=(int*)LaunchDataPage; unsigned short *x;
 unsigned int n1=strlen(a)+1;
 if(strlen(b)+n1+8>=0x1ec) return;
 x=(unsigned short*)((char*)page+0x214);
 *x++=1; *x++=(unsigned short)n1;
 *(int*)x=page[0]; x+=2;
 if(page[0]==-1) page[0]=0;
 strcpy((char*)x,a);
 strcpy((char*)x+n1,b);
}
#pragma optimize("", on)
extern undefined4 *__imp__LaunchDataPage;
extern void* __imp__MmAllocateContiguousMemory();
extern void __imp__MmPersistContiguousMemory();
extern undefined4 _D_001DEBC4;
extern u16 D_003252C0;
void camera_set_viewport(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
int func_0011BDD0(u16* p1, int val);
void render_apply_material(int* p);
void draw_screen_quad(unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* e, unsigned int f, unsigned int g, unsigned int h);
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
