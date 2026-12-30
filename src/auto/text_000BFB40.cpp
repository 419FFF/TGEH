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

void scratchbride_update_repel(char param_1)
{
  int find_object_by_name(...);
  extern char s_scratchbrideName;
  int node_copy_front_matrix(...);
  int vec3_sub(...);
  double func_0012EA60(...);
  int vec3_cross(...);
  extern unsigned int *g_scratchbrideRepel;
  extern int g_scratchbride, g_player;
  extern float float_150_0;
  int sound_find_by_path(...);
  extern char s_scratchbrideRepelLoop;
  int func_00102E80(...);
  unsigned int *puVar1;
  unsigned int uVar2;
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float m1[16];
  float c[3];
  unsigned int a[3];
  unsigned int b[3];
  double d, e;

  find_object_by_name(&s_scratchbrideName);
  puVar1 = *(unsigned int **)(g_scratchbride + 0x110);
  node_copy_front_matrix(*(int *)(g_scratchbride + 0x2c), m1);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), m2);
  if (param_1 != 0) {
    vec3_sub(a, &m2[12], &m1[12]);
    a[1] = 0;
    func_0012EA60(a);
    b[0] = 0;
    b[1] = 0x3f800000;
    b[2] = 0;
    vec3_cross(c, b, a);
    func_0012EA60(c);
    vec3_cross(b, a, c);
    func_0012EA60(b);
    puVar1 = g_scratchbrideRepel;
    d = c[0];
    *(float *)&g_scratchbrideRepel[0x368] = (float)d;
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
    e = e + float_150_0;
    *(float *)&puVar1[0x375] = (float)e;
    puVar1[0x376] = ((unsigned int *)m1)[14];
    *puVar1 = 0x3f800000;
    return;
  }
  uVar2 = sound_find_by_path(&s_scratchbrideRepelLoop);
  func_00102E80(uVar2);
  *puVar1 = 0x11;
}
#pragma optimize("", on)
