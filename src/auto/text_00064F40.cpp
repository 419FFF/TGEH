/* 16 functions from 0x00064F40 to 0x00065EF8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Spring_658A0 {
  short unk_0;
  unsigned short i0;
  unsigned short i1;
  short unk_6;
  int k8;
  int kc;
  float len;
  float f14;
  float f18;
  float f1c;
  float f20;
};

struct Grid_658A0 {
  float w;
  float h;
  unsigned nx;
  unsigned ny;
  unsigned flags;
  int a14, a18;
  int a1c, a20;
  int a24, a28;
  char unk_2c[0x3c - 0x2c];
  float s3c;
  float s40;
  char unk_44[0x68 - 0x44];
  unsigned count;
  Spring_658A0 *springs;
};

/* this file's own state: static, so stores to it never alias pointer reads */
static int keyframe_state;
static float keyframe_hold_timer;
static float keyframe_time;
static int keyframe_flag;

/* Per-frame update of the keyframe camera path. keyframe_state picks the mode
   (0/2: sample the path table, 3: hold timer, 5: finished); keyframe_time runs
   0..1 per path segment. The node's camera transform is rebuilt each call and
   pushed to the target. When a segment ends, the next state starts. */
void _func_00064F40(void)
{
  extern float float_0_1, D_001D55C0, D_002F7700, D_002F7704, D_002F7708;
  extern float D_002F7724, D_002F7728, D_002F772C, D_002F76F0, D_002F76F4, D_002F76F8, D_001D27F0, D_001E3CA4;
  extern float D_001E3BEC, float_half, D_001D55BC, D_001D55B8, D_001E3BE0, float_10_0, D_001D55B4, D_001D55B0;
  extern float D_001D55AC, float_1_0, float_0_0;
  extern int keyframe_target, keyframe_node;
  extern char D_001E3B48[], D_001E3C00[], D_001D5598[], D_002F76B0[];
  int floor_float_to_int(int);
  float Cos(float);
  float Sin(float);
  int node_set_enabled(...);
  int func_0012F120(...);
  int vec3_sub_in_place(...);
  int matrix_set_euler_rotation(float *, float, float, float);
  int MatrixMultiplyInPlace(...);
  int vec3_add_to(...);
  int func_0010FF70(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int sound_find_by_path(...);
  int sound_play(...);
  float pos[4];
  float blend;
  float *hi, *lo;
  int seg;
  unsigned int seg_clamped;
  char *table;
  __declspec(align(16)) float xf[16];
  __declspec(align(16)) float rot[16];

  if (keyframe_state == 5) return;
  if (keyframe_state == 3) {
    keyframe_hold_timer = keyframe_hold_timer - float_0_1;
  } else {
    if (keyframe_state == 0 || keyframe_state == 2) {
      keyframe_time += 0.0299999993f;
      if (keyframe_time > float_1_0) keyframe_time = 1.0f;
      blend = keyframe_time * 4.0f;
      seg = floor_float_to_int(*(int *)&blend);
      seg_clamped = seg + 1;
      if (seg_clamped > 4) seg_clamped = 4;
      blend = blend - (float)(unsigned int)seg;
      table = D_001E3B48;
      if (keyframe_state == 2) table = D_001E3C00;
      hi = (float *)(table + seg_clamped * 0x24);
      lo = (float *)(table + seg * 0x24);
      D_002F7700 = (hi[3] - lo[3]) * blend + lo[3];
      D_002F7704 = (hi[4] - lo[4]) * blend + lo[4];
      D_002F7708 = (hi[5] - lo[5]) * blend + lo[5];
      D_002F7724 = (hi[0] - lo[0]) * blend + lo[0];
      D_002F7728 = (hi[1] - lo[1]) * blend + lo[1];
      D_002F772C = (hi[2] - lo[2]) * blend + lo[2];
      D_002F76F0 = (hi[6] - lo[6]) * blend + lo[6];
      D_002F76F4 = (hi[7] - lo[7]) * blend + lo[7];
      D_002F76F8 = (hi[8] - lo[8]) * blend + lo[8];
    } else {
      keyframe_time += 0.0299999993f;
      if (keyframe_time > float_1_0) keyframe_time = 1.0f;
      float t = (Cos((keyframe_time + 1.0f) * D_001D27F0) + float_1_0) * float_half;
      D_002F7708 = (D_001E3CA4 - D_001E3BEC) * t + D_001E3BEC;
      D_002F772C = (Cos(keyframe_time * 3.14159012f - D_001D55BC) + float_1_0) * float_half * 0.0700000003f + D_001E3BE0;
    }
  }
  if (keyframe_state == 3) {
    blend = 0.0f;
    if (keyframe_hold_timer < float_0_0) {
      keyframe_state = 0;
      keyframe_time = 0.0f;
      node_set_enabled(*(int *)(keyframe_target + 0x2c), 1);
    }
  } else if (keyframe_state == 0) {
    blend = 1.0f;
  } else if (keyframe_state == 2) {
    blend = 0.0f;
  } else {
    blend = (float_1_0 - keyframe_time) * float_10_0 - D_001D55B4;
    if (blend <= float_0_0) {
      blend = 0.0f;
    } else {
      blend = Sin(blend * 1.57079506f + D_001D55B0) + float_1_0;
    }
  }
  pos[0] = *(float *)(keyframe_node + 0xc0);
  pos[1] = *(float *)(keyframe_node + 0xc4);
  pos[2] = *(float *)(keyframe_node + 0xc8);
  func_0012F120(xf);
  vec3_sub_in_place(&xf[12], pos);
  func_0012F120(rot);
  matrix_set_euler_rotation(rot, 0, 0, blend);
  MatrixMultiplyInPlace(xf, rot);
  vec3_add_to(&xf[12], pos);
  func_0010FF70(keyframe_node, xf);
  func_0012F120(xf);
  xf[0] = D_002F76F0;
  xf[5] = D_002F76F4;
  xf[10] = D_002F76F8;
  func_0012F120(rot);
  matrix_set_euler_rotation(rot, D_002F7724, D_002F7728 + 3.14159012f, D_002F772C);
  MatrixMultiplyInPlace(xf, rot);
  xf[13] = D_002F7704 - D_001D55AC;
  xf[12] = D_002F7700;
  xf[14] = D_002F7708 + 80.0f;
  node_set_matrix(*(int *)(keyframe_target + 0x2c), xf, 0);
  if (!((double)float_1_0 == (double)keyframe_time)) return;
  switch (keyframe_state) {
  case 0:
    keyframe_state = 1;
    keyframe_time = 0.0f;
    seg = sound_find_by_path(D_001D5598);
    sound_play(seg, 0);
    break;
  case 1:
    keyframe_state = 2;
    keyframe_time = 0.0f;
    break;
  case 2:
    keyframe_flag = 0;
    keyframe_time = 0.0f;
    node_set_matrix(*(int *)(keyframe_target + 0x2c), D_002F76B0, 0);
    node_commit_matrix(*(int *)(keyframe_target + 0x2c));
    node_set_enabled(*(int *)(keyframe_target + 0x2c), 0);
    break;
  }
}
