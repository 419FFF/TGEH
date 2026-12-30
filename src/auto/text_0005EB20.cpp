/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
// Per-frame camera: picks the point to look at from the player's state, smooths it, sets the camera matrix and resets idle states.
void camera_update(char smooth)
{
  extern float D_002EEEB8;
  extern int g_player;
  int func_0012F120(...);
  int matrix_build_look_at_axes(...);
  extern float g_cameraPosition, D_002EEF0C, D_002EEF10;
  extern float g_cameraTargetPosition, D_002EEE98, D_002EEE9C; // point the camera follows
  int node_get_front_matrix(...);
  extern int D_002EED64;
  extern void __cdecl vec3_world_to_local(float *, float *, float *);
  extern float D_002EECA8;
  extern float D_001D515C;
  extern float D_001D37D0;
  int *object_get_property(...);
  extern char D_001D3D68[];
  extern float D_001D290C;
  int func_0005D410(float, float *, float *);
  extern float D_002EEEE4;
  extern float g_cameraLedgeBlend;
  extern float float_0_0;
  void func_0012E6D0(float *, float *, float *);
  int func_0012EDC0(...);
  float func_0012EA60(float *);
  int func_0012E750(...);
  int vec3_sub_in_place(...);
  int MatrixRotateAboutAxis(...);
  int vec3_rotate(...);
  int func_0012E590(...);
  extern float D_001D2BF4;
  extern float D_001D35F8;
  extern float float_1_0;
  extern float g_cameraLookAt, D_002EEE74, D_002EEE78;
  void vec3_scale_in_place(float *, float);
  float func_0012E9B0(...);
  extern float D_001D333C;
  int func_0005D480(...);
  int MatrixStore(...);
  extern char g_cameraMatrix[];
  int node_set_matrix(...);
  extern int D_00313B60;
  extern int D_00307D08;
  extern int D_00313B64;
  char func_000B5850(...);
  extern int D_003080FC;
  extern int D_002EE7D0, D_002EE7D4, D_002EE7D8;
  extern char D_002ED710;
  extern char D_001D2C4C[];
  extern char D_001D42B8[];
  int anim_play(...);
  int func_0005CCC0(...);
  int func_00089320(...);
  int func_0002D450(...);
  extern char D_001D3BE4[];
  int node_set_enabled(...);
  int *playerState;
  int *property;
  int playerMatrix;
  char mode;
  char *name;
  float smoothing;
  float target[4];
  float a[4];
  float b[4];
  float horizontal[2];
  float t;
  __declspec(align(16)) float viewMatrix[16];
  __declspec(align(16)) float cameraMatrix[16];

  playerState = *(int **)(g_player + 0x110);
  func_0012F120(cameraMatrix);
  func_0012F120(viewMatrix);
  matrix_build_look_at_axes(viewMatrix, &g_cameraPosition, &g_cameraTargetPosition, 0);
  viewMatrix[12] = g_cameraPosition;
  viewMatrix[13] = D_002EEF0C;
  viewMatrix[14] = D_002EEF10;
  node_get_front_matrix(*(int *)(g_player + 0x2c), &playerMatrix);
  a[0] = g_cameraTargetPosition;
  a[1] = D_002EEE98;
  a[2] = D_002EEE9C;
  a[1] = a[1] - (*(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34));
  a[3] = 1.0f;
  vec3_world_to_local(target, a, viewMatrix);
  a[1] = (target[2] / D_002EECA8) * D_001D515C + a[1];
  b[0] = *(float *)(playerMatrix + 0x30);
  b[1] = *(float *)(playerMatrix + 0x34);
  b[2] = *(float *)(playerMatrix + 0x38);
  b[1] = (*(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34)) + b[1];
  b[3] = 1.0f;
  vec3_world_to_local(target, b, viewMatrix);
  b[1] = b[1] - (target[2] / D_002EECA8) * D_001D37D0;
  if (b[1] > a[1]) {
    target[0] = b[0]; target[1] = b[1]; target[2] = b[2]; target[3] = b[3];
  } else {
    target[0] = a[0]; target[1] = a[1]; target[2] = a[2]; target[3] = a[3];
  }
  func_0012F120(viewMatrix);
  switch (*playerState) {
  case 0xf: // clambering up a ledge
    property = object_get_property(g_player, D_001D3D68, 0); // "AnimationFramesClamberUp"
    if (playerState[0xd5] == 1) {
      unsigned int frames = property[1] - property[0];
      func_0005D410((float)frames / ((float *)property)[2], target, &g_cameraPosition);
    }
    break;
  case 0x1c:
    D_002EEEE4 = target[1];
  case 0x1d:
    if (g_cameraLedgeBlend < float_1_0)
      g_cameraLedgeBlend = g_cameraLedgeBlend + 0.0500000007f;
    else
      g_cameraLedgeBlend = 1.0f;
    target[1] = D_002EEEE4 - (D_002EEEE4 - (*(float *)(playerMatrix + 0x34) + 50.0f)) * g_cameraLedgeBlend;
    break;
  default:
    if (g_cameraLedgeBlend > float_0_0) {
      g_cameraLedgeBlend = g_cameraLedgeBlend - D_001D2BF4;
      target[1] = target[1] - (target[1] - (*(float *)(playerMatrix + 0x34) + 50.0f)) * g_cameraLedgeBlend;
    } else {
      g_cameraLedgeBlend = 0.0f;
      func_0012E6D0(a, &g_cameraTargetPosition, &g_cameraPosition);
      b[0] = 0.0f; b[1] = 1.0f; b[2] = 0.0f;
      func_0012EDC0(a, b);
      func_0012EA60(a);
      func_0012E750(b);
      vec3_sub_in_place(target, &g_cameraPosition);
      MatrixRotateAboutAxis(viewMatrix, a, b, 0);
      vec3_rotate(target, viewMatrix);
      func_0012E590(target, &g_cameraPosition);
    }
    break;
  }
  smoothing = 1.0f;
  switch (*playerState) {
  case 10:
  case 11:
    smoothing = 0.0f;
    break;
  case 14:
  case 15:
    smoothing = 4.0f;
    break;
  }
  if (smooth) {
    // weighted average of the old look-at point and the new target
    vec3_scale_in_place(&g_cameraLookAt, smoothing);
    func_0012E590(&g_cameraLookAt, target);
    vec3_scale_in_place(&g_cameraLookAt, 1.0f / (smoothing + 1.0f));
  } else {
    g_cameraLookAt = target[0];
    D_002EEE74 = target[1];
    D_002EEE78 = target[2];
  }
  horizontal[0] = g_cameraPosition - g_cameraLookAt;
  horizontal[1] = D_002EEF10 - D_002EEE78;
  if (func_0012E9B0(horizontal) < (D_002EEF0C - D_002EEE74) * D_001D333C) {
    // looking almost straight down: keep the previous orientation
    MatrixStore(cameraMatrix, g_cameraMatrix);
    cameraMatrix[12] = g_cameraPosition;
    cameraMatrix[13] = D_002EEF0C;
    cameraMatrix[14] = D_002EEF10;
  } else {
    func_0005D480(cameraMatrix, &g_cameraLookAt, &g_cameraPosition);
    MatrixStore(g_cameraMatrix, cameraMatrix);
  }
  node_set_matrix(D_00313B60, cameraMatrix, 1);
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313B64 * 0x18) == 0)
    return;
  if (!func_000B5850())
    return;
  if (D_003080FC != 0) {
    mode = *(char *)(D_003080FC + 0x13);
    if (mode != '0' && mode != '5') {
      if (mode != 5 || *(char *)(D_003080FC + 0x15) != 3)
        return;
    }
  }
  D_002EE7D0 = *(int *)(playerMatrix + 0x30);
  D_002EE7D4 = *(int *)(playerMatrix + 0x34);
  D_002EE7D8 = *(int *)(playerMatrix + 0x38);
  D_002ED710 = 0;
  switch (*playerState) {
  case 3:
  case 0x15:
    property = object_get_property(g_player, D_001D2C4C, 0); // "animationframesstand"
    anim_play(g_player + 100, 2, property[0], property[1], property[2], 0x3e4ccccd);
    func_0005CCC0(2);
    break;
  case 0x11:
    if (playerState[0xc9] != 1)
      break;
    property = object_get_property(g_player, D_001D42B8, 0); // "animationframestread"
    anim_play(g_player + 100, 2, property[0], property[1], property[2], 0x3e4ccccd);
    func_0005CCC0(2);
    break;
  }
  playerState = *(int **)(g_player + 0x110);
  func_00089320(0, 1);
  func_0002D450(D_001D3BE4); // "nightvisionloop"
  node_set_enabled(playerState[0x210 / 4], 0);
  *(char *)((char *)playerState + 0x1ac) = 0;
}
#pragma optimize("y", on)
/* Moves the camera each frame: it looks at the followed object from a point behind
   and above it, eases toward that point unless the camera is locked, and sets the
   field of view to 35 degrees. */
void func_0005F110(void)
{
  struct Vec4 { float x, y, z, w; };
  __declspec(align(16)) struct Matrix { Vec4 right, up, at, pos; };
  extern int D_00313B60;
  extern int D_002EED64;
  extern int D_002EEC00;
  extern int D_002EECA0;
  extern int g_cameraPosition;
  extern float D_002EEF00;
  extern float D_002EEF0C;
  extern int D_002EEF10;
  extern int D_002EEF14;
  extern float D_002EEE68;
  extern float D_002EEC50;
  extern float D_002EECA8;
  int node_unlink(...);
  int node_link(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  void func_0012ED50(void *, void *, float);
  int func_0012E5C0(...);
  int matrix_build_look_at_axes(...);
  float func_00131300(float);
  Matrix view;
  Matrix follow;
  node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  node_link(**(int **)(*(int *)(D_002EED64 + 0x2c) + 0x2c), D_00313B60, 8);
  node_copy_front_matrix(*(int *)(D_002EED64 + 0x2c), &follow);
  follow.pos.y += 150.0f;
  node_copy_front_matrix(D_00313B60, &view);
  if (D_002EEC00 != 1 && D_002EECA0 != 1) {
    func_0012ED50(&g_cameraPosition, &follow.at, -D_002EEF00);
    func_0012E5C0(&g_cameraPosition, &follow.pos);
    D_002EEF0C += 300.0f;
    matrix_build_look_at_axes(&view, &g_cameraPosition, &follow.pos, 0);
    *(int *)&view.pos.x = g_cameraPosition;
    *(int *)&view.pos.y = *(int *)&D_002EEF0C;
    *(int *)&view.pos.z = D_002EEF10;
    *(int *)&view.pos.w = D_002EEF14;
    node_set_matrix(D_00313B60, &view, 0);
  } else {
    view.pos.x = follow.pos.x;
    view.pos.y = follow.pos.y;
    view.pos.z = follow.pos.z;
    view.pos.w = follow.pos.w;
    node_set_matrix(D_00313B60, &view, 0);
    node_commit_matrix(D_00313B60);
  }
  *(int *)&view.pos.x = g_cameraPosition;
  *(int *)&view.pos.y = *(int *)&D_002EEF0C;
  *(int *)&view.pos.z = D_002EEF10;
  *(int *)&view.pos.w = D_002EEF14;
  node_set_matrix(D_00313B60, &view, 1);
  node_commit_matrix(D_00313B60);
  D_002EEE68 = 30.0f;
  D_002EEC50 = 1.0f / func_00131300(0.61086524f); /* 35 degrees */
  D_002EECA8 = D_002EEC50 * 1.3333334f;
}
#pragma optimize("", on)
void func_0005F2F0(void) {
    extern int D_002EEC50;
    extern int D_002EECA8;
    D_002EEC50 = 1075419546;
    D_002EECA8 = 1078774989;
}

#pragma optimize("y", on)
