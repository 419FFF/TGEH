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

void keyframe_path_update(void)
{
  extern float float_0_1, D_001D55C0, D_002F7700, D_002F7704, D_002F7708;
  extern float D_002F7724, D_002F7728, D_002F772C, D_002F76F0, D_002F76F4, D_002F76F8, D_001D27F0, D_001E3CA4;
  extern float D_001E3BEC, D_001D27EC, D_001D55BC, D_001D55B8, D_001E3BE0, D_001D31C8, D_001D55B4, D_001D55B0;
  extern float D_001D55AC, D_001D27B0, float_0_0;
  extern int keyframe_target, keyframe_node;
  extern char D_001E3B48[], D_001E3C00[], D_001D5598[], D_002F76B0[];
  int func_001313C0(int);
  float func_00131250(float);
  float func_00131230(float);
  int func_00110330(...);
  int func_0012F120(...);
  int func_0012E650(...);
  int func_0012FE20(float *, float, float, float);
  int func_0012F2E0(...);
  int vec3_add_to(...);
  int func_0010FF70(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int sound_play(...);
  float pos[4];
  float fv;
  float *pf1, *pf2;
  int idx;
  unsigned int uv;
  char *base;
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];

  if (keyframe_state == 5) return;
  if (keyframe_state == 3) {
    keyframe_hold_timer = keyframe_hold_timer - float_0_1;
  } else {
    if (keyframe_state == 0 || keyframe_state == 2) {
      keyframe_time += D_001D55C0;
      if (keyframe_time > D_001D27B0) keyframe_time = 1.0f;
      fv = keyframe_time * 4.0f;
      idx = func_001313C0(*(int *)&fv);
      uv = idx + 1;
      if (uv > 4) uv = 4;
      fv = fv - (float)(unsigned int)idx;
      base = D_001E3B48;
      if (keyframe_state == 2) base = D_001E3C00;
      pf1 = (float *)(base + uv * 0x24);
      pf2 = (float *)(base + idx * 0x24);
      D_002F7700 = (pf1[3] - pf2[3]) * fv + pf2[3];
      D_002F7704 = (pf1[4] - pf2[4]) * fv + pf2[4];
      D_002F7708 = (pf1[5] - pf2[5]) * fv + pf2[5];
      D_002F7724 = (pf1[0] - pf2[0]) * fv + pf2[0];
      D_002F7728 = (pf1[1] - pf2[1]) * fv + pf2[1];
      D_002F772C = (pf1[2] - pf2[2]) * fv + pf2[2];
      D_002F76F0 = (pf1[6] - pf2[6]) * fv + pf2[6];
      D_002F76F4 = (pf1[7] - pf2[7]) * fv + pf2[7];
      D_002F76F8 = (pf1[8] - pf2[8]) * fv + pf2[8];
    } else {
      keyframe_time += D_001D55C0;
      if (keyframe_time > D_001D27B0) keyframe_time = 1.0f;
      float t = (func_00131250((keyframe_time + D_001D27B0) * D_001D27F0) + D_001D27B0) * D_001D27EC;
      D_002F7708 = (D_001E3CA4 - D_001E3BEC) * t + D_001E3BEC;
      D_002F772C = (func_00131250(keyframe_time * 3.14159265f - D_001D55BC) + D_001D27B0) * D_001D27EC * D_001D55B8 + D_001E3BE0;
    }
  }
  if (keyframe_state == 3) {
    fv = 0.0f;
    if (keyframe_hold_timer < float_0_0) {
      keyframe_state = 0;
      keyframe_time = 0.0f;
      func_00110330(*(int *)(keyframe_target + 0x2c), 1);
    }
  } else if (keyframe_state == 0) {
    fv = 1.0f;
  } else if (keyframe_state == 2) {
    fv = 0.0f;
  } else {
    fv = (D_001D27B0 - keyframe_time) * D_001D31C8 - D_001D55B4;
    if (fv <= float_0_0) {
      fv = 0.0f;
    } else {
      fv = func_00131230(fv * 1.57079506f + D_001D55B0) + D_001D27B0;
    }
  }
  pos[0] = *(float *)(keyframe_node + 0xc0);
  pos[1] = *(float *)(keyframe_node + 0xc4);
  pos[2] = *(float *)(keyframe_node + 0xc8);
  func_0012F120(m1);
  func_0012E650(&m1[12], pos);
  func_0012F120(m2);
  func_0012FE20(m2, 0, 0, fv);
  func_0012F2E0(m1, m2);
  vec3_add_to(&m1[12], pos);
  func_0010FF70(keyframe_node, m1);
  func_0012F120(m1);
  m1[0] = D_002F76F0;
  m1[5] = D_002F76F4;
  m1[10] = D_002F76F8;
  func_0012F120(m2);
  func_0012FE20(m2, D_002F7724, D_002F7728 + 3.14159265f, D_002F772C);
  func_0012F2E0(m1, m2);
  m1[13] = D_002F7704 - D_001D55AC;
  m1[12] = D_002F7700;
  m1[14] = D_002F7708 + 80.0f;
  func_001105E0(*(int *)(keyframe_target + 0x2c), m1, 0);
  if (!((double)D_001D27B0 == (double)keyframe_time)) return;
  switch (keyframe_state) {
  case 0:
    keyframe_state = 1;
    keyframe_time = 0.0f;
    idx = func_00103210(D_001D5598);
    sound_play(idx, 0);
    break;
  case 1:
    keyframe_state = 2;
    keyframe_time = 0.0f;
    break;
  case 2:
    keyframe_flag = 0;
    keyframe_time = 0.0f;
    func_001105E0(*(int *)(keyframe_target + 0x2c), D_002F76B0, 0);
    func_00110000(*(int *)(keyframe_target + 0x2c));
    func_00110330(*(int *)(keyframe_target + 0x2c), 0);
    break;
  }
}
