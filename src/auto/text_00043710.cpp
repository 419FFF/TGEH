/* 6 functions from 0x00043710 to 0x00044350, found by Ghidra. */
#include "common.h"
struct V3 { int x, y, z; };
struct E43710 { int a, b, c; int d; short e; short f; int g; };
struct H43710 { int pad[3]; int count; E43710 *items; };

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_00043710(int param_1)
{
  extern char D_002EEAA4, D_002EEAAC, D_002EEAA3, D_002EEAA2;
  extern H43710 *D_00307D08;
  extern int D_00313A88, D_00313B34, D_00313AD0, D_00313AF8, D_00307DF0;
  int func_000FA580(...);
  int func_00042590(...);
  char buf[0x20c];
  E43710 *p;

  if (D_002EEAA4 == 0) {
    D_002EEAAC = func_000FA580() & 1;
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0) {
      p = D_00307D08->items;
      memcpy(buf, p, D_00307D08->count * 24);
      if (D_002EEAA3 != 0) {
        p[D_00313A88].a = 0;
        D_00307D08->items[D_00313A88].e = 0;
        D_00307D08->items[D_00313A88].d = 0;
      }
      if (D_002EEAA2 != 0) {
        D_00307D08->items[D_00313B34].a = 0;
        D_00307D08->items[D_00313B34].e = 0;
        D_00307D08->items[D_00313B34].d = 0;
        D_00307D08->items[D_00313AD0].a = 0;
        D_00307D08->items[D_00313AD0].e = 0;
        D_00307D08->items[D_00313AD0].d = 0;
        D_00307D08->items[D_00313AF8].a = 0;
        D_00307D08->items[D_00313AF8].e = 0;
        D_00307D08->items[D_00313AF8].d = 0;
      }
    }
    D_00307DF0 = 0;
    func_00042590(param_1);
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0)
      memcpy(D_00307D08->items, buf, D_00307D08->count * 24);
  }
}
void _func_000438D0(char *param)
{
  extern int _D_00307D10;
  static int _D_002EEAE0;
  extern char _D_002EEAE4[];
  extern int _func_00116A90(int, int, int);
  extern void _func_0004FA80(char *, void *);
  extern int _func_00048720(int, int, int, char *);
  float new_var4;
  extern void _func_001100A0(int, char **);
  extern void _func_00048820(int, void *);
  int new_var3;
  extern void _func_00012890(char *);
  char *obj = param;
  int *s;
  int i;
  int *new_var;
  int ptr;
  char none = -1;
  V3 *src;
  V3 *dst;
  V3 *new_var2;
  s = (int *) _func_00116A90(0x738, 1, 1);
  *((int **) (obj + 0x110)) = s;
  for (i = 0; i < 0x1ce; i++)
  {
    s[i] = 0;
  }

  _func_0004FA80(obj, s + 1);
  ptr = *((int *) (obj + 0x134));
  new_var4 = *((float *) (obj + 0x138));
  new_var3 = _func_00048720(_D_00307D10, (int) ((new_var4 * 2) / (*((float *) (ptr + 0x74)))), ptr, obj);
  s[0x1b] = new_var3;
  _func_001100A0(*((int *) (obj + 0x2c)), &param);
  src = (V3 *) (param + 0x30);
  dst = (V3 *) (s + 0x4f);
  dst->x = src->x;
  new_var2 = dst;
  new_var2->y = src->y;
  dst->z = src->z;
  _func_00048820(*((int *) (s[0x1b] + 8)), dst);
  s[0] = 0;
  *((char *) (s + 0x4c)) = none;
  for (i = 0; i != (*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd4))); i++)
  {
    if (obj == (*((char **) ((*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd8))) + (i * 8)))))
    {
      *((char *) (s + 0x4c)) = (char) i;
    }
  }

  new_var = s;
  *((char *) (new_var + 0x1cd)) = none;
  s[0x1c5] = 0;
  s[0x1c4] = 0;
  *((float *) (new_var + 0x1c6)) = (*((float *) (new_var + 0x1c))) + (*((float *) (s + 0x1c)));
  s[0x96] = 0;
  s[0x97] = 0;
  ((char **) _D_002EEAE4)[_D_002EEAE0] = obj;
  _D_002EEAE0++;
  _func_00012890(obj);
}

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
    int *from = (int *)(*(int *)(leader + 0x110) + 0x13c);
    ((int *)out)[0] = from[0];
    ((int *)out)[1] = from[1];
    ((int *)out)[2] = from[2];
    *radius = *(float *)(state + 0x78) * 0.5f;
  }
}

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
  __declspec(align(16)) float m[16];
  float target[4];
  float radius;
  func_00043A40(&radius, *(int *)(entity + 0x110), target);
  func_0012F120(m, target);
  return radius > m[0];
}

int func_00043AB0(int param_1, int param_2, float *param_3, float *param_4)
{
  int func_0004FDE0(...);
  extern unsigned int D_002EEADC;
  extern unsigned int D_00307DC8;
  extern unsigned int D_002EEAE0;
  extern int D_002EEAE4[];
  int vec3_sub(...);
  float func_0012E9D0(...);
  int func_00047040(...);
  extern float D_001D27F4;
  extern float D_001D2CEC;
  int func_00106410(...);
  int func_00106070(...);
  int func_00106080(...);
  int func_00106210(...);
  int func_00026EA0(...);
  int func_00106AC0(...);
  int func_000463C0(int, float *, float);
  int func_0012ECA0(...);
  int vec3_add(...);
  unsigned int i, j, best;
  int prev, cur, o, q, ret;
  float bestd, d, r;
  int list[8];
  float diff[3];
  int pt[3];
  float pos[3];
  int p, cnt;

  func_0004FDE0(pos);
  prev = 0;
  if (D_002EEADC + 5 <= D_00307DC8 && D_002EEAE0 > 1) {
    memcpy(list, D_002EEAE4, D_002EEAE0 * 4);
    D_002EEADC = D_00307DC8;
    for (i = 0; i < D_002EEAE0; i++) {
      best = i;
      bestd = 3.4028235e+38f;
      j = i;
      if (j < D_002EEAE0) do {
        int x = *(int *)(list[j] + 0x110) + 0x13c;
        if (i == 0) vec3_sub(diff, pos, x);
        else vec3_sub(diff, prev + 0x13c, x);
        d = func_0012E9D0(diff);
        if (d < bestd) {
          bestd = d;
          best = j;
        }
      } while (++j < D_002EEAE0);
      if (i != best) {
        int t = list[i];
        list[i] = list[best];
        list[best] = t;
      }
      o = list[i];
      cur = *(int *)(o + 0x110);
      if (prev != 0 && *(int *)(*(int *)(cur + 0x6c) + 8) == *(int *)(*(int *)(prev + 0x6c) + 8)) {
        q = list[i - 1];
        if (*(int *)(cur + 0x258) != q) {
          vec3_sub(diff, cur + 0x13c, prev + 0x13c);
          if (func_0012E9D0(diff) <= D_001D2CEC) {
            if (*(int *)(cur + 0x258) != 0) {
              int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
              int u = *(int *)(o + 0x110);
              *(int *)(t + 0x25c) = 0;
              *(int *)(t + 0x714) = 0;
              *(int *)(t + 0x710) = 0;
              *(int *)(u + 0x258) = 0;
              func_00047040(*(int *)(u + 0x6c));
            } else {
              func_00047040(*(int *)(cur + 0x6c));
            }
            if (*(int *)(prev + 0x25c) != 0) {
              int u = *(int *)(*(int *)(prev + 0x25c) + 0x110);
              int t = *(int *)(q + 0x110);
              *(int *)(t + 0x25c) = 0;
              *(int *)(t + 0x714) = 0;
              *(int *)(t + 0x710) = 0;
              *(int *)(u + 0x258) = 0;
              func_00047040(*(int *)(u + 0x6c));
            }
            *(int *)(cur + 0x258) = q;
            *(int *)(prev + 0x25c) = o;
            func_00106410(*(int *)(*(int *)(prev + 0x6c) + 8), prev + 0x13c, pt);
            *(int *)(prev + 0x260) = func_00106070(*(int *)(*(int *)(*(int *)(prev + 0x6c) + 8) + 0x68), pt);
          } else if (*(int *)(cur + 0x258) != 0) {
            int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
            int u = *(int *)(o + 0x110);
            *(int *)(t + 0x25c) = 0;
            *(int *)(t + 0x714) = 0;
            *(int *)(t + 0x710) = 0;
            *(int *)(u + 0x258) = 0;
            func_00047040(*(int *)(u + 0x6c));
            *(float *)(cur + 0x718) = *(float *)(cur + 0x70) + *(float *)(cur + 0x70);
          }
        }
      } else if (*(int *)(cur + 0x258) != 0) {
        int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
        *(int *)(t + 0x25c) = 0;
        *(int *)(t + 0x714) = 0;
        *(int *)(t + 0x710) = 0;
        *(int *)(cur + 0x258) = 0;
        func_00047040(*(int *)(cur + 0x6c));
        *(float *)(cur + 0x718) = *(float *)(cur + 0x70) * 1.5f;
      }
      prev = cur;
    }
  }
  p = *(int *)(param_1 + 0x110);
  if (*(int *)(p + 0x258) != 0) {
    int t;
    func_00043A40(param_4, p, param_3);
    t = *(int *)(*(int *)(p + 0x258) + 0x110);
    *(int *)(param_2 + 0x5c8) = 0;
    while (*(int *)(t + 0x710) != *(int *)(t + 0x714)) {
      func_00106080(*(int *)(*(int *)(*(int *)(t + 0x6c) + 8) + 0x68),
                    *(int *)(t + 0x260 + *(int *)(t + 0x710) * 4), pt);
      pt[1] -= *(int *)(param_2 + 0x18);
      pt[2] -= *(int *)(param_2 + 0x1c);
      *(int *)(param_2 + 0x118 + *(int *)(param_2 + 0x5c8) * 4) = func_00106070(*(int *)(param_2 + 0xc), &pt[1]);
      *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + 1;
      *(int *)(t + 0x710) = (*(int *)(t + 0x710) + 1) % 300;
    }
    if (*(int *)(param_2 + 0x5c8) == 0) return 2;
    func_00106080(*(int *)(param_2 + 0xc), *(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4), pt);
    func_00106210(param_2 + 4, pt, diff);
    *(float *)(param_2 + 0x5d4) = diff[0];
    *(float *)(param_2 + 0x5dc) = diff[1];
    *(int *)(param_2 + 0x5c8) = func_00026EA0(*(int *)(param_2 + 0x28), param_2 + 0x118, *(int *)(param_2 + 0x5c8));
    func_00106AC0(param_2 + 4, p + 0x13c, pt);
    return (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) !=
            *(int *)(param_2 + 0xc) * pt[1] + pt[0]) - 1 & 4;
  }
  param_3[0] = pos[0];
  param_3[1] = pos[1];
  param_3[2] = pos[2];
  r = *(float *)(p + 0x78);
  *param_4 = r;
  ret = func_000463C0(param_2, param_3, r);
  while (ret == 2) {
    vec3_sub(diff, param_3, p + 0x13c);
    r = *param_4;
    if (func_0012E9D0(diff) <= r * r) return ret;
    func_0012ECA0(diff, 0x3f400000);
    vec3_add(param_3, p + 0x13c, diff);
    ret = func_000463C0(param_2, param_3, *param_4);
  }
  func_00106AC0(param_2 + 4, p + 0x13c, pt);
  if (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) == *(int *)(param_2 + 0xc) * pt[1] + pt[0])
    return 4;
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

