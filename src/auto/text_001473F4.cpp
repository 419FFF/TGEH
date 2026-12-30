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
int __stdcall func_001473F4(int h, unsigned short *name, unsigned short *out, int outlen)
{
  extern int _D_001E2804;
  int func_0013F47C(...);
  int __stdcall func_0010BAA0(int, void *, int, int *, int);
  unsigned short *func_00148BC5(...);
  int func_0013EB10(...);
  int func_0013F492(...);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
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
            xbox_set_file_pointer(h, off - total, 0, 1);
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
  int h = xbox_create_file_a(a, 0x80100000, r, r, 4, 4, r);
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
    r = xbox_get_last_error();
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
    int h = xbox_create_file_a(name, 0xc0000000, 3, 0, 3, 0x2000000, 0);
    if (h != -1) {
        memset(info, 0, sizeof(info));
        __imp__KeQuerySystemTime(&info[4]);
        __imp__NtSetInformationFile((void*)h, iosb, info, 0x28, 4);
        func_0010B7F8(h);
    }
}
#pragma optimize("s", on)
