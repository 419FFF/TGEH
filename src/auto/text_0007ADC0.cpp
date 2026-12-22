/* 19 functions from 0x0007ADC0 to 0x0007BDB0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Blob22 { char c[23]; };
struct RingVec { float x, y, z; };
/* two concentric rings of 16 vertices, filled by func_0007BC40 */
struct RingBuffer { int texture; int count; int image; int pad; RingVec verts[32]; };
void _func_0007ADC0(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D2808;
  extern float D_001D27D4;
  extern float D_001D2A2C;
  extern float D_001D2A14;
  extern float D_001D2B64;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar2;
  unsigned int uVar4;

  iVar2 = func_0011CD40(1, 5, 1, 5, 1);
  *param_1 = iVar2;
  **(int **)(iVar2 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  for (uVar4 = 0; uVar4 < 0x3c; uVar4 += 0xc) {
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) = (func_00131760() - D_001D27EC) * D_001D2B64;
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) = func_00131760() * D_001D2A2C + D_001D2A14;
    *(float *)(*(int *)(*param_1 + 0xc) + 8 + uVar4) = (func_00131760() - D_001D27EC) * D_001D2B64;
  }
  **(int **)(*param_1 + 0x14) = 0x3f018182;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3e949495;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3d109091;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f333333;
  uVar4 = 0;
  do {
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) = func_00131760() * D_001D27D4 + D_001D2808;
    *(int *)(*(int *)(*param_1 + 0x1c) + uVar4) = *(int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    uVar4 = uVar4 + 8;
  } while (uVar4 < 0x28);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2, 0x3f19999a);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42200000, 0x42200000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf800000);
  func_0011CF30(param_2, 0x41400000, 0x41400000);
  func_0011CFC0(param_2, 0x44fa0000);
}

void _func_0007AF50(int s, int arg)
{
  extern int D_001E4618;
  extern float D_001D290C, D_001D27B0, D_001D65B0, D_001D27B8;
  extern char D_002FA6D4;
  extern int D_002FA6C8, D_0030809C;
  int func_000F8F40(...); int func_00110420(...); int func_00110480(...);
  bool b = false;
  unsigned int u;
  int o;
  if (*(int *)(s + 0x4c) == 0) {
    u = 0;
    if (*(unsigned int *)(s + 0x15c) > 0) {
      o = 0;
      do {
        if (D_001D27B8 != *(float *)(*(int *)(s + 0x160) + 0x20 + o)) b = true;
        float d = (float)D_001E4618;
        if (D_001E4618 < 0) d = d + D_001D290C;
        float *p = (float *)(*(int *)(s + 0x160) + 0x34 + o);
        u++;
        o += 0x58;
        *p = *p - (float)((double)D_001D27B0 / d) * D_001D65B0;
      } while (u < *(unsigned int *)(s + 0x15c));
      if (b) return;
    }
    int r = func_000F8F40(arg);
    func_00110420(*(int *)(r + 0xe0), D_002FA6C8);
    func_00110480(D_0030809C, D_002FA6C8, 8);
    D_002FA6D4 = 0;
    return;
  }
  u = 0;
  if (*(unsigned int *)(s + 0x15c) > 0) {
    o = 0;
    do {
      float d = (float)D_001E4618;
      float *p = (float *)(*(int *)(s + 0x160) + 0x34 + o);
      if (D_001E4618 < 0) d = d + D_001D290C;
      u++;
      o += 0x58;
      *p = *p - (float)((double)D_001D27B0 / d) * D_001D65B0;
    } while (u < *(unsigned int *)(s + 0x15c));
  }
}

void func_0007B080(int param_1) {
 int func_00110060(...); extern int D_002FA6D0;
 float func_00131760(void); extern float D_001D27EC,D_001D3E00,D_001D65B4;
 int iVar1=*(int*)(*(int*)(param_1+0x50)+0x2c);
 __declspec(align(16)) struct { float first; char pad[4]; float second; char rest[48]; } local;
 func_00110060(*(int*)(D_002FA6D0+0x2c),&local.first);
 int i=0; do {
 float v=func_00131760();
 *(float*)(*(int*)(iVar1+0xc)+i)=((v-D_001D27EC)*D_001D3E00+local.first)*D_001D65B4;
 v=func_00131760(); i+=0xc;
 *(float*)(*(int*)(iVar1+0xc)+i-4)=((v-D_001D27EC)*D_001D3E00+local.second)*D_001D65B4;
 } while(i<0x3c);
}

void func_0007B110(void)
{
  int func_0011D000(...);
  extern undefined D_001D65C0;
  int func_0007AAA0(...);
  int func_0011D270(...);
  int func_00078730(...);
  int func_0011D290(...);
  int func_00085E20(...);
  int func_0011D2B0(...);
  int func_0007AC20(...);
  int func_0011D2D0(...);
  int func_0007AD30(...);
  extern undefined D_001D65B8;
  int func_0007ADC0(...);
  int func_0007AF50(...);
  int func_0007B080(...);
  func_0011D000(((undefined *)&D_001D65C0),&func_0007AAA0);
  func_0011D270(((undefined *)&D_001D65C0),&func_00078730);
  func_0011D290(((undefined *)&D_001D65C0),&func_00085E20);
  func_0011D2B0(((undefined *)&D_001D65C0),&func_0007AC20);
  func_0011D2D0(((undefined *)&D_001D65C0),&func_0007AD30);
  func_0011D000(((undefined *)&D_001D65B8),&func_0007ADC0);
  func_0011D270(((undefined *)&D_001D65B8),&func_00078730);
  func_0011D290(((undefined *)&D_001D65B8),&func_00085E20);
  func_0011D2B0(((undefined *)&D_001D65B8),&func_0007AF50);
  func_0011D2D0(((undefined *)&D_001D65B8),&func_0007B080);
  return;
}

void func_0007B1B0(void)
{
 int func_0011D0E0(...);
 extern undefined D_001D65C0;
 extern undefined D_001D65B8;
 func_0011D0E0(&D_001D65C0);
 func_0011D0E0(&D_001D65B8);
}

void func_0007B1D0(void)
{
  extern Blob22 D_001D65E0;
  extern undefined D_001D65D4;
  extern undefined D_001D65C8;
  extern undefined D_001D65C0;
  extern undefined D_001D65B8;
  extern int D_002FA6D8, D_002FA6DC, D_002FA6C8, D_002FA6CC, D_0030809C;
  extern char D_002FA6D4;
  int func_0011E840(void*, void*); int func_0011DD60(void*, int, int, int); void func_0011E830(int, int); void func_0011DEF0(int); void func_00110480(int, int, int);
  int s[61];
  int i, r, v;
  for (i = 0; i < 61; i++) s[i] = 0;
  s[0x3c] = 10;
  s[0x39] = 10;
  s[0x2e] = 4;
  s[0x2f] = 5;
  s[0x24] = 2;
  s[0x25] = 2;
  s[0x2a] = 3;
  s[0x36] = 0;
  s[0x37] = 0;
  *(Blob22*)s = D_001D65E0;
  s[0x3b] = 0x58;
  r = func_0011E840(&D_001D65D4, s);
  v = *(int*)(r + 0x14c);
  D_002FA6D8 = r;
  D_002FA6DC = func_0011DD60(&D_001D65C0, 10, r, v);
  func_0011E830(D_002FA6D8, D_002FA6DC);
  func_0011DEF0(D_002FA6DC);
  func_00110480(D_0030809C, D_002FA6D8, 8);
  s[0x2e] = 4;
  s[0x2f] = 5;
  s[0x24] = 2;
  s[0x25] = 2;
  s[0x2a] = 3;
  s[0x36] = 0;
  s[0x37] = 0;
  s[0x3c] = 10;
  s[0x39] = 0x1e;
  *(Blob22*)s = D_001D65E0;
  s[0x3b] = 0x58;
  r = func_0011E840(&D_001D65C8, s);
  v = *(int*)(r + 0x14c);
  D_002FA6C8 = r;
  D_002FA6CC = func_0011DD60(&D_001D65B8, 0x1e, r, v);
  func_0011E830(D_002FA6C8, D_002FA6CC);
  func_0011DEF0(D_002FA6CC);
  func_00110480(D_0030809C, D_002FA6C8, 8);
  D_002FA6D4 = 0;
}

void func_0007B3A0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FA6DC;
  int func_00110760(...);
  extern undefined4 D_002FA6D8;
  extern undefined4 D_002FA6CC;
  extern undefined4 D_002FA6C8;
  func_001160B0(D_002FA6DC);
  func_00110760(D_002FA6D8);
  func_001160B0(D_002FA6CC);
  func_00110760(D_002FA6C8);
  return;
}

void func_0007B3E0(int param_1)
{
  int func_00110060(...); int func_0012F120(...); int func_00110420(...);
  int func_001105E0(...); int func_00110000(...); int func_000F8F40(...);
  int func_00110480(...); int func_0011E3A0(...); int func_0011DED0(...);
  extern int D_002FA6D8, D_002FA6DC, D_002FA6E0, D_002FA6C8, D_002FA6CC, D_002FA6D0;
  extern char D_002FA6D4;
  int iVar1;
  __declspec(align(16)) struct { char a[48]; int x, y, z; } A;
  __declspec(align(16)) struct { char a[48]; int x, y, z; } B;
  if ((*(int **)(D_002FA6D8 + 0x2c) == 0) ||
     (**(int **)(D_002FA6D8 + 0x2c) == **(int **)(*(int *)(param_1 + 0x2c) + 0x2c))) {
    if (D_002FA6D4 != 0) return;
  } else {
    D_002FA6D4 = 0;
  }
  func_00110060(*(int *)(param_1 + 0x2c), &A);
  func_0012F120(&B);
  B.x = A.x; B.y = A.y; B.z = A.z;
  if (*(int **)(D_002FA6D8 + 0x2c) != 0) func_00110420(D_002FA6D8, **(int **)(D_002FA6D8 + 0x2c));
  func_001105E0(D_002FA6D8, &B, 0);
  func_00110000(D_002FA6D8);
  iVar1 = func_000F8F40(*(int *)(param_1 + 0x2c));
  func_00110480(*(int *)(iVar1 + 0xe0), D_002FA6D8, 8);
  D_002FA6E0 = param_1;
  func_0011E3A0(D_002FA6DC, 0);
  func_0011DED0(D_002FA6DC);
  if (*(int **)(D_002FA6C8 + 0x2c) != 0) func_00110420(D_002FA6C8, **(int **)(D_002FA6C8 + 0x2c));
  func_001105E0(D_002FA6C8, &B, 0);
  func_00110000(D_002FA6C8);
  iVar1 = func_000F8F40(*(int *)(param_1 + 0x2c));
  func_00110480(*(int *)(iVar1 + 0xe0), D_002FA6C8, 8);
  D_002FA6D0 = param_1;
  func_0011E3A0(D_002FA6CC, 0);
  func_0011DED0(D_002FA6CC);
  D_002FA6D4 = 1;
}

void func_0007B560(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D3E00;
  extern float D_001D2C00;
  extern float D_001D27B0;
  extern float D_001D31D0;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int *puVar1;
  int iVar2;
  unsigned int uVar3;
  double lVar4;

  iVar2 = func_0011CD40(10,0x19,1,10,1);
  *param_1 = iVar2;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 4)) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
    *(int *)(*(int *)(*param_1 + 4) + 4 + uVar3) = 0;
    lVar4 = func_00131760();
    uVar3 = uVar3 + 0xc;
    *(float *)(*(int *)(*param_1 + 4) + -4 + uVar3) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
  } while (uVar3 < 0x78);
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0xc)) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
    *(int *)(*(int *)(*param_1 + 0xc) + 4 + uVar3) = 0x3dcccccd;
    lVar4 = func_00131760();
    uVar3 = uVar3 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar3) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
  } while (uVar3 < 300);
  **(int **)(*param_1 + 0x14) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f4ccccd;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    lVar4 = lVar4 + D_001D27B0;
    iVar2 = *(int *)(*param_1 + 0x1c);
    *(float *)(uVar3 + iVar2) = (float)(lVar4 * D_001D31D0);
    puVar1 = (int *)(*(int *)(*param_1 + 0x1c) + uVar3);
    iVar2 = *(int *)(*param_1 + 0x1c) + uVar3;
    uVar3 = uVar3 + 8;
    *(int *)(iVar2 + 4) = *puVar1;
  } while (uVar3 < 0x50);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x42f00000,0x42f00000);
  func_0011CE50(param_2,0xbdcccccd,0xbdcccccd,0xbe4ccccd,0xbeb33333);
  func_0011CF30(param_2,0x41700000,0x41700000);
  func_0011CFC0(param_2,0x42200000);
  func_0011CF90(param_2,0,0,0,0);
}

void _func_0007B710(void)
{
  extern int D_001D65F8;
  int _func_0011D000(...);
  int _func_0011D2B0(...);
  int _func_0007B560(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D65F8, _func_0007B560);
  _func_0011D2B0(&D_001D65F8, _func_000688D0);
}

void func_0007B740(void) {
    extern int D_001D65F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D65F8);
}

void func_0007B750(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D3E00;
  extern float D_001D2C00;
  extern float D_001D29F4;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int *puVar1;
  int iVar2;
  unsigned int uVar3;
  double lVar4;

  iVar2 = func_0011CD40(1,0x32,1,10,1);
  *param_1 = iVar2;
  **(int **)(iVar2 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0xc)) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
    *(int *)(*(int *)(*param_1 + 0xc) + 4 + uVar3) = 0x3e4ccccd;
    lVar4 = func_00131760();
    uVar3 = uVar3 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar3) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
  } while (uVar3 < 600);
  **(int **)(*param_1 + 0x14) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0x1c)) = (float)(lVar4 + D_001D29F4);
    puVar1 = (int *)(*(int *)(*param_1 + 0x1c) + uVar3);
    iVar2 = *(int *)(*param_1 + 0x1c) + uVar3;
    uVar3 = uVar3 + 8;
    *(int *)(iVar2 + 4) = *puVar1;
  } while (uVar3 < 0x50);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x43fa0000,0x43fa0000);
  func_0011CE50(param_2,0,0,0,0x3f800000);
  func_0011CF30(param_2,0,0);
  func_0011CFC0(param_2,0x42200000);
  func_0011CF90(param_2,0,0,0xc3c80000,0);
  func_0011CE10(param_2,0x3f19999a);
}

void _func_0007B8C0(void)
{
  extern int D_001D6604;
  int _func_0011D000(...);
  int _func_0011D2B0(...);
  int _func_0007B750(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6604, _func_0007B750);
  _func_0011D2B0(&D_001D6604, _func_000688D0);
}

void func_0007B8F0(void) {
    extern int D_001D6604;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6604);
}

void _func_0007B900(void)
{
  extern int D_001D661C, D_001D6620, D_001D6624, D_001D6628, D_001D662C;
  extern short D_001D6630;
  extern char D_001D6610, D_001D65F8, D_002FA6E4[], D_002FA6E8[], D_002FA6F4[];
  extern int D_0030809C;
  int func_0011E840(...); int func_0011DD60(...); int func_0011E830(...); int func_0011DEF0(...); int func_00110480(...);
  int a[61];
  unsigned int k;
  int r;
  for (k = 0; k < 0x30; k += 0x18) {
    int *p = a;
    for (r = 0x3d; r != 0; r--)
      *p++ = 0;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001D661C;
    a[1] = D_001D6620;
    a[2] = D_001D6624;
    a[3] = D_001D6628;
    a[46] = 4;
    a[47] = 5;
    a[32] = 0;
    a[33] = 0;
    a[34] = 0;
    a[35] = 0;
    a[42] = 3;
    a[43] = 3;
    a[44] = 3;
    a[45] = 3;
    a[48] = 0;
    a[54] = 0;
    a[53] = 0;
    a[55] = 0;
    a[60] = 10;
    a[57] = 0x64;
    a[4] = D_001D662C;
    *(short *)&a[5] = D_001D6630;
    a[59] = 0x58;
    r = func_0011E840(&D_001D6610, a);
    *(int *)(D_002FA6E4 + k) = r;
    r = func_0011DD60(&D_001D65F8, 0x50, r, *(int *)(r + 0x14c));
    *(int *)(D_002FA6E8 + k) = r;
    func_0011E830(*(int *)(D_002FA6E4 + k), r);
    func_0011DEF0(*(int *)(D_002FA6E8 + k));
    *(int *)(D_002FA6F4 + k) = 0;
    func_00110480(D_0030809C, *(int *)(D_002FA6E4 + k), 8);
  }
}

void func_0007BA90(void)
{
  int func_001160B0(...);
  extern undefined D_002FA6E8;
  int func_00110760(...);
  extern undefined D_002FA6E4;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FA6E8) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FA6E4) + uVar1));
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x30);
  return;
}

int* func_0007BAC0(int param_1,int param_2) {
 extern int _D_002FA6F4[],_D_002FA6E4[],_D_002FA6E8[],_D_002FA6F8[],_D_0030809C;
 int _func_00110420(...); void _func_0012F120(...); void _func_001105E0(...);
 void _func_00110000(...); void _func_00110550(...); void _func_0011DED0(...);
 __declspec(align(16)) char local[64]; int i=0; unsigned int offset=0;
 do { if (*(int*)((char*)_D_002FA6F4+offset)==0) goto found; offset+=0x18; ++i; } while(offset<0x30);
 return 0;
 found:
 { int* p=&_D_002FA6E4[i*6];
 _func_00110420(_D_0030809C,*p); _func_0012F120(local);
 _func_001105E0(*p,local,0); _func_00110000(*p);
 _func_00110550(param_1,*p,8); _func_00110000(*p);
 _func_0011DED0(_D_002FA6E8[i*6]);
 _D_002FA6F4[i*6]=1; _D_002FA6F8[i*6]=param_2;
 return p; }
}

void func_0007BB70(int param_1, int param_2)
{
  extern int D_002FA6F8[], D_002FA6E4[], D_002FA6E8[], D_002FA6F4[], D_0030809C;
  int func_00110420(...); int func_00110480(...); int func_0011DF00(...); int func_0011D310(...);
  int i = 0; unsigned int off = 0;
  do {
    if (*(int*)((char*)D_002FA6F8 + off) == param_2) {
      int o = i * 0x18;
      func_00110420(param_1, *(int*)((char*)D_002FA6E4 + o));
      func_00110480(D_0030809C, *(int*)((char*)D_002FA6E4 + o), 8);
      func_0011DF00(*(int*)((char*)D_002FA6E8 + o));
      int p = *(int*)((char*)D_002FA6E8 + o);
      unsigned int j = 0;
      if (*(unsigned int*)(p + 0x15c) > 0) {
        do {
          func_0011D310(*(int*)(p + 0x160) + i * 0x58, *(int*)(*(int*)(p + 0x50) + 0x2c), p + 0x54);
          *(int*)(*(int*)(p + 0x160) + 0x20 + i * 0x58) = 0;
          j++;
        } while (j < *(unsigned int*)(p + 0x15c));
      }
      *(int*)((char*)D_002FA6F4 + o) = 0;
      *(int*)((char*)D_002FA6F8 + o) = 0;
      return;
    }
    off += 0x18; i++;
  } while (off < 0x30);
}

void func_0007BC40(void)
{
  struct Vec3 { float x, y, z; };
  struct Ring { Vec3 verts[4]; };
  extern int D_002FA71C;
  extern int D_002FA900;
  extern int D_002FA718;
  int func_0011BF40(...);
  extern char D_001D663C;
  extern int D_002FA720;
  int func_0011BDD0(...);
  extern int D_002FA8D0, D_002FA8D4, D_002FA8A8, D_002FA8AC, D_002FA8D8, D_002FA8F0, D_002FA8EC, D_002FA8F4, D_002FA8C0;
  extern float D_002FA8F8;
  extern int D_002FA8B0;
  float func_00131230(float);
  float func_00131250(float);
  int far_out;
  float next;
  int i;
  int *slot;
  float radius;
  float angle;
  Ring *ring = (Ring *)(&D_002FA718 + 4);

  D_002FA71C = 0;
  slot = &D_002FA900;
  for (i = 0xe0; i != 0; i--) {
    *slot = 0;
    slot++;
  }
  far_out = 0;
  D_002FA718 = func_0011BF40(&D_001D663C, 0);
  D_002FA720 = func_0011BDD0(D_002FA718, 0);
  D_002FA8D0 = 1;
  D_002FA8D4 = 1;
  D_002FA8A8 = 2;
  D_002FA8AC = 0;
  D_002FA8D8 = 0;
  D_002FA8F0 = 0;
  D_002FA8EC = 0;
  D_002FA8F4 = 2;
  D_002FA8F8 = 0.0f;
  D_002FA8B0 = D_002FA720;
  D_002FA8C0 = 3;
  angle = 0.0f;
  i = 0;
  do {
    radius = 50.0f;
    if (far_out == 0) {
      radius = 40.0f;
    }
    far_out ^= 1;
    ring->verts[i].x = func_00131230(angle) * radius;
    ring->verts[i].y = 20.0f;
    ring->verts[i].z = func_00131250(angle) * radius;
    ring->verts[i + 2].x = func_00131230(angle) * radius;
    ring->verts[i + 2].y = 0.0f;
    ring->verts[i + 2].z = func_00131250(angle) * radius;
    next = angle + 0.76968962f;
    ring->verts[i + 1].x = func_00131230(next) * radius;
    ring->verts[i + 1].y = 20.0f;
    ring->verts[i + 1].z = func_00131250(next) * radius;
    ring->verts[i + 3].x = func_00131230(next) * radius;
    ring->verts[i + 3].y = 0.0f;
    ring->verts[i + 3].z = func_00131250(next) * radius;
    angle += 0.7853975f;
    ring++;
  } while ((int)ring < (int)&D_002FA8A8);
}

