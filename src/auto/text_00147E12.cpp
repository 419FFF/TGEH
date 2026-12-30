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
extern "C" int (__stdcall * __imp__RtlNtStatusToDosError)(int);
#pragma optimize("s", on)

#pragma optimize("", on)

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("s", on)

#pragma optimize("s", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("", on)
#pragma optimize("sy", on)

#pragma optimize("y", off)
extern int* __imp__HalBootSMCVideoMode;

#pragma optimize("s", on)

/* Writes a texture from its D3D header to an XPR0 file named name. asTexture forces
   the texture flag on a linear texture. Returns 0, or E_FAIL if the file can't be created. */
int __stdcall func_00147E12(unsigned int *hdr, char *name, int asTexture)
{
  extern char D_001E299C[];
  int func_0013E469(...);
  extern int __stdcall func_001647DD(int, int, int, int, int, int, unsigned char, unsigned char, unsigned int *, unsigned int *);
  unsigned int type = hdr[0] & 0x70000;
  if (type != 0x40000 && type != 0x50000)
    return 0x80004005;
  int size;
  unsigned int *format = &hdr[3];
  {
    int width, height, depth, levels;
    unsigned int fmt = *(volatile unsigned int *)format;
    unsigned int dim = (fmt & 0xf0) >> 4;
    unsigned char cube = ((unsigned char)fmt >> 2) & 1;
    unsigned char volume;
    switch (dim)
    {
    case 2:
      depth = 1;
      break;
    case 3:
      depth = 2;
      break;
    }
    if (dim == 3 && !cube)
      volume = 1;
    else
      volume = 0;
    if (hdr[4] == 0)
    {
      fmt = *format;
      levels = (fmt & 0xf0000) >> 16;
      width = 1 << ((fmt & 0xf00000) >> 20);
      height = 1 << ((fmt & 0xf000000) >> 24);
      depth = 1 << ((*format & 0xf0000000) >> 28);
    }
    else
    {
      levels = 1;
      width = (hdr[4] & 0xfff) + 1;
      height = ((hdr[4] & 0xfff000) >> 12) + 1;
      depth = 1;
    }
    {
      unsigned int junk;
      size = func_001647DD(width, height, depth, levels, ((unsigned char *)format)[1], 0, cube, volume, &junk, &junk);
    }
  }
  unsigned int written;
  int file = xbox_create_file_a((int)name, 0x40000000, 0, 0, 2, 0, 0);
  if (file == -1)
  {
    char msg[0x100];
    func_0013E469(msg, D_001E299C, name, xbox_get_last_error());
    return 0x80004005;
  }
  int xhdr[3];
  xhdr[0] = 0x30525058;
  xhdr[1] = size + 0x800;
  xhdr[2] = 0x800;
  xbox_write_file(file, xhdr, 0xc, &written, 0);
  unsigned int word = hdr[0];
  if (type == 0x50000 && asTexture)
    word = (word & 0xfffcffff) | 0x40000;
  word &= 0xffffff;
  xbox_write_file(file, &word, 4, &written, 0);
  int zero = 0;
  xbox_write_file(file, &zero, 4, &written, 0);
  zero = 0;
  xbox_write_file(file, &zero, 4, &written, 0);
  xbox_write_file(file, &hdr[3], 8, &written, 0);
  char *data = (char *)(hdr[1] | 0x80000000);
  char pad[0x800];
  if (type != 0x40000 && !asTexture)
  {
    zero = 0;
    xbox_write_file(file, &zero, 4, &written, 0);
    zero = -1;
    xbox_write_file(file, &zero, 4, &written, 0);
    xbox_write_file(file, pad, 0x7d8, &written, 0);
  }
  else
  {
    zero = -1;
    xbox_write_file(file, &zero, 4, &written, 0);
    xbox_write_file(file, pad, 0x7dc, &written, 0);
  }
  while (size > 0)
  {
    int chunk = 0x800;
    if (size <= 0x800)
      chunk = size;
    memcpy(pad, data, chunk);
    xbox_write_file(file, pad, chunk, &written, 0);
    size -= chunk;
    data += chunk;
  }
  func_0010B7F8(file);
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
