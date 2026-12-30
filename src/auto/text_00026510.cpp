/* 10 functions from 0x00025990 to 0x00026989, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S_00026510 {
  int a, b, c, d, e, f, g;
  void init() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; }
};

void gas_pump_init(int param_1)
{
  int func_00116A90(...);
  int object_find_descendant(...);
  extern char str_gas_emitter[], sScaleMin[], sScaleMax[], sAnimationFramesStand[], str_pump_gas[], D_001D29C7[];
  int node_unlink(...);
  int node_get_scene(...);
  int node_link(...);
  int emitter_reset(...);
  int object_get_property(...);
  int node_copy_front_matrix(...);
  float func_00131760(void);
  int matrix_multiply_inverse_rigid_in_place(...);
  int vec3_scale_in_place(...);
  int MatrixMultiplyInPlace(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  int *model = (int *)(param_1 + 0x2c);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  __declspec(align(16)) char local_90[64];
  char local_50[64];

  piVar1 = (int *)func_00116A90(0x1c, 1, 1);
  *(int **)(param_1 + 0x110) = piVar1;
  memset(piVar1, 0, 0x1c);
  iVar2 = object_find_descendant(param_1, str_gas_emitter);
  *piVar1 = iVar2;
  node_unlink(*model, *(int *)(iVar2 + 0x2c));
  iVar2 = node_get_scene(*model);
  node_link(*(int *)(iVar2 + 0xe0), *(int *)(*piVar1 + 0x2c), 8);
  iVar2 = *(int *)(*(int *)(*piVar1 + 0x2c) + 0x158);
  piVar1[1] = iVar2;
  emitter_reset(iVar2);
  pfVar3 = (float *)object_get_property(param_1, sScaleMin, 0);
  pfVar4 = (float *)object_get_property(param_1, sScaleMax, 0);
  if (pfVar3 && pfVar4) {
    node_copy_front_matrix(*model, local_50);
    *(float *)&piVar1[5] = (*pfVar4 - *pfVar3) * func_00131760() + *pfVar3;
    node_copy_front_matrix(*(int *)(*piVar1 + 0x2c), local_90);
    matrix_multiply_inverse_rigid_in_place(local_90, local_50);
    vec3_scale_in_place(local_90 + 0x30, piVar1[5]);
    MatrixMultiplyInPlace(local_90, local_50);
    node_set_matrix(*(int *)(*piVar1 + 0x2c), local_90, 0);
    node_commit_matrix(*(int *)(*piVar1 + 0x2c));
    *(char *)((int)piVar1 + 0x1a) = 0;
  } else {
    *(char *)((int)piVar1 + 0x1a) = 1;
  }
  iVar2 = object_get_property(param_1, sAnimationFramesStand, 0);
  piVar1[2] = iVar2;
  set_actor_model_path(param_1);
  iVar2 = actor_build_anim_set(param_1, str_pump_gas);
  piVar1[3] = iVar2;
  set_asset_path(D_001D29C7);
  *(char *)(piVar1 + 6) = 1;
  piVar1[4] = 0x40a00000;
}
