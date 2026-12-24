/* 21 functions from 0x00137090 to 0x00137EE7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "render_state.h"
#include "string.h"
extern "C" void (__stdcall * __imp__RtlInitializeCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern "C" void __wbinvd(void);
#pragma intrinsic(__wbinvd)

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("g", off)
#pragma optimize("y", on)

unsigned int func_00137870(float r, float g, float b, float a)
{
    int argb[4];
    argb[1] = (int)(a * 255.0f);
    argb[0] = (int)(r * 255.0f);
    argb[2] = (int)(g * 255.0f);
    argb[3] = (int)(b * 255.0f);
    return (((((argb[0] & 0xff) | (argb[1] << 8)) << 8) | (argb[2] & 0xff)) << 8) | (argb[3] & 0xff);
}
#pragma optimize("", on)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_001378E0(int a, unsigned int b)
{
    extern int D_00332744, D_00332248, D_00332200, D_001E82E0, D_001DF790[];
    extern unsigned char D_00332734;
    void __stdcall func_0014ADB0(int, void *);
    void __stdcall func_0014CD60(int, int, int);
    void __stdcall func_0014D160(int);
    void __stdcall func_0014DD40(int);
    unsigned int v;
    int t;
    D_00332744 = a;
    D_00332734 = 1;
    if (a >= 5) {
        float m[16];
        memset(m, 0, sizeof(m));
        m[0] = 1.0f / 320.0f;
        m[5] = -1.0f / 240.0f;
        m[10] = 1.0f;
        m[12] = -1.0f;
        m[13] = 1.0f;
        m[15] = 1.0f;
        func_0014ADB0(1, m);
        memset(m, 0, sizeof(m));
        m[0] = 1.0f;
        m[5] = 1.0f;
        m[10] = 1.0f;
        m[15] = 1.0f;
        func_0014ADB0(0, m);
        func_0014ADB0(6, m);
    }
    v = (((b & 2) << 4) | (b & 1)) << 1;
    if (b & 4)
        v |= 0x100;
    else if (b & 8)
        v |= 0x200;
    t = D_001DF790[a];
    if (D_00332248 != 0 || D_00332200 != 0) {
        D_00332248 = 0;
        D_00332200 = 0;
        func_0014CD60(0, 0, 0);
    }
    if (v != D_001E82E0) {
        D_001E82E0 = v;
        func_0014D160(v);
    }
    func_0014DD40(t);
}
void func_00137A20(void){extern unsigned char D_00332734;extern int D_00332740,D_0033273C,D_00332738;void __stdcall func_0014DC90(int,int,int,int,int);if(!D_00332734)func_0014DC90(-1,D_00332738,D_0033273C,D_00332740,0x3f800000);else D_00332734=0;}

#pragma optimize("", on)
void func_00137A60(int a0) {
    int __stdcall func_0014DCF0(int, int);
    func_0014DCF0(3, a0);
}

void func_00137A70(undefined4 *param_1)
{
  int __stdcall func_0014DC90(int, int, int, int, int);
  func_0014DC90((int)(3), (int)(*param_1), (int)(param_1[1]), (int)(param_1[2]), (int)(param_1[3]));
  return;
}

void func_00137A90(int a0, int a1) {
    int __stdcall func_0014DC90(int, int, int, int, int);
    func_0014DC90(9, a0, a1, 0, 1065353216);
}

void func_00137AB0(void){extern unsigned char D_00332734;extern int D_00332740,D_0033273C,D_00332738,D_00332744,D_003323A0,D_003326D0,D_003321C0;void __stdcall func_0014DC90(int,int,int,int,int);void func_0014DD80(void);void __stdcall func_0014ADB0(int,int);if(!D_00332734)func_0014DC90(-1,D_00332738,D_0033273C,D_00332740,0x3f800000);else D_00332734=0;func_0014DD80();if(D_00332744>=5){func_0014ADB0(0,(int)&D_003323A0);func_0014ADB0(6,(int)&D_003326D0);func_0014ADB0(1,(int)&D_003321C0);}}

void _func_00137B20(int a, unsigned int n, int *p)
{
    extern unsigned char _D_00332734;
    extern int _D_00332738, _D_0033273C, _D_00332740, _D_00332744;
    extern char _D_003323A0[], _D_003326D0[], _D_003321C0[];
    extern void _func_001378E0(int, int);
    extern void __stdcall _func_0014DC90(int, int, int, int, int);
    extern void _func_0014DD80(void);
    extern void __stdcall _func_0014ADB0(int, void*);
    _func_001378E0(a, 7);
    if (n > 0) {
        int *q = p + 10;
        do {
            if (_D_00332734 == 0)
                _func_0014DC90(-1, _D_00332738, _D_0033273C, _D_00332740, 0x3f800000);
            else
                _D_00332734 = 0;
            _D_00332738 = p[0];
            _D_0033273C = q[-9];
            _D_00332740 = q[-8];
            _func_0014DC90(3, q[-2], q[-1], q[0], q[1]);
            _func_0014DC90(9, q[2], q[3], 0, 0x3f800000);
            p += 0x18;
            q += 0x18;
        } while (--n);
    }
    if (_D_00332734 == 0)
        _func_0014DC90(-1, _D_00332738, _D_0033273C, _D_00332740, 0x3f800000);
    else
        _D_00332734 = 0;
    _func_0014DD80();
    if (_D_00332744 >= 5) {
        _func_0014ADB0(0, _D_003323A0);
        _func_0014ADB0(6, _D_003326D0);
        _func_0014ADB0(1, _D_003321C0);
    }
}

undefined * func_00137C30(int param_1)
{
  extern undefined D_00332748;
  return ((undefined *)&D_00332748) + param_1 * 0x68;
}

undefined4 func_00137C40(int param_1)
{
  extern undefined D_00332A88;
  return *(undefined4 *)(((undefined *)&D_00332A88) + param_1 * 4);
}

#pragma intrinsic(memset)
void func_00137C50(void)
{
  void __stdcall func_0014AF00(float *);
  float a[17];
  memset(a, 0, sizeof(a));
  a[4] = 1.0f;
  a[5] = 1.0f;
  a[6] = 1.0f;
  a[7] = 1.0f;
  a[0] = 1.0f;
  a[1] = 1.0f;
  a[2] = 1.0f;
  a[3] = 1.0f;
  a[8] = 0.5f;
  a[9] = 0.5f;
  a[10] = 0.5f;
  a[12] = 0;
  a[13] = 0;
  a[14] = 0;
  a[16] = 20.0f;
  func_0014AF00(a);
  func_00088F10(0x66, 0);
}
extern "C" void *memcpy(void*,const void*,unsigned int);
void func_00137CF0(int *p){int func_00116A90(...);int *d=(int*)func_00116A90(0x28,1,1);memcpy(d,p,36);d[9]=-1;}

void *memcpy(void *, const void *, unsigned int);
void __movsd(unsigned int *, const unsigned int *, unsigned int);
void func_00137D20(unsigned int *dst, const unsigned int *src) { memcpy(dst,src,36); }

extern float D_001D6008;
extern float D_001D27B0;
extern float D_001D27B8;
void func_00137D40(float *param_1)
{
  extern int D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  *param_1 = *(float *)&D_00332AAC * D_001D6008;
  param_1[1] = *(float *)&D_00332AB0 * D_001D6008;
  param_1[2] = *(float *)&D_00332AB4 * D_001D6008;
  param_1[3] = *(float *)&D_00332AB8 * D_001D6008;
  if (*param_1 > D_001D27B0) {
    *param_1 = 1.0f;
  } else if (*param_1 < D_001D27B8) {
    *param_1 = 0.0f;
  }
  if (param_1[1] > D_001D27B0) {
    param_1[1] = 1.0f;
  }
  if (param_1[1] < D_001D27B8) {
    param_1[1] = 0.0f;
  }
  if (param_1[2] > D_001D27B0) {
    param_1[2] = 1.0f;
  }
  if (param_1[2] < D_001D27B8) {
    param_1[2] = 0.0f;
  }
  if (param_1[3] > D_001D27B0) {
    param_1[3] = 1.0f;
  }
  if (param_1[3] < D_001D27B8) {
    param_1[3] = 0.0f;
  }
}

extern int D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8, D_003326AC;
extern int func_00131460(...);
extern void func_00088F10(int);
extern void __stdcall RtlEnterCriticalSection(int *);
extern void __stdcall RtlLeaveCriticalSection(int *);
void func_00137E30(void) {
 unsigned int a,b,c,d;
 a=func_00131460(D_00332AAC); b=func_00131460(D_00332AB0);
 c=func_00131460(D_00332AB4); d=func_00131460(D_00332AB8);
 if(a>255)a=255; if(b>255)b=255;
 if(c>255)c=255; if(d>255)d=255;
 __imp__RtlEnterCriticalSection(&D_003326AC);
 func_00088F10(0x73, ((((a&255)|(d<<8))<<8|(b&255))<<8)|(c&255));
 __imp__RtlLeaveCriticalSection(&D_003326AC);
}
void _func_00135BA0(void) { }
