/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
void camera_update(char smooth);
#include <xmmintrin.h>

#pragma optimize("y", on)
// Per-frame camera: picks the point to look at from the player's state, smooths it, sets the camera matrix and resets idle states.

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

// Cutscene/camera pass: for each of five camera angles it places the camera around the
// target, pulls it out of geometry, updates the camera and draws the scene. Afterwards it
// restores the saved globals and picks the final camera position from the player's state.
void func_0005F310(char param_1)
{
  extern float D_002EEEE0;
  extern float g_cameraMoveScale;
  extern undefined4 D_002EED18;
  int node_get_scene(...);
  extern undefined4 D_00313B60;
  int node_copy_front_matrix(...);
  extern undefined4 D_002EED64;
  int func_0005DB00(...);
  int func_000606C0(...);
  extern float g_cameraTargetPosition;
  extern float D_002EEE6C;
  extern float float_half;
  extern float D_002EEEF8;
  extern float D_002EEEE8;
  extern float D_002EEF0C;
  extern float D_002EEEFC;
  extern float D_002EEEEC;
  extern float D_002EEF00;
  extern float D_002EEEF0;
  extern float D_001D2D4C;
  extern float g_cameraPosition;
  extern float D_002EEF10;
  extern undefined4 D_002EEF14;
  int vec3_rotate(...);
  int vec3_add_to(...);
  int matrix_build_look_at_axes(...);
  extern undefined g_cameraLookAt;
  int node_set_matrix(...);
  int node_unlink(...);
  int node_link(...);
  int vec4_zero(...);
  extern undefined g_cameraCorrection;
  extern undefined D_002EEEB0;
  void _func_0005F110(void);
  int func_00060980(...);
  char func_0005DE30(void);
  char func_00060B60(float *, float *, float *);
  void vec3_sub(float *, float *, float *);
  float func_0012EA60(float *);
  void vec3_scale_in_place(float *, float);
  int func_00060AA0(...);

  int func_0005E650(...);
  extern float D_002EEE98;
  extern float D_001D35F8;
  float vec3_point_distance(float *, float *);
  extern float D_001D27FC;
  int node_commit_matrix(...);
  extern undefined4 D_002EEF78;
  extern undefined4 D_002EEF74;
  extern float D_001D2888;
  extern undefined4 D_00307C08;
  extern undefined4 D_00307C04;
  extern undefined4 g_player;
  extern undefined4 D_002ED780;
  extern float D_002EEE88;
  extern float D_002EEE9C;
  int func_00063F10(...);
  int *owner;
  bool again;
  undefined1 savedFlag;
  undefined4 savedCount;
  undefined4 savedList;
  double fVar6;
  char hit;
  char hit2;
  uint iter;
  int n;
  uint step;
  double lVar13;
  struct Vec4 { float x, y, z, w; };
  __declspec(align(16)) struct Matrix { Vec4 right, up, at, pos; };
  struct Work { Vec4 clipped, offset, raised; Matrix view, follow; };
  Work work;
  *(int *)&D_002EEEE0 = 0x40000000;
  *(int *)&g_cameraMoveScale = 0x3f800000;
  D_002EED18 = node_get_scene(**(undefined4 **)(D_00313B60 + 0x2c));
  node_copy_front_matrix(*(undefined4 *)(D_002EED64 + 0x2c),&work.follow);
  func_0005DB00();
  step = 0;
  do {
    func_000606C0(&g_cameraTargetPosition);
    fVar6 = g_cameraMoveScale * D_002EEEE0 * 0.5f * D_002EEE6C;
    work.offset.x = (D_002EEEF8 - D_002EEEE8) * fVar6 + D_002EEEE8;
    work.offset.y = (D_002EEEFC - D_002EEEEC) * fVar6 + D_002EEEEC;
    float &zOffset = work.offset.z;
    zOffset = (D_002EEF00 - D_002EEEF0) * fVar6 + D_002EEEF0;
    if (param_1 == '\0') {
      zOffset = zOffset * D_001D2D4C;
    }
    g_cameraPosition = 0.0f;
    *(int *)&D_002EEF0C = *(int *)&work.offset.y;
    D_002EEF10 = 0.0f;
    if (step == 0 || step == 4) {
      goto store_z;
    } else if (step == 1) {
      lVar13 = -zOffset;
      goto store_n;
store_z:
      lVar13 = zOffset;
store_n:
      D_002EEF10 = lVar13;
    } else if (step == 2) {
      g_cameraPosition = zOffset;
    } else if (step == 3) {
      g_cameraPosition = -zOffset;
    }
    D_002EEF14 = 0x3f800000;
    vec3_rotate(&g_cameraPosition,&work.follow);
    vec3_add_to(&g_cameraPosition,&g_cameraTargetPosition);
    matrix_build_look_at_axes(&work.view,&g_cameraPosition,((undefined *)&g_cameraLookAt),0);
    *(int *)&work.view.pos.x = *(int *)&g_cameraPosition;
    *(int *)&work.view.pos.y = *(int *)&D_002EEF0C;
    *(int *)&work.view.pos.z = *(int *)&D_002EEF10;
    *(int *)&work.view.pos.w = D_002EEF14;
    node_set_matrix(D_00313B60,&work.view,0);
    if (**(int **)(D_00313B60 + 0x2c) != 0) {
      node_unlink(**(int **)(D_00313B60 + 0x2c),D_00313B60);
    }
    node_link(**(undefined4 **)(*(int *)(D_002EED64 + 0x2c) + 0x2c),D_00313B60,8);
    vec4_zero(((undefined *)&g_cameraCorrection));
    savedFlag = D_002EEEB0;
    _func_0005F110();
    D_002EEEB0 = savedFlag;
    func_00060980();
    iter = 0;
    again = true;
    do {
      if (!again) break;
      again = false;
      if (func_0005DE30()) again = true;
      hit = func_00060B60(&g_cameraTargetPosition,&g_cameraPosition,&g_cameraPosition);
      if (hit != '\0') {
        vec3_sub(&work.offset.x,&g_cameraTargetPosition,&g_cameraPosition);
        func_0012EA60(&work.offset.x);
        vec3_scale_in_place(&work.offset.x,30.0f);
        vec3_add_to(&g_cameraPosition,&work.offset);
        again = true;
      }
      iter = iter + 1;
    } while (iter < 10);
    func_00060AA0();
    camera_update(0);
    n = 0x14;
    do {
      func_0005E650();
      camera_update(1);
      n = n + -1;
    } while (n != 0);
    hit2 = func_00060B60(&g_cameraTargetPosition,&g_cameraPosition,&g_cameraPosition);
    if (!hit2 && D_002EEF0C > D_002EEE98 - D_001D35F8 &&
        vec3_point_distance(&g_cameraPosition, &g_cameraTargetPosition) > D_001D27FC)
      break;
  } while (++step < 5);
  *(int *)&g_cameraMoveScale = 0x3f800000;
  node_commit_matrix(D_00313B60);
  savedCount = D_002EEF78;
  savedList = D_002EEF74;
  D_002EEF74 = D_00307C08;
  D_002EEF78 = D_00307C04;
  work.raised.x = g_cameraPosition;
  work.raised.y = D_002EEF0C;
  work.raised.z = D_002EEF10;
  work.raised.y += 10000.0f;
  work.clipped.x = g_cameraPosition;
  work.clipped.y = D_002EEF0C;
  work.clipped.z = D_002EEF10;
  const int mode = **(int **)(g_player + 0x110);
  if (mode == 0x13 || (mode == 0x43 && D_002ED780 == 0x13)) {
    work.raised.x = g_cameraPosition;
    work.raised.y = D_002EEF0C;
    work.raised.z = D_002EEF10;
    D_002EEEB0 = 1;
    *(int *)&D_002EEE88 = 0x461c4000;
    work.clipped.x = g_cameraTargetPosition;
    work.clipped.y = D_002EEE98;
    work.clipped.z = D_002EEE9C;
LAB_00002c2c:
    hit = func_00060B60(&work.raised.x,&work.clipped.x,&work.clipped.x);
    if (hit != '\0') {
      if (work.clipped.y > D_002EEF0C) {
        D_002EEEB0 = 1;
        D_002EEE88 = work.clipped.y - D_002EEF0C;
      } else {
        D_002EEEB0 = 0;
        *(int *)&D_002EEE88 = 0;
      }
    }
  }
  else {
    step = 0;
    D_002EEEB0 = 0;
    D_002EEE88 = 0.0f;
    for (step = 0; step < (uint)D_002EEF78; ) {
      {
        int *list = *(int *volatile *)&D_002EEF74;
        n = list[step];
        owner = *(int **)(n + 0x2c);
        if (((owner == (int *)0x0) || ((*(byte *)(*owner + 0x20) & 1) == 0)) &&
           (n = node_get_scene(n),
           *(int *)(n + 0xe0) == **(int **)(D_00313B60 + 0x2c))) goto LAB_00002c2c;
        step = step + 1;
      }
    }
  }
  D_002EEF78 = savedCount;
  D_002EEF74 = savedList;
  func_00063F10();
  return;
}

void _func_0005F7D0(int param_1)
{
  extern int _D_00313B60;
  int node_unlink(...); int node_get_front_matrix(...); int vec3_add(...); int vec3_sub(...); int vec3_add_to(...); int node_link(...);
  extern char g_cameraPosition, g_cameraTargetPosition, g_cameraLookAt;
  int local_34;
  char local_30[16];
  char local_20[16];
  char local_10[16];
  int uVar1 = **(int **)(_D_00313B60 + 0x2c);
  node_unlink(_D_00313B60,uVar1);
  node_get_front_matrix(param_1,&local_34);
  vec3_add(local_10,param_1,local_34 + 0x30);
  node_get_front_matrix(uVar1,&local_34);
  vec3_add(local_20,uVar1,local_34 + 0x30);
  vec3_sub(local_30,local_10,local_20);
  vec3_add_to(_D_00313B60 + 0x70,local_30);
  vec3_add_to(_D_00313B60 + 0xb0,local_30);
  vec3_add_to(&g_cameraPosition,local_30);
  vec3_add_to(&g_cameraTargetPosition,local_30);
  vec3_add_to(&g_cameraLookAt,local_30);
  node_link(param_1,_D_00313B60,8);
}

#pragma optimize("y", off)

void func_0005F8B0(void) {
    extern char D_002EEEA4;
    extern char D_002EEE84;
    extern int D_002EEE8C;
    extern int D_002EEE90;
    extern int D_002EEE80;
    int func_000A2DF0(...);
    D_002EEEA4 = 0;
    D_002EEE84 = 0;
    D_002EEE8C = 0;
    D_002EEE90 = 0;
    D_002EEE80 = 0;
    func_000A2DF0(0);
}

extern float float_0_0,float_1_0;
extern void __cdecl vec3_world_to_local(float*,int,int);
#pragma optimize("y", on)
