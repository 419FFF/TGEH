/* 20 functions from 0x001473F4 to 0x00148211, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", off)
extern int __stdcall xbox_create_file_a(int,int,int,int,int,int,int);
extern int __stdcall func_001473AC(int,int);
extern int __stdcall func_001473F4(int,int,void*,int);
extern int __stdcall func_0013F44A(void*,int);
extern int __stdcall func_0010B7F8(int);
extern int __stdcall xbox_get_last_error(void);
extern int __stdcall func_001647DD(int, int, int, int, int, int, int, int, void*, void*);
extern int __stdcall xbox_write_file(int, void*, int, void*, int);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
extern "C" void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
extern "C" int (__stdcall * __imp__NtCreateFile)(void*, unsigned int, void*, void*, void*, unsigned int, unsigned int, unsigned int, void*);
extern "C" int (__stdcall * __imp__NtClose)(void*);
extern "C" int (__stdcall * __imp__NtOpenFile)(void*, unsigned int, void*, void*, unsigned int, void*);
extern "C" int (__stdcall * __imp__NtSetInformationFile)(void*, void*, void*, unsigned int, unsigned int);
extern int _D_001E27B4;
extern "C" void (__stdcall * __imp__KeQuerySystemTime)(void*);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern "C" int (__stdcall * __imp__RtlNtStatusToDosError)(int);
#pragma optimize("s", on)

#pragma optimize("", on)

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

#pragma optimize("s", on)

#pragma optimize("", on)

int __stdcall func_001478B6(char *name, int arg2)
{
  extern char D_001E2854[], D_001E274C[];
  int __stdcall func_00147577(int, int);
  int __stdcall func_0014731A(int, char *, int);
  int __stdcall func_0010F188(const char *, unsigned int);
  char buf[0x144];
  char *s, *d, *e;
  char c;
  unsigned int len;
  int r;

  memcpy(buf, D_001E2854, 5);
  len = strlen(buf);
  s = name;
  e = buf + len;
  do { c = *s; s[e - name] = c; s++; } while (c);
  len = strlen(buf);
  func_0014731A(arg2, buf + len, 0x137 - len);
  len = strlen(buf);
  d = buf + len;
  s = D_001E274C;
  do { c = *s; s[d - D_001E274C] = c; s++; } while (c);
  r = func_00147577((int)e, arg2);
  buf[len] = 0;
  if (r == 0) {
    buf[len] = 0x5c;
    buf[len + 1] = 0;
    r = __imp__RtlNtStatusToDosError(func_0010F188(buf, 0));
  }
  return r;
}

#pragma optimize("", on)

#pragma optimize("s", on)
int __stdcall func_00147986(unsigned char *src, int len, int used, int max)
{
  extern signed char D_002E99D0[];
  extern int D_002E99B8[];
  extern unsigned int D_002E9AD4;
  extern unsigned int D_002E9AD8;
  extern unsigned short D_002E9AD0;
  extern int D_002E9ADC;
  extern int D_002E9AE0;
  extern int D_002E9AE4;
  extern int D_002E9AE8;
  extern int D_002E9AEC;
  extern int __stdcall xbox_set_last_error(int);
  unsigned short *dst = (unsigned short *) used;
  int count = 0;
  unsigned char *p = src;
  if (len == (-1))
  {
    unsigned char *s1 = src + 1;
    unsigned char *q = src;
    unsigned char b;
    do
    {
      b = *q;
      q++;
    }
    while (b != 0);
    len = (q - s1) + 1;
  }
  if (len > 0)
  {
    used = 0;
    do
    {
      int extra = (unsigned short) ((short) D_002E99D0[*p]);
      unsigned int v = 0;
      if (((p + extra) - src) > len)
      {
        break;
      }
      switch (extra)
      {
        case 5:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 4:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 3:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 2:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 1:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 0:
          v += *p;
          p++;
          used++;

      }

      v -= D_002E99B8[extra];
      if (v <= D_002E9AD4)
      {
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) v;
          dst++;
        }
      }
      else
        if (v > D_002E9AD8)
      {
        count++;
        if (count <= max)
        {
          *dst = D_002E9AD0;
          dst++;
        }
      }
      else
      {
        v -= D_002E9AE0;
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) ((v >> D_002E9ADC) + D_002E9AE8);
          dst++;
        }
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) ((D_002E9AE4 & v) + D_002E9AEC);
          dst++;
        }
      }
    }
    while (used < len);
  }
  if (max == 0)
    return count;
  if (max < count)
  {
    xbox_set_last_error(0x7a);
    return 0;
  }
  return count;
}
#pragma optimize("s", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int __stdcall func_00147ADC(unsigned int cp, int flags, char *src, int len, unsigned short *dst, int dlen)
{
  struct S
  {
    unsigned short Length;
    unsigned short MaximumLength;
    void *Buffer;
  };
  extern int (__stdcall *__imp__RtlAnsiStringToUnicodeString)(S *, S *, int);
  extern int (__stdcall *__imp__RtlNtStatusToDosError)(int);
  extern void __stdcall xbox_set_last_error(int);
  extern int __stdcall _func_00147986(char *, int, unsigned short *, int);
  S u;
  S a;
  int status;
  unsigned short m;
  if (cp == 65000)
  {
    xbox_set_last_error(0x57);
    return 0;
  }
  if (cp == 65001)
  {
    return _func_00147986(src, len, dst, dlen);
  }
  m = (unsigned short) ((len == -1 ? strlen(src) : len) + 1);
  if (dlen == 0)
  {
    return m;
  }
  if (dlen < m)
  {
    xbox_set_last_error(0x7a);
    return 0;
  }
  if (m) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if (m) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if (m) _ReadWriteBarrier(); else _ReadWriteBarrier();
  unsigned short last = m - 1;
  a.MaximumLength = m;
  u.Buffer = dst;
  u.Length = last * 2;
  u.MaximumLength = (unsigned short) (dlen * 2);
  a.Buffer = src;
  a.Length = last;
  status = __imp__RtlAnsiStringToUnicodeString(&u, &a, 0);
  if (status >= 0)
  {
    return m;
  }
  xbox_set_last_error(__imp__RtlNtStatusToDosError(status));
  return 0;
}
#pragma optimize("", on)
int __stdcall xbox_file_time_to_system_time(int* a, unsigned short* b) { extern void (__stdcall *__imp__RtlTimeToTimeFields)(void*,void*); unsigned short tf[8]; int t[2]; t[0]=a[0]; t[1]=a[1]; __imp__RtlTimeToTimeFields(t,tf); b[0]=tf[0]; b[1]=tf[1]; b[3]=tf[2]; b[2]=tf[7]; b[4]=tf[3]; b[5]=tf[4]; b[6]=tf[5]; b[7]=tf[6]; return 1; }

void _func_00147C02(char *message)
{
    volatile struct {
        unsigned short length;
        unsigned short capacity;
        char *buffer;
    } text;
    text.buffer = message;
    char *end = message;
    while (*end++)
        ;
    text.length = (unsigned short)(end - message - 1);
    text.capacity = text.length + 1;
    __debugbreak();
}

#pragma optimize("y", off)
void __stdcall func_00147C30(int arg)
{
  volatile int unused;
}
#pragma optimize("", on)
int __stdcall func_00147C34(void *p, unsigned int n) { char *a=(char*)p; char *z; if(n!=0) { if(a==0) return 1; z=a+n-1; if(z<a) return 1; __try { *(volatile char*)a; a=(char*)((unsigned int)a&0xfffff000); z=(char*)((unsigned int)z&0xfffff000); while(a!=z){ a+=0x1000; *(volatile char*)a; } } __except(1) { return 1; } } return 0; }
#pragma optimize("", on)
int __stdcall func_00147C99(void *p, unsigned int n)
{
  char *a = (char *)p;
  char *z;
  if (n != 0) {
    if (a == 0)
      return 1;
    z = a + n - 1;
    if (z < a)
      return 1;
    __try {
      *(volatile char *)a = *(volatile char *)a;
      a = (char *)((unsigned int)a & 0xfffff000);
      z = (char *)((unsigned int)z & 0xfffff000);
      while (a != z) {
        a += 0x1000;
        *(volatile char *)a = *(volatile char *)a;
      }
    } __except (1) {
      return 1;
    }
  }
  return 0;
}

#pragma optimize("", on)
#pragma optimize("sy", on)
void __stdcall func_00147D02(unsigned int a0) { extern void __stdcall _func_00147C34(int,int); _func_00147C34(a0,1); }
#pragma optimize("y", off)
extern int* __imp__HalBootSMCVideoMode;
int func_00147D10(void)
{
  return *__imp__HalBootSMCVideoMode;
}

int __stdcall func_00147D18(const char *name, void *unused)
{
    struct L { int root; void *ansiPtr; unsigned int attr; unsigned char io[8]; unsigned char ansi[8]; } l;
    extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
    extern int (__stdcall * __imp__NtCreateFile)(void*, unsigned int, void*, void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtClose)(void*);
    extern void __stdcall xbox_set_last_nt_error(int);
    int status;
    __imp__RtlInitAnsiString(l.ansi, name);
    l.ansiPtr = l.ansi;
    l.root = -3;
    l.attr = 0x40;
    status = __imp__NtCreateFile((void*)&name, 0x100001, &l.root, l.io, 0, 0x80, 3, 2, 0x4021);
    if (status >= 0) {
        __imp__NtClose((void*)name);
        return 1;
    }
    xbox_set_last_nt_error(status);
    return 0;
}

int __stdcall func_00147D84(const char *name)
{
    struct L { int root; void *ansiPtr; unsigned int attr; unsigned char io[8]; unsigned char ansi[8]; } l;
    extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
    extern int (__stdcall * __imp__NtOpenFile)(void*, unsigned int, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtSetInformationFile)(void*, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtClose)(void*);
    extern void __stdcall xbox_set_last_nt_error(int);
    extern int node_commit_matrix;
    void *handle;
    int status;
    __imp__RtlInitAnsiString(l.ansi, name);
    l.ansiPtr = l.ansi;
    l.root = -3;
    l.attr = 0x40;
    status = __imp__NtOpenFile(&handle, (unsigned int)&node_commit_matrix, &l.root, l.io, 7, 0x4021);
    if (status < 0) {
        xbox_set_last_nt_error(status);
        return 0;
    }
    *(unsigned char *)((char *)&name + 3) = 1;
    status = __imp__NtSetInformationFile(handle, l.io, (char *)&name + 3, 1, 0xd);
    __imp__NtClose(handle);
    if (status >= 0)
        return 1;
    xbox_set_last_nt_error(status);
    return 0;
}

#pragma optimize("s", on)
