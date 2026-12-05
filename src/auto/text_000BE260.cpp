/* 7 functions from 0x000BE260 to 0x000BF1F7, found by Ghidra. */
#include "common.h"

extern int D_00313B60, D_00314DB8, D_00314DBC;
extern void func_0011FED0(int, void*);
extern int func_0011BDD0(int, int);
extern void func_00133F30(void*);
#pragma optimize("y", off)
void func_000BE260(void) {
    unsigned char buffer[0x234];
    int result[2];
    func_0011FED0(D_00313B60, result);
    if (D_00314DB8 == 0) return;
    int local[21] = {0};
    local[0]=1; local[1]=1; local[2]=func_0011BDD0(D_00314DBC,0);
    local[2]=2; local[3]=2; local[8]=2; local[9]=2; local[10]=0; local[11]=0; local[12]=0; local[13]=0; local[14]=0;
    func_00133F30(local);
}

void __cdecl _func_000BEB30(void) { extern char _D_001D9794[]; extern int _D_003080AC; extern int _D_00314D90; extern float _D_001D32C4; extern void __cdecl _func_0009C590(void*); extern void __cdecl _func_000A2780(int,int,float); _func_0009C590(_D_001D9794); if (_D_003080AC != 2) { char *q = *(char **)(_D_00314D90 + 0x110); double v = *(int *)(q + 0xfc) * (double)_D_001D32C4; _func_000A2780(0x33, 1, 1.0f - (float)v); } }

#pragma optimize("y", on)
void __cdecl _func_000BEB80(int param_1)
{
    extern int _D_00314D98, _D_00314D9C, _D_00314DA0, _D_00314DA4, _D_00314DA8, _D_00314DAC, _D_00314DB0, _D_00314DB4;
    extern int _D_00314DC0, _D_00314DC4, _D_00314DC8, _D_00314DCC, _D_00314DD0, _D_00314DD4, _D_00314DD8, _D_00314DDC;
    if (_D_00314D98 == 0) { _D_00314D98 = param_1; _D_00314DC0 = 0x3f800000; }
    if (_D_00314D9C == 0) { _D_00314D9C = param_1; _D_00314DC4 = 0x3f800000; }
    if (_D_00314DA0 == 0) { _D_00314DA0 = param_1; _D_00314DC8 = 0x3f800000; }
    if (_D_00314DA4 == 0) { _D_00314DA4 = param_1; _D_00314DCC = 0x3f800000; }
    if (_D_00314DA8 == 0) { _D_00314DA8 = param_1; _D_00314DD0 = 0x3f800000; }
    if (_D_00314DAC == 0) { _D_00314DAC = param_1; _D_00314DD4 = 0x3f800000; }
    if (_D_00314DB0 == 0) { _D_00314DB0 = param_1; _D_00314DD8 = 0x3f800000; }
    if (_D_00314DB4 == 0) { _D_00314DB4 = param_1; _D_00314DDC = 0x3f800000; }
}
#pragma optimize("y", off)

#pragma optimize("y", on)
void __cdecl _func_000BEC50(void) { extern int _D_00314D98[]; extern float _D_00314DC0[]; extern float _D_001D5414; extern float _D_001D27B8; extern void __cdecl _func_00088A50(int,float,int); int i=0; do { int p=*(int *)((char *)_D_00314D98+i); if(p){ double f=(double)*(float *)((char *)_D_00314DC0+i)-(double)_D_001D5414; *(float *)((char *)_D_00314DC0+i)=(float)f; if(f<=(double)_D_001D27B8){ _func_00088A50(p,(float)f,1); } else { _func_00088A50(p,1.0f,1); *(unsigned char *)(p+0x20)|=1; *(int *)((char *)_D_00314D98+i)=0; } } i+=4; } while(i<0x20); }

extern float D_00307DB4, D_00314DE4, D_001D28E0, D_001D28C0;
extern int D_00307DF8, D_00314D90;
extern char D_001D29E4[];
extern void __cdecl _func_0009D280(int);
extern int __cdecl _func_00115100(int, void *);
extern void __cdecl _func_001151F0(int, int, void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl _func_00110060(int, void *);
extern void __cdecl _func_0012F910(void *, float);
extern void __cdecl _func_001105E0(int, void *, int);
extern void __cdecl _func_00110000(int);
extern float __cdecl _func_00131760(void);
#pragma optimize("y", on)
void __cdecl _func_000BECD0(void)
{
  __declspec(align(16)) int m[16];
  int v[4];
  int *list = *(int **)(D_00314D90 + 0x110);
  if (D_00307DB4 >= D_00314DE4) {
    int i;
    int *p = list + 1;
    int *s;
    for (i = 0; i < 14; i++, p++) {
      s = (int *)(*p + 0x110);
      if (*s == 0) {
        int r;
        _func_0009D280(list[i + 1]);
        v[0] = 0;
        *(float *)&v[1] = (float)((long double)*(float *)(D_00307DF8 + 0x34) * (long double)D_001D28E0 + (long double)*(float *)(D_00307DF8 + 0x44));
        v[2] = 0;
        v[3] = 0x3f800000;
        r = _func_00115100(*(int *)(D_00307DF8 + 0x98), D_001D29E4);
        _func_001151F0(*(int *)(D_00307DF8 + 0x98), r, m);
        _func_0012F7A0(v, m);
        _func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
        _func_0012F7A0(v, m);
        m[12] = v[0]; m[13] = v[1]; m[14] = v[2];
        _func_0012F910(m, 0.4f);
        _func_001105E0(*(int *)(list[i + 1] + 0x2c), m, 0);
        _func_00110000(*(int *)(list[i + 1] + 0x2c));
        *s = 0xb;
        D_00314DE4 = (float)((long double)_func_00131760() * (long double)D_001D28C0 + (long double)D_00307DB4);
        return;
      }
    }
  }
}

extern float D_001D27D4, D_001D97B8, D_001D2BC0, D_001D2E24, D_001D27B8, D_001D35F8, D_001D97B4;
extern char D_001D97A4[];
extern void __cdecl _func_0012F610(void *, void *);
extern void __cdecl _func_0012E650(void *, void *);
extern void __cdecl _func_0012E6D0(void *, void *, void *);
extern float __cdecl _func_00131610(float, float, int);
extern void __cdecl _func_0012FE20(void *, int, float, int);
extern float __cdecl _func_0012E940(void *);
extern void __cdecl _func_0012F0F0(void *);
extern void __cdecl _func_0012EA60(void *);
extern void __cdecl _func_0012ED20(void *, void *, int);
extern int * __cdecl _func_0009C7A0(int, void *, int);
#pragma optimize("y", on)
void __cdecl _func_000BEE40(char param_1, float param_2)
{
  __declspec(align(16)) int m1[12];
  int m2[12];
  int m4[19];
  int q[3];
  int f[3];
  int a[3];
  int b[3];
  int r[3];
  int *list = *(int **)(D_00314D90 + 0x110);
  int *pp = (int *)(D_00314D90 + 0x110);
  int i = 15;
  int *p = list + 16;
  do {
    if (*(int *)(*p + 0x110) == 0) goto found;
    i++; p++;
  } while (i < 0x3c);
  return;
found:
  int *s = (int *)(list[i + 1] + 0x110);
  if (s != 0) {
    float c = (float)(int)param_1;
    float ang = (float)(((long double)c * (long double)D_001D27D4 - (long double)D_001D97B8) * (long double)D_001D2BC0 + (long double)param_2);
    _func_0009D280(list[i + 1]);
    _func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
    a[0] = *(int *)(D_00314D90 + 0xe8);
    a[1] = *(int *)(D_00314D90 + 0xec);
    a[2] = *(int *)(D_00314D90 + 0xf0);
    *(float *)&a[2] = (float)((long double)*(float *)(D_00314D90 + 0xfc) * 2 + (long double)*(float *)&a[2]);
    _func_0012F7A0(a, m1);
    {
      int *o2 = (int *)(list[i + 1] + 0xe8);
      b[0] = o2[0];
      b[1] = o2[1];
      b[2] = o2[2];
    }
    r[0] = a[0]; r[1] = a[1]; r[2] = a[2];
    _func_0012F610(b, m1);
    _func_0012E650(r, b);
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    *(float *)&r[1] = (float)((long double)*(float *)&r[1] - (long double)D_001D2E24);
    q[1] = r[1];
    _func_0012E6D0(f, q, r);
    if ((long double)D_001D27B8 != (long double)*(float *)&f[1])
      _func_0012FE20(m1, 0, (float)((long double)_func_00131610(*(float *)&f[0], *(float *)&f[2], 0) + (long double)ang), 0);
    else
      _func_0012FE20(m1, 0, ang, 0);
    _func_001105E0(*(int *)(list[i + 1] + 0x2c), m1, 0);
    _func_00110000(*(int *)(list[i + 1] + 0x2c));
    if ((long double)_func_0012E940(f) > (long double)D_001D35F8)
      _func_0012E940(f);
    _func_0012F0F0(m4);
    _func_0012FE20(m4, 0, ang, 0);
    _func_0012F610(f, m4);
    _func_0012EA60(f);
    _func_0012ED20(s + 9, f, *(int *)(*pp + 0x470 + *(char *)(*pp + 0x480) * 4));
    s[7] = r[1];
    *s = 0xd;
    *(float *)(s + 8) = (float)((long double)c * (long double)D_001D97B4);
    {
      int *rr = _func_0009C7A0(list[i + 1], D_001D97A4, 0);
      if (list[0x3f] >= 3) {
        *rr = 0x3f800000;
        *(char *)(s + 12) = param_1;
        return;
      }
      *rr = 0;
      *(char *)(s + 12) = param_1;
    }
  }
}
void func_000BF130(void)
{
 extern int D_00314D90;
 int *p = (int *)(*(int *)(D_00314D90 + 0x110) + 8);
 int n = 10;
 do {
  int *q = p - 1;
  int a = *q;
  unsigned char f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20);
  *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  a = p[0]; f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20); *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  a = p[1]; f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20); *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  a = p[2]; f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20); *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  a = p[3]; f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20); *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  p += 4;
  --n;
  a = *p; f = *(unsigned char *)(*(int *)(a + 0x2c) + 0x20); *(int *)(a + 0x110) = ((f & 1) ? 0 : 10);
  p += 2;
 } while (n);
}

#pragma optimize("", on)
extern int D_00314D98;
extern int D_00314DC0;
extern int D_00314D9C;
extern int D_00314DC4;
extern int D_00314DA0;
extern int D_00314DC8;
extern int D_00314DA4;
extern int D_00314DCC;
extern int D_00314DA8;
extern int D_00314DD0;
extern int D_00314DAC;
extern int D_00314DD4;
extern int D_00314DB0;
extern int D_00314DD8;
extern int D_00314DB4;
extern int D_00314DDC;
