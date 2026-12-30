/* 10 functions from 0x00025990 to 0x00026989, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "gas_pump.h"
#include "node_hierarchy.h"
struct S_00026510 {
  int a, b, c, d, e, f, g;
  void init() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; }
};

// Move the gas emitter to the scene root and randomize its offset when both scale limits are set.
void gas_pump_init(int pump)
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
  int *model = (int *)(pump + 0x2c);
  GasPumpState *state;
  int result;
  float *minScale;
  float *maxScale;
  __declspec(align(16)) char emitterMatrix[64];
  char pumpMatrix[64];

  state = (GasPumpState *)func_00116A90(sizeof(GasPumpState), 1, 1);
  *(GasPumpState **)(pump + 0x110) = state;
  memset(state, 0, sizeof(GasPumpState));
  result = object_find_descendant(pump, str_gas_emitter);
  state->emitter = result;
  node_unlink(*model, *(int *)(result + 0x2c));
  result = node_get_scene(*model);
  node_link(*(int *)(result + 0xe0), *(int *)(state->emitter + 0x2c), NODE_CHILD_SKIP_BOUNDS);
  result = *(int *)(*(int *)(state->emitter + 0x2c) + 0x158);
  state->emitterData = result;
  emitter_reset(result);
  minScale = (float *)object_get_property(pump, sScaleMin, 0);
  maxScale = (float *)object_get_property(pump, sScaleMax, 0);
  if (minScale && maxScale) {
    node_copy_front_matrix(*model, pumpMatrix);
    state->scale = (*maxScale - *minScale) * func_00131760() + *minScale;
    node_copy_front_matrix(*(int *)(state->emitter + 0x2c), emitterMatrix);
    matrix_multiply_inverse_rigid_in_place(emitterMatrix, pumpMatrix);
    vec3_scale_in_place(emitterMatrix + 0x30, state->scaleBits);
    MatrixMultiplyInPlace(emitterMatrix, pumpMatrix);
    node_set_matrix(*(int *)(state->emitter + 0x2c), emitterMatrix, 0);
    node_commit_matrix(*(int *)(state->emitter + 0x2c));
    state->useDefaultScale = 0;
  } else {
    state->useDefaultScale = 1;
  }
  result = object_get_property(pump, sAnimationFramesStand, 0);
  state->standFrames = result;
  set_actor_model_path(pump);
  result = actor_build_anim_set(pump, str_pump_gas);
  state->pumpAnimation = result;
  set_asset_path(D_001D29C7);
  state->active = 1;
  *(int *)&state->unk_10 = 0x40a00000;
}
