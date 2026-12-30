/* 7 functions from 0x000E9970 to 0x000EA514, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* D_00323E88 and D_00323EAC: the two animated objects this file moves. */
struct Mover { int obj; int state; float timer; float vx; float vy; int anim; };

/* The inlined body of func_000BC990: put obj where the named object is. */
static __forceinline void copy_transform(int obj, char *name)
{
  int find_object_by_name(char *);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  __declspec(align(16)) float m[16];
  int source = *(int *)(find_object_by_name(name) + 0x2c);
  node_copy_front_matrix(source, m);
  node_set_matrix(*(int *)(obj + 0x2c), m, 1);
}

/* A random number from lo to lo + range. */
static __forceinline float random_from(float lo, float range)
{
  float func_00131760(void);
  return func_00131760() * range + lo;
}

/* Launches the first object off the second when it is less than 100 above it. */
static __forceinline bool launch_when_close(void)
{
  extern float D_00323E94, D_00323E98;
  extern int D_00323E8C, D_00323E88, D_00323EAC;
  void node_copy_front_matrix(int, float *);
  float Cos(float);
  float Sin(float);
  __declspec(align(16)) float m[16];
  float n[16];
  float d, speed;
  node_copy_front_matrix(*(int *)(D_00323E88 + 0x2c), m);
  node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), n);
  d = m[13] - n[13] - 50.0f;
  if (d > 0.0f && d < 100.0f) {
    D_00323E8C = 4;
    d *= 0.01f;
    d *= 1.3089969f;
    speed = random_from(5000.0f, 2500.0f);
    D_00323E94 = Cos(d) * speed;
    speed = random_from(2000.0f, 1000.0f);
    D_00323E98 = Sin(d) * speed;
    return true;
  }
  return false;
}

#pragma optimize("y", on)

extern float D_00324570, D_0032456C, D_001D8FB4, D_001D2868, float_0_0, D_001D2BB4, D_001DADAC, D_001D715C, frame_time, D_00324568;
extern int D_00324550, D_00324554, D_00324558;
int func_00131460(float);
void func_0012F120(void *);
void func_0012FCF0(void *, float);
void node_set_matrix(int, void *, int);
void node_set_enabled(int, int);
extern "C" double fabs(double);
#pragma intrinsic(fabs)
#pragma optimize("y", on)

void func_000EA3E0(int param_1)
{
  float d, step;
  __declspec(align(16)) int m[16];
  d = (D_00324570 - D_0032456C) * D_001D8FB4;
  step = (d - (float)func_00131460(d)) * D_001D2868;
  if (step > 0.0f) {
    if (step > 0.02f) step = 0.02f;
  } else {
    if (step < -0.02f) step = -0.02f;
  }
  D_0032456C = D_0032456C + step;
  if (fabs((float)(step <= 0.0001f)) != float_0_0) {
    D_00324568 = frame_time + D_00324568;
  } else {
    D_00324568 = 0.0f;
  }
  func_0012F120(m);
  func_0012FCF0(m, D_0032456C);
  m[12] = D_00324550;
  m[13] = D_00324554;
  m[14] = D_00324558;
  node_set_matrix(*(int *)(param_1 + 0x2c), m, 0);
  node_set_enabled(*(int *)(param_1 + 0x2c), 1);
}

#pragma optimize("", on)
