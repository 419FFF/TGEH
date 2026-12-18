/* 15 functions from 0x0007CC50 to 0x0007D77D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_0007CC50(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_00131760(...);
  extern undefined4 D_001D27B0;
  int func_0012EA60(...);
  extern undefined4 D_001D3E00;
  extern undefined4 D_001D29E0;
  extern undefined4 D_001D3330;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float *pfVar1;
  longdouble lVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  
  iVar4 = func_0011CD40(10,1,0x10,1,1);
  *param_1 = iVar4;
  uVar5 = 0;
  do {
    lVar7 = (longdouble)func_00131760();
    *(float *)(uVar5 + *(int *)(*param_1 + 4)) = (float)((lVar7 + lVar7) - (longdouble)D_001D27B0)
    ;
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + uVar5) = 0;
    lVar7 = (longdouble)func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + uVar5) =
         (float)((lVar7 + lVar7) - (longdouble)D_001D27B0);
    func_0012EA60(*(int *)(*param_1 + 4) + uVar5);
    pfVar1 = (float *)(*(int *)(*param_1 + 4) + uVar5);
    lVar7 = (longdouble)func_00131760();
    lVar7 = lVar7 * (longdouble)*pfVar1;
    *pfVar1 = (float)(lVar7 + lVar7);
    pfVar1 = (float *)(*(int *)(*param_1 + 4) + 8 + uVar5);
    lVar7 = (longdouble)func_00131760();
    lVar7 = lVar7 * (longdouble)*pfVar1;
    uVar5 = uVar5 + 0xc;
    *pfVar1 = (float)(lVar7 + lVar7);
    *(undefined4 *)(*(int *)(*param_1 + 4) + -8 + uVar5) = 0xc2820000;
  } while (uVar5 < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0xbc23d70a;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3d4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0x3e99999a;
  uVar5 = 0;
  do {
    lVar8 = (longdouble)func_00131760();
    lVar7 = (longdouble)D_001D3E00;
    lVar9 = (longdouble)func_00131760();
    lVar2 = (longdouble)D_001D29E0;
    fVar3 = (float)(lVar8 * lVar7) + D_001D3330;
    uVar6 = uVar5 + 0x10;
    *(float *)(uVar5 + *(int *)(*param_1 + 0x14)) = fVar3;
    *(float *)(*(int *)(*param_1 + 0x14) + -0xc + uVar6) = fVar3;
    *(float *)(*(int *)(*param_1 + 0x14) + -8 + uVar6) = fVar3;
    *(float *)(*(int *)(*param_1 + 0x14) + -4 + uVar6) =
         (float)(lVar9 * lVar2 + (longdouble)D_001D29E0);
    uVar5 = uVar6;
  } while (uVar6 < 0x100);
  **(undefined4 **)(*param_1 + 0x1c) = 0x40c00000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x40c00000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x43c80000,0x44480000);
  func_0011CE50(param_2,0,0,0,0xbd23d70a);
  func_0011CF30(param_2,0x41900000,0x41900000);
  func_0011CFC0(param_2,0);
  return;
}

#pragma optimize("gy", on)
void func_0007CE20(char *param_1)
{
  int func_0011E3D0(char *);
  int func_000E8390(void);
  int func_0011CFC0(char *, int);
  int n;
  func_0011E3D0(param_1);
  n = func_000E8390();
  if (n != -1 && n > 0 && n <= 2)
    func_0011CFC0(param_1 + 0x54, 0);
  else
    func_0011CFC0(param_1 + 0x54, 0);
}
#pragma optimize("", on)
void func_0007CE50(void) {
    extern int D_001D667C;
    extern void func_0007CC50(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_0007CE20(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_0007CC50, &D_001D667C);
    func_0011D270(func_00083D00, &D_001D667C);
    func_0011D290(func_00079D10, &D_001D667C);
    func_0011D2B0(func_0007CE20, &D_001D667C);
    func_0011D2D0(func_00092810, &D_001D667C);
    func_0011D2F0(func_00083D60, &D_001D667C);
}

void func_0007CEB0(void) {
    extern int D_001D667C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D667C);
}

void func_0007CEC0(void) {
    extern int D_002FAC8C;
    extern int D_002FAC90;
    D_002FAC8C = 0;
    D_002FAC90 = 0;
}

void func_0007CED0(void) { extern int D_00307DF8,D_001D44F8,D_001D3BC4; extern float D_001D2888; extern int D_002FAC8C,D_002FAC90,D_002FAC80,D_002FAC88; extern int func_001031C0(...),func_00102E80(...),func_00110060(...),func_001105E0(...),func_00110000(...),func_00110300(...); char buf[48]; int eax=D_00307DF8; int esi=*(int*)(eax+0x2c); int *edi=(int*)(eax+0x2c); func_00102E80(func_001031C0(eax,&D_001D44F8)); func_00110060(esi,buf); *(float*)&buf[32] += D_001D2888; func_001105E0(esi,buf+12,0); func_00110000(esi); int edx=*edi; D_002FAC8C=1; D_002FAC90=0; D_002FAC80=0; D_002FAC88=0xbf800000; int r=func_00110300(edx,&D_001D3BC4,0); *(unsigned short*)(r+0x20)|=1; }

#pragma optimize("y", on)
void func_0007CF70(void) { extern int D_00307DF8; extern float D_001D2888; extern unsigned char D_00308151; extern int D_002FAC8C,D_002FAC90; int func_00110060(int,void*); int func_001105E0(int,void*,int); int func_00110000(int); void func_0005A750(void); __m128 dummy = _mm_setzero_ps(); float a[16]; int esi=*(int*)(D_00307DF8+44); func_00110060(esi,a); a[13] -= D_001D2888; func_001105E0(esi,a,0); func_00110000(esi); D_002FAC8C=0; D_002FAC90=0; if(!D_00308151)func_0005A750(); }
#pragma optimize("", on)
void __fastcall func_0007CFE0(int *obj, int flag, float scale, int color)
{
  extern float D_001D290C, D_001D6688, D_001D27B8, D_001D27B0;
  extern float D_00332738, D_0033273C;
  extern int D_00332740;
  float func_00131230(float);
  float func_00131250(float);
  int func_00137A20(void);
  int func_00137A70(int *);
  unsigned int i;
  float a, b;
  float s0, c0, s1, c1;
  for (i = 0; i < 20; i++) {
    a = (float)(int)i;
    if ((int)i < 0) a += D_001D290C;
    a *= D_001D6688;
    if (i == 19) {
      b = 0.0f;
    } else {
      b = (float)(int)(i + 1);
      if ((int)(i + 1) < 0) b += D_001D290C;
      b *= D_001D6688;
    }
    s0 = func_00131230(a) * scale;
    c0 = func_00131250(a) * scale;
    s1 = func_00131230(b) * scale;
    c1 = func_00131250(b) * scale;
    func_00137A20();
    D_00332738 = 0.0f; D_0033273C = 0.0f; D_00332740 = color;
    *(int *)((char *)obj + 0xc) = 0x3f800000;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s1; D_0033273C = c1; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s0; D_0033273C = c0; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = 0.0f; D_0033273C = 0.0f; D_00332740 = color;
    *(int *)((char *)obj + 0xc) = 0x3f800000;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s0; D_0033273C = c0; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s1; D_0033273C = c1; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
  }
}

void _func_0007D1F0(void)
{
  extern int D_002FAC8C, D_002FAC90, D_0032923C, D_00307DF8;
  extern float D_002FAC88, D_002FAC80, D_002FAC84, D_001D27B8, D_001D27B0, D_001D2BF4, D_001D2BF8, D_001E3F60, D_001E3F64, D_001E3F5C, D_001D2804, D_001D35F8;
  int func_00110060(...); int func_00133F30(...); int func_001364D0(...); int func_001383B0(...); int func_001378E0(...); int func_0007CFE0(...); int func_00137AB0(...);
  struct { float b0[8]; float v90[4]; unsigned int z[16]; } L;
  float c[4];

  if (D_002FAC8C != 0) {
    if (D_002FAC88 < D_001D27B8) {
      *(int *)&D_002FAC88 = D_0032923C;
      return;
    }
    D_002FAC80 = D_002FAC80 + D_001D2BF4;
    if (D_002FAC80 > D_001D2BF8) D_002FAC80 = 2.5f;
    if (D_002FAC90 == 0 && D_002FAC80 > D_001D27B0) {
      D_002FAC90 = 1;
      D_002FAC84 = 0.0f;
    }
    func_00110060(*(int *)(D_00307DF8 + 0x2c), L.b0);
    L.z[0] = 0; L.z[1] = 0; L.z[2] = 0; L.z[4] = 0; L.z[8] = 4; L.z[9] = 5; L.z[10] = 0; L.z[14] = 0; L.z[13] = 1; L.z[15] = 1;
    L.v90[0] = L.v90[0] * D_001E3F60 + *(float *)(D_00307DF8 + 0x40);
    func_00133F30(L.z);
    func_001364D0(L.b0);
    func_001383B0();
    c[0] = 1.0f; c[1] = 1.0f; c[2] = 1.0f; c[3] = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_001D2804, 0);
    func_00137AB0();
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_002FAC80 * D_001D35F8, 0x40800000);
    func_00137AB0();
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_002FAC80 * D_001D35F8, 0xc0800000);
    func_00137AB0();
    if (D_002FAC90 != 0) {
      D_002FAC84 = D_002FAC84 + D_001D2BF4;
      if (D_002FAC84 > D_001D2BF8) D_002FAC84 = 2.5f;
      func_001378E0(3, 3);
      func_0007CFE0(D_001E3F5C * D_002FAC84 * D_001D35F8, 0x41000000);
      func_00137AB0();
      func_001378E0(3, 3);
      func_0007CFE0(D_001E3F5C * D_002FAC84 * D_001D35F8, 0xc1000000);
      func_00137AB0();
    }
  }
}

#pragma optimize("", on)
void func_0007D500(void) {
    extern int D_002FADE8;
    D_002FADE8 = 0;
}

void func_0007D510(void) { extern unsigned int D_002FADE8,D_002FACD8[]; extern void func_00129C90(...); unsigned int i=0; while(i<D_002FADE8){func_00129C90(D_002FACD8[i]);++i;} }

void func_0007D540(int param_1, float param_2, float param_3)
{
  extern int D_002FADE8;
  extern float D_002FAD28[];
  extern int D_002FADA8[];
  extern float D_002FAC98[];
  extern float D_002FAD68[];
  extern int D_002FACD8[];
  float func_00131760(...);
  int func_0013BB30(...);
  D_002FAD28[D_002FADE8] = param_2;
  D_002FADA8[D_002FADE8] = param_1;
  D_002FAC98[D_002FADE8] = param_3;
  D_002FAD68[D_002FADE8] = (param_2 + param_3) * func_00131760();
  D_002FACD8[D_002FADE8] = func_0013BB30(0);
  ++D_002FADE8;
}

unsigned char func_0007D5B0(int param_1)
{
  extern int D_002FADE8;
  extern int D_002FADA8[];
  extern unsigned char D_002FAD18[];
  unsigned int i = 0;
  while (i < (unsigned int)D_002FADE8) {
    if (param_1 == D_002FADA8[i]) return D_002FAD18[i] != 0;
    ++i;
  }
  return 0;
}

void __cdecl _func_0007D5E0(void)
{
    extern int D_00313B54;
    extern unsigned int D_002FADE8;
    extern int *D_002FADA8[];
    extern char D_001D668C;
    extern char D_002FAD18[];
    extern float D_002FAD68[], D_002FAD28[], D_002FAC98[], D_001D6138;
    extern int D_002FACD8[];
    int func_00110300(int, char *, int);
    void func_00110330(int, int);
    int func_0011BDD0(int, int);
    void func_0012F120(void *);
    float func_00131760(void);
    void func_0013BB50(int, void *);
    unsigned int i;
    volatile float t;
    if (D_00313B54 == 6 && (i = 0, i < D_002FADE8)) {
        do {
            int h = func_00110300(*(int *)((char *)D_002FADA8[i] + 0x2c), &D_001D668C, 0x18);
            if (h != 0) {
                char c = D_002FAD18[i];
                int w;
                t = (float)((double)D_002FAD68[i] + (double)D_001D6138);
                D_002FAD68[i] = t;
                if (c == 1 && t > D_002FAD28[i]) {
                    func_00110330(h, 0);
                    D_002FAD18[i] = 0;
                    D_002FAD68[i] = 0;
                }
                if (D_002FAD18[i] == 0 && D_002FAD68[i] > D_002FAC98[i]) {
                    func_00110330(h, 1);
                    D_002FAD18[i] = 1;
                    D_002FAD68[i] = 0;
                }
                if (D_002FAD18[i] == 1 && (w = func_0011BDD0(*(int *)(h + 0xe0), 0)) != 0) {
                    __declspec(align(16)) float m[10];
                    func_0012F120(m);
                    m[8] = func_00131760();
                    m[9] = func_00131760();
                    func_0013BB50(D_002FACD8[i], m);
                    *(int *)(*(int *)(*(int *)(w + 8) + 4) + 8) = D_002FACD8[i];
                    *(int *)(*(int *)(w + 8) + 8) = 0;
                    *(int *)(*(int *)(w + 8) + 0xc) = 0;
                    (*(short *)(*(int *)(h + 0xe0) + 0x2a))--;
                }
            }
            i++;
        } while (i < D_002FADE8);
    }
}

void func_0007D750(undefined4 param_1)
{
  int func_0010F750(...);
  extern undefined4 D_002FADEC;
  int iVar1;
  
  iVar1 = func_0010F750(param_1,D_002FADEC,0xf0);
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0xbf800000;
  return;
}

