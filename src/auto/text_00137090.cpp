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

void func_00137090(unsigned int x, unsigned int y, int w, int h)
{
  extern unsigned int D_0033232C, D_0033228C, D_003326C8, D_003326A4, D_00332430, D_003323E0;
  extern float D_001D27D0, D_001D2A28, D_001D3320;
  extern int D_003326AC;
  void __stdcall func_0014BF50(int, int, int *);
  int r[4];
  if (y > 0x1e0) y = 0x1e0;
  if (y + h > 0x1e0) h = 0x1e0 - y;
  if (x > 0x280) x = 0x280;
  if (x + w > 0x280) w = 0x280 - x;
  D_003326C8 = x;
  r[0] = D_0033232C * x / 640;
  D_003326A4 = y;
  D_00332430 = w;
  D_003323E0 = h;
  r[2] = D_0033232C * (x + w) / 640;
  r[1] = (int)((((float)y - D_001D27D0) * D_001D2A28 + D_001D27D0) * (float)D_0033228C * D_001D3320);
  r[3] = (int)((((float)(y + h) - D_001D27D0) * D_001D2A28 + D_001D27D0) * (float)D_0033228C * D_001D3320);
  __imp__RtlEnterCriticalSection(&D_003326AC);
  func_0014BF50(1, 0, r);
  __imp__RtlLeaveCriticalSection(&D_003326AC);
}

unsigned int func_001371E0(void)
{
 extern unsigned char D_0033272C; extern unsigned int D_00332728; int func_00109B91(...);
 int v;
 if(D_0033272C)return D_00332728;
 v=func_00109B91()-1;
 switch(v){case 0:return 0;case 1:return 5;case 2:return 2;case 3:return 1;case 4:return 3;case 5:return 4;case 6:return 7;case 7:return 8;case 8:return 6;default:return 0;}
}

void func_00137260(float a0, float a1, float a2, float a3, int *a4, int *a5)
{
    extern float D_00332738, D_0033273C, D_00332740;
    void func_001378E0(int, unsigned int);
    void func_00137A20(void);
    void func_00137A90(int, int);
    void func_00137AB0(void);
    func_001378E0(8, 1);
    func_00137A20();
    D_00332738 = a0;
    D_0033273C = a1;
    D_00332740 = 0.5f;
    func_00137A90(a4[0], a4[1]);
    func_00137A20();
    D_00332738 = a2;
    D_0033273C = a1;
    D_00332740 = 0.5f;
    func_00137A90(a5[0], a4[1]);
    func_00137A20();
    D_00332738 = a2;
    D_0033273C = a3;
    D_00332740 = 0.5f;
    func_00137A90(a5[0], a5[1]);
    func_00137A20();
    D_00332738 = a2;
    D_0033273C = a3;
    D_00332740 = 0.5f;
    func_00137A90(a5[0], a5[1]);
    func_00137A20();
    D_00332738 = a0;
    D_0033273C = a3;
    D_00332740 = 0.5f;
    func_00137A90(a4[0], a5[1]);
    func_00137A20();
    D_00332738 = a0;
    D_0033273C = a1;
    D_00332740 = 0.5f;
    func_00137A90(a4[0], a4[1]);
    func_00137AB0();
}

extern "C" void __wbinvd(void);
#pragma intrinsic(__wbinvd)
void * func_001373A0(void)
{
  extern undefined D_00332298;
  int __stdcall func_00165A09(int, int, int, int, int, int, int, int);
  extern undefined D_001E8B70;
  extern int D_0033231C;
  int func_00133CF0(...);
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined *)&D_00332298);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  func_00165A09((int)(((undefined *)&D_001E8B70)), (int)(0), (int)(0), (int)(D_0033231C), (int)(0x200), (int)(0x200), (int)(0), (int)(1));
  __wbinvd();
  func_00133CF0(0x200,0x200,1,1,((undefined *)&D_00332298),D_0033231C);
  return ((undefined *)&D_00332298);
}
void func_00137400(void)
{
 extern unsigned char D_00332711; extern int D_00332714; extern int D_003326AC;
 extern float D_001E82E4[], D_001E8308[]; extern float D_001DF64C, D_001DF78C;
 extern char (*D_00332730)(void);
 extern int D_00332380, D_00332384, D_00332388, D_0033238C, D_00332458, D_00332490, D_00332488, D_00332508, D_003324A0, D_00332498, D_00332518;
 extern unsigned int D_00159EE8; extern int D_00159EF0, D_00159F28, D_00159F20, D_00159FA0, D_00159F38, D_00159F30, D_00159FB0;
 int func_0010BA93(void); void func_00136360(void); void *func_001373A0(void);
 void func_001360A0(...); void func_001383B0(void); int func_00157EC0(void); void func_0014AF70(void);
 void __stdcall func_0014BB30(int, int); void func_00088F10(...);
 unsigned int i; __declspec(align(8)) float v[4]; float w[4]; int base; int e = 0;
 if (D_00332711) {
  if (D_00332714 == func_0010BA93()) func_00136360();
 }
 __imp__RtlEnterCriticalSection(&D_003326AC);
 i = func_001371E0();
 v[3] = D_001E82E4[i] * D_001DF64C;
 v[0] = 1.0f;
 v[1] = (D_001E8308[i] + D_001E82E4[i]) * D_001DF64C;
 v[2] = 0;
 w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0;
 base = (int)func_001373A0();
 while (1) {
  func_001360A0(w, e);
  func_001383B0();
  if (func_00157EC0() == 0) func_0014AF70();
  if (D_00332730 != 0 && !D_00332730()) {
   if (D_00332380 != base + 0x20) { func_0014BB30(e, base + 0x20); D_00332380 = base + 0x20; }
   if (D_00332458 != 3) { D_00159EE8 |= 1; D_00159EF0 = 3; D_00332458 = 3; }
   if (D_00332384 != e) { func_0014BB30(e, 1); D_00332384 = e; }
   if (D_00332388 != e) { func_0014BB30(e, 2); D_00332388 = e; }
   if (D_0033238C != e) { func_0014BB30(e, 3); D_0033238C = e; }
   if (D_00332490 != 2) { D_00159EE8 |= 0x800; D_00159F28 = 2; D_00332490 = 2; }
   if (D_00332488 != 2) { D_00159EE8 |= 0x800; D_00159F20 = 2; D_00332488 = 2; }
   if (D_00332508 != 1) { D_00159EE8 |= 0x800; D_00159FA0 = 1; D_00332508 = 1; }
   if (D_003324A0 != 2) { D_00159EE8 |= 0x800; D_00159F38 = 2; D_003324A0 = 2; }
   if (D_00332498 != 2) { D_00159EE8 |= 0x800; D_00159F30 = 2; D_00332498 = 2; }
   if (D_00332518 != 1) { D_00159EE8 |= 0x800; D_00159FB0 = 1; D_00332518 = 1; }
   e = 0; func_00088F10(0xa0); e = 1; func_00088F10(0x3e); e = 0; func_00088F10(0x3f); func_00088F10(0x40);
   e = 0x207; func_00088F10(0x39); e = 0; func_00088F10(0x3b); func_00088F10(0x3c); func_00088F10(0x93);
   func_00137260(*(float *)&e, 207.0f, 640.0f, D_001E8308[i] + D_001DF78C, (int *)&v[2], (int *)&v[0]);
  }
  func_00136360();
 }
}

unsigned char func_00137690(int* s) {
 int func_00116A90(...); void func_00040000(void);
 int __stdcall func_00157D30(int), __stdcall func_00157D40(int,int,void*), __stdcall func_00157DF0(int,int), __stdcall func_00157E10(int,int,int,int,void*,void*);
 int __stdcall func_0014E4A0(int,int,int,int,float,int), __stdcall func_0014F2F0(int), __stdcall func_0014AF50(int), __stdcall func_0014B100(void*);
 int func_00147245(void),func_00135A10(...),func_00135BA0(void),func_00137C50(void),func_001314C0(void),func_000688D0(void),func_0014B4A0(void),func_0014B4C0(void),func_00136510(...);

 extern int D_003326AC,D_0033231C,D_00332288,D_00332290,D_003323E8,D_003323F4,D_00332334,D_00332240,D_003326A0,D_00332328;
 extern unsigned char D_00332710; extern unsigned short D_00332320,D_00332318;
 extern int D_00332658[10];
 int mode[5]; char caps[212]; unsigned int i;
 D_0033231C=func_00116A90((int)&func_00040000,0x80,1);
 ((void (__stdcall *)(void*))__imp__RtlInitializeCriticalSection)(&D_003326AC);
 D_00332288=func_00157D30(0);
 if(!D_00332288)return 0;
 s[12]=3;s[26]=8;
 func_00147245();func_00135A10(s);
 func_00157D40(0,1,caps);
 if(s[15])func_00157DF0(s[15],0x20000);
 func_00157E10(0,1,0,0x40,&D_003323E8,&D_00332290);
 for(i=0;i<=D_003323F4+1;i++){func_0014E4A0(0,0,0xf3,0,1.0f,0);func_0014F2F0(0);}
 func_00135BA0();func_00137C50();func_001314C0();func_000688D0();func_000688D0();
 D_00332334=func_0014B4A0();D_00332240=func_0014B4C0();
 D_00332710=1;D_00332320=0;D_00332318=0;
 func_0014B100(mode); D_003326A0=mode[0];D_00332328=mode[1];
 func_00136510(0xbf800000,0x3f800000,0xbf800000,0x3f800000);
 memset(D_00332658,0,sizeof(D_00332658));
 func_0014AF50(0x1359a0);
 for(i=0;i<10;i++){if(D_00332658[i]==0){D_00332658[i]=0;break;}}
 func_00137090(0,0,0x280,0x1e0);
 return 1;
}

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
