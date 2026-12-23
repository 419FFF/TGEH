/* 16 functions from 0x0013DAD0 to 0x0013E3F2, found by Ghidra. */
#include "common.h"
#include "string.h"

struct S_0013E290 { unsigned char b; };
struct S_0013E290b { unsigned char b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };

#pragma intrinsic(memcpy, strlen)
char *__fastcall func_0013DAD0(int idx, int type, char *dst)
{
  extern char *D_001E8B2C[], *D_001E8B1C[], *D_001E8B4C[], *D_001E8B5C[], *D_001E8B3C[];
  switch(type) {
  case 1: {
    char *src = D_001E8B2C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 2: {
    char *src = D_001E8B1C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 3: {
    char *src = D_001E8B4C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 4: {
    char *src = D_001E8B5C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 5: {
    char *src = D_001E8B3C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  }
  return dst;
}
extern "C" char *__cdecl strcat(char *dst, const char *src);
#pragma intrinsic(strcat)
static __declspec(noinline) void func_0013DBF0(int m, char *dst)
{
  extern char *D_001E8AB8, *D_001E8AB4, *D_001E8AAC, *D_001E8AB0;
  switch (m & 3) {
  case 0: strcat(dst, D_001E8AB8); break;
  case 1: strcat(dst, D_001E8AB4); break;
  case 2: strcat(dst, D_001E8AAC); break;
  case 3: strcat(dst, D_001E8AB0); break;
  }
}

int func_0013DCE0(unsigned int a, unsigned int *p, unsigned int n);
int __fastcall func_0013DCE0(unsigned int n, unsigned int *p) { if(n<p[1]) { unsigned char *s=(unsigned char*)p[n+2]; if(!s) return 1; switch(*(unsigned int*)(s+4)) { case 0: return (*s=='\0')+1; case 1: case 4: return 4; case 2: case 6: return 5; case 3: case 5: return 3; } return 1; } return ((1<<n)&*p) ? 1 : -1; }

void __fastcall func_0013DAD0(int i, int v, int p);
static __declspec(noinline) void func_0013DD50(char *p, unsigned short bits)
{
  int i = 0;
  int s = 0;
  do {
    int value = ((unsigned int)bits >> s >> 4) & 7;
    if (value >= 0) func_0013DAD0(i, value, p);
    s += 3;
    i++;
  } while (s < 12);
}

extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
extern "C" char * __cdecl strcat(char *, const char *);
#pragma intrinsic(strcat)
static __declspec(noinline) void func_0013DD90(char *dst, unsigned int flags)
{
  extern char *D_001E8B0C, *D_001E8B18;
  switch ((flags >> 2) & 3) {
  case 1: strcat(dst, D_001E8B0C); break;
  case 2: strcat(dst, D_001E8B18); break;
  }
}
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" char *__cdecl strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat, strlen)
int func_0013DE00(int a)
{
  extern char *D_001E8AA8, *D_001E8B14;
  extern char D_003785D8[];
  extern char D_001E1A98[];
  void func_0013DD50(char *);
  int __stdcall func_00164770(char *, char *, unsigned int, int, int, int *, int, int, int, int, int);
  int r;
  strcpy(D_003785D8, D_001E8AA8);
  func_0013DBF0(a, D_003785D8);
  func_0013DD50(D_003785D8);
  func_0013DD90(D_003785D8, a);
  strcat(D_003785D8, D_001E8B14);
  func_00164770(D_001E1A98, D_003785D8, strlen(D_003785D8), 0, 0, &r, 0, 0, 0, 0, 0);
  return r;
}
int _func_0013DEC0(unsigned int n) { int v=func_0013DCE0(0,0,0)-1; switch(v){case 0:return 1u << (n*3+4);case 1:return 2u << (n*3+4);case 2:return 3u << (n*3+4);case 3:return 4u << (n*3+4);case 4:return 5u << (n*3+4);default:return 0u << (n*3+4);} }

unsigned short __fastcall _func_0013DF30(unsigned int *p)
{
  int func_00138480(void);
  unsigned short __fastcall func_0013DEC0(int, unsigned int *);
  unsigned int f = *p;
  unsigned int r;
  switch (f & 0x60000) {
  case 0: r = 0; break;
  case 0x20000: r = 1; break;
  case 0x40000: r = 2; break;
  case 0x60000: r = 3; break;
  default: r = 0;
  }
  if ((f & 0x10) && (char)func_00138480()) r |= 8;
  else if (*p & 0x100000) r |= 4;
  unsigned short v = func_0013DEC0(3, p);
  v |= func_0013DEC0(2, p);
  v |= func_0013DEC0(1, p);
  v |= func_0013DEC0(0, p);
  return (unsigned short)(v | r);
}

int __fastcall func_0013DFD0(int unused, unsigned char f)
{
  extern unsigned int D_0037A9D8[];
  int n;
  unsigned int k = 1;
  D_0037A9D8[0] = 0x20000000;
  D_0037A9D8[1] = 0x40320000;
  n = 2;
  if (f & 1) {
    D_0037A9D8[2] = 0x20000001; D_0037A9D8[3] = 0x40320001;
    D_0037A9D8[4] = 0x20000002; D_0037A9D8[5] = 0x40320005;
    D_0037A9D8[6] = 0x20000003; D_0037A9D8[7] = 0x40320006;
    n = 8; k = 4;
  }
  if (f & 2) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40220009; k++; }
  if (f & 4) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000a; k++; }
  if (f & 8) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000b; k++; }
  if (f & 0x10) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000c; k++; }
  if (f & 0x20) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40160002; k++; }
  if (f & 0x40) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40400003; k++; }
  if (f & 0x80) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4040000d; D_0037A9D8[n++] = 0x4045000e; }
  D_0037A9D8[n++] = 0xffffffff;
  return n;
}

void *memcpy(void *, const void *, unsigned int);
int func_0013E140(unsigned int key, unsigned char flags)
{
 int func_0013DFD0(...), func_00116A90(...), func_0013DE00(...);
 int __stdcall func_0015CBDC(int);
 int __stdcall func_0014C9F0(int, int, int, int);
 extern char D_0037A9D8[], D_003351D8[];
 extern int D_003781D8[], D_0037A5D8[], D_003381D8[], D_0037B9D8;
 volatile unsigned char hash = (unsigned char)(key >> 8) ^ (unsigned char)key ^ flags;
 unsigned int bucket = hash;
 int *node = (int *)D_003781D8[bucket];
 while (node) {
  if (*(unsigned short *)(node + 1) == (unsigned short)key && ((unsigned char *)node)[6] == flags)
   return node[2];
  node = (int *)node[0];
 }
 unsigned int group = (volatile unsigned char &)flags;
 if (!D_0037A5D8[group]) {
  unsigned int size = func_0013DFD0() * 4;
  void *data = (void *)func_00116A90(size, 1, 0);
  memcpy(data, D_0037A9D8, size);
  D_0037A5D8[group] = (int)data;
 }
 int table = D_0037A5D8[group];
 char *entry = D_003351D8 + D_0037B9D8++ * 12;
 int head = D_003781D8[bucket];
 *(unsigned short *)(entry + 4) = (unsigned short)key;
 entry[6] = flags;
 *(int *)entry = head;
 D_003781D8[bucket] = (int)entry;
 if (key & 3) {
  unsigned int index = (unsigned short)key;
  if (!D_003381D8[index])
   D_003381D8[index] = func_0013DE00(key);
  int handle = D_003381D8[index];
  if (handle) {
   int mode = 0;
   if (flags & 0x40) mode = 0x400;
   func_0014C9F0(table, func_0015CBDC(handle), (int)(entry + 8), mode);
   return *(int *)(entry + 8);
  }
 }
 func_0014C9F0(table, 0, (int)(entry + 8), 0);
 return *(int *)(entry + 8);
}

unsigned char func_0013E270(unsigned int *a0) { return ((*a0 & 0x60000) == 0); }

void func_0013E290(unsigned int *param_1)
{
  int func_0013DF30(...);
  int func_0013E140(...);
  unsigned int *p = param_1;
  unsigned int flags;
  S_0013E290 result;

  func_0013DF30();
  flags = *p;
  result.b = 0;
  if ((flags & 0x40000) != 0) {
    result.b = 1;
    if ((flags & 1) != 0) result.b |= 2;
    if ((flags & 2) != 0) result.b |= 4;
    if ((flags & 4) != 0) result.b |= 8;
    if ((flags & 8) != 0) result.b |= 0x10;
    if ((flags & 0x10) != 0) result.b |= 0x20;
    if ((flags & 0x100000) != 0) result.b |= 0x40;
    if ((flags & 0x20000) != 0) result.b |= 0x80;
  }
  func_0013E140(result);
}

void func_0013E310(void)
{
  extern unsigned int D_003781D8[256], D_0037B9D8, D_0037A5D8[256], D_003381D8[0x10000];
  int func_00116FB0(...); void __stdcall func_0014D050(unsigned int); void __stdcall func_0016072D(unsigned int);
  void func_00040000(void);
  unsigned int i; unsigned int *node;
  for(i=0;i<256;i++) D_003781D8[i]=0;
  D_0037B9D8=0;
  for(i=0;i<256;i++) { if(D_0037A5D8[i]) { func_00116FB0(D_0037A5D8[i]); D_0037A5D8[i]=0; } }
  for(i=0;i<256;i++) for(node=(unsigned int*)D_003781D8[i];node;node=(unsigned int*)node[0]) func_0014D050(node[2]);
  i=0;
  do { unsigned int *q=(unsigned int*)((char*)D_003381D8+i); if(*q) { func_0016072D(*q); *q=0; } i+=4; } while(i<(unsigned int)func_00040000);
}

void func_0013E3A5(void) {
}

#pragma optimize("s", on)
void _func_0013E3A6(unsigned int *param_1, unsigned int *param_2, unsigned int param_3) { unsigned int old = *param_1; *param_2 = old; param_2[1] = param_3; *param_1 = (unsigned int)param_2; }
#pragma optimize("", on)
void func_0013E3A6(void);
void func_00140629(void);
#pragma optimize("s", on)
extern "C" unsigned int __cdecl _clearfp(void);
#pragma intrinsic(_clearfp)
extern "C" unsigned int __cdecl _clear87(void);
void func_0013E3DE(int x) {
    extern void func_0013E3A6(void);
    extern void func_00140629(void);
    func_0013E3A6();
    if (x) {
        func_00140629();
        _clear87();
    }
}
extern unsigned int D_002E8C10, D_002E8C14, D_002E8C18, D_002E8C1C, D_002E8C20, D_002E8C24;
extern unsigned int D_001E8AA8, D_001E8B14;
extern char D_003785D8[], D_001E1A98[];
extern int func_001405D8();
extern int func_0013DCE0();
extern int func_00138480();
extern void func_0013DBF0();
extern void func_0013DD50(char *);
extern void func_0013DD90();
extern int __stdcall func_00164770(char *, char *, int, int, int, void *, int, int, int, int, int);
