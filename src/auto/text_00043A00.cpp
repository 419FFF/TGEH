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

int func_00043AB0(PathObject *object, Path *path, PathVec4 *pos, float *radius)
{
  int func_0004FDE0(...);
  extern unsigned int D_002EEADC, D_00307DC8, D_002EEAE0;
  extern PathObject *D_002EEAE4[];
  int vec3_sub(...);
  float func_0012E9D0(...);
  void func_00106410(PathGrid *, PathVec4 *, PathCell *);
  int func_00106070(int, PathCell *);
  void func_00106080(int, int, PathCell *);
  void func_00106210(PathMap *, PathCell *, PathPoint *);
  void func_00106AC0(PathMap *, PathVec4 *, PathCell *);
  int func_00026EA0(...);
  int func_000463C0(Path *, PathVec4 *, float);
  void func_0012ECA0(PathVec3 *, float);
  int vec3_add(...);
  PathVec4 target;

  func_0004FDE0(&target);
  if (D_002EEADC + 5 <= D_00307DC8 && D_002EEAE0 > 1) {
    PathObject *list[3];
    PathActor *actor = 0;
    memcpy(list, D_002EEAE4, D_002EEAE0 * 4);
    D_002EEADC = D_00307DC8;
    for (unsigned int i = 0; i < D_002EEAE0; i++) {
      unsigned int best = i;
      float min = 3.40282347e+38f;
      for (unsigned int j = i; j < D_002EEAE0; j++) {
        PathVec3 d;
        PathVec4 *p = &list[j]->actor->pos;
        if (i == 0) vec3_sub(&d, &target, p);
        else vec3_sub(&d, &actor->pos, p);
        float dist = func_0012E9D0(&d);
        if (dist < min) {
          min = dist;
          best = j;
        }
      }
      if (i != best) SwapObjects(list[i], list[best]);
      PathObject *o = list[i];
      PathActor *prev = actor;
      actor = o->actor;
      if (prev != 0 && actor->level->grid == prev->level->grid) {
        PathObject *q = list[i - 1];
        if (actor->leader != q) {
          PathVec3 gap;
          vec3_sub(&gap, &actor->pos, &prev->pos);
          if (func_0012E9D0(&gap) <= 250000.0f) {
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
      return path->cells[path->count - 1] == here.y * path->map.width + here.x ? 4 : 0;
    }
    return 2;
  }
  PathVec3 diff;
  PathCell here;
  pos->x = target.x;
  pos->y = target.y;
  pos->z = target.z;
  float r = self->reach;
  *radius = r;
  int ret = func_000463C0(path, pos, r);
  while (ret == 2) {
    vec3_sub(&diff, pos, &self->pos);
    r = *radius;
    if (func_0012E9D0(&diff) <= r * r) return ret;
    func_0012ECA0(&diff, 0.75f);
    vec3_add(pos, &self->pos, &diff);
    ret = func_000463C0(path, pos, *radius);
  }
  func_00106AC0(&path->map, &self->pos, &here);
  if (path->cells[path->count - 1] == here.y * path->map.width + here.x) return 4;
  return ret;
}

unsigned char _func_00044020(int owner, int actorAddr, float *target)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Cell { int x, y; };
  struct Grid { char pad0[0x68]; int width; int height; char pad70[4]; float cellSize; char pad78[0xb0 - 0x78]; Vec3 origin; char padBC[0xc4 - 0xbc]; unsigned char *flags; char padC8[0xf4 - 0xc8]; int numLinks; Grid **links; };
  struct Level { char pad0[8]; Grid *grid; char padC[0x110 - 0xc]; Cell cell; };
  struct Actor { char pad0[0x6c]; Level *level; char pad70[0x130 - 0x70]; signed char anim; char pad131[0x13c - 0x131]; Vec3 pos; char pad148[0x25c - 0x148]; int follower; char pad260[0x71c - 0x260]; Vec4 dir; int unk72C; Grid *prevGrid; signed char prevAnim; };
  char func_000471B0(Level *, Vec3 *, int);
  int func_00106070(int, Cell *);
  void func_00106410(Grid *, float *, Cell *);
  void func_0012E6D0(void *, void *, Vec3 *);
  float func_00131210(float);
  void func_0012ECA0(void *, float);
  void func_0012E590(float *, Vec3 *);
  void func_00106080(int, int, Cell *);
  void func_00106340(Grid *, Cell *, float *);
  float func_0012E940(void *);
  char func_00106150(Grid *, int, int);
  void func_00047040(Level *);
  void func_00043A00(int, int);
  Actor *actor = (Actor *)actorAddr;
  Vec3 diff;
  Vec3 step;
  Cell cell;
  Grid *grid;
  int index;
  int offset;
  int i;
  bool tried;
  float length;

  if (func_000471B0(actor->level, &actor->pos, 0)) {
    grid = actor->level->grid;
    if (grid->flags[func_00106070(grid->width, &actor->level->cell)] & 0x40) {
      func_00106410(grid, target, &cell);
      index = func_00106070(grid->width, &cell);
      if (index < 0 || index >= grid->width * grid->height || (grid->flags[index] & 3) != 3) {
        for (i = 0; i < grid->numLinks; i++) {
          func_00106410(grid->links[i], target, &cell);
          if (cell.x >= 0 && cell.x < grid->links[i]->width && cell.y >= 0 && cell.y < grid->links[i]->height) {
            grid = grid->links[i];
            break;
          }
        }
        if (actor->level->grid != grid) {
          func_0012E6D0(&diff, &grid->origin, &actor->level->grid->origin);
          tried = false;
          while (1) {
            if (func_00131210(diff.x) > func_00131210(diff.z)) {
              if (diff.x > 0.0f) {
                step.x = 1.0f;
                step.y = 0.0f;
                step.z = 0.0f;
                offset = 1;
              } else {
                step.x = -1.0f;
                step.y = 0.0f;
                step.z = 0.0f;
                offset = -1;
              }
            } else {
              step.x = 0.0f;
              step.y = 0.0f;
              offset = grid->width;
              if (diff.z > 0.0f) {
                step.z = 1.0f;
              } else {
                step.z = -1.0f;
                offset = -offset;
              }
            }
            target[0] = step.x;
            target[1] = step.y;
            target[2] = step.z;
            func_0012ECA0(target, actor->level->grid->cellSize);
            func_0012E590(target, &actor->pos);
            func_00106410(grid, target, &cell);
            index = func_00106070(grid->width, &cell);
            if (index < 0 || index >= grid->width * grid->height || !(grid->flags[index] & 0x40))
              index += offset;
            if (index >= 0 && index < grid->width * grid->height && (grid->flags[index] & 0x40)) {
              func_00106080(grid->width, index, &cell);
              func_00106340(grid, &cell, target);
              func_0012E6D0(&actor->dir, target, &actor->pos);
              actor->dir.y = 0.0f;
              length = func_0012E940(&actor->dir);
              actor->dir.w = length;
              actor->unk72C = 0;
              func_0012ECA0(&actor->dir, 1.0f / length);
              if (actor->anim != -1) {
                actor->prevGrid = actor->level->grid;
                actor->prevAnim = actor->anim;
                actor->anim = func_00106150(grid, owner, 1);
              }
              if (actor->follower != 0)
                func_00043A00(owner, actor->follower);
              func_00047040(actor->level);
              actor->level->grid = grid;
              return 1;
            }
            if (tried)
              break;
            tried = true;
            if (step.x != 0.0f)
              diff.x = 0.0f;
            else
              diff.z = 0.0f;
          }
        }
      }
    }
  }
  return 0;
}

