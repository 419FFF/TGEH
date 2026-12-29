/* 6 functions from 0x00043710 to 0x00044350, found by Ghidra. */
#include "common.h"
struct V3 { int x, y, z; };
struct E43710 { int a, b, c; int d; short e; short f; int g; };
struct H43710 { int pad[3]; int count; E43710 *items; };

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
#pragma optimize("t", on)

static __declspec(noinline) void func_00043A00(int a, int b)
{
  int func_00047040(...);
  int leader = *(int *)(a + 0x110);
  int follower = *(int *)(b + 0x110);
  *(int *)(leader + 0x25c) = 0;
  *(int *)(leader + 0x714) = 0;
  *(int *)(leader + 0x710) = 0;
  *(int *)(follower + 0x258) = 0;
  func_00047040(*(int *)(follower + 0x6c));
}
#pragma optimize("", on)
static __declspec(noinline) void func_00043A40(float *radius, int state, float *out)
{
  int func_0004FDE0(...);
  int leader = *(int *)(state + 0x258);
  if (leader == 0) {
    struct Point { int x, y, z; };
    float target[4];
    func_0004FDE0(target);
    *(Point *)out = *(Point *)target;
    *radius = *(float *)(state + 0x78);
  } else {
#if _MSC_VER >= 1310
    struct Point { int x, y, z; };
    *(Point *)out = *(Point *)(*(int *)(leader + 0x110) + 0x13c);
#else
    int *from = (int *)(*(int *)(leader + 0x110) + 0x13c);
    ((int *)out)[0] = from[0];
    ((int *)out)[1] = from[1];
    ((int *)out)[2] = from[2];
#endif
    *radius = *(float *)(state + 0x78) * 0.5f;
  }
}

struct PathVec3 { float x, y, z; };
struct PathVec4 { float x, y, z, w; };
struct PathCell { int x, y; };
struct PathPoint { float x, y; };
struct PathGrid { char unk_0x0[0x68]; int width; };
struct PathLevel { char unk_0x0[8]; PathGrid *grid; };
struct PathActor;
struct PathObject { char unk_0x0[0x110]; PathActor *actor; };
/* An actor that walks; the ones in a group follow each other (leader, follower) along the leader's cells. */
struct PathActor {
  char unk_0x0[0x6c];
  PathLevel *level;
  float radius;
  char unk_0x74[4];
  float reach;
  char unk_0x7C[0xc0];
  PathVec4 pos;
  char unk_0x14C[0x10c];
  PathObject *leader;
  PathObject *follower;
  int cells[300];
  int head;
  int tail;
  float speed;
};
struct PathMap { int unk_0x0[2]; int width; int unk_0xC[2]; PathCell origin; };
struct Path {
  int unk_0x0;
  PathMap map;
  int unk_0x20[2];
  int unk_0x28;
  int unk_0x2C[59];
  int cells[300];
  int count;
  int unk_0x5CC[2];
  float x;
  int unk_0x5D8;
  float z;
};
void func_00047040(PathLevel *);
/* func_00043A00, inlined. */
static __forceinline void DetachFollower(PathObject *a, PathObject *b)
{
  PathActor *leader = a->actor;
  PathActor *follower = b->actor;
  leader->follower = 0;
  leader->tail = 0;
  leader->head = 0;
  follower->leader = 0;
  func_00047040(follower->level);
}
inline float Square(float x) { return x * x; }
inline void SwapObjects(PathObject *&a, PathObject *&b) { PathObject *t = a; a = b; b = t; }
inline void MapToLocal(PathMap *map, PathCell *cell, PathCell *out)
{
  out->x = cell->x - map->origin.x;
  out->y = cell->y - map->origin.y;
}

/* NOT IN THE GAME: a stand-in for _func_00044350 (text_00044350.cpp), the other caller of
   func_00043A40, which was in this file originally. Its 16-byte aligned frame needs ebx, and that
   makes the compiler pass radius on the stack. Delete it once _func_00044350 is in this file. */
int stand_in_00044350(int entity)
{
  int func_0012F120(...);
  void func_00043A40(float *, int, float *);
  __declspec(align(16)) float m[16];
  float target[4];
  float radius;
#if _MSC_VER >= 1310
  int state = *(int *)(entity + 0x110);
  func_00043A40(&radius, state, target);
  func_0012F120(m, target, entity, state);
  func_0012F120(m, target, entity, state);
  *(char *)(entity + 0x174) = 0;
#else
  func_00043A40(&radius, *(int *)(entity + 0x110), target);
  func_0012F120(m, target);
#endif
  return radius > m[0];
}

/* NOT IN THE GAME: a stand-in for _func_00044020 (text_00044020.cpp), the caller of func_00043A00. */
void stand_in_00044020(int leader, int follower)
{
  void func_00043A00(int, int);
  if (follower != 0)
    func_00043A00(leader, follower);
}

// Moves an actor along its path toward the target position. Actors in a leader/follower chain
// are re-sorted by distance and tied to the one ahead; a follower walks the leader's recorded
// cell trail, and a leader steers to pos. Returns 4 when the path has arrived, 2 while still
// moving, and 0 otherwise.
int path_update_follow(PathObject *object, Path *path, PathVec4 *pos, float *radius)
{
  int func_0004FDE0(...);
  extern unsigned int D_002EEADC, D_00307DC8, D_002EEAE0;
  extern PathObject *D_002EEAE4[];
  int vec3_sub(...);
  float vec3_length_sq(...);
  void func_00106410(PathGrid *, PathVec4 *, PathCell *);
  int func_00106070(int, PathCell *);
  void func_00106080(int, int, PathCell *);
  void func_00106210(PathMap *, PathCell *, PathPoint *);
  void func_00106AC0(PathMap *, PathVec4 *, PathCell *);
  int func_00026EA0(...);
  int path_update_target(Path *, PathVec4 *, float);
  void vec3_scale_in_place(PathVec3 *, float);
  int vec3_add(...);
  PathVec4 target;
  union { PathObject *list[3]; PathVec3 diff; };

  func_0004FDE0(&target);
  if (D_002EEADC + 5 <= D_00307DC8 && D_002EEAE0 > 1) {
    memcpy(list, D_002EEAE4, D_002EEAE0 * 4);
    D_002EEADC = D_00307DC8;
    PathActor *actor = 0;
    for (unsigned int i = 0; i < D_002EEAE0; i++) {
      unsigned int best = i;
      float min = 3.40282347e+38f;
      for (unsigned int j = i; j < D_002EEAE0; j++) {
        PathVec3 d;
        PathVec4 *p = &list[j]->actor->pos;
        if (i == 0) vec3_sub(&d, &target, p);
        else vec3_sub(&d, &actor->pos, p);
        float dist = vec3_length_sq(&d);
        if (dist < min) {
          min = dist;
          best = j;
        }
      }
      if (i != best) {
        PathObject *t = list[i];
        list[i] = list[best];
        list[best] = t;
      }
      PathActor *prev = actor;
      PathObject *o = list[i];
      actor = o->actor;
      if (prev != 0 && actor->level->grid == prev->level->grid) {
        PathObject *q = list[i - 1];
        if (actor->leader != q) {
          PathVec3 gap;
          vec3_sub(&gap, &actor->pos, &prev->pos);
          if (vec3_length_sq(&gap) <= 250000.0f) {
            PathCell cell;
            if (actor->leader != 0) DetachFollower(actor->leader, o);
            else func_00047040(actor->level);
            if (prev->follower != 0) DetachFollower(q, prev->follower);
            actor->leader = q;
            prev->follower = o;
            func_00106410(prev->level->grid, &prev->pos, &cell);
            prev->cells[0] = func_00106070(prev->level->grid->width, &cell);
          } else if (actor->leader != 0) {
            DetachFollower(actor->leader, o);
            actor->speed = actor->radius * 2.0f;
          }
        }
      } else if (actor->leader != 0) {
        PathActor *leader = actor->leader->actor;
        leader->follower = 0;
        leader->tail = 0;
        leader->head = 0;
        actor->leader = 0;
        func_00047040(actor->level);
        actor->speed = actor->radius * 1.5f;
      }
    }
  }
  PathActor *self = object->actor;
  if (self->leader != 0) {
    func_00043A40(radius, (int)self, (float *)pos);
    PathActor *leader = self->leader->actor;
    path->count = 0;
    while (leader->head != leader->tail) {
      PathCell cell;
      PathCell local;
      func_00106080(leader->level->grid->width, leader->cells[leader->head], &cell);
      MapToLocal(&path->map, &cell, &local);
      path->cells[path->count] = func_00106070(path->map.width, &local);
      path->count++;
      leader->head = (leader->head + 1) % 300;
    }
    if (path->count != 0) {
      PathCell cell;
      PathPoint point;
      PathCell here;
      func_00106080(path->map.width, path->cells[path->count - 1], &cell);
      func_00106210(&path->map, &cell, &point);
      path->x = point.x;
      path->z = point.y;
      path->count = func_00026EA0(path->unk_0x28, path->cells, path->count);
      func_00106AC0(&path->map, &self->pos, &here);
      int index = here.y * path->map.width;
      index += here.x;
      return path->cells[path->count - 1] == index ? 4 : 0;
    }
    return 2;
  } else {
    pos->x = target.x;
    pos->y = target.y;
    pos->z = target.z;
    *radius = self->reach;
    int ret = path_update_target(path, pos, *radius);
    while (ret == 2) {
      vec3_sub(&diff, pos, &self->pos);
      if (vec3_length_sq(&diff) <= Square(*radius)) return ret;
      vec3_scale_in_place(&diff, 0.75f);
      vec3_add(pos, &self->pos, &diff);
      ret = path_update_target(path, pos, *radius);
    }
    {
      PathCell here;
      func_00106AC0(&path->map, &self->pos, &here);
      if (path->cells[path->count - 1] == here.y * path->map.width + here.x) return 4;
    }
    return ret;
  }
}
