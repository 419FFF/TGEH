/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

// Where the edge a-b crosses zero on the axis that isn't `axis` (0 or 1): false when it doesn't.
static inline bool edge_crossing(const float *a, const float *b, float *out, int axis)
{
    extern float D_001D27B8;
    float d = b[1 - axis] - a[1 - axis];
    if (d != D_001D27B8) {
        float t = b[1 - axis] / d;
        if (t >= D_001D27B8 && t <= 1.0f) {
            out[0] = (1.0f - t) * b[axis] + t * a[axis];
            out[1] = (1.0f - t) * b[2] + t * a[2];
            return true;
        }
    }
    return false;
}

#pragma optimize("y", on)
// Per-frame camera: picks the point to look at from the player's state, smooths it, sets the camera matrix and resets idle states.
void camera_update(char smooth)
{
  extern int g_player;
  int func_0012F120(...);
  int func_00130620(...);
  extern float g_cameraPosition, D_002EEF0C, D_002EEF10;
  extern float D_002EEE94, D_002EEE98, D_002EEE9C; // point the camera follows
  int func_001100A0(...);
  extern int D_002EED64;
  extern void __cdecl func_0012F810(float *, float *, float *);
  extern float D_002EECA8;
  extern float D_001D515C;
  extern float D_001D37D0;
  int *object_get_property(...);
  extern char D_001D3D68[];
  extern float D_001D290C;
  int func_0005D410(float, float *, float *);
  extern float D_002EEEE4;
  extern float g_cameraLedgeBlend;
  extern float D_001D27B8;
  void func_0012E6D0(float *, float *, float *);
  int func_0012EDC0(...);
  float func_0012EA60(float *);
  int func_0012E750(...);
  int func_0012E650(...);
  int func_00130AC0(...);
  int vec3_rotate(...);
  int func_0012E590(...);
  extern float D_001D2BF4;
  extern float D_001D35F8;
  extern float D_001D27B0;
  extern float g_cameraLookAt, D_002EEE74, D_002EEE78;
  void func_0012ECA0(float *, float);
  float func_0012E9B0(...);
  extern float D_001D333C;
  int func_0005D480(...);
  int func_00011CB0(...);
  extern char g_cameraMatrix[];
  int func_001105E0(...);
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
  int func_00110330(...);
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
  func_00130620(viewMatrix, &g_cameraPosition, &D_002EEE94, 0);
  viewMatrix[12] = g_cameraPosition;
  viewMatrix[13] = D_002EEF0C;
  viewMatrix[14] = D_002EEF10;
  func_001100A0(*(int *)(g_player + 0x2c), &playerMatrix);
  a[0] = D_002EEE94;
  a[1] = D_002EEE98;
  a[2] = D_002EEE9C;
  a[1] = a[1] - (*(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34));
  a[3] = 1.0f;
  func_0012F810(target, a, viewMatrix);
  a[1] = (target[2] / D_002EECA8) * D_001D515C + a[1];
  b[0] = *(float *)(playerMatrix + 0x30);
  b[1] = *(float *)(playerMatrix + 0x34);
  b[2] = *(float *)(playerMatrix + 0x38);
  b[1] = (*(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34)) + b[1];
  b[3] = 1.0f;
  func_0012F810(target, b, viewMatrix);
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
    if (g_cameraLedgeBlend < D_001D27B0)
      g_cameraLedgeBlend = g_cameraLedgeBlend + D_001D2BF4;
    else
      g_cameraLedgeBlend = 1.0f;
    target[1] = D_002EEEE4 - (D_002EEEE4 - (*(float *)(playerMatrix + 0x34) + 50.0f)) * g_cameraLedgeBlend;
    break;
  default:
    if (g_cameraLedgeBlend > D_001D27B8) {
      g_cameraLedgeBlend = g_cameraLedgeBlend - D_001D2BF4;
      target[1] = target[1] - (target[1] - (*(float *)(playerMatrix + 0x34) + 50.0f)) * g_cameraLedgeBlend;
    } else {
      g_cameraLedgeBlend = 0.0f;
      func_0012E6D0(a, &D_002EEE94, &g_cameraPosition);
      b[0] = 0.0f; b[1] = 1.0f; b[2] = 0.0f;
      func_0012EDC0(a, b);
      func_0012EA60(a);
      func_0012E750(b);
      func_0012E650(target, &g_cameraPosition);
      func_00130AC0(viewMatrix, a, b, 0);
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
    func_0012ECA0(&g_cameraLookAt, smoothing);
    func_0012E590(&g_cameraLookAt, target);
    func_0012ECA0(&g_cameraLookAt, 1.0f / (smoothing + 1.0f));
  } else {
    g_cameraLookAt = target[0];
    D_002EEE74 = target[1];
    D_002EEE78 = target[2];
  }
  horizontal[0] = g_cameraPosition - g_cameraLookAt;
  horizontal[1] = D_002EEF10 - D_002EEE78;
  if (func_0012E9B0(horizontal) < (D_002EEF0C - D_002EEE74) * D_001D333C) {
    // looking almost straight down: keep the previous orientation
    func_00011CB0(cameraMatrix, g_cameraMatrix);
    cameraMatrix[12] = g_cameraPosition;
    cameraMatrix[13] = D_002EEF0C;
    cameraMatrix[14] = D_002EEF10;
  } else {
    func_0005D480(cameraMatrix, &g_cameraLookAt, &g_cameraPosition);
    func_00011CB0(g_cameraMatrix, cameraMatrix);
  }
  func_001105E0(D_00313B60, cameraMatrix, 1);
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
  func_00110330(playerState[0x210 / 4], 0);
  *(char *)((char *)playerState + 0x1ac) = 0;
}
#pragma optimize("y", on)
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
  int func_00110420(...);
  int func_00110480(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  void func_0012ED50(void *, void *, float);
  int func_0012E5C0(...);
  int func_00130620(...);
  float func_00131300(float);
  Matrix camera;
  Matrix target;
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(**(int **)(*(int *)(D_002EED64 + 0x2c) + 0x2c), D_00313B60, 8);
  func_00110060(*(int *)(D_002EED64 + 0x2c), &target);
  target.pos.y += 150.0f;
  func_00110060(D_00313B60, &camera);
  if (D_002EEC00 != 1 && D_002EECA0 != 1) {
    func_0012ED50(&g_cameraPosition, &target.at, -D_002EEF00);
    func_0012E5C0(&g_cameraPosition, &target.pos);
    D_002EEF0C += 300.0f;
    func_00130620(&camera, &g_cameraPosition, &target.pos, 0);
    *(int *)&camera.pos.x = g_cameraPosition;
    *(int *)&camera.pos.y = *(int *)&D_002EEF0C;
    *(int *)&camera.pos.z = D_002EEF10;
    *(int *)&camera.pos.w = D_002EEF14;
    func_001105E0(D_00313B60, &camera, 0);
  } else {
    camera.pos.x = target.pos.x;
    camera.pos.y = target.pos.y;
    camera.pos.z = target.pos.z;
    camera.pos.w = target.pos.w;
    func_001105E0(D_00313B60, &camera, 0);
    func_00110000(D_00313B60);
  }
  *(int *)&camera.pos.x = g_cameraPosition;
  *(int *)&camera.pos.y = *(int *)&D_002EEF0C;
  *(int *)&camera.pos.z = D_002EEF10;
  *(int *)&camera.pos.w = D_002EEF14;
  func_001105E0(D_00313B60, &camera, 1);
  func_00110000(D_00313B60);
  D_002EEE68 = 30.0f;
  D_002EEC50 = 1.0f / func_00131300(0.61086524f); // 35 degrees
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
  __m128 alignment = _mm_setzero_ps();
  float local_90[16];
  float local_50[16];
  
  float distance[3];
  float camera[4];
  float target[3];
  *(int *)&D_002EEEE0 = 0x40000000;
  *(int *)&D_002EEEDC = 0x3f800000;
  D_002EED18 = func_000F8F40(**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110060(*(undefined4 *)(D_002EED64 + 0x2c),local_50);
  func_0005DB00();
  uVar12 = 0;
  do {
    func_000606C0(&D_002EEE94);
    fVar6 = (double)D_002EEE6C * D_002EEEDC * D_002EEEE0 * D_001D27EC;
    volatile float (&trial)[3] = distance;
    trial[0] = (D_002EEEF8 - D_002EEEE8) * fVar6 + D_002EEEE8;
    trial[1] = (D_002EEEFC - D_002EEEEC) * fVar6 + D_002EEEEC;
    float &local_a8 = distance[2];
    local_a8 = (D_002EEF00 - D_002EEEF0) * fVar6 + D_002EEEF0;
    if (param_1 == '\0') {
      local_a8 = local_a8 * D_001D2D4C;
    }
    g_cameraPosition = 0.0f;
    *(int *)&D_002EEF0C = *(volatile int *)&trial[1];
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
    vec3_rotate(&g_cameraPosition,local_50);
    vec3_add_to(&g_cameraPosition,&D_002EEE94);
    func_00130620(local_90,&g_cameraPosition,((undefined *)&g_cameraLookAt),0);
    ((int *)local_90)[13] = *(int *)&D_002EEF0C;
    ((int *)local_90)[14] = *(int *)&D_002EEF10;
    ((int *)local_90)[12] = *(int *)&g_cameraPosition;
    ((int *)local_90)[15] = D_002EEF14;
    func_001105E0(D_00313B60,local_90,0);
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
        vec3_sub(distance,&D_002EEE94,&g_cameraPosition);
        func_0012EA60(distance);
        func_0012ECA0(distance,30.0f);
        vec3_add_to(&g_cameraPosition,distance);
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
  uVar4 = D_002EEF74;
  uVar5 = D_002EEF78;
  camera[1] = (double)D_002EEF0C + D_001D2888;
  unsigned int count = D_00307C04;
  D_002EEF74 = D_00307C08;
  ((int *)camera)[2] = *(int *)&D_002EEF10;
  ((int *)camera)[0] = *(int *)&g_cameraPosition;
  ((int *)target)[0] = *(int *)&g_cameraPosition;
  ((int *)target)[1] = *(int *)&D_002EEF0C;
  D_002EEF78 = count;
  ((int *)target)[2] = *(int *)&D_002EEF10;
  const int mode = **(int **)(g_player + 0x110);
  if (mode == 0x13 || (mode == 0x43 && D_002ED780 == 0x13)) {
    ((int *)camera)[0] = *(int *)&g_cameraPosition;
    ((int *)camera)[1] = *(int *)&D_002EEF0C;
    ((int *)camera)[2] = *(int *)&D_002EEF10;
    D_002EEEB0 = 1;
    *(int *)&D_002EEE88 = 0x461c4000;
    ((int *)target)[0] = *(int *)&D_002EEE94;
    ((int *)target)[1] = *(int *)&D_002EEE98;
    ((int *)target)[2] = *(int *)&D_002EEE9C;
LAB_00002c2c:
    cVar8 = func_00060B60(camera,target,target);
    if (cVar8 != '\0') {
      if (target[1] > D_002EEF0C) {
        D_002EEEB0 = 1;
        D_002EEE88 = target[1] - D_002EEF0C;
      } else {
        D_002EEEB0 = 0;
        *(int *)&D_002EEE88 = 0;
      }
    }
  }
  else {
    uVar12 = 0;
    D_002EEEB0 = 0;
    *(int *)&D_002EEE88 = 0;
    for (uVar12 = 0; uVar12 < count; ) {
      {
        iVar11 = *(int *)(D_002EEF74 + uVar12 * 4);
        piVar1 = *(int **)(iVar11 + 0x2c);
        if (((piVar1 == (int *)0x0) || ((*(byte *)(*piVar1 + 0x20) & 1) == 0)) &&
           (iVar11 = func_000F8F40(iVar11),
           *(int *)(iVar11 + 0xe0) == **(int **)(D_00313B60 + 0x2c))) goto LAB_00002c2c;
        uVar12 = uVar12 + 1;
      }
      count = D_002EEF78;
    }
  }
  D_002EEF74 = uVar4;
  D_002EEF78 = uVar5;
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

extern float D_001D27B8,D_001D27B0;
extern void __cdecl func_0012F810(float*,int,int);
#pragma optimize("y", on)
bool func_0005F8E0(float (*tri)[4], int matrix, float (*out)[2], int axis)
{
  int func_0012F810(...);
  float v[3][4];
  float d, t;
  int n = 0;
  func_0012F810(v[0], tri[0], matrix);
  func_0012F810(v[1], tri[1], matrix);
  func_0012F810(v[2], tri[2], matrix);
  d = v[1][1 - axis] - v[0][1 - axis];
  if (d != 0.0f) {
    t = v[1][1 - axis] / d;
    if (t >= 0.0f && t <= 1.0f) {
      out[n][0] = (1.0f - t) * v[1][axis] + t * v[0][axis];
      out[n][1] = (1.0f - t) * v[1][2] + t * v[0][2];
      n++;
    }
  }
  d = v[2][1 - axis] - v[1][1 - axis];
  if (d != 0.0f) {
    t = v[2][1 - axis] / d;
    if (t >= 0.0f && t <= 1.0f) {
      out[n][0] = (1.0f - t) * v[2][axis] + t * v[1][axis];
      out[n][1] = (1.0f - t) * v[2][2] + t * v[1][2];
      n++;
    }
  }
  d = v[0][1 - axis] - v[2][1 - axis];
  if (d != 0.0f) {
    t = v[0][1 - axis] / d;
    if (t >= 0.0f && t <= 1.0f) {
      out[n][0] = (1.0f - t) * v[0][axis] + t * v[2][axis];
      out[n][1] = (1.0f - t) * v[0][2] + t * v[2][2];
      n++;
    }
  }
  return n == 2;
}
#pragma optimize("", on)
