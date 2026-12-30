/* 3 functions from 0x000C1B00 to 0x000C1E4B, found by Ghidra. */
#include "common.h"
struct Vec3_C1BD0 { float x, y, z; };

#pragma optimize("y", on)
void func_000C1B00(void)
{
  extern int D_00314E74;
  extern int D_00314EC4;
  extern int D_00314ECC;
  extern int D_00314ED0;
  extern int D_00314ED4;
  extern float D_001D35FC;
  extern float D_001D7FA0;
  extern float D_00314EC8;
  extern float D_00314EE0[];
  extern char D_001D9AAC;
  int find_object_by_name(...);
  int node_copy_front_matrix(...);
  int mesh_get_bone_matrix(...);
  int MatrixMultiplyInPlace(...);
  int vec3_scale(...);
  int *new_var;
  int vec3_add_to(...);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  D_00314E74 = find_object_by_name(&D_001D9AAC);
  new_var = &(*((int *) (D_00314E74 + 0x2c)));
  node_copy_front_matrix(*new_var, a);
  mesh_get_bone_matrix(*((int *) (D_00314E74 + 0x98)), 0, b);
  MatrixMultiplyInPlace(b, a);
  D_00314EC4 = *((int *) (&b[12]));
  D_00314EC8 = ((double) b[13]) + D_001D35FC;
  D_00314ECC = *((int *) (&b[14]));
  D_00314ED0 = *((int *) (&b[15]));
  vec3_scale(D_00314EE0, &a[8], 0xc4480000);
  vec3_add_to(D_00314EE0, &b[12]);
  D_00314ED4 = 0;
  D_00314EE0[1] = ((double) D_00314EE0[1]) + D_001D7FA0;
}

// Camera update. While the intro runs (D_00314ED4 set) it frames the anchor object
// once and then hands over to the game camera; after that it eases the look point
// and the camera toward a point behind and above the player.
void func_000C1BD0(void)
{
  extern int D_00314ED4, D_00308158, g_player, D_00313B60, D_00314E74;
  extern float D_00314EC8;
  extern Vec3_C1BD0 D_00314EE0;
  extern char D_001D9AD4, D_001D9AAC, D_00314EC4;
  int func_0009CBF0(...);
  int node_copy_front_matrix(...);
  int func_0012F120(...);
  int matrix_build_look_at_axes(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int find_object_by_name(...);
  int mesh_get_bone_matrix(...);
  int MatrixMultiplyInPlace(...);
  int vec3_scale_in_place(...);
  int vec3_add_to(...);
  int vec3_scale(...);
  struct __declspec(align(16)) Matrix {
    Vec3_C1BD0 right; float w0;
    Vec3_C1BD0 up; float w1;
    Vec3_C1BD0 at; float w2;
    Vec3_C1BD0 pos; float w3;
  };
  int anchor;
  Matrix player_xf;
  Matrix cam;
  Vec3_C1BD0 look_offset;

  if (D_00314ED4 != 0) {
    anchor = func_0009CBF0(D_00308158, &D_001D9AD4);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), &player_xf);
    player_xf.pos.y += 100.0f;
    func_0012F120(&cam);
    Vec3_C1BD0 *pos = *(Vec3_C1BD0 **)(anchor + 8);
    cam.pos = *pos;
    cam.pos.y += 150.0f;
    cam.pos.x += 200.0f;
    matrix_build_look_at_axes(&cam, &cam.pos, &player_xf.pos, 0);
    node_set_matrix(D_00313B60, &cam, 0);
    if (D_00314ED4 == 1) {
      node_commit_matrix(D_00313B60);
    }
    D_00314ED4 = 2;
    return;
  }
  D_00314E74 = find_object_by_name(&D_001D9AAC);
  node_copy_front_matrix(*(int *)(D_00314E74 + 0x2c), &cam);
  mesh_get_bone_matrix(*(int *)(D_00314E74 + 0x98), 0, &player_xf);
  MatrixMultiplyInPlace(&player_xf, &cam);
  vec3_scale_in_place(&D_00314EC4, 0x40800000);
  vec3_add_to(&D_00314EC4, &player_xf.pos);
  D_00314EC8 += 200.0f;
  vec3_scale_in_place(&D_00314EC4, 0x3e4ccccd);
  vec3_scale(&look_offset, &cam.at, 0xc4480000);
  vec3_add_to(&look_offset, &player_xf.pos);
  look_offset.y += 800.0f;
  vec3_scale_in_place(&D_00314EE0, 0x40800000);
  vec3_add_to(&D_00314EE0, &look_offset);
  vec3_scale_in_place(&D_00314EE0, 0x3e4ccccd);
  func_0012F120(&cam);
  matrix_build_look_at_axes(&cam, &D_00314EE0, &D_00314EC4, 0);
  cam.pos = D_00314EE0;
  node_set_matrix(D_00313B60, &cam, 0);
}

void _func_000C1E00(int param_1) { extern int func_00131310(void); unsigned int v; unsigned int same; do { v = func_00131310() & 3; same = 0; if (*(unsigned int*)(param_1 + 0x2ec) == v) same = 1; if (*(unsigned int*)(param_1 + 0x2f0) == v) same++; } while (same >= 2U); *(unsigned int*)(param_1 + 0x2ec + *(int*)(param_1 + 0x2f4) * 4) = v; *(int*)(param_1 + 0x2f4) = (*(int*)(param_1 + 0x2f4) - 1) & 1; }
#pragma optimize("", on)
