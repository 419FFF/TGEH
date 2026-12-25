/* 4 functions from 0x000E1330 to 0x000E207F, found by Ghidra. */
#include "common.h"
struct __declspec(align(16)) V4_E1F20 { int x, y, z, w; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#pragma optimize("y", on)
void func_000E1330(void)
{
  float *func_0009C7A0(int, char *, int);
  int func_00110060(int, float *);
  int func_0009C590(char *);
  void func_000E1280(int, float, float);
  int func_00103960(int, int, int);
  int func_000F9C00(int, char *);
  int func_00110330(int, int);
  float func_00131230(float);
  float func_00131250(float);
  int func_001031A0(int, float);
  void func_00011CB0(float *, float *);
  int func_0012F7A0(float *, float *);
  int func_00068DA0(float *, float *, float *);
  void func_001105E0(int, float *, int);
  int func_00102E80(int);
  int func_000E12E0(void);
  int func_00107C40(int, int, int);
  int func_000B6600(int);
  extern int D_00308158, D_00307DF8;
  extern char D_001DBBE0[], D_001DBBD0[], D_001DBBC0[], D_001DBBB0[], D_001DBB94[], D_001DBB7C[];
  extern float D_001D27B8, D_001E461C, D_001D35F8, D_001D28E4, D_001D2A2C, D_001D27B0, D_001D342C, D_001D27EC, D_001DBB78;
  extern float D_0031FEBC, D_0031FE90;
  extern int D_0031FE8C, D_0031FEC8, D_0031FECC, D_0031FEAC, D_0031FEC4, D_0031FEE0, D_0031FEEC, D_0031FE84, D_0031FE88;
  extern int D_0031FEE4, D_0031FEDC, D_0031FEE8, D_0032520C;
  extern int D_0031FE94[];
  extern char D_001E5574[], D_001E5584[];
  extern float D_0031FE40[];
  extern float *D_0031FE80;
  int found;
  int n;
  float t, a, v, h, c;
  float pos[4];
  float aa[4];
  __declspec(align(16)) float mA[16];
  __declspec(align(16)) float mB[16];

  found = 0;
  if (!(*func_0009C7A0(D_00308158, D_001DBBE0, 0) == (double)D_001D27B8))
    return;
  D_0031FEBC = D_001E461C + D_0031FEBC;
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mA);
  func_00110060(*(int *)(func_0009C590(D_001DBBD0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 1;
  func_00110060(*(int *)(func_0009C590(D_001DBBC0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 2;
  func_00110060(*(int *)(func_0009C590(D_001DBBB0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 3;
  switch (D_0031FE8C) {
  case 0:
    D_0031FEBC = 0.0f;
    func_000E1280(0x18, 3.0f, 0);
    D_0031FEC8 = 0;
    D_0031FECC = 0;
    return;
  case 2:
    *(float *)&D_0031FEAC = 0.0f;
    D_0031FE8C = 3;
    D_0031FEBC = 0.0f;
    return;
  case 3:
    if (found != 0) {
      D_0031FE8C = 4;
      D_0031FEC4 = found;
      D_0031FEBC = 0.0f;
      func_00103960(D_0031FEE0, D_0031FEEC, 0);
    }
    return;
  case 4:
    if (D_0031FEBC > D_001D28E4) {
      if (D_0031FEC4 == 1)
        func_000E1280(D_0031FE84 - 3, 3.0f, 0.5f);
      if (D_0031FEC4 == 2)
        func_000E1280(D_0031FE84 - 2, 3.0f, 0.5f);
      if (D_0031FEC4 == 3)
        func_000E1280(D_0031FE84 + 3, 3.0f, 0.5f);
      if (D_001E5574[(D_0031FE88 + 1200) % 12] == D_001E5584[D_0031FECC]) {
        D_0031FEC8 = 1;
        func_000F9C00(D_00308158, D_001DBB94);
      } else {
        D_0031FEC8 = 2;
        func_000F9C00(D_00308158, D_001DBB7C);
      }
    }
  case 5:
    if (D_0031FEC8 == 3) {
      n = (int)(D_001D2A2C - (D_0031FEBC + D_0031FEBC));
      if (n >= 0 && n <= 3)
        func_00110330(D_0031FE94[n], 1);
    }
    t = D_0031FEBC / D_0031FE90;
    if (t < D_001D27B8)
      t = D_001D27B8;
    else if (t > D_001D27B0)
      t = D_001D27B0;
    a = (t + t - D_001D27B0) * D_001D342C;
    v = (func_00131230(a) + D_001D27B0) * D_001D27EC;
    c = func_00131250(a);
    func_001031A0(D_0031FEE4, c);
    h = ((float)D_0031FE88 - (float)D_0031FE84) * v + (float)D_0031FE84;
    func_00011CB0(mA, D_0031FE40);
    pos[0] = D_0031FE80[0];
    pos[1] = D_0031FE80[1];
    pos[2] = D_0031FE80[2];
    func_0012F7A0(pos, mA);
    aa[3] = h * -0.52359879f;
    aa[0] = 0.0f;
    aa[1] = 0.0f;
    aa[2] = 1.0f;
    func_00068DA0(mA, aa, pos);
    func_001105E0((int)D_0031FE80, mA, 0);
    if (!(D_0031FEBC >= D_0031FE90))
      return;
    func_00102E80(D_0031FEE4);
    D_0031FE84 = D_0031FE88;
    switch (D_0031FEC8) {
    case 1:
      func_00103960(D_0031FEDC, D_0031FEEC, 0);
      D_0031FE8C = 2;
      func_00110330(D_0031FE94[D_0031FECC], 0);
      D_0031FECC++;
      func_000E12E0();
      if (D_0031FECC == 4) {
        func_00107C40(D_0032520C, D_00308158, D_00308158);
        func_000B6600(0x15);
      }
      return;
    case 2:
      func_00103960(D_0031FEE8, D_0031FEEC, 0);
      D_0031FE84 += 0x18;
      func_000E1280(0x18, 3.0f, 0.5f);
      D_0031FECC = 0;
      D_0031FEC8 = 3;
      return;
    case 0:
    case 3:
      D_0031FE8C = 2;
      func_000E12E0();
      return;
    }
  }
}
#pragma function(fabs)

void func_000E1910(float *a, float *b, float r1, float r2, int n, float t0, float t1, int color)
{
    float func_0012E7B0(float *, float *);
    void func_0012EE00(float *, float *, float *);
    float func_0012EA60(float *);
    void func_001378E0(int, int);
    float func_00131230(float);
    float func_00131250(float);
    void func_00137A20(void);
    void func_00137A70(int);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    extern float D_00332738, D_0033273C, D_00332740;
    extern float D_0032247C, D_00322480;
    float dist;
    float p[2][3];
    float up[3];
    float side[3];
    int i;

    dist = func_0012E7B0(a, b);
    {
    float (&dir)[3] = p[0];
    dir[0] = a[0] - b[0];
    dir[1] = a[1] - b[1];
    dir[2] = a[2] - b[2];
    up[0] = dir[0];
    up[1] = dir[1];
    up[2] = dir[2];
    if (dir[0] == 0.0f && dir[2] == 0.0f)
        dir[0] += 1.0f;
    else
        dir[2] += 1.0f;
    func_0012EE00(side, up, dir);
    func_0012EE00(up, dir, side);
    }
    func_0012EA60(up);
    func_0012EA60(side);
    func_001378E0(3, 7);
    for (i = 0; i < n; i++) {
        float (&p0)[3] = p[0];
        float (&p1)[3] = p[1];
        struct { float quad[4][3]; float u[2]; } v;
        float (&quad)[4][3] = v.quad;
        float (&q0)[3] = quad[0];
        float (&q1)[3] = quad[1];
        float (&q2)[3] = quad[2];
        float (&q3)[3] = quad[3];
        float (&u)[2] = v.u;
        float &u0 = u[0];
        float &u1 = u[1];
        float a0, a1;
        float as0[1], ac0[1], as1[1], ac1[1];
        float &s0 = as0[0], &s1 = as1[0], &c0 = ac0[0], &c1 = ac1[0];
        a0 = i * (t1 - t0) / n + t0;
        a1 = (i + 1) * (t1 - t0) / n + t0;
        s0 = func_00131230(a0);
        c0 = func_00131250(a0);
        s1 = func_00131230(a1);
        c1 = func_00131250(a1);
        p0[0] = side[0] * s0 + c0 * up[0];
        p0[1] = side[1] * s0 + c0 * up[1];
        p0[2] = side[2] * s0 + c0 * up[2];
        func_0012EA60(p0);
        p1[0] = side[0] * s1 + c1 * up[0];
        p1[1] = side[1] * s1 + c1 * up[1];
        p1[2] = side[2] * s1 + c1 * up[2];
        func_0012EA60(p1);
        q0[0] = p0[0] * r2 + b[0];
        q0[1] = p0[1] * r2 + b[1];
        q0[2] = p0[2] * r2 + b[2];
        q1[0] = p0[0] * r1 + a[0];
        q1[1] = p0[1] * r1 + a[1];
        q1[2] = p0[2] * r1 + a[2];
        q2[0] = p1[0] * r2 + b[0];
        q2[1] = p1[1] * r2 + b[1];
        q2[2] = p1[2] * r2 + b[2];
        q3[0] = p1[0] * r1 + a[0];
        q3[1] = p1[1] * r1 + a[1];
        q3[2] = p1[2] * r1 + a[2];
        u0 = (float)i / n;
        u1 = (float)(i + 1) / n;
        func_00137A20();
        D_00332738 = q0[0]; D_0033273C = q0[1]; D_00332740 = q0[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q1[0]; D_0033273C = q1[1]; D_00332740 = q1[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = q2[0]; D_0033273C = q2[1]; D_00332740 = q2[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q2[0]; D_0033273C = q2[1]; D_00332740 = q2[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q1[0]; D_0033273C = q1[1]; D_00332740 = q1[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = q3[0]; D_0033273C = q3[1]; D_00332740 = q3[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, D_00322480);
    }
    func_00137AB0();
}

bool _func_000E1EA0(int value)
{
    extern unsigned char *D_00322478;
    extern int D_001E55D4[11], D_001E5598[7], D_001E55B4[8];
    unsigned char *g = D_00322478;
    int i;

    if (g[0x1f11]) {
        for (i = 0; i < 11; i++) {
            if (D_001E55D4[i] == value + 1)
                return false;
        }
    }
    if (g[0x1fa1]) {
        for (i = 0; i < 7; i++) {
            if (D_001E5598[i] == value + 1)
                return false;
        }
    }
    if (g[0x1f59]) {
        for (i = 0; i < 8; i++) {
            if (D_001E55B4[i] == value + 1)
                return false;
        }
    }
    return true;
}

extern unsigned char *D_00322478;
void func_00130620(void *, void *, void *, int);
void func_00011CB0(void *, void *);
void func_001105E0(int, void *, int);
void func_000E1F20(char *p)
{
    char *g = (char *)D_00322478;
    V4_E1F20 v;
    char buf[64];
    char c;
    v.w = 0x3f800000;
    p[0x126] = (p[0x126] + 1) % p[0x127];
    c = p[p[0x126] + 0x120];
    if (c == 0) {
        v.x = *(int *)(g + 0x20bc); v.y = *(int *)(g + 0x20c0); v.z = *(int *)(g + 0x20c4); v.w = *(int *)(g + 0x20c8);
    } else if (c < 0x1a) {
        v = *(V4_E1F20 *)(g + c * 0x130 - 0xe0);
    } else if (c == 0x1b) {
        v.x = *(int *)(g + 0x1f04); v.y = *(int *)(g + 0x1f08); v.z = *(int *)(g + 0x1f0c);
    } else if (c == 0x1c) {
        v.x = *(int *)(g + 0x1f4c); v.y = *(int *)(g + 0x1f50); v.z = *(int *)(g + 0x1f54);
    } else if (c == 0x1d) {
        v.x = *(int *)(g + 0x1f94); v.y = *(int *)(g + 0x1f98); v.z = *(int *)(g + 0x1f9c);
    } else {
        v = *(V4_E1F20 *)(g + (c + 0x287) * 12);
    }
    v.y = *(int *)(p + 0x44);
    func_00130620(p + 0xa0, p + 0x40, &v, 0);
    func_00011CB0(buf, p + 0xa0);
    func_001105E0(*(int *)(p + 0x94), buf, 0);
}

#pragma optimize("", on)

