/* 19 functions from 0x001360A0 to 0x00137090, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_00332738, D_0033273C, D_00332740;
extern int D_003326AC, D_003323A0, D_0033244C, D_00332340, D_003326D0;
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(int *);
extern void __stdcall __imp__RtlEnterCriticalSection(int *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(int *);
int func_001378E0(...);
int func_00137A20(...);
int func_00137AB0(...);
int func_0014B050(void);
int __stdcall func_0014AF40(int);
int func_0012F310(...);
int __stdcall func_0014ADB0(int, int *);
int func_00011CB0(...);

extern short D_00332320, D_00332318;
extern float D_001DF788, D_001DF784, D_001DF780, D_001D27B0, D_001D27EC;
extern int D_0033232C, D_0033228C, D_00332454, D_00332434, D_00332438, D_0033243C, D_00332440, D_00332444, D_00332448;
extern int D_003321C0;
int func_001313C0(float);
void func_0012F120(float *);
void __stdcall func_0014B4E0(void*);
int func_00131460(float);
static inline unsigned int pack_color_001360A0(float *color) {
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 return c;
}

void func_001360A0(float *color,int *surface) {
 extern int D_00332454,D_003326A8,D_0033232C,D_0033228C,D_003291CC,D_003291D0;
 extern int D_003326A0,D_00332328,D_00332434,D_00332714;
 extern char D_00332711;
 int __stdcall func_0014E340(int*,int); void __stdcall func_0014B1D0(int,int);
 void __stdcall func_0014B4E0(void*);
 void __stdcall func_0014E4A0(int,int,int,unsigned int,float,int);
 int func_00131460(float); int func_0010BA93(void);
 int viewport[6];
 RtlEnterCriticalSection(&D_003326AC);
 if(surface){
 D_00332454=func_0014E340(surface+8,0);
 int tex=surface[4]?func_0014E340(surface+13,0):0;
 D_003326A8=tex;func_0014B1D0(D_00332454,tex);
 D_0033232C=surface[0];D_0033228C=surface[1];
 }else{D_00332454=0;D_0033232C=D_003291CC;D_0033228C=D_003291D0;}
 if(color){
 if(surface){
 if(surface[4]){
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 func_0014E4A0(0,0,0xf1,c,1.0f,0);
 }else{
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 func_0014E4A0(0,0,0xf0,c,1.0f,0);
 }
 }else{
 viewport[0]=0;viewport[1]=0;viewport[2]=D_003326A0;viewport[3]=D_00332328;viewport[4]=0;viewport[5]=0x3f800000;
 func_0014B4E0(viewport);
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 func_0014E4A0(0,0,0xf3,c,1.0f,0);
 func_0014B4E0(&D_00332434);
 }
 }else if(!surface)func_0014E4A0(0,0,3,0,1.0f,0);
 D_00332711=1;D_00332714=func_0010BA93();
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void func_00136320(void)
{
    volatile int *a = &D_00332738;
    int i;
    func_001378E0(8, 1);
    i = 0xb4;
    do {
        func_00137A20();
        i--;
        *(volatile int *)&D_00332738 = 0;
        *(volatile int *)&D_0033273C = 0;
        *(volatile int *)&D_00332740 = 0;
    } while (i);
    func_00137AB0();
}

#pragma optimize("", on)
void func_00136360(void) {
 extern int D_003326A8,D_00332240,D_00332334,D_00332714,D_001E832C;
 extern char D_00332711,D_00332720;
 void __stdcall func_0014B1D0(int,int); void __stdcall func_0014DF80(int);
 void func_00136320(void); void __stdcall func_0014F2F0(int);
 void func_000688D0(void); void func_0013CDD0(void);
 if(D_00332454){
  func_0014B1D0(D_00332334,D_00332240);
  func_0014DF80(D_00332454);
  D_00332454=0;
  if(D_003326A8){func_0014DF80(D_003326A8);D_003326A8=0;}
  RtlLeaveCriticalSection(&D_003326AC);
 }else{
  func_00136320();
  if(D_00332720)func_0014F2F0(4); else func_0014F2F0(0);
  D_00332720=0;
  int h=func_0014B050();
  if(D_001E832C!=-1)func_0014AF40(D_001E832C);
  D_001E832C=h;
  func_000688D0();func_000688D0();func_000688D0();
  RtlLeaveCriticalSection(&D_003326AC);
  func_0013CDD0();
 }
 D_00332711=0;D_00332714=0;D_0033244C=0;
}
int _func_00136440(void){return 0;}

void func_00136450(void) {
  RtlEnterCriticalSection(&D_003326AC);
  int value = func_0014B050();
  func_0014AF40(value);
  RtlLeaveCriticalSection(&D_003326AC);
}

void func_00136480(int a, int b) {
  RtlEnterCriticalSection(&D_003326AC);
  D_0033244C = a;
  func_0012F310(&D_003323A0, b);
  func_0014ADB0(0, &D_003323A0);
  func_00011CB0(&D_00332340, b);
  RtlLeaveCriticalSection(&D_003326AC);
}

void func_001364D0(int a) {
  RtlEnterCriticalSection(&D_003326AC);
  func_0014ADB0(6, (int *)a);
  func_00011CB0(&D_003326D0, a);
  RtlLeaveCriticalSection(&D_003326AC);
}

void _func_00136510(float p1, float p2, float p3, float p4)
{
  int iVar7 = D_0033228C;
  int iVar12 = D_0033232C;
  int local_60, local_58, local_54, local_50;
  float local_40[16];
  float fVar1, fVar2;
  if (D_00332454 == 0) {
    float x = (float)(int)D_00332320 * D_001DF788;
    p1 = p1 + x;
    float y = (float)(int)D_00332318 * D_001DF784;
    p3 = D_001DF780 * p3 + y;
    p2 = p2 + x;
    p4 = D_001DF780 * p4 + y;
  }
  local_58 = D_0033232C;
  local_60 = D_0033228C;
  if (D_0033244C != 0) {
    char *q = (char *)D_0033244C;
    if (*(int *)(q + 0xf4) > 0 && *(int *)(q + 0xf8) > 0) {
      local_60 = *(int *)(q + 0xf8);
      local_58 = *(int *)(q + 0xf4);
    }
    float f44 = D_001D27B0 + p1;
    fVar1 = (float)local_58;
    int a = func_001313C0(fVar1 * f44 * D_001D27EC);
    fVar2 = (float)local_60;
    int b = func_001313C0((D_001D27B0 - p4) * fVar2 * D_001D27EC);
    local_54 = func_001313C0((D_001D27B0 + p2) * fVar1 * D_001D27EC) + 1;
    local_50 = func_001313C0((D_001D27B0 - p3) * fVar2 * D_001D27EC) + 1;
    if (local_54 <= a) local_54 = a + 1;
    if (local_50 <= b) local_50 = b + 1;
    if (a < 0) a = 0;
    if (b < 0) b = 0;
    if (a >= local_58) a = local_58 - 1;
    if (b >= local_60) b = local_60 - 1;
    if (local_58 < local_54) local_54 = local_58;
    if (local_60 < local_50) local_50 = local_60;
    if (local_54 < 1) local_54 = 1;
    if (local_50 < 1) local_50 = 1;
    for (int k = 0; k < 16; k++) local_40[k] = 0.0f;
    float f1;
    if ((*(unsigned char *)(q + 0xe0) & 1) == 0) {
      float s = fVar1 * f44 * D_001D27EC;
      float fa = (float)local_54 - s;
      float fb = (D_001D27B0 - p4) * fVar2 * D_001D27EC;
      float fc = (float)local_50 - fb;
      float ga = (float)a - s;
      float gb = (float)b - fb;
      float w = (p2 - p1) * fVar1 * D_001D27EC;
      float h = (p4 - p3) * fVar2 * D_001D27EC;
      float dx = fa - ga;
      local_40[0] = (w * *(float *)(q + 0xe4)) / dx;
      float dy = fc - gb;
      local_40[5] = (h * *(float *)(q + 0xe8)) / dy;
      local_40[8] = (*(float *)(q + 0x108) + *(float *)(q + 0x108) + (w - (ga + fa))) / dx;
      local_40[9] = (*(float *)(q + 0x10c) + *(float *)(q + 0x10c) + (h - (gb + fc))) / dy;
      local_40[10] = *(float *)(q + 0xf0) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec));
      local_40[11] = 1.0f;
      f1 = *(float *)(q + 0xec) * *(float *)(q + 0xf0);
    } else {
      local_40[0] = (fVar1 * *(float *)(q + 0xe4)) / (float)(local_54 - a);
      local_40[5] = (fVar2 * *(float *)(q + 0xe8)) / (float)(local_50 - b);
      local_40[8] = (float)((local_58 - local_54) - a) / (float)(local_54 - a);
      local_40[9] = (float)((local_60 - local_50) - b) / (float)(local_50 - b);
      local_40[10] = *(float *)(q + 0x104) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec));
      local_40[11] = *(float *)(q + 0x104);
      f1 = *(float *)(q + 0xec) * *(float *)(q + 0x104);
    }
    local_40[9] = -local_40[9];
    D_0033243C = local_54 - a;
    D_00332440 = local_50 - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    local_40[14] = -(f1 / (*(float *)(q + 0xf0) - *(float *)(q + 0xec)));
    if (D_0033243C == 0) D_0033243C = 1;
    D_00332434 = a;
    D_00332438 = b;
    if (D_00332440 == 0) D_00332440 = 1;
  } else {
    int a = func_001313C0((D_001D27B0 + p1) * (float)D_0033232C * D_001D27EC);
    int b = func_001313C0((D_001D27B0 - p4) * (float)iVar7 * D_001D27EC);
    int r = func_001313C0((D_001D27B0 + p2) * (float)iVar12 * D_001D27EC) + 1;
    D_00332440 = func_001313C0((D_001D27B0 - p3) * (float)iVar7 * D_001D27EC) + 1;
    if (r <= a) r = a + 1;
    if (D_00332440 <= b) D_00332440 = b + 1;
    if (a < 0) a = 0;
    if (b < 0) b = 0;
    if (a >= iVar12) a = iVar12 - 1;
    if (b >= iVar7) b = iVar7 - 1;
    if (r > iVar12) r = iVar12;
    if (D_00332440 > iVar7) D_00332440 = iVar7;
    if (r < 1) r = 1;
    if (D_00332440 < 1) D_00332440 = 1;
    D_0033243C = r - a;
    D_00332440 = D_00332440 - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    if (D_0033243C == 0) D_0033243C = 1;
    if (D_00332440 == 0) D_00332440 = 1;
    D_00332434 = a;
    D_00332438 = b;
    func_0012F120(local_40);
  }
  RtlEnterCriticalSection(&D_003326AC);
  func_0014ADB0(1, (int *)local_40);
  func_00011CB0(&D_003321C0, local_40);
  RtlLeaveCriticalSection(&D_003326AC);
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(&D_00332434);
  RtlLeaveCriticalSection(&D_003326AC);
}

void func_00136AE0(void) {
    int func_00137B20(...);
    func_00137B20();
}

int func_00136AF0(int *param) {
  extern int D_00332680;
  extern int D_00332724;
  int __stdcall func_0010C49A(int,int,int,int);
  int __stdcall func_001472B7(int);
  D_00332724 = func_0010C49A(*param, -1, 0, 4);
  func_001472B7((int)&D_00332680);
  return D_00332724;
}

void func_00136B20(void) {
    extern int D_00332724;
    int __stdcall MmFreeContiguousMemory(int);
    MmFreeContiguousMemory(D_00332724);
}

int func_00136B30(void) {
  int __stdcall func_001472B7(int);
  extern int D_0033269C, D_0033268C, D_00332694;
  int local[8];
  func_001472B7((int)local);
  return D_00332694 - local[5] - local[3] - local[7] + D_0033268C + D_0033269C;
}

int func_00136B70(void) {
    extern int D_00332340;
    return (int)&D_00332340;
}

void func_00136B80(float *out, float **mats, unsigned int count, float *weights, unsigned int nw)
{
  void func_0012F120(float *);
  unsigned int i;
  int j;
  float w;
  float *m;

  if (nw) {
    for (i = 0; i < count; i++) {
      m = mats[0] + i * 12;
      w = weights[0];
      out[0] = w * m[0];
      out[1] = w * m[1];
      out[2] = w * m[2];
      out[4] = w * m[4];
      out[5] = w * m[5];
      out[6] = w * m[6];
      out[8] = w * m[8];
      out[9] = w * m[9];
      out[10] = w * m[10];
      out[12] = w * m[3];
      out[13] = w * m[7];
      out[14] = w * m[11];
      out[3] = 0;
      out[7] = 0;
      out[11] = 0;
      out[15] = 1;
      for (j = 1; j < (int)nw; j++) {
        m = mats[j] + i * 12;
        w = weights[j];
        out[0] += w * m[0];
        out[1] += w * m[1];
        out[2] += w * m[2];
        out[4] += w * m[4];
        out[5] += w * m[5];
        out[6] += w * m[6];
        out[8] += w * m[8];
        out[9] += w * m[9];
        out[10] += w * m[10];
        out[12] += w * m[3];
        out[13] += w * m[7];
        out[14] += w * m[11];
      }
      out += 16;
    }
  } else {
    for (i = 0; i < count; i++) {
      func_0012F120(out);
      out += 16;
    }
  }
}

int func_00136F80(void) {
    return 0;
}

void func_00136F90(short x, short y) {
  extern short D_00332320, D_00332318;
  if (x < -15) x = -15;
  else if (x > 15) x = 15;
  if (y < -15) y = -15;
  else if (y > 15) y = 15;
  D_00332320 = x;
  D_00332318 = y;
}

void func_00136FF0(unsigned int n) {
  RtlEnterCriticalSection(&D_003326AC);
  int __cdecl func_00088F10(int, unsigned int);
  func_00088F10(0x95, n / 100);
  RtlLeaveCriticalSection(&D_003326AC);
}

void func_00137030(void) {
  RtlEnterCriticalSection(&D_003326AC);
  int __cdecl func_00088F10(int);
  volatile int edi = 0;
  func_00088F10(0x95);
  RtlLeaveCriticalSection(&D_003326AC);
}

void func_00137060(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  extern undefined4 D_003326C8;
  extern undefined4 D_003326A4;
  extern undefined4 D_00332430;
  extern undefined4 D_003323E0;
  *param_1 = D_003326C8;
  *param_2 = D_003326A4;
  *param_3 = D_00332430;
  *param_4 = D_003323E0;
  return;
}

