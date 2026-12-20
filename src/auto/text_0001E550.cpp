/* 6 functions from 0x0001E550 to 0x0001F512, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)
void __cdecl _func_0001E7F0(int p)
{
  extern char _D_001D31B8[];
  extern int __cdecl _func_00115100(int, int);
  extern void __cdecl _func_00115170(int, int, void *);
  extern void __cdecl _func_00110060(int, void *);
  extern void __cdecl _func_0012F2E0(void *, void *);
  extern void __cdecl _func_00130590(void *);
  extern void __cdecl _func_001105E0(int, void *, int);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int *s = *((int **) (p + 0x110));
  if (s[0x288 / 4] == (-1))
  {
    s[0x288 / 4] = _func_00115100(*((int *) ((*((int *) (s[0x264 / 4] + 0x18))) + 0x34)), (int) _D_001D31B8);
  }
  _func_00115170(*((int *) ((*((int *) (s[0x264 / 4] + 0x18))) + 0x34)), s[0x288 / 4], a);
  _func_00110060(*((int *) (p + 0x2c)), b);
  _func_0012F2E0(a, b);
  _func_00130590(a);
  _func_001105E0(*((int *) (p + 0x2c)), a, 0);
}
#pragma optimize("", on)
void __cdecl _func_0001E890(int p)
{
    extern char _D_001D31B8[];
    extern int __cdecl _func_00115100(int, int);
    extern void __cdecl _func_00115170(int, int, void *);
    extern void __cdecl _func_00110060(int, void *);
    extern void __cdecl _func_0012F2E0(void *, void *);
    extern void __cdecl _func_00130590(void *);
    extern void __cdecl _func_001105E0(int, void *, int);
    __declspec(align(16)) unsigned char a[48];
    unsigned char b[48];
    unsigned char c[48];
    int *s = *(int **)(p + 0x110);
    if (s[0x288 / 4] == -1)
        s[0x288 / 4] = _func_00115100(*(int *)(*(int *)(s[0x260 / 4] + 0x18) + 0x34), (int)_D_001D31B8);
    _func_00115170(*(int *)(*(int *)(s[0x260 / 4] + 0x18) + 0x34), s[0x288 / 4], a);
    _func_00110060(*(int *)(p + 0x2c), b);
    _func_0012F2E0(a, b);
    _func_00130590(a);
    _func_001105E0(*(int *)(p + 0x2c), c, 0);
}
int _func_00115100(int, void *); void _func_001100A0(int, int *); void _func_0012E6D0(float *, int, int); float _func_0012E9D0(float *);
void _func_0004F290(int); float _func_000A1EE0(int); int _func_0013E3F4(void); void _func_000A1D10(int, int, int, int, float, float); void _func_000A1F10(int, float);
void _func_000204F0(int); void _func_0007C3F0(float, int, int, int); void _func_0001E500(int); int _func_000A1F50(int); void _func_00110330(int, int);
char _func_0004F1D0(int); void _func_000A22B0(int, int, int, int, int, float); int _func_000A2370(int); void _func_00056C00(int, int *);
float _func_0004EF90(int); float _func_00012070(float, float); void _func_00110000(int); void _func_000F8FA0(int); void _func_00014DB0(int);
unsigned int _func_00047960(int, int *, int, int, int, int); int _func_000F8F40(int); void _func_00110420(int, int); void _func_00110480(int, int, int);
void _func_0012F120(float *); void _func_000475E0(float *, int *, int *, int, int *); void _func_0004F0F0(int, float *, int *); void _func_001105E0(int, void *, int); void _func_0007C4C0(int);
void func_0001E930(int *param_1);
extern char D_001D2CA0[]; extern int D_00307DF8; extern int D_0030809C; extern float D_001E461C;
void func_0001E930(int *param_1)
{
  register char *self;
  extern int D_001D28FC;
  int func_0009C7A0(...);
  *(char*)(0x174) = 0;
  func_0009C7A0();
}

#pragma optimize("y", on)
void __cdecl _func_0001F4B0(int p) { extern int _D_00307D10; extern void __cdecl _func_000487A0(int,int); extern void __cdecl _func_000A1C00(int); extern void __cdecl _func_00116FB0(int); int *s=*(int **)(p+0x110); _func_000487A0(_D_00307D10,s[0x70/4]); _func_000A1C00(s[0x268/4]); _func_000A1C00(s[0x25c/4]); _func_000A1C00(s[0x26c/4]); _func_000A1C00(s[0x260/4]); _func_000A1C00(s[0x264/4]); _func_00116FB0((int)s); }
#pragma optimize("", on)
