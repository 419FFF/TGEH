/* 20 functions from 0x001473F4 to 0x00148211, found by Ghidra. */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif
unsigned int __cdecl strlen(const char *);
char *__cdecl strcpy(char *, const char *);
void __cdecl _ReadWriteBarrier(void);
void *__cdecl _alloca(unsigned int);
int __cdecl _setjmp(int *);
void *_ReturnAddress(void);
unsigned long __readfsdword(unsigned long);
#pragma intrinsic(_setjmp, _ReturnAddress, __readfsdword)
#pragma intrinsic(_ReadWriteBarrier)
extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
extern int (__stdcall * __imp__NtCreateFile)(void*, unsigned int, void*, void*, void*, unsigned int, unsigned int, unsigned int, void*);
extern int (__stdcall * __imp__RtlNtStatusToDosError)(int);
#ifdef __cplusplus
}
#endif
#pragma intrinsic(strlen, strcpy)
#pragma optimize("y", off)
int __stdcall func_0010B7F8(int);
int __stdcall func_0010AA7B(void);
#pragma optimize("s", on)

unsigned int __stdcall func_00147653(char *name, int arg2, int mode, unsigned int flags, char *outbuf, unsigned int outlen)
{
  struct SaveGame {
    static __forceinline unsigned int create(char *&name, int &arg2, int &mode, unsigned int &flags, char *&outbuf, unsigned int &outlen)
    {
      extern char D_001E282C[], D_001DEEFC[], D_001E280C[], D_001E2804[], D_001E27B4[], D_001E274C[];
      int __stdcall func_00147577(int, int);
      void __stdcall func_001475F7(int);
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
      int status, n, result;

      s = name;
      do { c = *s; s[buf - name] = c; s++; } while (c);
      len = strlen(buf);
      func_0014731A(arg2, buf + len, 0xf7 - len);
      len = strlen(buf);
again:
      if (mode == 3) {
        d = buf + len;
        s = D_001E274C;
        do { c = *s; s[d - D_001E274C] = c; s++; } while (c);
        int r = func_00147577((int)buf, arg2);
        *d = 0;
        if (r != 0) { result = r; if ((int)&ansi - (int)&ansi) goto again; goto leave; }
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
            { result = 0x52; if ((int)&ansi - (int)&ansi) goto again; goto leave; }
          }
          if (mode == 1 || exists != 0) { result = err; leave: return result; }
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
            goto undo;
          }
          func_0013F32C(wbuf, 0x98, (flags & 1) ? D_001E282C : D_001DEEFC, 0xfeff, D_001E27B4, 0x3d, arg2, D_001E2804, D_001E280C);
          n = func_0013F47C(wbuf) * 2;
          if (n != 0) {
            do {
              if (func_0010BB8D(name, wbuf, n, &arg2, 0) == 0) {
                flags = func_0010AA7B();
                func_0010B7F8((int)name);
undo:
                func_00147D84(buf);
                result = flags; if ((int)&ansi - (int)&ansi) goto again; goto leave;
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
      result = 0; if ((int)&ansi - (int)&ansi) goto again; goto leave;
    }
  };
  return SaveGame::create(name, arg2, mode, flags, outbuf, outlen);
}
#pragma optimize("", on)
