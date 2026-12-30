/* 4 functions from 0x000E3EC0 to 0x000E45BC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct Mat16 { float m[16]; };

void func_000E3EC0(void)
{
  int func_0009CBE0(...);
  extern undefined D_001D7BE0;
  int func_00116800(...);
  extern undefined4 D_00307D04;
  int func_00116A90(...);
  int func_00116820(...);
  extern undefined4 D_003227D0;
  int sound_find_by_path(...);
  extern undefined D_001DC0E4;
  extern undefined D_001DC0C4;
  extern undefined D_001DC0AC;
  extern undefined D_001DBD80;
  int func_00110300(...);
  extern undefined D_001DC0A0;
  extern undefined D_001DC094;
  extern undefined D_001DC088;
  extern undefined D_001DC078;
  extern undefined4 D_00322820;
  extern undefined4 D_003227F0;
  extern undefined4 D_003227E4;
  int object_find_descendant(...);
  extern undefined D_001DC06C;
  extern undefined4 D_0032280C;
  extern undefined D_001DC05C;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0009CBE0(((undefined *)&D_001D7BE0));
  func_00116800(D_00307D04);
  uVar3 = func_00116A90(0xef0,1,1);
  *(undefined4 *)(iVar2 + 0x110) = uVar3;
  func_00116820();
  iVar1 = *(int *)(iVar2 + 0x110);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  D_003227D0 = iVar2;
  uVar3 = sound_find_by_path(((undefined *)&D_001DC0E4));
  *(undefined4 *)(iVar1 + 0xe1c) = uVar3;
  uVar3 = sound_find_by_path(((undefined *)&D_001DC0C4));
  *(undefined4 *)(iVar1 + 0xe20) = uVar3;
  uVar3 = sound_find_by_path(((undefined *)&D_001DC0AC));
  *(undefined4 *)(iVar1 + 0xe2c) = uVar3;
  iVar4 = func_0009CBE0(((undefined *)&D_001DBD80));
  *(int *)(iVar1 + 0xba4) = iVar4;
  uVar3 = func_00110300(*(undefined4 *)(iVar4 + 0x2c),((undefined *)&D_001DC0A0),0);
  *(undefined4 *)(iVar1 + 0xbac) = uVar3;
  uVar3 = func_00110300(*(undefined4 *)(*(int *)(iVar1 + 0xba4) + 0x2c),((undefined *)&D_001DC094),0);
  *(undefined4 *)(iVar1 + 0xbb0) = uVar3;
  uVar3 = func_00110300(*(undefined4 *)(*(int *)(iVar1 + 0xba4) + 0x2c),((undefined *)&D_001DC088),0);
  *(undefined4 *)(iVar1 + 0xbb4) = uVar3;
  uVar3 = func_00110300(*(undefined4 *)(*(int *)(iVar1 + 0xba4) + 0x2c),((undefined *)&D_001DC078),0);
  *(undefined4 *)(iVar1 + 3000) = uVar3;
  *(undefined4 *)(iVar1 + 0xbbc) = 0;
  D_00322820 = iVar2;
  D_003227F0 = iVar1;
  D_003227E4 = object_find_descendant(iVar2,((undefined *)&D_001DC06C));
  D_0032280C = object_find_descendant(iVar2,((undefined *)&D_001DC05C));
  return;
}

// Recomputes the curve of points (D_0032282C, four floats each) that a camera or rope follows
// from the owner's matrices toward target_obj: each point blends from the owner's position to the
// target, pushed out sideways by a sine bulge, and the point count is then cleared.
void func_000E3FF0(int owner, int target_obj)
{
  typedef union { __m128 r[4]; float m[4][4]; } Mtx;
  typedef struct { float x, y, z; } Vec3;
  int func_00115100(...);
  extern char D_001DC0FC;
  int mesh_get_bone_matrix(...);
  int node_copy_front_matrix(...);
  int MatrixMultiplyInPlace(...);
  float sqrt_f(float);
  int vec3_cross(...);
  float Sin(float);
  extern int D_003234C0;
  extern float D_001D4EB0;
  extern float float_half;
  extern float D_0032282C[];
  extern float D_001D286C;
  extern float D_001D2868;
  extern float g_trailOpacityStep;
  extern float D_001D54DC;
  extern int D_003234BC;
  Mtx world;
  Mtx from;
  Mtx to;
  Mtx target;
  Vec3 delta;
  Vec3 end;
  Vec3 side;
  Vec3 up;
  float len;
  int i;
  float *p;

  func_00115100(*(int *)(*(int *)(*(int *)(owner + 0xce4) + 0x18) + 0x34), &D_001DC0FC);
  mesh_get_bone_matrix(*(int *)(*(int *)(*(int *)(owner + 0xce4) + 0x18) + 0x34),
                *(int *)(owner + 0xec4), (Mtx *)(owner + 0xe40));
  from = *(Mtx *)(owner + 0xe40);
  to = *(Mtx *)(owner + 0xe80);
  node_copy_front_matrix(*(int *)(*(int *)(owner + 0xba8) + 0x2c), &world);
  node_copy_front_matrix(*(int *)(target_obj + 0x2c), &target);
  MatrixMultiplyInPlace(&from, &world);
  MatrixMultiplyInPlace(&to, &world);
  delta.x = target.m[3][0] - world.m[3][0];
  D_003234C0 = 0x29;
  delta.y = target.m[3][1] - world.m[3][1];
  delta.z = target.m[3][2] - world.m[3][2];
  len = sqrt_f(delta.x * delta.x + delta.z * delta.z);
  if (len < D_001D4EB0) {
    len = D_001D4EB0 / len;
    delta.x *= len;
    delta.y *= len;
    delta.z *= len;
  }
  end.x = delta.x + world.m[3][0];
  end.z = delta.z + world.m[3][2];
  up.x = 0.0f;
  up.y = 1.0f;
  up.z = 0.0f;
  end.y = (from.m[3][1] + to.m[3][1]) * float_half;
  vec3_cross(&side, &up, &delta);
  for (i = 0; i < D_003234C0; i++) {
    float a = Sin((float)i * D_001D286C / (float)D_003234C0);
    float b = Sin((float)i * D_001D2868 / (float)D_003234C0);
    if (i <= D_003234C0 / 2) {
      D_0032282C[i * 4 - 1] = side.x * b * D_001D54DC + ((end.x - from.m[3][0]) * a + (from.m[3][0] - world.m[3][0]));
      D_0032282C[i * 4] = side.y * b * D_001D54DC + ((end.y - from.m[3][1]) * a + (from.m[3][1] - world.m[3][1]));
      D_0032282C[i * 4 + 1] = side.z * b * D_001D54DC + ((end.z - from.m[3][2]) * a + (from.m[3][2] - world.m[3][2]));
    } else {
      D_0032282C[i * 4 - 1] = side.x * b * g_trailOpacityStep + ((end.x - to.m[3][0]) * a + (to.m[3][0] - world.m[3][0]));
      D_0032282C[i * 4] = side.y * b * g_trailOpacityStep + ((end.y - to.m[3][1]) * a + (to.m[3][1] - world.m[3][1]));
      D_0032282C[i * 4 + 1] = side.z * b * g_trailOpacityStep + ((end.z - to.m[3][2]) * a + (to.m[3][2] - world.m[3][2]));
    }
  }
  D_003234BC = 0;
}

#pragma optimize("y", on)
void func_000E4340(int param_1)
{
  int node_copy_front_matrix(...);
  int func_0012F120(...);
  int matrix_set_euler_rotation(...);
  int MatrixStore(...);
  extern int D_003234BC;
  extern float D_00322838[];
  int node_set_matrix(...);
  int node_commit_matrix(...);
  struct L { float d0[16]; float a90[16]; float b50[16]; };
  __declspec(align(16)) L l;
  node_copy_front_matrix(*(int *)(*(int *)(param_1 + 0xba8) + 0x2c),l.a90);
  *(float *)(param_1 + 0xed0) = *(float *)(param_1 + 0xed0) + 0.25f;
  func_0012F120(l.b50);
  matrix_set_euler_rotation(l.b50,0,*(int *)(param_1 + 0xed0),0);
  MatrixStore(l.d0,l.b50);
  l.d0[12] = l.a90[12] + D_00322838[D_003234BC*4];
  l.d0[13] = l.a90[13] + D_00322838[D_003234BC*4+1];
  l.d0[14] = l.a90[14] + D_00322838[D_003234BC*4+2];
  node_set_matrix(*(int *)(*(int *)(param_1 + 0xbc0) + 0x2c),l.d0,0);
  if (D_003234BC <= 1) {
    node_commit_matrix(*(int *)(*(int *)(param_1 + 0xbc0) + 0x2c));
  }
  D_003234BC = D_003234BC + 1;
}
#pragma optimize("y", off)
