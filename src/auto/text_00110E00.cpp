/* 2 functions from 0x00110E00 to 0x001118B7, found by Ghidra. */
#include "common.h"
#include "sphere_triangle.h"

struct Range { float min, max; };

/* The range a triangle covers on an axis. */
static __forceinline void project_triangle(Range *range, float *axis, float *a, float *b, float *c)
{
  float func_0012E8C0(float *, float *);
  func_001107C0(&range->min, &range->max, func_0012E8C0(a, axis), func_0012E8C0(b, axis), func_0012E8C0(c, axis));
}

/* Whether two ranges overlap; how deep they do isn't needed here. */
static __forceinline unsigned char ranges_overlap(float min0, float max0, float min1, float max1)
{
  unsigned char func_00110A20(float, float, float, float, float *);
  float depth;
  return func_00110A20(min0, max0, min1, max1, &depth);
}

/* Whether a triangle reaches the sphere of this radius around the origin along an axis. */
static __forceinline unsigned char axis_overlaps(float *axis, float *a, float *b, float *c, float radius)
{
  Range range;
  project_triangle(&range, axis, a, b, c);
  return ranges_overlap(range.min, range.max, -radius, radius);
}

#pragma optimize("", on)
bool func_00110E00(float *center, float radius, float *v0, float *v1, float *v2)
{
  void vec3_sub(float *, float *, float *);
  void vec3_add(float *, float *, float *);
  void func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  float func_0012E8C0(float *, float *);
  unsigned char func_00110A20(float, float, float, float, float *);
  void func_0012ECA0(float *, float);
  float func_0012EB70(float *, float *);
  float min, max, depth;
  float a[4], c[4], b[4];
  float axis1[4], edge2[4], axis2[4], edge1[4], axis3[4], edge3[4];
  float axisB[4], axisC[4], axisA[4], normal[4];

  vec3_sub(a, v0, center);
  vec3_sub(b, v1, center);
  vec3_sub(c, v2, center);
  vec3_sub(edge1, b, a);
  vec3_sub(edge2, c, b);
  func_0012EE00(normal, edge1, edge2);
  func_0012EA60(normal);
  min = func_0012E8C0(normal, a);
  if (!func_00110A20(min, min, -radius, radius, &depth)) return false;

  func_0012EA60(edge1);
  func_0012ECA0(edge1, -func_0012E8C0(edge1, a));
  vec3_add(axis1, a, edge1);
  func_0012EA60(axis1);
  func_0012ECA0(axis1, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis1), func_0012E8C0(b, axis1), func_0012E8C0(c, axis1));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EA60(edge2);
  func_0012ECA0(edge2, -func_0012E8C0(edge2, b));
  vec3_add(axis2, b, edge2);
  func_0012EA60(axis2);
  func_0012ECA0(axis2, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis2), func_0012E8C0(b, axis2), func_0012E8C0(c, axis2));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  vec3_sub(edge3, a, c);
  func_0012EA60(edge3);
  func_0012ECA0(edge3, -func_0012E8C0(edge3, c));
  vec3_add(axis3, c, edge3);
  func_0012EA60(axis3);
  func_0012ECA0(axis3, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis3), func_0012E8C0(b, axis3), func_0012E8C0(c, axis3));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisA, a);
  func_0012ECA0(axisA, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisA), func_0012E8C0(b, axisA), func_0012E8C0(c, axisA));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisB, b);
  func_0012ECA0(axisB, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisB), func_0012E8C0(b, axisB), func_0012E8C0(c, axisB));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisC, c);
  func_0012ECA0(axisC, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisC), func_0012E8C0(b, axisC), func_0012E8C0(c, axisC));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;
  return true;
}
bool func_00111380(undefined4 param_1, int param_2, undefined4 *param_3)
{
  extern float D_00326150;
  int func_0012F890(...);
  int vec3_sub(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  extern unsigned char D_001E7CB0;
  float func_0012E8C0(...);
  extern undefined4 D_00326138;
  extern undefined4 D_0032613C;
  extern undefined4 D_00326140;
  char func_00110940(float,float,float,float);
  void vec3_scale(void*,void*,float);
  extern unsigned char D_00326144;
  extern float D_001D27EC;
  char cVar1;
  int iVar2;
  unsigned char *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float lVar8;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  unsigned char *local_9c;
  undefined4 axis[3];
  int local_8c;
  int local_88;
  undefined4 normal[4];
  undefined4 c[4];
  undefined4 a[4];
  undefined4 b[4];
  undefined4 vertices[9];
  unsigned char edges[3][12];
  
  D_00326150 = 1e+06;
  a[0] = *param_3;
  a[1] = param_3[1];
  a[2] = param_3[2];
  b[0] = param_3[4];
  b[1] = param_3[5];
  b[2] = param_3[6];
  c[0] = param_3[8];
  c[1] = param_3[9];
  c[2] = param_3[10];
  *(float *)&a[3] = 1.0f;
  *(float *)&b[3] = 1.0f;
  *(float *)&c[3] = 1.0f;
  func_0012F890(&a[0],param_1);
  func_0012F890(&b[0],param_1);
  func_0012F890(&c[0],param_1);
  vertices[0] = a[0];
  vertices[1] = a[1];
  vertices[2] = a[2];
  vertices[3] = b[0];
  vertices[4] = b[1];
  vertices[5] = b[2];
  vertices[6] = c[0];
  vertices[7] = c[1];
  vertices[8] = c[2];
  vec3_sub(edges[0],&b[0],&a[0]);
  vec3_sub(edges[1],&c[0],&b[0]);
  vec3_sub(edges[2],&a[0],&c[0]);
  func_0012EE00(&normal[0],edges[1],edges[0]);
  func_0012EA60(&normal[0]);
  puVar5 = (undefined4 *)((unsigned char *)&D_001E7CB0);
  iVar4 = 0;
  do {
    lVar8 = func_0012E8C0(param_2,puVar5);
    local_a8 = lVar8;
    local_ac = lVar8;
    iVar6 = param_2 + 0xc;
    iVar2 = 7;
    do {
      lVar8 = func_0012E8C0(iVar6,puVar5);
      if (lVar8 > local_ac) local_ac = lVar8;
      else if (lVar8 < local_a8) local_a8 = lVar8;
      iVar6 = iVar6 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    lVar8 = func_0012E8C0(&vertices[0],puVar5);
    local_a4 = lVar8;
    local_a0 = lVar8;
    puVar7 = &vertices[3];
    iVar6 = 2;
    do {
      lVar8 = func_0012E8C0(puVar7,puVar5);
      if (lVar8 > local_a0) local_a0 = lVar8;
      else if (lVar8 < local_a4) local_a4 = lVar8;
      puVar7 = puVar7 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    D_00326138 = *puVar5;
    D_0032613C = puVar5[1];
    D_00326140 = puVar5[2];
    cVar1 = func_00110940(local_a8,local_ac,local_a4,local_a0);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar4 = iVar4 + 0xc;
    puVar5 = puVar5 + 3;
  } while (iVar4 != 0x24);
  lVar8 = func_0012E8C0(param_2,&normal[0]);
  local_a0 = lVar8;
  local_a4 = lVar8;
  iVar6 = 7;
  iVar4 = param_2;
  do {
    iVar4 = iVar4 + 0xc;
    lVar8 = func_0012E8C0(iVar4,&normal[0]);
    if (lVar8 > local_a4) local_a4 = lVar8;
      else if (lVar8 < local_a0) local_a0 = lVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  lVar8 = func_0012E8C0(&vertices[0],&normal[0]);
  local_ac = lVar8;
  local_a8 = lVar8;
  puVar5 = &vertices[3];
  iVar4 = 2;
  do {
    lVar8 = func_0012E8C0(puVar5,&normal[0]);
    if (lVar8 > local_a8) local_a8 = lVar8;
      else if (lVar8 < local_ac) local_ac = lVar8;
    puVar5 = puVar5 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  D_00326138 = normal[0];
  D_0032613C = normal[1];
  D_00326140 = normal[2];
  cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
  if (cVar1 != '\0') {
    return 0;
  }
  local_9c = edges[0];
  local_8c = 0;
  do {
    puVar3 = ((unsigned char *)&D_001E7CB0);
    local_88 = 0;
    do {
      func_0012EE00(&axis[0],local_9c,puVar3);
      func_0012EA60(&axis[0]);
      lVar8 = func_0012E8C0(param_2,&axis[0]);
      local_a0 = lVar8;
      local_a4 = lVar8;
      iVar6 = 7;
      iVar4 = param_2;
      do {
        iVar4 = iVar4 + 0xc;
        lVar8 = func_0012E8C0(iVar4,&axis[0]);
        if (lVar8 > local_a4) local_a4 = lVar8;
      else if (lVar8 < local_a0) local_a0 = lVar8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      lVar8 = func_0012E8C0(&vertices[0],&axis[0]);
      local_ac = lVar8;
      local_a8 = lVar8;
      puVar5 = &vertices[3];
      iVar4 = 2;
      do {
        lVar8 = func_0012E8C0(puVar5,&axis[0]);
        if (lVar8 > local_a8) local_a8 = lVar8;
      else if (lVar8 < local_ac) local_ac = lVar8;
        puVar5 = puVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      func_0012EA60(&axis[0]);
      D_00326138 = axis[0];
      D_0032613C = axis[1];
      D_00326140 = axis[2];
      cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
      if (cVar1 != '\0') {
        return 0;
      }
      local_88 = local_88 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (local_88 != 0x24);
    local_8c = local_8c + 1;
    local_9c = local_9c + 0xc;
    if (local_8c == 3) {
      vec3_scale(param_3 + 0xc,((unsigned char *)&D_00326144),D_00326150 + D_001D27EC);
      return 1;
    }
  } while( true );
}
