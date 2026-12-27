/* 4 functions from 0x000E1330 to 0x000E207F, found by Ghidra. */
#include "common.h"
struct StageVec { float x, y, z; };

struct __declspec(align(16)) V4_E1F20 { int x, y, z, w; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#pragma optimize("y", on)
// Star Gate puzzle step, run every frame until StarGateDone is set. Finds which dummy
// button the player's view is at, then drives the crystal's state machine (D_0031FE8C):
// 0 reset, 2 wait, 3 wait for a button, 4 start the move, 5 animate the gate's
// rotation and height until the move ends, then start the next crystal.
void stargate_update(void)
{
  float *func_0009C7A0(int, char *, int);
  int func_00110060(int, float *);
  int find_object_by_name(char *);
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
  extern float float_0_0, D_001E461C, D_001D35F8, D_001D28E4, D_001D2A2C, D_001D27B0, D_001D342C, D_001D27EC, D_001DBB78;
  extern float D_0031FEBC, D_0031FE90;
  extern int D_0031FE8C, D_0031FEC8, D_0031FECC, D_0031FEAC, D_0031FEC4, D_0031FEE0, D_0031FEEC, D_0031FE84, D_0031FE88;
  extern int D_0031FEE4, D_0031FEDC, D_0031FEE8, D_0032520C;
  extern int D_0031FE94[];
  extern char D_001E5574[], D_001E5584[];
  extern float D_0031FE40[];
  extern float *D_0031FE80;
  int button;
  int idx;
  float progress, angle, blend, height, sin_angle;
  float pos[4];
  float axis_angle[4];
  __declspec(align(16)) float view_mat[16];
  __declspec(align(16)) float node_mat[16];

  button = 0;
  if (!(*func_0009C7A0(D_00308158, D_001DBBE0, 0) == 0.0f))
    return;
  D_0031FEBC = D_001E461C + D_0031FEBC;
  func_00110060(*(int *)(D_00307DF8 + 0x2c), view_mat);
  func_00110060(*(int *)(find_object_by_name(D_001DBBD0) + 0x2c), node_mat);
  if ((float)fabs(view_mat[12] - node_mat[12]) < D_001D35F8 && (float)fabs(view_mat[13] - node_mat[13]) < D_001D35F8 && (float)fabs(view_mat[14] - node_mat[14]) < D_001D35F8)
    button = 1;
  func_00110060(*(int *)(find_object_by_name(D_001DBBC0) + 0x2c), node_mat);
  if ((float)fabs(view_mat[12] - node_mat[12]) < D_001D35F8 && (float)fabs(view_mat[13] - node_mat[13]) < D_001D35F8 && (float)fabs(view_mat[14] - node_mat[14]) < D_001D35F8)
    button = 2;
  func_00110060(*(int *)(find_object_by_name(D_001DBBB0) + 0x2c), node_mat);
  if ((float)fabs(view_mat[12] - node_mat[12]) < D_001D35F8 && (float)fabs(view_mat[13] - node_mat[13]) < D_001D35F8 && (float)fabs(view_mat[14] - node_mat[14]) < D_001D35F8)
    button = 3;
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
    if (button != 0) {
      D_0031FE8C = 4;
      D_0031FEC4 = button;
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
      idx = (int)(D_001D2A2C - (D_0031FEBC + D_0031FEBC));
      if (idx >= 0 && idx <= 3)
        func_00110330(D_0031FE94[idx], 1);
    }
    progress = D_0031FEBC / D_0031FE90;
    if (progress < float_0_0)
      progress = float_0_0;
    else if (progress > D_001D27B0)
      progress = D_001D27B0;
    angle = (progress + progress - D_001D27B0) * D_001D342C;
    blend = (func_00131230(angle) + D_001D27B0) * D_001D27EC;
    sin_angle = func_00131250(angle);
    func_001031A0(D_0031FEE4, sin_angle);
    height = ((float)D_0031FE88 - (float)D_0031FE84) * blend + (float)D_0031FE84;
    func_00011CB0(view_mat, D_0031FE40);
    pos[0] = D_0031FE80[0];
    pos[1] = D_0031FE80[1];
    pos[2] = D_0031FE80[2];
    func_0012F7A0(pos, view_mat);
    axis_angle[3] = height * -0.52359879f;
    axis_angle[0] = 0.0f;
    axis_angle[1] = 0.0f;
    axis_angle[2] = 1.0f;
    func_00068DA0(view_mat, axis_angle, pos);
    func_001105E0((int)D_0031FE80, view_mat, 0);
    if (!(D_0031FEBC >= D_0031FE90))
      return;
    func_00102E80(D_0031FEE4);
    D_0031FE84 = D_0031FE88;
    switch (D_0031FEC8) {
    case 1:
      func_00103960(D_0031FEDC, D_0031FEEC, 0);
      *(volatile int *)&D_0031FE8C = 2;
      func_00110330(((volatile int *)D_0031FE94)[D_0031FECC], 0);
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

// Builds a tube-like strip between two points: each ring of the strip is a
// quad around the segment from p0 to p1, rotated by the angle range
// [angle0, angle1], with radius r0 at p0 and r1 at p1; the strip is emitted
// as textured quads with the texture scrolling along its length.
void func_000E1910(float *p0, float *p1, float r0, float r1, int segments, float angle0, float angle1, undefined4 flags)
{
  float func_0012E7B0(float *, float *);
  void func_0012EE00(StageVec *, StageVec *, StageVec *);
  float func_0012EA60(StageVec *);
  void func_001378E0(int, int);
  float func_00131230(float);
  float func_00131250(float);
  void func_00137A20(void);
  void func_00137A70(undefined4);
  void func_00137A90(float, float);
  void func_00137AB0(void);
  extern float D_0032247C, D_00322480;
  extern StageVec D_00332738;
  int i;
  float length;
  StageVec n[2];
  StageVec &n0 = n[0], &n1 = n[1], &up = n[0];
  StageVec dir;
  StageVec sq[1];
  StageVec &side = sq[0];
  length = func_0012E7B0(p0, p1);
  {
  up.x = p0[0] - p1[0];
  float dy = p0[1] - p1[1];
  up.y = dy;
  up.z = p0[2] - p1[2];
  dir.x = up.x;
  dir.z = up.z;
  dir.y = dy;
  if (up.x == 0.0f && up.z == 0.0f)
    up.x += 1.0f;
  else
    up.z += 1.0f;
  func_0012EE00(&side, &dir, &up);
  func_0012EE00(&dir, &up, &side);
  }
  func_0012EA60(&dir);
  func_0012EA60(&side);
  func_001378E0(3, 7);
  {
    for (i = 0; i < segments; i++) {
      float a[2];
      a[0] = (float)i * (angle1 - angle0) / (float)segments + angle0;
      a[1] = (float)(i + 1) * (angle1 - angle0) / (float)segments + angle0;
      float cs[2], sn[2];
      float &c0 = cs[0], &c1 = cs[1], &s0 = sn[0], &s1 = sn[1];
      s0 = func_00131230(a[0]);
      c0 = func_00131250(a[0]);
      s1 = func_00131230(a[1]);
      c1 = func_00131250(a[1]);
      StageVec quad[4];
      n0.x = dir.x * c0 + side.x * s0;
      n0.y = dir.y * c0 + side.y * s0;
      n0.z = dir.z * c0 + side.z * s0;
      func_0012EA60(&n0);
      n1.x = dir.x * c1 + side.x * s1;
      n1.y = dir.y * c1 + side.y * s1;
      n1.z = dir.z * c1 + side.z * s1;
      func_0012EA60(&n1);
      quad[0].x = n0.x * r1 + p1[0];
      quad[0].y = n0.y * r1 + p1[1];
      quad[0].z = n0.z * r1 + p1[2];
      quad[1].x = n0.x * r0 + p0[0];
      quad[1].y = n0.y * r0 + p0[1];
      quad[1].z = n0.z * r0 + p0[2];
      quad[2].x = n1.x * r1 + p1[0];
      quad[2].y = n1.y * r1 + p1[1];
      quad[2].z = n1.z * r1 + p1[2];
      quad[3].x = n1.x * r0 + p0[0];
      quad[3].y = n1.y * r0 + p0[1];
      quad[3].z = n1.z * r0 + p0[2];
      float t[2];
      t[0] = (float)i / (float)segments;
      t[1] = (float)(i + 1) / (float)segments;
      func_00137A20();
      D_00332738 = quad[0];
      func_00137A70(flags);
      float u0 = t[0] * 0.2f;
      func_00137A90(u0 + D_0032247C, length * 0.004f + D_00322480);
      func_00137A20();
      D_00332738 = quad[1];
      func_00137A70(flags);
      func_00137A90(u0 + D_0032247C, D_00322480);
      func_00137A20();
      D_00332738 = quad[2];
      func_00137A70(flags);
      float u1 = t[1] * 0.2f;
      func_00137A90(u1 + D_0032247C, length * 0.004f + D_00322480);
      func_00137A20();
      D_00332738 = quad[2];
      func_00137A70(flags);
      func_00137A90(u1 + D_0032247C, length * 0.004f + D_00322480);
      func_00137A20();
      D_00332738 = quad[1];
      func_00137A70(flags);
      func_00137A90(u0 + D_0032247C, D_00322480);
      func_00137A20();
      D_00332738 = quad[3];
      func_00137A70(flags);
      func_00137A90(u1 + D_0032247C, D_00322480);
    }
  }
  func_00137AB0();
}

bool _func_000E1EA0(int value)
{
    extern unsigned char *path_map;
    extern int D_001E55D4[11], D_001E5598[7], D_001E55B4[8];
    unsigned char *g = path_map;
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

extern unsigned char *path_map;
void func_00130620(void *, void *, void *, int);
void func_00011CB0(void *, void *);
void func_001105E0(int, void *, int);
void func_000E1F20(char *p)
{
    char *g = (char *)path_map;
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

