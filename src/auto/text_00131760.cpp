/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */
#include "common.h"

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#include <string.h>
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

#pragma optimize("t", on)

#pragma optimize("", on)

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)

extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)

#pragma intrinsic(sin)
#pragma intrinsic(cos)
extern void sincos(double, double *, double *);

#pragma optimize("t", off)

#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);

#pragma optimize("p", on)

#pragma optimize("", on)

float func_00131760(void) { extern unsigned int func_00131310(void); extern float float_1_0; unsigned int u=func_00131310(); u=(u&0x7fffff)|0x3f800000; return *(float*)&u-float_1_0; }

void func_00131780(int arg0, char *arg1) {
    extern int archive_open(int); extern int func_00116A90(int,int,int); extern int list_push_front(int,int,int); extern char D_00331B64;
    int value = archive_open(arg0);
    int obj = func_00116A90(0x90, 1, 1);
    char *s = arg1;
    char *d = (char *)(obj + 0xc);
    char c;
    do { c = *s; *d = c; s++; d++; } while (c);
    *(int *)(obj + 0x8c) = value;
    list_push_front((int)&D_00331B64, obj, obj);
}

#pragma optimize("t", on)
void _func_001317D0(char *name) {
    extern char *D_00331B64;
    extern int func_0011C3E0(char *);
    extern int func_00148540(int);
    extern int heap_free(char *);
    char *node = D_00331B64;
    char *obj;
    if (D_00331B64) {
        do {
            obj = node;
            if (strcmp(node + 12, name) == 0) break;
            node = *(char **)node;
        } while (node);
    }
    func_0011C3E0(node);
    func_00148540(*(int *)(obj + 0x8c));
    heap_free(obj);
}
int *_func_00131850(void *name)
{
  extern int *D_00331B64;
  extern int crt_strnicmp(...);
  extern int _func_001486F0(...);
  extern void _func_0011C3E0(int);
  extern void list_push_front(...);
  int *result = 0;
  int *node;
  for (node = D_00331B64; node; node = (int *) (*node))
  {
    char *s = ((char *) node) + 0xc;
    int len = strlen(s);
    if (len > -1 && crt_strnicmp(name, s, len) == 0 && (char) _func_001486F0(node[0x23], name))
    {
      _func_0011C3E0((int) node);
      list_push_front(&D_00331B64, node, node);
      result = node;
      break;
    }
  }
  return result;
}

void _func_001318D0(unsigned int a,char*p){int func_0013B1E0(unsigned int);int func_0013E469(void*,int,int);extern int _D_001DED74;int x=func_0013B1E0(a);func_0013E469(p,(int)&_D_001DED74,x);while(*p){char c=*p;if(c=='\\')*p='/';else if(c>='A'&&c<='Z')*p=c+32;p++;}}

void _func_00131920(unsigned int a, char *p) {
    extern char *func_0013B1E0(void);
    extern int func_0013E469(char *, const char *, ...);
    extern char D_001DF768[], D_001DF770[];
    char *path = func_0013B1E0();
    if (*path == '\\' || *path == '/')
        func_0013E469(p, D_001DF768, path, a);
    else
        func_0013E469(p, D_001DF770, path, a);
    while (*p) {
        char c = *p;
        if (c == '/')
            *p = '\\';
        else if (c >= 'A' && c <= 'Z')
            *p = c + 32;
        p++;
    }
}

void set_asset_path(char *param_1)
{
  char *func_0013B1E0(...);
  char cVar1;
  char *s = param_1;
  char *d = func_0013B1E0();
  while (1) {
    cVar1 = *s++;
    *d++ = cVar1;
    if (cVar1 == 0) break;
  }
}

void _func_001319B0(char *out, unsigned int size) {
    extern char *_func_0013B1E0(void);
    char *src = _func_0013B1E0();
    if (strlen(src) >= size) {
        memcpy(out, src, size - 1);
        out[size - 1] = 0;
        return;
    }
    strcpy(out, src);
}

extern "C" void *memcpy(void *, const void *, unsigned int);
/* busy flag of the file code */
static volatile int D_00331B70;
extern char *D_00331B74;
extern void _func_001318D0(unsigned int, char *);
extern int _func_00131850(char *);
extern void _func_00131920(unsigned int, char *);
extern "C" int __stdcall xbox_create_file_a(char *, int, int, int, int, int, int);
extern int xbox_get_last_error(void);
extern void _func_00137400(int);
extern "C" void __stdcall func_0010B7F8(int);
bool _func_00131A10(unsigned int a) {
    char buf[128];
    int h;
    int code;
    while (D_00331B70 != 0) {}
    _func_001318D0(a, buf);
    if (_func_00131850(buf) == 0) {
        _func_00131920(a, buf);
        D_00331B70 = 0;
        h = xbox_create_file_a(buf, 0, 0, 0, 3, 0x28000000, 0);
        while (h == -1) {
            code = xbox_get_last_error();
            if (code == 2 || code == 3) return false;
            D_00331B70 = 5;
            D_00331B74 = buf;
            _func_00137400(5);
            h = xbox_create_file_a(buf, 0, 0, 0, 3, 0x28000000, 0);
        }
        D_00331B70 = 0;
        D_00331B74 = 0;
        func_0010B7F8(h);
    }
    return true;
}

void *_func_00131B00(unsigned int a) {
    extern void _func_001318D0(unsigned int, char *);
    extern int func_00131850(char *);
    extern int func_00148740(int, char *);
    extern void func_00117100(void);
    extern void *func_00116A90(int, int, int);
    extern void func_00117130(void);
    char b[128];
    _func_001318D0(a, b);
    int x = func_00131850(b);
    if (x != 0) {
        int y = func_00148740(*(int *)(x + 0x8c), b);
        if (y == 0) return 0;
        func_00117100();
        void *p = func_00116A90(0x2c, 1, 1);
        *(int *)((char *)p + 8) = y;
        *(char *)p = 0;
        func_00117130();
        return p;
    }
    return 0;
}

extern void _func_00117100(void);
extern void *_func_00116A90(int, int, int);
extern void _func_00117130(void);
extern char D_00010000;
void *_func_00131B80(unsigned int a) {
    char buf[128];
    int h;
    int code;
    char *p;
    _func_00131920(a, buf);
    D_00331B70 = 0;
    D_00331B74 = buf;
    h = xbox_create_file_a(buf, 0x80000000, 0, 0, 3, 0x28000000, 0);
    while (h == -1) {
        code = xbox_get_last_error();
        if (code == 2 || code == 3) return 0;
        D_00331B70 = 5;
        _func_00137400(5);
        h = xbox_create_file_a(buf, 0x80000000, 0, 0, 3, 0x28000000, 0);
    }
    D_00331B70 = 0;
    D_00331B74 = 0;
    _func_00117100();
    p = (char *)_func_00116A90(0x2c, 1, 1);
    *(int *)(p + 4) = h;
    *p = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1c) = -1;
    *(int *)(p + 0x24) = -1;
    *(void **)(p + 0x28) = _func_00116A90((int)&D_00010000, 1, 1);
    _func_00117130();
    return p;
}

void *file_open(unsigned int a)
{
  extern volatile int _D_00331B70;
  extern int _D_003291C8;
  void _func_00131920(unsigned int, char *);
  int __stdcall xbox_create_file_a(int, int, int, int, int, int, int);
  void __stdcall _func_0010B7F8(int);
  void *_func_00131B80(unsigned int);
  void *_func_00131B00(unsigned int);
  char path[128];

  while (_D_00331B70 != 0)
    ;
  if (_D_003291C8 & 2) {
    _func_00131920(a, path);
    int file = xbox_create_file_a((int)path, 0, 0, 0, 3, 0x28000000, 0);
    if (file != -1) {
      _func_0010B7F8(file);
      return _func_00131B80(a);
    }
  }
  void *found = _func_00131B00(a);
  if (found == 0)
    found = _func_00131B80(a);
  return found;
}

void file_close(char*p){int func_00148B10(int);int heap_free(void*);void __stdcall func_0010B7F8(int);if(*p==0){int x=*(int*)(p+8);if(x){func_00148B10(x);heap_free(p);return;}x=*(int*)(p+4);if(x!=-1)func_0010B7F8(x);heap_free(*(void**)(p+0x28));heap_free(p);}}

#pragma optimize("t", on)
int file_read(char *p, char *dst, int n)
{
  extern char D_00010000;
  int stream_read(int, char *, int);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
  int __stdcall func_0010BAA0(int, int, int, int *, int);
#define busy D_00331B70
  int got;
  while (busy != 0) {}
  if (*p != 0) return 0;
  if (*(int *)(p + 8) != 0) return stream_read(*(int *)(p + 8), dst, n);
  char *d = dst;
  int total = 0;
  while (n > 0) {
    if (*(short *)(p + 0x16) != *(int *)(p + 0x1c)) {
      *(int *)(p + 0x1c) = *(short *)(p + 0x16);
      busy = 0;
      for (;;) {
        int off = *(int *)(p + 0x1c) << 16;
        if (*(int *)(p + 0x18) == off || xbox_set_file_pointer(*(int *)(p + 4), off, 0, 0) != -1) {
          if (func_0010BAA0(*(int *)(p + 4), *(int *)(p + 0x28), (int)&D_00010000, &got, 0) == 1)
            break;
          if (xbox_get_last_error() == 0x26) return total;
        }
        busy = 5;
        _func_00137400(5);
      }
      busy = 0;
      *(int *)(p + 0x20) = got;
      *(int *)(p + 0x18) = (*(int *)(p + 0x1c) << 16) + got;
    }
    {
      int pos = *(int *)(p + 0x14) & 0xffff;
      int avail = *(int *)(p + 0x20) - pos;
      if (avail > n) avail = n;
      if (avail <= 0) return total;
      memcpy(d, (char *)*(int *)(p + 0x28) + pos, avail);
      n -= avail;
      *(int *)(p + 0x14) += avail;
      total += avail;
      d += avail;
    }
  }
  return total;
}
#pragma optimize("", on)
