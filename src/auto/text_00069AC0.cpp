/* 5 functions from 0x00069AC0 to 0x0006A49F, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>
struct Blk64 { int d[16]; };
struct Vec4 { float x, y, z, w; };
extern int D_002F82F8;
extern float D_001D28E4;

char func_00069AC0(int *a, int *b, int c, float *out)
{
  int node_copy_front_matrix(...), vec3_world_to_local(...), func_0011B020(...), func_0012F7A0(...);
  __declspec(align(16)) float v[4];
  float t[4];
  float m1[4], m2[4], m3[16];
  int *p;
  char found;
  int i;
  v[0] = ((float *)b)[0]; v[1] = ((float *)b)[1]; v[2] = ((float *)b)[2]; v[3] = ((float *)b)[3];
  found = 0;
  i = 0;
  if (*(int *)(c + 0x96c) != 0) {
    p = (int *)(c + 4);
    do {
      if (p[1] && p[0] && (*(char *)(p[1] + 0x13) == 0x21 || *(char *)(p[1] + 0x13) == 0xd)) {
        node_copy_front_matrix(p[0], m3);
        vec3_world_to_local(m1, a, m3);
        vec3_world_to_local(m2, v, m3);
        if ((char)func_0011B020(p[0], m1, m2, t, 0, 0)) {
          func_0012F7A0(t, m3);
          v[0] = t[0]; v[1] = t[1]; v[2] = t[2];
          found = 1;
        }
      }
      i++;
      p += 3;
    } while (i != *(int *)(c + 0x96c));
    if (found) { out[0] = v[0]; out[1] = v[1]; out[2] = v[2]; }
  }
  return found;
}

#pragma optimize("y", on)
#pragma intrinsic(memcpy)
char _func_00069C00(int *a, int *b, int c, float *out)
{
  int node_copy_front_matrix(...), vec3_world_to_local(...), func_0011B020(...), func_0012F7A0(...);
  __declspec(align(16)) float v[4];
  float t[4];
  float m1[4], m2[4], m3[16];
  int *p;
  char found;
  int i;
  v[0] = ((float *)b)[0]; v[1] = ((float *)b)[1]; v[2] = ((float *)b)[2]; v[3] = ((float *)b)[3];
  found = 0;
  i = 0;
  if (*(int *)(c + 0x96c) != 0) {
    p = (int *)(c + 4);
    do {
      if (p[1] && p[0] && *(char *)(p[1] + 0x13) == 0x24) {
        node_copy_front_matrix(p[0], m3);
        vec3_world_to_local(m1, a, m3);
        vec3_world_to_local(m2, v, m3);
        if ((char)func_0011B020(p[0], m1, m2, t, 0, 0)) {
          func_0012F7A0(t, m3);
          v[0] = t[0]; v[1] = t[1]; v[2] = t[2];
          found = 1;
        }
      }
      i++;
      p += 3;
    } while (i != *(int *)(c + 0x96c));
    if (found) { out[0] = v[0]; out[1] = v[1]; out[2] = v[2]; }
  }
  return found;
}
#pragma optimize("", on)
char func_00069D30(int *a, int *b, int c, float *out)
{
  int node_copy_front_matrix(...), vec3_world_to_local(...), func_0011B020(...), func_0012F7A0(...);
  __declspec(align(16)) float v[4];
  float t[4];
  float m1[4], m2[4], m3[16];
  int *p;
  char found;
  int i;
  v[0] = ((float *)b)[0]; v[1] = ((float *)b)[1]; v[2] = ((float *)b)[2]; v[3] = ((float *)b)[3];
  found = 0;
  i = 0;
  if (*(int *)(c + 0x96c) != 0) {
    p = (int *)(c + 4);
    do {
      if (p[1] && p[0] && *(char *)(p[1] + 0x13) == 0x42) {
        node_copy_front_matrix(p[0], m3);
        vec3_world_to_local(m1, a, m3);
        vec3_world_to_local(m2, v, m3);
        if ((char)func_0011B020(p[0], m1, m2, t, 0, 0)) {
          func_0012F7A0(t, m3);
          v[0] = t[0]; v[1] = t[1]; v[2] = t[2];
          found = 1;
        }
      }
      i++;
      p += 3;
    } while (i != *(int *)(c + 0x96c));
    if (found) { out[0] = v[0]; out[1] = v[1]; out[2] = v[2]; }
  }
  return found;
}
#pragma optimize("", on)
// Sight/ray test from start_pos toward end_pos against the level's objects and actors: each
// object's mesh and each moving or flagged actor's bounding box is tested, and the nearest hit
// shortens the segment. Writes the hit actor, object and triangle to hit_info and returns 1 when
// something was hit.
char _func_00069E60(int start_pos, int *end_pos, int level, int *hit_info, char include_actors)
{
  typedef struct { float x, y, z, w; } V4u;
  typedef struct { __declspec(align(16)) float x; float y, z, w; } V4;
  typedef union { __m128 r[4]; float m[4][4]; } Mtx;
  typedef struct { V4 v[4]; } Tri;
  typedef struct { int obj; int actor; int unk8; } Entry;
  int node_copy_front_matrix(int, Mtx *);
  int vec3_world_to_local(V4 *, int, Mtx *);
  char func_0011B020(int, V4 *, V4 *, V4 *, int, Tri *);
  int func_0012F7A0(V4 *, Mtx *);
  char segment_clip_aabb(V4 *, V4 *, int, V4 *);
  float func_0012E870(V4 *, V4 *);
  V4u cur;
  char found;
  int i;

  cur.x = ((V4u *)end_pos)->x;
  cur.y = ((V4u *)end_pos)->y;
  cur.z = ((V4u *)end_pos)->z;
  cur.w = ((V4u *)end_pos)->w;
  found = 0;
  for (i = 0; i != *(int *)(level + 0x96c); i++) {
    Entry *p = (Entry *)(level + 4) + i;
    if (p->obj != 0) {
      if (p->obj != D_002F82F8) {
        int actor = p->actor;
        if (actor == 0 || (*(char *)(actor + 0x14) == 1 && *(char *)(actor + 0x13) != 0xc && *(char *)(actor + 0x13) != 0x42 && *(char *)(actor + 0x13) != 0x21 && *(char *)(actor + 0x13) != 0x24 && *(char *)(actor + 0x13) != 0xd)) {
          Mtx mtx;
          V4 start;
          V4 end;
          V4 hit;
          Tri tri;

          node_copy_front_matrix(p->obj, &mtx);
          vec3_world_to_local(&start, start_pos, &mtx);
          vec3_world_to_local(&end, (int)&cur, &mtx);
          if (func_0011B020(p->obj, &start, &end, &hit, 0, &tri)) {
            func_0012F7A0(&hit, &mtx);
            func_0012F7A0(&tri.v[0], &mtx);
            func_0012F7A0(&tri.v[1], &mtx);
            func_0012F7A0(&tri.v[2], &mtx);
            cur.x = hit.x;
            cur.y = hit.y;
            cur.z = hit.z;
            *(Tri *)(hit_info + 2) = tri;
            hit_info[0] = p->actor;
            hit_info[1] = p->obj;
            found = 1;
          }
        }
      }
    } else {
      int actor = p->actor;
      char type = *(char *)(actor + 0x14);
      bool moving = false;
      if (type == 2)
        moving = true;
      if ((include_actors && type == 4) || moving) {
        Mtx mtx2;
        V4 center;
        V4 start2;
        V4 end2;
        V4 hit2;
        int shape;

        node_copy_front_matrix(*(int *)(actor + 0x2c), &mtx2);
        V4u *src = (V4u *)(p->actor + 0xe8);
        center.x = src->x;
        center.y = src->y;
        center.z = src->z;
        func_0012F7A0(&center, &mtx2);
        *(V4 *)mtx2.m[3] = center;
        vec3_world_to_local(&start2, start_pos, &mtx2);
        vec3_world_to_local(&end2, (int)&cur, &mtx2);
        shape = *(int *)(p->actor + 0xe4);
        if (shape >= 3 && shape <= 4) {
          if (segment_clip_aabb(&start2, &end2, p->actor + 0xf4, &hit2)) {
            if (!(func_0012E870(&start2, &end2) < D_001D28E4)) {
              func_0012F7A0(&hit2, &mtx2);
              cur.x = hit2.x;
              cur.y = hit2.y;
              cur.z = hit2.z;
              memset(hit_info + 2, 0, 0x40);
              hit_info[0] = p->actor;
              hit_info[1] = 0;
              found = 1;
            }
          }
        }
      }
    }
  }
  ((V4u *)(hit_info + 0x12))->x = cur.x;
  ((V4u *)(hit_info + 0x12))->y = cur.y;
  ((V4u *)(hit_info + 0x12))->z = cur.z;
  return found;
}

/* Tests a moving ball (`ball`, its position and the point `point`) against the colliders of a
   group (`data`): triangle meshes, boxes and cylinders. On each hit it calls `on_hit` (if set)
   with the owner and the entry. Returns 1 when something was hit; stops at the first hit. */
char _func_0006A1C0(int owner, int ball, float *point, int data, void (*on_hit)(int *)){
  struct V4 { float x, y, z, w; };
  struct V3 { float x, y, z; };
  struct V2 { float x, z; };
  struct M { float m[4][4]; };
  struct Box { M mtx; V4 size; V4 unk50; };
  struct Item { char pad0[0x14]; char type; char pad15[0x17]; int node; char pad30[0xb4]; int shape; V3 center; V3 size; };
  struct Entry { int unk0; int node; Item *item; };
  struct Group { Entry entries[201]; int count; };
  struct Ball { char pad0[0x30]; V3 pos; };
  struct Hit { int owner; Entry *entry; };
  struct Calc {
    static __forceinline void report(void (*cb)(int *), Hit *info, int owner, Entry *e) {
      info->entry = e;
      info->owner = owner;
      cb((int *)info);
    }
    static __forceinline float length(float x, float z) {
      float sqrt_f(...);
      float sq = x * x;
      sq += z * z;
      return sqrt_f(*(int *)&sq);
    }
    static __forceinline void copy(V4 *d, const V3 *s) {
      d->x = s->x;
      d->y = s->y;
      d->z = s->z;
    }
  };
  int node_copy_front_matrix(...);
  char func_0011AFD0(...);
  int func_0012F7A0(...);
  int MatrixStore(...);
  char func_001127A0(...);
  float fabs_f(float);
  float func_0012E910(...);
  extern float float_0_0;
  __declspec(align(16)) M mesh;
  __declspec(align(16)) Box box;
  __declspec(align(16)) M boxMtx;
  __declspec(align(16)) M cylMtx;
  Hit meshHit;
  Hit boxHit;
  Hit cylHit;
  V4 q;
  V4 center;
  V2 diff;
  V4 pos;
  char found = 0;
  int i;
  Group *group = (Group *)data;

  for (i = 0; i != group->count; i++) {
    if (!found && group->entries[i].item != 0) {
      if (group->entries[i].item->type == 3) {
        node_copy_front_matrix(group->entries[i].node, &mesh);
        if (func_0011AFD0(group->entries[i].node, ball, point, &mesh)) {
          if (on_hit) {
            Calc::report(on_hit, &meshHit, owner, &group->entries[i]);
          }
          found = 1;
        }
      }
      if (group->entries[i].item->type == 4) {
        if (group->entries[i].item->shape == 3) {
          node_copy_front_matrix(group->entries[i].item->node, &boxMtx);
          Calc::copy(&center, &group->entries[i].item->center);
          func_0012F7A0(&center, &boxMtx);
          boxMtx.m[3][0] = center.x;
          boxMtx.m[3][1] = center.y;
          boxMtx.m[3][2] = center.z;
          MatrixStore(&box.mtx, &boxMtx);
          Calc::copy(&box.size, &group->entries[i].item->size);
          if (func_001127A0(ball, point, &box)) {
            if (on_hit) {
              Calc::report(on_hit, &boxHit, owner, &group->entries[i]);
            }
            found = 1;
          }
        }
        if (group->entries[i].item->shape == 4) {
          pos.x = ((Ball *)ball)->pos.x;
          pos.y = ((Ball *)ball)->pos.y;
          pos.z = ((Ball *)ball)->pos.z;
          Calc::copy(&q, &group->entries[i].item->center);
          node_copy_front_matrix(group->entries[i].item->node, &cylMtx);
          func_0012F7A0(&q, &cylMtx);
          diff.x = q.x - pos.x;
          diff.z = q.z - pos.z;
          float ly = fabs_f(q.y - pos.y);
          float ln = Calc::length(point[0], point[2]);
          float r = group->entries[i].item->size.x;
          float dd = func_0012E910(&diff) - ln - r;
          if (ly - point[1] - group->entries[i].item->size.y < float_0_0 && dd < float_0_0) {
            found = 1;
            if (on_hit) {
              Calc::report(on_hit, &cylHit, owner, &group->entries[i]);
            }
          }
        }
      }
    }
  }
  return found;
}

