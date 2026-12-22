/* 10 functions from 0x000DBE00 to 0x000DCD80, found by Ghidra. */
#include "common.h"

struct __declspec(align(16)) Buf28 { float a[28]; };
struct __declspec(align(16)) V4a { float x, y, z, w; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

void squisher_grinder_update(void)
{
  extern char *D_0031E514;
  extern char *D_00307D08;
  extern int D_00313A88, D_00313AF8;
  extern float D_001D31C8, D_001D28E0, D_001D2B64, D_001D4270, D_001D2BC0;
  extern char D_001DB5D0, D_001DB5C4;
  int func_0012F610(...);
  int func_0012E5F0(...);
  int func_0012E6D0(...);
  int func_0012ED20(...);
  float func_0012E940(...);
  int func_0012E590(...);
  int func_001031C0(...);
  int func_00103990(...);
  int func_000D5170(...);
  float func_0009A8A0(...);
  char func_000DA2A0(...);
  char *g;
  char *e;
  float V[3];
  float T[3];

  g = D_0031E514;
  e = g + 0x4b0;
  switch (*(int *)(g + 0x49c)) {
  case 0:
    V[0] = 0.0f;
    V[1] = 400.0f;
    V[2] = 0.0f;
    func_0012F610(V, g + 0x410);
    func_0012E5F0(g + 0x490, g + 0x440, V);
    *(int *)(g + 0x49c) = 1;
    break;
  case 1:
    func_0012E6D0(T, g + 0x490, g + 0x440);
    func_0012ED20(V, T, 0x3f000000);
    if (func_0012E940(V) > D_001D31C8) {
      func_0012E590(g + 0x440, V);
    } else {
      *(int *)(g + 0x49c) = 2;
    }
    break;
  case 2:
    if (*(int *)(g + 0x5e4) == 1 && *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A88 * 0x18 + 0x10) != 0) {
      *(int *)(g + 0x49c) = 3;
    }
    break;
  case 3:
    V[0] = 0.0f;
    V[1] = -400.0f;
    V[2] = 0.0f;
    func_0012F610(V, g + 0x410);
    func_0012E5F0(g + 0x490, g + 0x440, V);
    *(int *)(g + 0x49c) = 4;
    break;
  case 4:
    func_0012E6D0(T, g + 0x490, g + 0x440);
    func_0012ED20(V, T, 0x3f000000);
    if (func_0012E940(V) > D_001D31C8) {
      func_0012E590(g + 0x440, V);
    } else {
      func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB5D0), 0);
      *(int *)(g + 0x49c) = 5;
    }
    break;
  case 5:
    if (*(int *)(g + 0x770) == 7) {
      if (*(int *)(g + 0x778) >= 2) {
        *(int *)(g + 0x770) = 9;
      } else {
        *(int *)(g + 0x778) = *(int *)(g + 0x778) + 1;
        *(float *)(g + 0x6d4) = *(float *)(g + 0x6d4) * 0.75f;
        *(float *)(g + 0x6e4) = *(float *)(g + 0x6e4) * 0.75f;
        *(float *)(g + 0x6f4) = *(float *)(g + 0x6f4) * 0.75f;
      }
    }
    if (*(int *)(g + 0x6a0) == 7) {
      *(int *)(g + 0x6a0) = 10;
      *(float *)(g + 0x68c) = -30.0f;
      *(float *)(g + 0x690) = 50.0f;
      *(int *)(g + 0x694) = 0;
    }
    *(int *)(g + 0x49c) = 0;
    break;
  }
  func_000D5170(g + 0x410, *(int *)(g + 0x404));
  switch (*(int *)(e + 0x134)) {
  case 1:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0) {
      func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB5C4), 0);
      if (*(int *)(g + 0x49c) == 2) {
        V[0] = 0.0f;
        V[1] = 100.0f;
        V[2] = 0.0f;
        func_0012F610(V, e + 0x10);
        func_0012E5F0(e + 0x120, e + 0x40, V);
        *(int *)(e + 0x134) = 2;
        if (*(int *)(g + 0x770) == 7) {
          *(int *)(g + 0x770) = 8;
          *(float *)(g + 0x75c) = -30.0f;
          *(float *)(g + 0x760) = 50.0f;
          *(int *)(g + 0x764) = 0;
        }
        if (*(int *)(g + 0x6a0) == 7) {
          *(int *)(g + 0x6a0) = 8;
          *(float *)(g + 0x68c) = -15.0f;
          *(float *)(g + 0x690) = 50.0f;
          *(int *)(g + 0x694) = 0;
        }
      }
    }
    break;
  case 2:
    func_0012E6D0(T, e + 0x120, e + 0x40);
    func_0012ED20(V, T, 0x3f000000);
    if (func_0012E940(V) > D_001D2B64) {
      func_0012E590(e + 0x40, V);
      func_0012E590(e + 0xd0, V);
      *(float *)(g + 0x820) = V[0];
      *(float *)(g + 0x824) = V[1];
      *(float *)(g + 0x828) = V[2];
      break;
    }
    if (*(int *)(g + 0x830) == 1) {
      *(int *)(g + 0x830) = 2;
    }
    *(int *)(e + 0x134) = 3;
    break;
  case 3:
    *(int *)(e + 0x12c) = 0;
    *(int *)(e + 0x130) = 0x3f060a92;
    *(int *)(e + 0x134) = 4;
    if (*(int *)(g + 0x830) == 2) {
      *(int *)(g + 0x830) = 3;
      *(float *)(g + 0x82c) = (-(func_0009A8A0() * 20.0f + D_001D31C8)) * D_001D2BC0;
      {
        float *v = (float *)(g + 0x820);
        v[0] = -15.0f;
        v[1] = 40.0f;
        *(int *)&v[2] = 0;
      }
    }
    break;
  case 4:
    if (func_000DA2A0(e) != 0) {
      *(int *)(e + 0x134) = 5;
    }
    break;
  case 5:
    *(int *)(e + 0x130) = 0;
    *(int *)(e + 0x134) = 6;
    break;
  case 6:
    if (func_000DA2A0(e) != 0) {
      V[0] = 0.0f;
      V[1] = -100.0f;
      V[2] = 0.0f;
      func_0012F610(V, e + 0x10);
      func_0012E5F0(e + 0x120, e + 0x40, V);
      *(int *)(e + 0x134) = 7;
    }
    break;
  case 7:
    func_0012E6D0(T, e + 0x120, e + 0x40);
    func_0012ED20(V, T, 0x3f000000);
    if (func_0012E940(V) > D_001D2B64) {
      func_0012E590(e + 0x40, V);
      func_0012E590(e + 0xd0, V);
    } else {
      *(int *)(e + 0x134) = 1;
    }
    break;
  }
  func_000D5170(e + 0x10, *(int *)(e + 4));
  func_000D5170(e + 0xa0, *(int *)(e + 0x94));
}

void func_000DC430(void) { extern int D_0031E514,g_player,D_002EECA0,D_00308158,D_003251D8; extern char D_001D8018; int func_000687F0(...); int func_00136450(...); int func_000A29C0(...); int func_000A2840(...); int func_000A2780(...); int func_000A3070(...); int func_000DAE60(...); int func_0002DF20(...); int func_0009C590(...); int func_0009D3E0(...); int func_0009D640(...); int func_00107C40(...); int func_00116FB0(...); int func_000A2E30(...); char *p=(char*)D_0031E514,*q; func_000687F0();func_00136450();func_000A29C0(0);func_000A2840();q=(char*)D_0031E514;func_000A2780(0x3a,0,0);func_000A3070(q+0x9ec);func_000DAE60();func_0002DF20(g_player);D_002EECA0=1;func_0009D3E0(func_0009C590(&D_001D8018));func_0009D640(func_0009C590(&D_001D8018));if(*p)func_00107C40(D_003251D8,D_00308158,D_00308158);func_00116FB0(p);func_000A2E30(0); }

#pragma optimize("p", off)
void _func_000DC4E0(void)
{
  extern char D_0031E6B2;
  extern int D_00313EF4, D_00307DB4;
  extern char *D_0031E514;
  extern float D_001E461C, D_001D27B8, D_0031E510, D_001D28E0;
  extern char D_001DB5E0;
  int func_000DA370(...); int func_000DA480(...); int squisher_grinder_update(...); int func_000DB0D0(...);
  int func_000DBCB0(...); int func_000DA100(...); int func_000DA6A0(...); int func_000D9FB0(...);
  int func_000DAFF0(...); int func_001031C0(...); int func_00103990(...);
  char func_000D5120(...); int func_000B6BE0(...); int func_000B6C80(...);
  char *s = D_0031E514;
  if (D_0031E6B2 == 0 && D_00313EF4 == 4) {
    *(int *)(D_0031E514 + 0xbf8) = D_00307DB4;
    D_0031E6B2 = 1;
  }
  if (s[3] != 0) {
    func_000D9FB0();
  } else {
    func_000DA370();
    func_000DA480();
    squisher_grinder_update();
    func_000DB0D0(s + 0x6c0);
    func_000DB0D0(s + 0x5f0);
    *(float *)(s + 0x69c) = D_001E461C + *(float *)(s + 0x69c);
    func_000DBCB0();
    func_000DA100();
    func_000DA6A0();
  }
  func_000DAFF0();
  if (*(float *)(s + 0xbf4) >= *(float *)(s + 8)) {
    if ((long double)D_001D27B8 == (long double)D_0031E510) {
      func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB5E0), 0);
    }
    D_0031E510 = D_0031E510 + D_001E461C;
    if (D_0031E510 > D_001D28E0) *s = 1;
  }
  if (func_000D5120() != 0) {
    *s = 1;
  } else if (*s == 0 && s[1] == 0 && s[2] == 0) {
    return;
  }
  if (*D_0031E514 != 0) {
    func_000B6BE0();
  } else {
    func_000B6C80();
  }
}
#pragma optimize("", on)
extern float D_0031FC70, D_0031FC74, D_0031FC90, D_0031FC94;
extern unsigned char D_0031FCA8;
extern void __cdecl _func_0012F7A0(void *, void *);
bool __cdecl _func_000DC610(int *param_1, float *param_2)
{
  float v[3];
  float ox, oy;
  long double lo, hi;
  bool r;
  bool ch;
  int base = *param_1;
  const int *src = (int *)(base + 0xe8);
  ((int *)v)[0] = src[0];
  ((int *)v)[1] = src[1];
  ((int *)v)[2] = src[2];
  _func_0012F7A0(v, param_2);
  ox = v[0];
  oy = v[1];
  base = *param_1;
  volatile float yMin = D_0031FC90, yMax = D_0031FC94;
  lo = (long double)D_0031FC70 + *(float *)(base + 0xf4);
  bool belowX = (long double)v[0] < lo;
  D_0031FCA8 = 0;
  ch = false;
  if (belowX) { v[0] = (float)lo; ch = true; }
  hi = (long double)D_0031FC74 - *(float *)(base + 0xf4);
  if ((long double)v[0] > hi) { v[0] = (float)hi; ch = true; }
  hi = (long double)yMax - *(float *)(base + 0xf8);
  if ((long double)v[1] > hi) { v[1] = (float)hi; ch = true; }
  r = ch;
  lo = (long double)yMin + *(float *)(base + 0xf8);
  if ((long double)v[1] < lo) { v[1] = (float)lo; D_0031FCA8 = 1; ch = true; }
  if (ch) {
    param_2[12] = (float)((long double)v[0] - ox + param_2[12]);
    param_2[13] = (float)((long double)v[1] - oy + param_2[13]);
  }
  return r;
}

char func_000DC740(int param_1, int param_2, float *param_3, int param_4, float *param_5)
{
    extern char D_0031EC00[];
    extern float D_001D2A28, D_001D27B8;
    extern int D_0031FCAC;
    int func_001100A0(...), func_0012E6D0(...);
    int local_a4;
    float local_a8, local_ac;
    int local_b0;
    float local_b4, local_b8, local_bc;
    float f20, f1c;
    V4a a0, a90;
    Buf28 m;
    char local_c5;
    int iVar4;

    m = *(Buf28 *)(param_1 + 0xa0);
    local_c5 = 0;
    local_b0 = 0;
    do {
        iVar4 = *(int *)(D_0031EC00 + local_b0 * 0x310);
        if (iVar4 != param_1 && iVar4 != param_4) {
            a0.x = m.a[18];
            a0.y = m.a[19];
            a0.z = m.a[20];
            a90.x = *(float *)(iVar4 + 0xe8);
            a90.y = *(float *)(iVar4 + 0xec);
            a90.z = *(float *)(iVar4 + 0xf0);
            func_001100A0(*(int *)(iVar4 + 0x2c), &local_a4);
            a0.x = a0.x + *(float *)(param_2 + 0x30);
            a0.y = a0.y + *(float *)(param_2 + 0x34);
            a90.x = a90.x + *(float *)(local_a4 + 0x30);
            a90.y = a90.y + *(float *)(local_a4 + 0x34);
            f1c = m.a[27] * D_001D2A28;
            f20 = *(float *)(iVar4 + 0xf8) * D_001D2A28;
            local_ac = m.a[26] * D_001D2A28;
            local_a8 = *(float *)(iVar4 + 0xf4) * D_001D2A28;
            func_0012E6D0(&local_bc, &a0, &a90);
            f1c = f20 + f1c;
            local_b4 = 0;
            if (fabs(local_b8) < f1c) {
                f20 = fabs(local_bc);
                if (local_a8 + local_ac > f20) {
                    if (local_b0 != 3 || local_b8 <= f1c - local_a8 || f1c <= local_b8 ||
                        f20 <= (f1c - local_b8) + local_ac) {
                        D_0031FCAC = *(int *)(iVar4 + 0xc);
                        param_3[0] = local_bc;
                        local_c5 = 1;
                        param_3[1] = local_b8;
                        param_3[2] = 0.0f;
                        if (local_bc == D_001D27B8 && local_b8 == D_001D27B8)
                            param_3[1] = 1.0f;
                    }
                    param_5[0] = *(float *)(param_2 + 0x30);
                    param_5[1] = *(float *)(param_2 + 0x34);
                    param_5[2] = *(float *)(param_2 + 0x38);
                    if (local_bc <= D_001D27B8)
                        param_5[0] = m.a[21] + param_5[0];
                    else
                        param_5[0] = param_5[0] - m.a[21];
                    if (local_b8 <= D_001D27B8)
                        param_5[1] = m.a[22] + param_5[1];
                    else
                        param_5[1] = param_5[1] - m.a[22];
                }
            }
        }
        local_b0 = local_b0 + 1;
    } while (local_b0 != 5);
    return local_c5;
}

void func_000DC9E0(void) { extern float D_0031FC98,D_0031FC9C,D_0031FCA0,D_001D7FA0,D_001DB5F0; extern int D_0031E760; extern char D_001D70E8,D_001D70D4; int func_00091F00(...); int func_00091510(...); __declspec(align(16)) float m[16]; *(int*)(m+12)=*(int*)&D_0031FC98;*(int*)(m+13)=*(int*)&D_0031FC9C;*(int*)(m+14)=*(int*)&D_0031FCA0;func_00091F00(m);if(D_0031FC98<D_001D7FA0||D_0031FC98>D_001DB5F0)func_00091510(&D_001D70D4,D_0031E760,m,0,0);else func_00091510(&D_001D70E8,D_0031E760,m,0,0); }

void func_000DCA80(unsigned int *dst, unsigned int *src)
{
  extern float D_001D2BC0;
  int func_0012FD80(unsigned int *, float);
  dst[0] = src[0x50 / 4];
  dst[1] = src[0x54 / 4];
  dst[2] = src[0x58 / 4];
 ;
  dst[4] = src[0x60 / 4];
  dst[5] = src[0x64 / 4];
  dst[6] = src[0x68 / 4];
  dst[8] = src[0x70 / 4];
  dst[9] = src[0x74 / 4];
  dst[10] = src[0x78 / 4];
  func_0012FD80(dst, (*((float *) (((char *) src) + 0x2f4))) * D_001D2BC0);
}

void func_000DCAE0(void)
{
  extern int D_0031EA8C,D_00307DB4,D_0031EA94,D_0031E9D0;
  extern unsigned char D_0031EA90;
  extern char D_001DB5F4;
  void func_000ECB60(void);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_00110330(int, unsigned char);
  if(D_0031EA8C){
    D_0031EA90=0;
    D_0031EA94=D_00307DB4;
    func_000ECB60();
    func_00103990(func_00103210(&D_001DB5F4), 0);
  }
  func_00110330(D_0031E9D0,D_0031EA90);
}

extern char D_0031E9B0[], D_0031E7E0[], D_0031E770[], D_0031E970[], D_0031E940[], D_0031E870[], D_0031E830[], D_0031E800[], D_0031E910[], D_0031E8D0[], D_0031E8A0[], D_0031EA74[], D_0031E7A0[];
extern char* D_0031E934;
extern int D_0031E7F4, D_0031EA88, D_0031E894;
extern float D_0031E974, D_0031E7A4;
void func_0012E700(void*, void*, void*);
void func_0012F730(void*, void*, void*);
void func_000D5170(void*, int);
void func_0012FE20(void*, int, int, int);
void func_0012E5F0(void*, void*, void*);
void func_000DCB30(void)
{
    char local[16];
    struct { int x; float y; int z; int w; } v;
    func_0012E700(local, D_0031E9B0, D_0031E7E0);
    func_0012F730(D_0031E970, local, D_0031E770);
    func_000D5170(D_0031E940, (int)D_0031E934);
    func_0012E700(local, D_0031E870, D_0031E7E0);
    func_0012F730(D_0031E830, local, D_0031E770);
    func_000D5170(D_0031E800, D_0031E7F4);
    func_0012E700(local, D_0031E910, D_0031E7E0);
    func_0012F730(D_0031E8D0, local, D_0031E770);
    func_0012FE20(D_0031E8A0, 0, D_0031EA88, 0);
    func_000D5170(D_0031E8A0, D_0031E894);
    float t = (float)((double)D_0031E974 - D_0031E7A4 - *(float*)(D_0031E934 + 0x14));
    v.x = 0;
    v.y = t;
    v.z = 0;
    func_0012E5F0(D_0031EA74, D_0031E7A0, &v);
}

void _func_000DCC40(void)
{
  extern float D_0031EA84, D_001D313C, D_001D2E24, D_0031E880, D_001D27B8, D_001D28E0, D_001DB60C, D_001D5D00, D_0031E920, D_001D2BC0, D_001D27EC;
  extern float D_0031E820, D_0031E824, D_0031E828;
  int func_0012FCF0(char *, float); float func_0012EA60(void *); int func_0012FD80(char *, float);
  float *v = (float *)D_0031E800;
  float x = (D_0031EA84 * D_001D313C + D_001D2E24) - D_0031E880;
  if (x > D_001D27B8) {
    if (x > D_001D28E0) x = D_001D28E0;
  } else {
    x = D_0031E880 * D_001DB60C;
  }
  x = x + D_0031E880;
  if (x > D_001D5D00) x = D_001D5D00;
  else if (x < D_001D2E24) x = D_001D2E24;
  D_0031E880 = D_0031E920 = x;
  func_0012FCF0(D_0031E800, (float)((double)x * D_001D2BC0));
  func_0012EA60(D_0031E800);
  func_0012EA60(&D_0031E820);
  v[0] = v[0] * D_001D27EC;
  v[1] = v[1] * D_001D27EC;
  v[2] = v[2] * D_001D27EC;
  D_0031E820 = D_0031E820 * D_001D27EC;
  D_0031E824 = D_0031E824 * D_001D27EC;
  D_0031E828 = D_0031E828 * D_001D27EC;
  func_0012FD80(D_0031E8A0, D_0031E920 * D_001D2BC0);
}

