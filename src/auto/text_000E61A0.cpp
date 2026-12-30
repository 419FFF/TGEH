/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)
// Per-frame update of the tracked target and its on-screen marker: picks the target position (the
// tracked object, or the player with a 300 lift when the camera is not on a tracked object), smooths
// it into the marker's stored position, sets the view and projection for the marker, then activates
// the marker object and plays its sound when it first appears.
void _func_000E61A0(void)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Mat { float m[4][4]; };
  struct Obj { char pad[0xe8]; Vec3 pos; };
  extern int D_003227F8, D_001E583C, D_003234B0, D_003234B4, D_00307DF8, D_003227F0, D_003227D0, D_00313B60, D_003227E4, D_003234A8;
  extern char D_003227C9, D_003227C8;
  extern bool D_003234AC;
  extern float D_003227C4, D_003227E8, D_003227D4[3];
  extern int D_003227CC;
  extern char D_001DC1D0[];
  char func_000B5690(void);
  int node_get_front_matrix(int, int *);
  int func_0012F7A0(Vec4 *, int);
  int func_0012F120(Mat *);
  int func_00011E30(Mat *, Mat *, float *);
  int node_set_matrix(int, Mat *, int);
  int object_deactivate(int);
  int node_copy_front_matrix(int, Mat *);
  int object_activate(int);
  int sound_find_by_path(char *);
  int func_00103990(int, int);
  Vec4 target = {0.0f, 0.0f, 0.0f, 0.0f};
  int angle;
  Mat view_mat;
  Mat proj_mat;
  Mat marker_mat;
  float proj_params[3];

  if ((D_003227F8 != 0 && (D_001E583C == 0 || D_001E583C == 6 || D_001E583C == 12) && D_003234B0 == D_003234B4) || func_000B5690()) {
    if (D_003227F8 != 0) {
      Vec3 *src = &(*(Obj **)(D_003227F8 + 0x10))->pos;
      *(Vec3 *)&target = *src;
      node_get_front_matrix(*(int *)(*(int *)(D_003227F8 + 0x10) + 0x2c), &angle);
      func_0012F7A0(&target, angle);
    }
  } else {
    target.x = *(float *)(D_00307DF8 + 0xe8);
    target.y = *(float *)(D_00307DF8 + 0xec);
    target.z = *(float *)(D_00307DF8 + 0xf0);
    node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &angle);
    func_0012F7A0(&target, angle);
    target.z += 300.0f;
  }
  bool visible = true;
  if (D_003227C9 && !func_000B5690()) {
    D_003227E8 = D_003227C4;
    D_003227C4 = *(float *)(D_003227F0 + 0x2fc);
    D_003227D4[2] += D_003227C4 - D_003227E8;
    D_003227D4[0] = D_003227D4[0] * 0.95f + target.x * 0.0500000119f;
    D_003227D4[1] = D_003227D4[1] * 0.95f + target.y * 0.0500000119f;
    D_003227D4[2] = D_003227D4[2] * 0.95f + target.z * 0.0500000119f;
  } else {
    D_003227D4[2] = target.z;
    D_003227D4[0] = target.x;
    D_003227D4[1] = target.y;
    D_003227C9 = visible;
    D_003227C4 = D_003227E8 = *(float *)(D_003227F0 + 0x2fc);
  }
  target.x = D_003227D4[0];
  target.y = D_003227D4[1];
  target.z = D_003227D4[2];
  D_003227CC = *(int *)&target.z;
  int *view_obj = (int *)(D_003227D0 + 0x110);
  target.y = *(float *)(*view_obj + 0xe30);
  target.z -= 20.0f;
  func_0012F120(&view_mat);
  *(Vec3 *)view_mat.m[3] = *(Vec3 *)&target;
  proj_params[2] = *(float *)(*view_obj + 0xe38) * 0.0174532942f;
  proj_params[0] = 1090.0f;
  proj_params[1] = 1.3089969f;
  func_00011E30(&view_mat, &proj_mat, proj_params);
  node_set_matrix(D_00313B60, &proj_mat, 0);
  *(float *)(*view_obj + 0xe38) = -30.0f;
  object_deactivate(D_003227E4);
  node_copy_front_matrix(*(int *)(D_003227E4 + 0x2c), &marker_mat);
  marker_mat.m[3][0] = target.x - 200.0f;
  marker_mat.m[0][0] = -0.4f;
  marker_mat.m[1][1] = 0.4f;
  marker_mat.m[3][1] = target.y + 200.0f;
  marker_mat.m[2][2] = -0.4f;
  marker_mat.m[3][2] = target.z + 200.0f;
  node_set_matrix(*(int *)(D_003227E4 + 0x2c), &marker_mat, 0);
  if (!D_003227C8)
    visible = false;
  if (!D_003227C8 || (D_003234A8++ & 8))
    object_activate(D_003227E4);
  if (visible & !D_003234AC)
    func_00103990(sound_find_by_path(D_001DC1D0), 0);
  D_003234AC = visible;
}
#pragma optimize("", on)

void func_000E6540(undefined4 a, int p)
{
  extern int D_001E5840;
  int func_0012F120(void *);
  int MatrixMultiplyInPlace(void *, int);
  int node_set_matrix(int, void *, int);
  int node_commit_matrix(int);
  int node_set_enabled(int, int);
  struct Item
  {
    int *obj;
    int pad;
    char flag;
    char pad2[7];
  };
  __declspec(align(16)) float tmp[4][4];
  int i;
  for (i = 0; i != D_001E5840; i++)
  {
    func_0012F120(tmp);
    tmp[3][2] = ((float) i) * (*((float *) (((char *) ((Item *) (p + 0x44))->obj) + 0x38))) * 2.0f;
    tmp[3][0] = 0;
    tmp[3][1] = 0;
    ((Item *) (p + 0x44))[i].flag = 1;
    ((Item **) (p + 0x2c4))[i] = &((Item *) (p + 0x44))[i];
    MatrixMultiplyInPlace(tmp, p);
    node_set_matrix(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), tmp, 0);
    node_commit_matrix(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)));
    node_set_enabled(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), 1);
  }
}
