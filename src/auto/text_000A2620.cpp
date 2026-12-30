/* 48 functions from 0x000A2620 to 0x000A34DC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000A2620(float *p)
{
    float func_00095C80(float);
    void func_0012F120(float *);
    void matrix_set_euler_rotation(float *, float, float, float);
    void matrix_multiply(float *, float *, float *);
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    float s;
    s = func_00095C80(p[24] * 6.28318024f);
    func_0012F120(m1);
    m1[0] = s * 0.05f + 0.95f;
    m1[5] = p[8];
    m1[10] = p[8];
    func_0012F120(m2);
    s = s * 0.25f;
    matrix_set_euler_rotation(m2, s, s, s);
    matrix_multiply(p + 8, m2, m1);
}

extern float D_001D27AC, D_001D2BF4, D_00311610, D_001D2A28, D_001D27F4, D_001D28E4, D_001D27F0;
extern float D_00311610;
void func_000A26C0(float *p)
{
    float func_00095C80(float);
    void func_0012F120(float *);
    void matrix_set_euler_rotation(float *, float, float, float);
    void matrix_multiply(float *, float *, float *);
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    float s;
    s = func_00095C80(p[24] * 6.28318024f);
    func_0012F120(m1);
    m1[0] = (s * 0.05f + 0.95f) * 1.5f;
    m1[5] = D_00311610;
    m1[10] = D_00311610;
    func_0012F120(m2);
    matrix_set_euler_rotation(m2, 0, 0, s * 0.25f + 3.14159012f);
    matrix_multiply(p + 8, m2, m1);
}

void func_000A2770(void) {
    int func_000688D0(...);
    func_000688D0();
}

void func_000A2780(int a0, char a1, int a2) {
    extern int D_003127C0;
    extern char D_003127A4;
    extern int D_003127A8;
    D_003127C0 = a0;
    D_003127A4 = a1;
    D_003127A8 = a2;
}

void func_000A27A0(int a0, char a1, int a2, int a3) {
    extern int D_00311DF0;
    extern char D_00311DD8;
    extern int D_00311DD0;
    extern int D_00311DD4;
    D_00311DF0 = a0;
    D_00311DD8 = a1;
    D_00311DD0 = a2;
    D_00311DD4 = a3;
}

int func_000A27D0(void) {
    extern int D_00312610;
    return D_00312610;
}

void func_000A27E0(float x)
{
    extern int D_00311678;
    extern float D_00311674;
    extern void func_001031A0(int, float);

    float scaled = x * 0.01f;
    D_00311674 = x;
    func_001031A0(D_00311678, scaled);
}

void func_000A2810(void) { extern int D_00311678; extern int D_00311674; extern void func_001031A0(int, int); extern void sound_play(int, int); D_00311674=0; func_001031A0(D_00311678,0); sound_play(D_00311678,1); }

void func_000A2840(void) {
    extern int D_00311678;
    int sound_stop(...);
    sound_stop(D_00311678);
}

void func_000A2850(int param_1)
{
  extern undefined4 D_00312480;
  extern undefined4 D_00312488;
  if (param_1 == 0) {
    if (D_00312480 != 0) {
      D_00312480 = 3;
      return;
    }
  }
  else {
    if (D_00312480 != 1) {
      D_00312480 = 2;
      return;
    }
    D_00312488 = 0x41200000;
  }
  return;
}

void func_000A2890(int param_1)
{
  extern undefined4 D_00311A30;
  extern undefined4 D_00311A38;
  if (param_1 == 0) {
    if (D_00311A30 != 0) {
      D_00311A30 = 3;
      return;
    }
  }
  else {
    if (D_00311A30 != 1) {
      D_00311A30 = 2;
      return;
    }
    D_00311A38 = 0x41200000;
  }
  return;
}

void func_000A28D0(int param_1)
{
  extern undefined4 D_00312694;
  extern undefined4 D_0031269C;
  if (param_1 == 0) {
    if (D_00312694 != 0) {
      D_00312694 = 3;
      return;
    }
  }
  else {
    if (D_00312694 != 1) {
      D_00312694 = 2;
      return;
    }
    D_0031269C = 0x40a00000;
  }
  return;
}

void func_000A2910(int param_1)
{
  extern undefined4 D_00311DB4;
  extern undefined4 D_00311DBC;
  if (param_1 == 0) {
    if (D_00311DB4 != 0) {
      D_00311DB4 = 3;
      return;
    }
  }
  else {
    if (D_00311DB4 != 1) {
      D_00311DB4 = 2;
      return;
    }
    D_00311DBC = 0x41200000;
  }
  return;
}

void func_000A2950(int param_1)
{
  extern undefined4 D_00311EE4;
  extern undefined4 D_00311EEC;
  if (param_1 == 0) {
    if (D_00311EE4 != 0) {
      D_00311EE4 = 3;
      return;
    }
  }
  else {
    if (D_00311EE4 != 1) {
      D_00311EE4 = 2;
      return;
    }
    D_00311EEC = 0x41200000;
  }
  return;
}

void func_000A2990(int param_1)
{
  extern undefined4 D_00312734;
  if (param_1 == 0) {
    if (D_00312734 != 0) {
      D_00312734 = 3;
      return;
    }
  }
  else if (D_00312734 != 1) {
    D_00312734 = 2;
  }
  return;
}

void func_000A29C0(int param_1)
{
  extern undefined4 D_00311664;
  extern undefined4 D_0031166C;
  if (param_1 == 0) {
    if (D_00311664 != 0) {
      D_00311664 = 3;
      return;
    }
  }
  else {
    if (D_00311664 != 1) {
      D_00311664 = 2;
      return;
    }
    D_0031166C = 0x41200000;
  }
  return;
}
