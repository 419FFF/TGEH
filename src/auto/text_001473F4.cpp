/* 20 functions from 0x001473F4 to 0x00148211, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
extern int __stdcall func_0010BF49(int,int,int,int,int,int,int);
extern int __stdcall func_001473AC(int,int);
extern int __stdcall func_001473F4(int,int,void*,int);
extern int __stdcall func_0013F44A(void*,int);
extern int __stdcall func_0010B7F8(int);
extern int __stdcall func_0010AA7B(void);
extern int __stdcall func_001647DD(int, int, int, int, int, int, int, int, void*, void*);
extern int __stdcall func_0010BB8D(int, void*, int, void*, int);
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
extern "C" int (__stdcall * __imp__RtlNtStatusToDosError)(int);
#pragma optimize("s", on)
int __stdcall func_001473F4(int h, unsigned short *name, unsigned short *out, int outlen)
{
  extern int _D_001E2804;
  int func_0013F47C(...);
  int __stdcall func_0010BAA0(int, void *, int, int *, int);
  unsigned short *func_00148BC5(...);
  int func_0013EB10(...);
  int func_0013F492(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  unsigned short buf[0x8c + 1];
  int found = 0;
  unsigned short *p = buf;
  int room = 0x8c;
  int skipping = 0;
  int haveData = 0;
  int bytes;
  int namelen = func_0013F47C(name);

  buf[0x8c] = 0;
  while (haveData || (func_0010BAA0(h, p, room * 2, &bytes, 0) && bytes != 0)) {
    unsigned int total = bytes + (p - buf) * 2;
    haveData = 0;
    if (skipping) {
      unsigned short *eol = func_00148BC5(buf, &_D_001E2804);
      p = buf;
      room = 0x8c;
      if (eol) {
        unsigned int off = ((char *)eol - (char *)buf) + 4;
        if (off < total) {
          unsigned int rest = total - off;
          func_0013EB10(p, (char *)buf + off, rest);
          p = (unsigned short *)((char *)buf + rest);
          room = 0x8c - (rest >> 1);
        }
        skipping = 0;
      }
    } else {
      unsigned short *value = func_00148BC5(buf, name);
      if (value && value[namelen] == '=') {
        value += namelen + 1;
        unsigned short *eol = func_00148BC5(value, &_D_001E2804);
        if (eol) {
          int n = (outlen - 1 < eol - value) ? outlen - 1 : eol - value;
          unsigned int off;
          func_0013F492(out, value, n);
          out[n] = 0;
          off = ((char *)eol - (char *)buf) + 4;
          if (off < total)
            func_0010BCE7(h, off - total, 0, 1);
          found = 1;
          break;
        }
        skipping = 1;
        p = buf;
        room = 0x8c;
      } else {
        haveData = skipping = 1;
      }
    }
  }
  return found;
}
#pragma optimize("", on)
int __stdcall func_00147577(int a, int b)
{
  char *new_var4;
  char buf[256];
  int new_var2;
  int r = 0;
  int new_var5;
  int h = func_0010BF49(a, 0x80100000, r, r, 4, 4, r);
  int (*new_var3)(void *, int);
  if (h != (-1))
  {
    new_var2 = 1;
    r = (!func_001473AC(h, new_var2)) || (!func_001473F4(h, (unsigned short *) (&_D_001E27B4), (unsigned short *) buf, 0x80));
    new_var3 = (int (*)(void *, int)) func_0013F44A;
    new_var4 = buf;
    if ((r || new_var3(new_var4, b)) != 0)
    {
      r = 0x491;
    }
    goto dummy_label_405105;
    dummy_label_405105:
    ;

    ;
    func_0010B7F8(h);
  }
  else
  {
 dummy_label_463518: ;
    r = func_0010AA7B();
  }
  new_var5 = r;
  return new_var5;
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void __stdcall func_001475F7(int name)
{
    int info[10];
    int iosb[2];
    int h = func_0010BF49(name, 0xc0000000, 3, 0, 3, 0x2000000, 0);
    if (h != -1) {
        memset(info, 0, sizeof(info));
        __imp__KeQuerySystemTime(&info[4]);
        __imp__NtSetInformationFile((void*)h, iosb, info, 0x28, 4);
        func_0010B7F8(h);
    }
}
#pragma optimize("s", on)
unsigned int __stdcall func_00147653(char *name, int arg2, int mode, unsigned int flags, char *outbuf, unsigned int outlen)
{
  extern char D_001E282C[], D_001DEEFC[], D_001E280C[], D_001E2804[], D_001E27B4[], D_001E274C[];
  extern void __cdecl D_0000FEFF(void);
  int __stdcall func_0014731A(int, char *, int);
  int __stdcall func_00147D18(void *, void *);
  int __stdcall func_00147D84(void *);
  int func_0013F32C(...);
  int func_0013F47C(...);
  int __stdcall func_0010BB8D(char *, void *, int, int *, int);
  int __stdcall func_0010AA16(char *, char *, unsigned int);
  char wbuf[0x130];
  char buf[0x104];
  struct { unsigned short len, max; char *p; } ansi;
  int iosb[2];
  struct { int root; void *obj; int attr; } oa;
  struct { int lo, hi; } alloc;
  char *s, *d;
  char c;
  unsigned int len;
  int status, n;

  s = name;
  do { c = *s; s[buf - name] = c; s++; } while (c);
  len = strlen(buf);
  func_0014731A(arg2, buf + len, 0xf7 - len);
  len = strlen(buf);
  if (mode == 3) {
    d = buf + len;
    s = D_001E274C;
    do { c = *s; s[d - D_001E274C] = c; s++; } while (c);
    int r = func_00147577((int)buf, arg2);
    *d = 0;
    if (r != 0) return r;
  } else {
    if (func_00147D18(buf, 0) == 0) {
      int err = func_0010AA7B();
      int exists = 0x491;
      if (err == 0xb7) {
        d = buf + len;
        s = D_001E274C;
        do { c = *s; s[d - D_001E274C] = c; s++; } while (c);
        exists = func_00147577((int)buf, arg2);
        *d = 0;
        if (exists == 0)
          func_001475F7((int)buf);
        else
          return 0x52;
      }
      if (mode == 1 || exists != 0) return err;
    } else {
      d = buf + len;
      s = D_001E274C;
      do { c = *s; s[d - D_001E274C] = c; s++; } while (c);
      __imp__RtlInitAnsiString(&ansi, buf);
      alloc.hi = 0;
      oa.obj = &ansi;
      oa.root = -3;
      oa.attr = 0x40;
      alloc.lo = 1;
      status = __imp__NtCreateFile(&name, 0xc0100000, &oa, iosb, &alloc, 4, 0, 3, (void *)0x22);
      *d = 0;
      if (status < 0) {
        flags = __imp__RtlNtStatusToDosError(status);
        func_00147D84(buf);
        return flags;
      }
      func_0013F32C(wbuf, 0x98, (flags & 1) ? D_001E282C : D_001DEEFC, D_0000FEFF, D_001E27B4, 0x3d, arg2, D_001E2804, D_001E280C);
      n = func_0013F47C(wbuf) * 2;
      if (n != 0) {
        do {
          if (func_0010BB8D(name, wbuf, n, &arg2, 0) == 0) {
            flags = func_0010AA7B();
            func_0010B7F8((int)name);
            func_00147D84(buf);
            return flags;
          }
          n -= arg2;
        } while (n != 0);
      }
      func_0010B7F8((int)name);
    }
  }
  if (outbuf) {
    func_0010AA16(outbuf, buf, outlen);
    if (len < outlen - 1) {
      outbuf[len] = '\\';
      outbuf[len + 1] = 0;
    }
  }
  return 0;
}
#pragma optimize("", on)
int __stdcall func_001478B6(char *name, int arg2)
{
  extern char D_001E2854[], D_001E274C[];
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
  extern int __stdcall func_0010AAA3(int);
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
  if ((max != 0) && (max < count))
  {
    func_0010AAA3(0x7a);
    count = 0;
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
  extern void __stdcall _func_0010AAA3(int);
  extern int __stdcall _func_00147986(char *, int, unsigned short *, int);
  S u;
  S a;
  int status;
  unsigned short m;
  if (cp == 65000)
  {
    _func_0010AAA3(0x57);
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
    _func_0010AAA3(0x7a);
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
  _func_0010AAA3(__imp__RtlNtStatusToDosError(status));
  return 0;
}
#pragma optimize("", on)
int __stdcall func_00147B97(int* a, unsigned short* b) { extern void (__stdcall *__imp__RtlTimeToTimeFields)(void*,void*); unsigned short tf[8]; int t[2]; t[0]=a[0]; t[1]=a[1]; __imp__RtlTimeToTimeFields(t,tf); b[0]=tf[0]; b[1]=tf[1]; b[3]=tf[2]; b[2]=tf[7]; b[4]=tf[3]; b[5]=tf[4]; b[6]=tf[5]; b[7]=tf[6]; return 1; }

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
    extern void __stdcall _func_0010AAD1(int);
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
    _func_0010AAD1(status);
    return 0;
}

int __stdcall func_00147D84(const char *name)
{
    struct L { int root; void *ansiPtr; unsigned int attr; unsigned char io[8]; unsigned char ansi[8]; } l;
    extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
    extern int (__stdcall * __imp__NtOpenFile)(void*, unsigned int, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtSetInformationFile)(void*, void*, void*, unsigned int, unsigned int);
    extern int (__stdcall * __imp__NtClose)(void*);
    extern void __stdcall _func_0010AAD1(int);
    extern int _func_00110000;
    void *handle;
    int status;
    __imp__RtlInitAnsiString(l.ansi, name);
    l.ansiPtr = l.ansi;
    l.root = -3;
    l.attr = 0x40;
    status = __imp__NtOpenFile(&handle, (unsigned int)&_func_00110000, &l.root, l.io, 7, 0x4021);
    if (status < 0) {
        _func_0010AAD1(status);
        return 0;
    }
    *(unsigned char *)((char *)&name + 3) = 1;
    status = __imp__NtSetInformationFile(handle, l.io, (char *)&name + 3, 1, 0xd);
    __imp__NtClose(handle);
    if (status >= 0)
        return 1;
    _func_0010AAD1(status);
    return 0;
}

#pragma optimize("s", on)
static __forceinline void GetFormatKind_147E12(const unsigned int *format, unsigned int *dimension, unsigned char *cube)
{
  *dimension = (*format >> 4) & 0xf;
  *cube = (unsigned char)(*format >> 2) & 1;
}

int __stdcall func_00147E12(unsigned int *param_1, char *param_2, int param_3)
{
  unsigned int *new_var2;
  extern char D_001E299C[];
  int func_0013E469(...);
  unsigned int *hdr = param_1;
  int tmp;
  int zero;
  int size;
  int level;
  unsigned int flag;
  unsigned int type;
  unsigned int **new_var;
  unsigned int word;
  int xhdr[3];
  char msg[0x100];
  char pad[0x800];
  unsigned int *pf;
  unsigned int fmt;
  unsigned int sel;
  int w;
  int d;
 goto dummy_label_845724; dummy_label_845724: ;
  type = (*hdr) & 0x70000;
  if ((type != 0x40000) && (type != 0x50000))
  {
    return 0x80004005;
  }
  pf = hdr + 3;
  fmt = *pf;
  sel = (fmt >> 4) & 0xf;
  new_var2 = &(*pf);
  *((unsigned char *) (&flag)) = ((unsigned char) (fmt >> 2)) & 1;
  if ((sel == 3) && ((*((unsigned char *) (&flag))) == 0))
  {
    *((unsigned char *) (&param_1)) = 1;
  }
  else
  {
    *((unsigned char *) (&param_1)) = 0;
  }
  if (hdr[4] == 0)
  {
    fmt = *new_var2;
    level = (fmt >> 16) & 0xf;
    w = 1 << ((fmt >> 20) & 0xf);
    tmp = 1 << (fmt >> 24);
    d = (*new_var2) >> 28;
    d = 1 << d;
  }
  else
  {
    w = (hdr[4] & 0xfff) + 1;
    tmp = ((hdr[4] >> 12) & 0xfff) + 1;
    level = 1;
    d = 1;
  }
  zero = -1;
  size = func_001647DD(w, tmp, d, level, *((unsigned char *) (((char *) hdr) + 0xd)), 0, flag, (int) param_1, &flag, &flag);
  tmp = func_0010BF49((int) param_2, 0x40000000, 0, 0, 2, 0, 0);
  if (tmp == (-1))
  {
    func_0013E469(msg, D_001E299C, param_2, func_0010AA7B());
    return 0x80004005;
  }
  new_var = &param_1;
  xhdr[0] = 0x30525058;
  xhdr[1] = size + 0x800;
  xhdr[2] = 0x800;
  func_0010BB8D(tmp, xhdr, 0xc, new_var, 0);
  word = *hdr;
  if ((type == 0x50000) && (param_3 != 0))
  {
    word = (word & 0xfffcffff) | 0x40000;
  }
  word &= 0xffffff;
  func_0010BB8D(tmp, &word, 4, &param_1, 0);
  zero = 0;
  func_0010BB8D(tmp, &zero, 4, new_var, 0);
  zero = 0;
  func_0010BB8D(tmp, &zero, 4, new_var, 0);
  func_0010BB8D(tmp, pf, 8, new_var, 0);
  level = (int) (hdr[1] | 0x80000000);
  if ((type != 0x40000) && (param_3 == 0))
  {
    zero = 0;
    func_0010BB8D(tmp, &zero, 4, &param_1, 0);
    zero = -1;
    func_0010BB8D(tmp, &zero, 4, new_var, 0);
    func_0010BB8D(tmp, pad, 0x7d8, new_var, 0);
  }
  else
  {
    zero = -1;
    func_0010BB8D(tmp, &zero, 4, new_var, 0);
 dummy_label_772950: ;
    func_0010BB8D(tmp, pad, 0x7dc, &param_1, 0);
  }
  while (size > 0)
  {
    int chunk = 0x800;
    if (size <= 0x800)
    {
      chunk = size;
    }
    param_2 = (char *) chunk;
    memcpy(pad, (char *) level, chunk);
    func_0010BB8D(tmp, pad, chunk, &param_1, 0);
    size -= chunk;
    level += chunk;
  }

  func_0010B7F8(tmp);
  return 0;
}
#pragma optimize("s", off)
void __stdcall _func_001AFFC1(void*); void __fastcall _func_001480AA(void* self, void*) { _func_001AFFC1((char*)self-4); }

#pragma optimize("y", on)
void func_001480C0(unsigned char *src, unsigned char *dst)
{
  unsigned char c, b1, b2, b3;
  unsigned int n, len;
  unsigned char *ref;

  if (src == 0)
    return;
  for (;;) {
    c = *src++;
    if (!(c & 0x80)) {
      b1 = *src++;
      for (n = c & 3; n; n--)
        *dst++ = *src++;
      ref = dst - ((c & 0x60) << 3) - b1 - 1;
      len = ((c >> 2) & 7) + 2;
      do {
        *dst++ = *ref++;
      } while (len--);
      continue;
    }
    if (!(c & 0x40)) {
      b1 = *src++;
      b2 = *src++;
      for (n = b1 >> 6; n; n--)
        *dst++ = *src++;
      ref = dst - ((b1 & 0x3f) << 8) - b2 - 1;
      len = (c & 0x3f) + 3;
      do {
        *dst++ = *ref++;
      } while (len--);
      continue;
    }
    if (!(c & 0x20)) {
      b1 = *src++;
      b2 = *src++;
      b3 = *src++;
      for (n = c & 3; n; n--)
        *dst++ = *src++;
      ref = dst - ((c & 0x10) << 12) - (b1 << 8) - b2 - 1;
      len = b3 + 4 + ((c & 0xc) << 6);
      do {
        *dst++ = *ref++;
      } while (len--);
      continue;
    }
    n = (c & 0x1f) * 4 + 4;
    if (n > 0x70) {
      for (n = c & 3; n; n--)
        *dst++ = *src++;
      return;
    }
    for (; n; n--)
      *dst++ = *src++;
  }
}
#pragma optimize("", on)

#pragma optimize("", on)
extern char D_001E2854[];
extern char D_001E274C[];

// Assuming standard Windows/MSVC calling convention for imports if not specified otherwise
#ifdef __cplusplus
extern "C" {
#endif
void RtlNtStatusToDosError();
#ifdef __cplusplus
}
#endif
extern char D_001E2854[];
extern char D_001E274C[];
extern "C" int (__stdcall * __imp__RtlNtStatusToDosError)(int);
#include <string.h>
#include <stddef.h>
