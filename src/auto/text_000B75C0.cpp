/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_000B75C0(void)
{
  struct S24 { int v[9]; };
  extern int D_00314240;
  extern int func_0009C590(...);
  extern char D_001D8F08, D_001D8EF0, D_001D8ED8;
  extern void func_0011F8D0(...);
  int g = D_00314240;
  struct S24 s;
  int o;
  struct S24 *src;
  o = func_0009C590(&D_001D8F08);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x157c);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8EF0);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x15b8);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8ED8);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x15f4);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
}
#pragma optimize("y", on)
void func_000B7680(void)
{
  extern int D_003142F8;
  int func_0009CC90(...);
  extern int D_00308158;
  extern char D_001D8F34;
  void func_00110060(...);
  extern int D_00307DF8;
  extern float D_001D27FC;
  int func_0012E700(...);
  int func_0012F810(...);
  float func_00131210(...);
  void func_000400C0(...);
  extern unsigned char D_0031151C;
  int func_0009C590(...);
  extern char D_001D8F20;
  int func_00044C90(...);
  int func_000A4010(...);
  extern int D_003142E4;
  int func_0005CCC0(...);
  int func_000B7190(...);
  extern int D_002EEE40;
  int obj;
  unsigned int n;
  int r;
  __declspec(align(16)) float v[3];
  float a[4];
  float m[16];

  if (D_003142F8 == 0) {
    obj = func_0009CC90(D_00308158, &D_001D8F34);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
    m[13] = m[13] - D_001D27FC;
    func_0012E700(a, &m[12], obj + 0x48);
    func_0012F810(v, a, obj);
    if (v[0] * v[0] + v[2] * v[2] < *(float *)(obj + 0x54) * *(float *)(obj + 0x54)) {
      if (func_00131210(*(int *)&v[1]) < *(float *)(obj + 0x58)) {
        D_003142F8++;
        return;
      }
    }
  }
  else {
    D_003142F8++;
    func_000400C0(1);
    if (D_003142F8 == 0x19) {
      func_000400C0(0);
      n = D_0031151C;
      D_003142F8 = 0;
      v[0] = 0.0f;
      v[1] = 0.0f;
      v[2] = 0.0f;
      r = func_0009C590(&D_001D8F20);
      func_00044C90(r, v);
      func_000A4010(n - 1);
      if (D_003142E4 == 1 || D_003142E4 == 4 || D_003142E4 == 7) {
        func_0005CCC0(0xf);
        func_000B7190();
        D_002EEE40 = 0x42700000;
      }
      if (D_0031151C <= 0) {
        *(char *)(*(int *)(D_00307DF8 + 0x110) + 0x1a0) = 1;
      }
    }
  }
}
#pragma optimize("", on)
void func_000B7810(void)
{
  int func_00103990(...);
  extern undefined4 D_0031429C;
  extern undefined4 D_00314240;
  func_00103990(D_0031429C,0);
  *(undefined4 *)(D_00314240 + 0x19e4) = 0x40a00000;
  return;
}

extern float D_001D27B8, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)
