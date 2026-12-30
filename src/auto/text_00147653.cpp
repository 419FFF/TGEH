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
int __stdcall xbox_get_last_error(void);
#pragma optimize("s", on)

// Creates (or validates) the save directory for save_id under dir_path and returns 0 or the error code.
// Mode 3 always rewrites the metadata; other modes only create it when it's missing.
// When out_path is given, the save directory path (with a trailing backslash) is copied there.
unsigned int __stdcall func_00147653(char *dir_path, int save_id, int mode, unsigned int flags, char *out_path, unsigned int out_len)
{
  struct SaveGame {
    static __forceinline unsigned int create(char *&dir_path, int &save_id, int &mode, unsigned int &flags, char *&out_path, unsigned int &out_len)
    {
      extern char D_001E282C[], D_001DEEFC[], D_001E280C[], D_001E2804[], D_001E27B4[], D_001E274C[];
      int __stdcall func_00147577(int, int);
      void __stdcall func_001475F7(int);
      int __stdcall func_0014731A(int, char *, int);
      int __stdcall func_00147D18(void *, void *);
      int __stdcall func_00147D84(void *);
      int func_0013F32C(...);
      int func_0013F47C(...);
      int __stdcall xbox_write_file(char *, void *, int, int *, int);
      int __stdcall func_0010AA16(char *, char *, unsigned int);
      char wide_buf[0x130];
      char path_buf[0x104];
      struct { unsigned short len, max; char *p; } ansi_path;
      int io_status[2];
      struct { int root; void *obj; int attr; } obj_attr;
      struct { int lo, hi; } alloc_size;
      char *src, *dst;
      char ch;
      unsigned int path_len;
      int nt_status, wide_bytes, ret;
      int header_status, file_exists, last_error;

      // Build the path: root dir, then the hashed save name, then the metadata file name.
      src = dir_path;
      do { ch = *src; src[path_buf - dir_path] = ch; src++; } while (ch);
      path_len = strlen(path_buf);
      func_0014731A(save_id, path_buf + path_len, 0xf7 - path_len);
      path_len = strlen(path_buf);
again:
      if (mode == 3) {
        dst = path_buf + path_len;
        src = D_001E274C;
        do { ch = *src; src[dst - D_001E274C] = ch; src++; } while (ch);
        header_status = func_00147577((int)path_buf, save_id);
        *dst = 0;
        if (header_status != 0) { ret = header_status; if ((int)&ansi_path - (int)&ansi_path) goto again; goto leave; }
      } else {
        if (func_00147D18(path_buf, 0) == 0) {
          last_error = xbox_get_last_error();
          file_exists = 0x491;
          if (last_error == 0xb7) {
            dst = path_buf + path_len;
            src = D_001E274C;
            do { ch = *src; src[dst - D_001E274C] = ch; src++; } while (ch);
            file_exists = func_00147577((int)path_buf, save_id);
            *dst = 0;
            if (file_exists == 0)
              func_001475F7((int)path_buf);
            else
            { ret = 0x52; if ((int)&ansi_path - (int)&ansi_path) goto again; goto leave; }
          }
          if (mode == 1 || file_exists != 0) { ret = last_error; leave: return ret; }
        } else {
          dst = path_buf + path_len;
          src = D_001E274C;
          do { ch = *src; src[dst - D_001E274C] = ch; src++; } while (ch);
          __imp__RtlInitAnsiString(&ansi_path, path_buf);
          alloc_size.hi = 0;
          obj_attr.obj = &ansi_path;
          obj_attr.root = -3;
          obj_attr.attr = 0x40;
          alloc_size.lo = 1;
          nt_status = __imp__NtCreateFile(&dir_path, 0xc0100000, &obj_attr, io_status, &alloc_size, 4, 0, 3, (void *)0x22);
          *dst = 0;
          if (nt_status < 0) {
            flags = __imp__RtlNtStatusToDosError(nt_status);
            goto undo;
          }
          func_0013F32C(wide_buf, 0x98, (flags & 1) ? D_001E282C : D_001DEEFC, 0xfeff, D_001E27B4, 0x3d, save_id, D_001E2804, D_001E280C);
          wide_bytes = func_0013F47C(wide_buf) * 2;
          if (wide_bytes != 0) {
            do {
              if (xbox_write_file(dir_path, wide_buf, wide_bytes, &save_id, 0) == 0) {
                flags = xbox_get_last_error();
                func_0010B7F8((int)dir_path);
undo:
                func_00147D84(path_buf);
                ret = flags; if ((int)&ansi_path - (int)&ansi_path) goto again; goto leave;
              }
              wide_bytes -= save_id;
            } while (wide_bytes != 0);
          }
          func_0010B7F8((int)dir_path);
        }
      }
      if (out_path) {
        func_0010AA16(out_path, path_buf, out_len);
        if (path_len < out_len - 1) {
          out_path[path_len] = '\\';
          out_path[path_len + 1] = 0;
        }
      }
      ret = 0; if ((int)&ansi_path - (int)&ansi_path) goto again; goto leave;
    }
  };
  return SaveGame::create(dir_path, save_id, mode, flags, out_path, out_len);
}
#pragma optimize("", on)
