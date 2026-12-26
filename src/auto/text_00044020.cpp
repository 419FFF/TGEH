/* 6 functions from 0x00043710 to 0x00044350, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
extern "C" void _ReadBarrier(void);
#pragma intrinsic(_WriteBarrier, _ReadBarrier)

/* Copy of _func_00043A00 (text_00043A00.cpp): the original file held both, and the static callee's
   register convention only comes out when its caller sees the body. */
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

unsigned char _func_00044020(int owner, int actorAddr, float *target)
{
  struct Vec3
  {
    float x;
    float y;
    float z;
  };
  struct Vec4
  {
    float x;
    float y;
    float z;
    float w;
  };
  struct Cell
  {
    int x;
    int y;
  };
  struct Grid
  {
    char pad0[0x68];
    int width;
    int height;
    char pad70[4];
    float cellSize;
    char pad78[0xb0 - 0x78];
    Vec3 origin;
    char padBC[0xc4 - 0xbc];
    unsigned char *flags;
    char padC8[0xf4 - 0xc8];
    int numLinks;
    Grid **links;
  };
  struct Level
  {
    char pad0[8];
    Grid *grid;
    char padC[0x110 - 0xc];
    Cell cell;
  };
  struct Actor
  {
    char pad0[0x6c];
    Level *level;
    char pad70[0x130 - 0x70];
    signed char anim;
    char pad131[0x13c - 0x131];
    Vec3 pos;
    char pad148[0x25c - 0x148];
    int follower;
    char pad260[0x71c - 0x260];
    Vec4 dir;
    int unk72C;
    Grid *prevGrid;
    signed char prevAnim;
  };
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
  Actor *actor = (Actor *) actorAddr;
  struct Delta : Vec3
  {
    Delta(const Vec3 &a, const Vec3 &b)
    {
      void func_0012E6D0(void *, const void *, const Vec3 *);
      func_0012E6D0(this, &a, &b);
    }
  };
  Vec3 step;
  Cell cell;
  Grid *grid;
  int index;
  int offset;
  int i;
  bool tried;
  float length;
  if (func_000471B0(actor->level, &actor->pos, 0))
  {
    grid = actor->level->grid;
    if (grid->flags[func_00106070(grid->width, &actor->level->cell)] & 0x40)
    {
      func_00106410(grid, target, &cell);
      index = func_00106070(grid->width, &cell);
      if (((index < 0) || (index >= (grid->width * grid->height))) || ((grid->flags[index] & 3) != 3))
      {
        for (i = 0; i < grid->numLinks; i++)
        {
          func_00106410(grid->links[i], target, &cell);
          if ((((cell.x >= 0) && (cell.x < grid->links[i]->width)) && (cell.y >= 0)) && (cell.y < grid->links[i]->height))
          {
            grid = grid->links[i];
            break;
          }
        }

        if (actor->level->grid != grid)
        {
          Delta diff(grid->origin, actor->level->grid->origin);
          tried = false;
          while (1)
          {
            if (func_00131210(diff.x) > func_00131210(diff.z))
            {
              if (diff.x > 0.0f)
              {
                step.x = 1.0f;
                step.y = 0.0f;
                step.z = 0.0f;
                offset = 1;
              }
              else
              {
                step.x = -1.0f;
                step.y = 0.0f;
                step.z = 0.0f;
                offset = -1;
              }
            }
            else
            {
              offset = grid->width;
              if (diff.z > 0.0f)
              {
                step.x = 0.0f;
                step.y = 0.0f;
                step.z = 1.0f;
              }
              else
              {
                step.x = 0.0f;
                step.y = 0.0f;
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
            if (((index < 0) || (index >= (grid->width * grid->height))) || (!(grid->flags[index] & 0x40)))
            {
              index += offset;
            }
            if (((index >= 0) && (index < (grid->width * grid->height))) && (grid->flags[index] & 0x40))
            {
              func_00106080(grid->width, index, &cell);
              func_00106340(grid, &cell, target);
              func_0012E6D0(&actor->dir, target, &actor->pos);
              actor->dir.y = 0.0f;
              length = func_0012E940(&actor->dir);
              actor->dir.w = length;
              actor->unk72C = 0;
              func_0012ECA0(&actor->dir, 1.0f / length);
              if (actor->anim != (-1))
              {
                actor->prevGrid = actor->level->grid;
                actor->prevAnim = actor->anim;
                actor->anim = func_00106150(grid, owner, 1);
              }
              if (actor->follower != 0)
              {
                func_00043A00(owner, actor->follower);
              }
              func_00047040(actor->level);
              actor->level->grid = grid;
              return 1;
            }
            if (tried)
            {
              break;
            }
            tried = true;
            if (step.x != 0.0f)
            {
              diff.x = 0.0f;
            }
            else
            {
              diff.z = 0.0f;
            }
          }

        }
      }
    }
  }
  return 0;
}

