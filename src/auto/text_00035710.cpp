/* 2 functions from 0x00034E50 to 0x00035766, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Vec34E50 { float x, y, z; };
struct Entity34E50 {
  char p0[0xc]; int hc; char p10[0x1c]; int h2c; int i30; float f34; char p38[0x2c]; char anim[0x84];
  Vec34E50 posE8; Vec34E50 posF4;
};
struct State34E50 {
  int s0; char p4[0xc]; float m10[16]; float m50[16]; char p90[8]; float f98; float f9c; float fA0; char pA4[0xc]; float fB0; float fB4; float fB8;
  char pBC[0xe4]; char c1a0; char p1a1[3]; char c1a4; char p1a5[0xb]; Entity34E50 *h1b0; char p1b4[0x38]; float f1ec; char p1f0[0x120];
  int i310; int i314; int i318; int i31c; int i320; int i324; float f328; int i32c; int i330; float f334; char p338[8];
  char c340; char p341[3]; Vec34E50 v344; float f350; Vec34E50 v354; float m360[16]; float f3a0; float f3a4; int i3a8; int i3ac; float f3b0;
  char p3b4[0x5c]; union { float f410; int i410; };
};
struct Query34E50 {
  int type; Vec34E50 displacement; float f10; char p14[0x2c]; unsigned char flags; char p41[0x4f]; float height; float f94;
  Entity34E50 *surface; char p9c[0xa4]; int extra; int i144; int (*callback)(...); void *ignored; char p150[0x10];
};
struct Axis34E50 { float value; char p4[0xc]; short pressed; short p12; int i14; };
struct Input34E50 { int s0; int type; int s8; unsigned count; Axis34E50 *axes; };
struct Ignore34E50 { int type; int object; int extra; };
struct IgnoreList34E50 { Ignore34E50 entries[201]; int count; };
struct Trigger34E50 { short s0; unsigned short type; Entity34E50 *object; char p8[0x18]; float radius; };

/* Matches as _func_00034A60 in text_00033EB0.cpp: the original has it and its only caller, func_00034E50,
   in one source file, where it is static and takes its arguments in registers. */
static __declspec(noinline) void func_00034A60(Entity34E50 *entity, Query34E50 *query, State34E50 *state)
{
  void node_copy_front_matrix(int, float *);
  void vec3_rotate(float *, const float *);
  float func_0012EA60(float *);
  float func_00131240(float);
  void func_0012FCF0(float *, float);
  void node_set_matrix(int, const float *, int);
  void MatrixStore(float *, const float *);
  float forward[4];
  float normal[4];
  __declspec(align(16)) float matrix[16];
  node_copy_front_matrix(entity->h2c, matrix);
  forward[0] = 0.0f;
  forward[1] = 0.0f;
  forward[2] = 1.0f;
  forward[3] = 1.0f;
  vec3_rotate(forward, matrix);
  normal[0] = *(float *)((char *)query + 0x9c);
  normal[1] = *(float *)((char *)query + 0xa0);
  normal[2] = *(float *)((char *)query + 0xa4);
  normal[3] = *(float *)((char *)query + 0xa8);
  func_0012EA60(forward);
  func_0012EA60(normal);
  float side = func_00131240(normal[2] * forward[0] - forward[2] * normal[0]);
  if (side != 0.0f) {
    if (side > 0.0f)
      func_0012FCF0(matrix, -0.05f);
    else
      func_0012FCF0(matrix, 0.05f);
  }
  node_set_matrix(entity->h2c, matrix, 0);
  MatrixStore(state->m10, matrix);
}

#pragma optimize("y", on)

void func_00035710(unsigned param_1, int param_2)
{
  extern int object_get_property(...);
  extern char D_001D4278, D_001D3CEC;
  int v;
  *(int *)(param_2+0x318)=0;
  *(int *)(param_2+0x31c)=0;
  v=object_get_property(param_1,&D_001D4278,0);
  *(int *)(param_2+0x350)=v;
  v=object_get_property(param_1,&D_001D3CEC,0);
  *(unsigned char *)(param_2+0x360)=0;
  *(int *)(param_2+0x358)=0;
  *(int *)(param_2+0x35c)=0;
  *(int *)(param_2+0x354)=v;
}
