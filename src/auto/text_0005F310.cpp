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

void func_0005F310(char param_1)
{
  extern float D_002EEEE0;
  extern float D_002EEEDC;
  extern undefined4 D_002EED18;
  int func_000F8F40(...);
  extern undefined4 D_00313B60;
  int func_00110060(...);
  extern undefined4 D_002EED64;
  int func_0005DB00(...);
  int func_000606C0(...);
  extern float D_002EEE94;
  extern float D_002EEE6C;
  extern float D_001D27EC;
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
  int func_00130620(...);
  extern undefined g_cameraLookAt;
  int func_001105E0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_0012E760(...);
  extern undefined D_002EEECC;
  extern undefined D_002EEEB0;
  void _func_0005F110(void);
  int func_00060980(...);
  char func_0005DE30(void);
  char func_00060B60(float *, float *, float *);
  void vec3_sub(float *, float *, float *);
  float func_0012EA60(float *);
  void func_0012ECA0(float *, float);
  int func_00060AA0(...);

  int func_0005E650(...);
  extern float D_002EEE98;
  extern float D_001D35F8;
  float func_0012E7B0(float *, float *);
  extern float D_001D27FC;
  int func_00110000(...);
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
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double fVar6;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double lVar13;
  struct Vec4 { float x, y, z, w; };
  __declspec(align(16)) struct Matrix { Vec4 right, up, at, pos; };
  struct Work { Vec4 clipped, offset, raised; Matrix view, follow; };
  Work work;
  *(int *)&D_002EEEE0 = 0x40000000;
  *(int *)&D_002EEEDC = 0x3f800000;
  D_002EED18 = func_000F8F40(**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110060(*(undefined4 *)(D_002EED64 + 0x2c),&work.follow);
  func_0005DB00();
  uVar12 = 0;
  do {
    func_000606C0(&D_002EEE94);
    fVar6 = (double)D_002EEEDC * D_002EEEE0 * D_001D27EC * D_002EEE6C;
    work.offset.x = (D_002EEEF8 - D_002EEEE8) * fVar6 + D_002EEEE8;
    work.offset.y = (D_002EEEFC - D_002EEEEC) * fVar6 + D_002EEEEC;
    float &local_a8 = work.offset.z;
    local_a8 = (D_002EEF00 - D_002EEEF0) * fVar6 + D_002EEEF0;
    if (param_1 == '\0') {
      local_a8 = local_a8 * D_001D2D4C;
    }
    g_cameraPosition = 0.0f;
    *(int *)&D_002EEF0C = *(int *)&work.offset.y;
    D_002EEF10 = 0.0f;
    if (uVar12 == 0 || uVar12 == 4) {
      goto store_z;
    } else if (uVar12 == 1) {
      lVar13 = -local_a8;
      goto store_n;
store_z:
      lVar13 = local_a8;
store_n:
      D_002EEF10 = lVar13;
    } else if (uVar12 == 2) {
      g_cameraPosition = local_a8;
    } else if (uVar12 == 3) {
      g_cameraPosition = -local_a8;
    }
    D_002EEF14 = 0x3f800000;
    vec3_rotate(&g_cameraPosition,&work.follow);
    vec3_add_to(&g_cameraPosition,&D_002EEE94);
    func_00130620(&work.view,&g_cameraPosition,((undefined *)&g_cameraLookAt),0);
    *(int *)&work.view.pos.x = *(int *)&g_cameraPosition;
    *(int *)&work.view.pos.y = *(int *)&D_002EEF0C;
    *(int *)&work.view.pos.z = *(int *)&D_002EEF10;
    *(int *)&work.view.pos.w = D_002EEF14;
    func_001105E0(D_00313B60,&work.view,0);
    if (**(int **)(D_00313B60 + 0x2c) != 0) {
      func_00110420(**(int **)(D_00313B60 + 0x2c),D_00313B60);
    }
    func_00110480(**(undefined4 **)(*(int *)(D_002EED64 + 0x2c) + 0x2c),D_00313B60,8);
    func_0012E760(((undefined *)&D_002EEECC));
    uVar3 = D_002EEEB0;
    _func_0005F110();
    D_002EEEB0 = uVar3;
    func_00060980();
    uVar10 = 0;
    bVar2 = true;
    do {
      if (!bVar2) break;
      bVar2 = false;
      if (func_0005DE30()) bVar2 = true;
      cVar9 = func_00060B60(&D_002EEE94,&g_cameraPosition,&g_cameraPosition);
      if (cVar9 != '\0') {
        vec3_sub(&work.offset.x,&D_002EEE94,&g_cameraPosition);
        func_0012EA60(&work.offset.x);
        func_0012ECA0(&work.offset.x,30.0f);
        vec3_add_to(&g_cameraPosition,&work.offset);
        bVar2 = true;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 10);
    func_00060AA0();
    camera_update(0);
    iVar11 = 0x14;
    do {
      func_0005E650();
      camera_update(1);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    cVar8 = func_00060B60(&D_002EEE94,&g_cameraPosition,&g_cameraPosition);
    if (!cVar8 && D_002EEF0C > D_002EEE98 - D_001D35F8 &&
        func_0012E7B0(&g_cameraPosition, &D_002EEE94) > D_001D27FC)
      break;
  } while (++uVar12 < 5);
  *(int *)&D_002EEEDC = 0x3f800000;
  func_00110000(D_00313B60);
  uVar5 = D_002EEF78;
  uVar4 = D_002EEF74;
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
    work.clipped.x = D_002EEE94;
    work.clipped.y = D_002EEE98;
    work.clipped.z = D_002EEE9C;
LAB_00002c2c:
    cVar8 = func_00060B60(&work.raised.x,&work.clipped.x,&work.clipped.x);
    if (cVar8 != '\0') {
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
    uVar12 = 0;
    D_002EEEB0 = 0;
    D_002EEE88 = 0.0f;
    for (uVar12 = 0; uVar12 < (uint)D_002EEF78; ) {
      {
        int *list = *(int *volatile *)&D_002EEF74;
        iVar11 = list[uVar12];
        piVar1 = *(int **)(iVar11 + 0x2c);
        if (((piVar1 == (int *)0x0) || ((*(byte *)(*piVar1 + 0x20) & 1) == 0)) &&
           (iVar11 = func_000F8F40(iVar11),
           *(int *)(iVar11 + 0xe0) == **(int **)(D_00313B60 + 0x2c))) goto LAB_00002c2c;
        uVar12 = uVar12 + 1;
      }
    }
  }
  D_002EEF78 = uVar5;
  D_002EEF74 = uVar4;
  func_00063F10();
  return;
}

void _func_0005F7D0(int param_1)
{
  extern int _D_00313B60;
  int _func_00110420(...); int _func_001100A0(...); int vec3_add(...); int vec3_sub(...); int vec3_add_to(...); int _func_00110480(...);
  extern char g_cameraPosition, _D_002EEE94, g_cameraLookAt;
  int local_34;
  char local_30[16];
  char local_20[16];
  char local_10[16];
  int uVar1 = **(int **)(_D_00313B60 + 0x2c);
  _func_00110420(_D_00313B60,uVar1);
  _func_001100A0(param_1,&local_34);
  vec3_add(local_10,param_1,local_34 + 0x30);
  _func_001100A0(uVar1,&local_34);
  vec3_add(local_20,uVar1,local_34 + 0x30);
  vec3_sub(local_30,local_10,local_20);
  vec3_add_to(_D_00313B60 + 0x70,local_30);
  vec3_add_to(_D_00313B60 + 0xb0,local_30);
  vec3_add_to(&g_cameraPosition,local_30);
  vec3_add_to(&_D_002EEE94,local_30);
  vec3_add_to(&g_cameraLookAt,local_30);
  _func_00110480(param_1,_D_00313B60,8);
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

extern float trail_min_life,D_001D27B0;
extern void __cdecl func_0012F810(float*,int,int);
#pragma optimize("y", on)
