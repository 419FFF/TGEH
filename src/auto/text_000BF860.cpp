/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
struct Mtx { __declspec(align(16)) float f[12]; };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)
extern "C" double fabs(double);
#pragma optimize("y", on)

void _func_000BF860(int *param_1)
{
  int func_00110060(...);
  float func_0012EA60(...);
  float func_00131760(void);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_000BE0C0(void);
  int func_0009C590(...);
  void func_000BDF50(void *, void *);
  extern float D_00314E68, D_00314D30, D_00314D80, D_00314D38, D_00314D88;
  extern float D_00314E30, D_00314E38;
  extern float D_00314D34;
  extern char D_00314E64, D_00314E65, D_00314E6C;
  extern char D_00314E00, D_001D98E4, D_001D98C8, D_001D9794, D_00314D00, D_00314D50;
  extern char *D_00307DF8;
  extern int D_00314D90;
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Make {
    static __forceinline void run(Mtx &t, float angle) {
      void func_0012FE20(void *, int, float, int);
      void func_0012F910(void *, float);
      func_0012FE20(&t, 0, angle, 0);
    }
  };
  struct Rot : Mtx {
    __forceinline void rotate(float a) {
      void func_0012FE20(void *, int, float, int);
      func_0012FE20(this, 0, a, 0);
    }
    __forceinline void scale(float k) {
      float v = k;
      void func_0012F910(void *, const float);
      func_0012F910((float *)this, v);
    }
  };
  struct { Rot m; Vec4 b; __declspec(align(16)) float mtx[16]; } s;

  if (*param_1 != 0xc) {
    D_00314E68 = 0.0f;
    D_00314E64 = 0;
    D_00314E65 = 0;
  } else {
    D_00314E68 = 0.04f + D_00314E68;
    if (D_00314E64 == 0 && D_00314E68 > 0.5f) {
      float v[4];
      func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314E00);
      v[0] = D_00314D30 - D_00314D80;
      v[1] = 0.0f;
      v[3] = 0.0f;
      v[2] = D_00314D38 - D_00314D88;
      func_0012EA60(v);
      D_00314E30 = func_00131760() * 200.0f - 100.0f + v[0] * 200.0f + D_00314E30;
      D_00314E38 = func_00131760() * 200.0f - 100.0f + v[2] * 200.0f + D_00314E38;
      D_00314E64 = 1;
    }
    if (D_00314E68 > 0.6f && D_00314E65 == 0) {
      func_00103990(func_00103210(&D_001D98E4), 0);
      D_00314E65 = 1;
      D_00314E6C = 1;
    }
    if (D_00314E68 > 1.2f) {
      if (D_00314E65 != 0) {
        func_00103990(func_00103210(&D_001D98C8), 0);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), s.mtx);
        if ((float)fabs(s.mtx[12] - D_00314E30) < 50.0f && (float)fabs(s.mtx[14] - D_00314E38) < 50.0f) {
          char *p = D_00307DF8 + 0x150;
          if (p[0x25] == 0) {
            *(int *)(p + 0x10) = D_00314D90;
            p[0x24] = 1;
            *(int *)(p + 0x28) = 0;
            *(float *)(p + 0x1c) = 1.0f;
          }
        }
      }
      D_00314E68 = 0.5f;
      D_00314E64 = 0;
      D_00314E65 = 0;
    }
  }
  func_000BE0C0();
  if (D_00314E65 != 0) {
    Vec3 a;
    int obj = func_0009C590(&D_001D9794);
    func_00110060(*(int *)(obj + 0x2c), &D_00314D00);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314D50);
    s.m.rotate(func_00131760() * 6.2831855f);
    s.m.scale(0.6f);
    s.b.x = D_00314E30;
    s.b.y = D_00314D34 + 972.0f;
    s.b.z = D_00314E38;
    s.b.w = 1.0f;
    a.x = D_00314E30;
    a.y = D_00314D34;
    a.z = D_00314E38;
    func_000BDF50(&s.b, &a);
  }
}
void func_000BFB40(char param_1)
{
  int func_0009C590(...);
  extern char D_001D9794;
  int func_00110060(...);
  int vec3_sub(...);
  double func_0012EA60(...);
  int func_0012EE00(...);
  extern unsigned int *D_00314E54;
  extern int D_00314D90, g_player;
  extern float D_001D541C;
  int func_00103210(...);
  extern char D_001D9904;
  int func_00102E80(...);
  unsigned int *puVar1;
  unsigned int uVar2;
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float m1[16];
  float c[3];
  unsigned int a[3];
  unsigned int b[3];
  double d, e;

  func_0009C590(&D_001D9794);
  puVar1 = *(unsigned int **)(D_00314D90 + 0x110);
  func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
  func_00110060(*(int *)(g_player + 0x2c), m2);
  if (param_1 != 0) {
    vec3_sub(a, &m2[12], &m1[12]);
    a[1] = 0;
    func_0012EA60(a);
    b[0] = 0;
    b[1] = 0x3f800000;
    b[2] = 0;
    func_0012EE00(c, b, a);
    func_0012EA60(c);
    func_0012EE00(b, a, c);
    func_0012EA60(b);
    puVar1 = D_00314E54;
    d = c[0];
    *(float *)&D_00314E54[0x368] = (float)d;
    puVar1[0x369] = ((unsigned int *)c)[1];
    puVar1[0x36a] = ((unsigned int *)c)[2];
    puVar1[0x36c] = b[0];
    puVar1[0x36d] = b[1];
    puVar1[0x36e] = b[2];
    puVar1[0x370] = a[0];
    puVar1[0x371] = a[1];
    puVar1[0x372] = a[2];
    puVar1[0x374] = ((unsigned int *)m1)[12];
    e = m1[13];
    e = e + D_001D541C;
    *(float *)&puVar1[0x375] = (float)e;
    puVar1[0x376] = ((unsigned int *)m1)[14];
    *puVar1 = 0x3f800000;
    return;
  }
  uVar2 = func_00103210(&D_001D9904);
  func_00102E80(uVar2);
  *puVar1 = 0x11;
}
#pragma optimize("", on)
