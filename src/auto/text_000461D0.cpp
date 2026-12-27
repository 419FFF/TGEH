/* 11 functions from 0x000461D0 to 0x000471B0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern float float_0_0;
extern float D_001D2B64;
int func_00106AC0(...);
int func_00026F50(...);
int func_00026EA0(...);
int __ftol2(float);
void func_00058B80(int, float, void *);
void func_00059630(int, float, void *);
int func_00106830(...);

struct Point { float x, y; };
struct Grid {
  int unk0[2], size, unkC[2], x, z;
  __forceinline void ToWorld(int *cell, int *world) { world[0] = cell[0] + x; world[1] = cell[1] + z; }
  __forceinline void Locate(float *point, int *cell) { func_00106AC0(this, point, cell); }
  __forceinline void Center(int *cell, float *point) { int func_00106210(...); func_00106210(this, cell, point); }
};
struct Path { char active; Grid grid; int unk20[2]; int map; };

int func_000461D0(char *param_1, int *param_2)
{
  int func_00106AC0(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  char func_00045A10(...);
  int func_00106210(...);
  int iVar2;
  int a[2];
  int b[2];
  int c[2];
  char *p;
  
  if (*param_1 == '\0') {
    return 3;
  }
  p = param_1 + 4;
  func_00106AC0(p,param_2,a);
  if (a[0] >= 0) {
    iVar2 = *(int *)(param_1 + 0xc) - 1;
    if (a[0] <= iVar2 && a[1] >= 0 && a[1] <= iVar2) {
      int idx = *(int *)(param_1 + 0xc) * a[1] + a[0];
      char *buf = param_1 + 0x118;
      iVar2 = func_00026F50(*(int *)(param_1 + 0x28),idx,buf,300);
      if (iVar2 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28),buf,iVar2);
      b[0] = a[0] + *(int *)(p + 0x14);
      b[1] = a[1] + *(int *)(p + 0x18);
      if (func_00045A10(*(int *)(param_1 + 8),b) == 0) {
        func_00106210(p,a,c);
        *(int *)(param_1 + 0x5d4) = c[0];
        *(int *)(param_1 + 0x5dc) = c[1];
        return 0;
      }
      *(int *)(param_1 + 0x5d4) = param_2[0];
      *(int *)(param_1 + 0x5d8) = param_2[1];
      *(int *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}

undefined4 func_00046300(char *param_1, undefined4 *param_2)
{
  int iVar1;
  int pos[2];

  if (*param_1 == '\0') {
    return 3;
  }
  func_00106AC0(param_1 + 4,param_2,pos);
  if (pos[0] >= 0) {
    iVar1 = *(int *)(param_1 + 0xc) - 1;
    if (pos[0] <= iVar1 && pos[1] >= 0 && pos[1] <= iVar1) {
      char *buf = param_1 + 0x118;
      int idx = *(int *)(param_1 + 0xc) * pos[1] + pos[0];
      iVar1 = func_00026F50(*(undefined4 *)(param_1 + 0x28),idx,buf,300);
      if (iVar1 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(undefined4 *)(param_1 + 0x28),buf,iVar1);
      *(undefined4 *)(param_1 + 0x5d4) = *param_2;
      *(undefined4 *)(param_1 + 0x5d8) = param_2[1];
      *(undefined4 *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}

#pragma optimize("y", on)
// Updates a path walker's target for a position: if the walker's current cell is
// reachable and within radius, it sets the target to that cell's centre; otherwise it
// searches the cells within radius for the nearest one on the path. Returns 0 when a
// target was set, 2 when nothing was found, 3 when the walker is inactive.
int path_update_target(char *walker, float *pos, float radius)
{
  struct Vec2 { float x, y; };
  struct Vec3 { float x, y, z; };
  struct IVec2 { int x, y; };
  struct Grid { char pad0[0x74]; float cellSize; };
  struct Map { int pad0; Grid *grid; int width; char padC[8]; IVec2 origin; };
  struct Cell { unsigned char unk0, unk1, flags, unk3; };
  struct Nav { int pad0; Cell *cells; };
  struct Path {
    char active; char pad1[3];
    Map map;
    char pad20[8];
    Nav *nav;
    char pad2c[0x118 - 0x2c];
    int cells[300];
    int count;
    char pad5cc[8];
    Vec3 target;
  };
  struct H {
    static __forceinline void clamp(int *v, int lo, int hi) { if (*v < lo) *v = lo; else if (*v > hi) *v = hi; }
    static __forceinline float len2(float x, float y) { return x * x + y * y; }
    static __forceinline void set(Vec3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
    static __forceinline void copy(Vec3 *d, const Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
  };
  void func_00106AC0(Map *, float *, IVec2 *);
  int func_00026F50(Nav *, int, int *, int);
  char func_00045A10(Grid *, IVec2 *);
  void func_00106210(Map *, IVec2 *, Vec2 *);
  float func_0012E870(float *, Vec3 *);
  int func_00026EA0(Nav *, int *, int);
  int func_00131460(float);
  void func_00106080(int, int, IVec2 *);

  Path *path = (Path *)walker;
  IVec2 cell;
  if (!path->active)
    return 3;
  func_00106AC0(&path->map, pos, &cell);
  if (cell.x >= 0 && cell.x < path->map.width && cell.y >= 0 && cell.y < path->map.width) {
    int cellIndex = cell.y * path->map.width + cell.x;
    int pathLen = func_00026F50(path->nav, cellIndex, path->cells, 300);
    if (pathLen) {
      Vec3 snapped;
      IVec2 globalCell;
      globalCell.x = cell.x + path->map.origin.x;
      globalCell.y = cell.y + path->map.origin.y;
      if (func_00045A10(path->map.grid, &globalCell)) {
        Vec2 centre;
        func_00106210(&path->map, &cell, &centre);
        snapped.x = centre.x;
        snapped.z = centre.y;
        snapped.y = pos[1];
      } else {
        H::set(&snapped, pos[0], pos[1], pos[2]);
      }
      if (func_0012E870(pos, &snapped) <= radius * radius) {
        int res = func_00026EA0(path->nav, path->cells, pathLen);
        if (res == 1) {
          path->count = 2;
          path->cells[1] = path->cells[0];
        } else {
          path->count = res;
        }
        H::copy(&path->target, &snapped);
        return 0;
      }
    }
  }

  float searchRange = radius / path->map.grid->cellSize;
  int searchCells = func_00131460(searchRange) + 1;
  int minX, maxX, minY, maxY;
  minX = cell.x - searchCells;
  maxX = cell.x + searchCells;
  minY = cell.y - searchCells;
  maxY = cell.y + searchCells;
  H::clamp(&minX, 0, path->map.width - 1);
  H::clamp(&maxX, 0, path->map.width - 1);
  H::clamp(&minY, 0, path->map.width - 1);
  H::clamp(&maxY, 0, path->map.width - 1);

  float bestDist2 = radius * radius;
  int rowSpan = maxX - minX + 1;
  int index = path->map.width * minY + minX;
  int bestIndex = -1;
  for (int y = minY; y != maxY + 1; y++) {
    for (int x = minX; x != maxX + 1; x++) {
      if ((path->nav->cells[index].flags & 0x50) == 0x50) {
        IVec2 g;
        Vec2 v;
        g.x = x;
        g.y = y;
        func_00106210(&path->map, &g, &v);
        Vec2 diff;
        diff.y = v.y - pos[2];
        diff.x = v.x - pos[0];
        float d = H::len2(diff.x, diff.y);
        if (d < bestDist2) {
          bestDist2 = d;
          bestIndex = index;
        }
      }
      index++;
    }
    index += path->map.width - rowSpan;
  }
  if (bestIndex != -1) {
    int pathLen = func_00026F50(path->nav, bestIndex, path->cells, 300);
    if (pathLen) {
      IVec2 g;
      Vec2 v;
      func_00106080(path->map.width, bestIndex, &g);
      func_00106210(&path->map, &g, &v);
      path->target.x = v.x;
      path->target.z = v.y;
      path->count = func_00026EA0(path->nav, path->cells, pathLen);
      return 0;
    }
  }
  return 2;
}
float func_00131760(void);
float func_00131220(float);
float func_00131210(float);
/* Finds the walkable grid cell nearest to target (x, z) within a radius that scales with the
   grid's size, then stores that cell's centre at +0x5d4 / +0x5dc and builds a path from the
   grid to it into the path at +0x118. Returns 0 when a path was found, 3 when the grid is
   empty, and 2 when there's no cell or no path. */
int path_find_to_target(char *grid, float *target)
{
  int func_00106210(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int index, row, col, best, count;
  char *cells;
  float nearest;
  float radius;
  float delta;
  int cell[2];
  float point[2];
  float chosen[3];

  if (!*grid)
    return 3;
  const float &scale = *(int *)(grid + 0xc) * *(float *)(*(int *)(grid + 8) + 0x74) * 0.5f;
  const float &roll = func_00131760() + 1.0f;
  nearest = 3.4028235e+38f;
  *(volatile float *)&radius = roll * scale * 0.5f;
  cells = *(char **)(*(int *)(grid + 0x28) + 4);
  index = 0;
  *(volatile int *)&best = -1;
  for (*(volatile int *)&row = 0; row != *(int *)(grid + 0xc); row++) {
    for (col = 0; col != *(int *)(grid + 0xc); col++) {
      if ((cells[2] & 0x50) == 0x50) {
        cell[0] = col;
        cell[1] = row;
        func_00106210(grid + 4, cell, point);
        double dz = point[1] - target[2];
        double dx = point[0] - target[0];
        float squared = (float)(dx * dx + dz * dz);
        const float &distance = ((float (*)(int))func_00131220)(*(int *)&squared);
        delta = radius - distance;
        if (func_00131210(delta) < nearest) {
          nearest = func_00131210(delta);
          best = index;
          chosen[0] = point[0];
          chosen[2] = point[1];
        }
      }
      index++;
      cells += 4;
    }
  }
  if (best == -1)
    return 2;
  *(float *)(grid + 0x5d4) = chosen[0];
  *(float *)(grid + 0x5dc) = chosen[2];
  count = func_00026F50(*(int *)(grid + 0x28), best, grid + 0x118, 300);
  if (count == 0)
    return 2;
  *(int *)(grid + 0x5c8) = func_00026EA0(*(int *)(grid + 0x28), grid + 0x118, count);
  return 0;
}

#pragma optimize("y", on)
/* Finds the nearest reachable walkable cell to goal (in the path's grid) that is ahead of `from`
   by more than min_dist, computes a route to it and stores the route's cells in path->cells.
   Returns 0 on success, 1 if the goal is off the grid, 2 if there is no route, 3 if the path is idle. */
int func_00046900(char *path_ptr, int *from_ptr, int *goal_ptr, float min_dist)
{
  struct Vec2 { float x, y; };
  struct Vec3 { float x, y, z; };
  struct IVec2 { int x, y; };
  struct Grid { char pad0[0x68]; int width; char pad6C[0xB0 - 0x6C]; float originX, originY, originZ; };
  struct Map { int unk0; Grid *grid; int width; char padC[8]; IVec2 origin; };
  struct Cell { unsigned char unk0, unk1, flags, unk3; };
  struct Nav { int unk0; Cell *cells; };
  struct Path { char active; Map map; char pad24[0x28 - 0x20]; Nav *nav; char pad2C[0x118 - 0x2C]; int cells[300]; int count; char pad5CC[8]; Vec3 target; };
  int func_00106830(Grid *, Vec3 *);
  void func_00106080(int, int, IVec2 *);
  int func_00106070(int, IVec2 *);
  float func_0012E840(Vec2 *, Vec2 *);
  void func_00106210(Map *, IVec2 *, Vec2 *);
  float func_0012E780(Vec2 *, Vec2 *);
  void func_00105F20(Grid *, int, Vec3 *);
  void func_0012E6D0(Vec3 *, Vec3 *, Vec3 *);
  float func_0012E940(Vec3 *);
  int func_00026F50(Nav *, int, int *, int);
  int func_00026EA0(Nav *, int *, int);
  struct Set {
    static __forceinline void toLocal(Map *map, IVec2 *c, IVec2 *out) { out->x = c->x - map->origin.x; out->y = c->y - map->origin.y; }
    static __forceinline bool inside(IVec2 *p, int w) { return p->x >= 0 && p->x < w && p->y >= 0 && p->y < w; }
    static __forceinline void copy(Vec3 *d, Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
  };
  Path *path = (Path *)path_ptr;
  Vec3 *from = (Vec3 *)from_ptr;
  Vec3 *goal = (Vec3 *)goal_ptr;

  if (path->active == 0)
    return 3;
  int goal_cell = func_00106830(path->map.grid, goal);
  if (goal_cell != -1) {
    IVec2 grid_cell;
    IVec2 local;
    IVec2 &ref = grid_cell;
    func_00106080(path->map.grid->width, goal_cell, &ref);
    local.x = ref.x - path->map.origin.x;
    *(volatile int *)&local.y = ref.y - path->map.origin.y;
    int v;
    if (local.x >= 0 && local.x < path->map.width && (v = local.y, v >= 0) && v < path->map.width) {
      int goal_index = func_00106070(path->map.width, &local);
      float best_dist = 1000000.0f;
      int cell_index = 0;
      int best_index = -1;
      Cell *cell = path->nav->cells;
      IVec2 best_cell;

      for (int y = 0; y != path->map.width; y++) {
        for (int x = 0; x != path->map.width; cell_index++, cell++, x++) {
          if ((cell->flags & 0x50) == 0x50) {
            Vec2 goal_xy, cell_xy;
            goal_xy.x = (float)local.x;
            goal_xy.y = (float)local.y;
            cell_xy.x = (float)x;
            cell_xy.y = (float)y;
            float dist = func_0012E840(&goal_xy, &cell_xy);
            if (dist < best_dist) {
              IVec2 g;
              Vec2 p;
              Vec2 w;
              g.x = x;
              g.y = y;
              func_00106210(&path->map, &g, &p);
              w.x = from->x;
              w.y = from->z;
              if (func_0012E780(&p, &w) > min_dist) {
                best_index = cell_index;
                best_dist = dist;
                best_cell.x = x;
                best_cell.y = y;
              }
            }
          }
        }
      }
      if (goal_index == best_index) {
        Set::copy(&path->target, goal);
      } else {
        IVec2 g;
        Vec3 t;
        Vec3 offset;
        goal_index = best_index;
        g.x = path->map.origin.x + best_cell.x;
        g.y = path->map.origin.y + best_cell.y;
        func_00105F20(path->map.grid, func_00106070(path->map.grid->width, &g), &t);
        t.x += path->map.grid->originX;
        t.z = t.y + path->map.grid->originZ;
        t.y = 0.0f;
        func_0012E6D0(&offset, goal, &t);
        offset.y = 0.0f;
        func_0012E940(&offset);
        Set::copy(&path->target, &t);
      }
      if (goal_index == -1)
        return 2;
      int count = func_00026F50(path->nav, goal_index, path->cells, 300);
      if (count == 0)
        return 2;
      path->count = func_00026EA0(path->nav, path->cells, count);
      return 0;
    }
  }
  return 1;
}
#pragma optimize("y", off)

#define path ((Path *)self)
#pragma optimize("y", on)
// Looks for a walkable spot near `to` that is reachable from `from`: probes 15 directions
// (the centre and seven angles either side) out to five steps, and on the first free
// cell with a path, stores the path's first step and target in the state block.
// Returns 0 on success, 1 when `from` is off the grid, 2 when nothing was found, 3 when
// there is no navigation data.
int __cdecl func_00046C10(char *self, float *from, float *to)
{
  struct Point { float x, y; };
  struct Grid {
    int unk0[2], size, unkC[2], x, z;
    __forceinline void ToWorld(int *cell, int *world) { world[0] = cell[0] + x; world[1] = cell[1] + z; }
    __forceinline void Locate(float *point, int *cell) { func_00106AC0(this, point, cell); }
    __forceinline void Center(int *cell, float *point) { int func_00106210(...); func_00106210(this, cell, point); }
  };
  struct Path { char active; Grid grid; int unk20[2]; int map; };
  float func_0012EA00(Point *);
  void func_000139C0(float *, float);
  char func_00045A10(...);
#define path ((Path *)self)
  Point dirs[15];
  int start[2], cell[2], world[2];
  float target[3], pos[3];
  int index;

  if (*self == '\0')
    return 3;
  path->grid.Locate(from, start);
  if (start[0] >= 0 && start[0] < path->grid.size && start[1] >= 0 && start[1] < path->grid.size) {
    dirs[0].x = to[0] - from[0];
    dirs[0].y = to[2] - from[2];
    func_0012EA00(dirs);
    for (int i = 0; i != 3; i++) {
      float angle = (float)(i + 1);
      angle *= 0.52359885f;
      dirs[i * 2 + 1] = dirs[0];
      *(int *)&dirs[i * 2 + 2].x = *(int *)&dirs[0].x;
      *(int *)&dirs[i * 2 + 2].y = *(int *)&dirs[0].y;
      func_000139C0(&dirs[i * 2 + 1].x, -angle);
      func_000139C0(&dirs[i * 2 + 2].x, angle);
    }
    for (int k = 0; k != 15; k++) {
      for (int j = 4; j != -1; j--) {
        float distance = (j + 1) * *(float *)(path->grid.unk0[1] + 0x74) * 0.6f;
        target[0] = distance * dirs[k].x + to[0];
        target[1] = 0.0f;
        target[2] = distance * dirs[k].y + to[2];
        path->grid.Locate(target, cell);
        if (cell[0] >= 0 && cell[0] < path->grid.size && cell[1] >= 0 && cell[1] < path->grid.size) {
          index = path->grid.size * cell[1] + cell[0];
          if ((*(unsigned char *)(*(int *)(path->map + 4) + index * 4 + 2) & 0x50) == 0x50
              && index != *(unsigned short *)(path->map + 0xc)) {
            path->grid.ToWorld(cell, world);
            if (func_00045A10(path->grid.unk0[1], world)) {
              path->grid.Center(cell, pos);
              pos[2] = pos[1];
              pos[1] = to[1];
            } else {
              pos[1] = to[1];
              pos[0] = target[0];
              pos[2] = target[2];
            }
            if (index != -1)
              goto found;
          }
        }
      }
    }
    return 2;
found:
    u32 count = func_00026F50(path->map, index, self + 0x118, 300);
    *(int *)(self + 0x5c8) = func_00026EA0(path->map, self + 0x118, count);
    *(float *)(self + 0x5d4) = pos[0];
    *(float *)(self + 0x5dc) = pos[2];
    return 0;
  }
  return 1;
}
longdouble func_0012E910(float*);
void func_0012EA00(float*);
extern float float_1_0;
void func_00046EB0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float *param_6);
void func_00046EB0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float *param_6)
{
  float v[2];

  *(undefined4 *)(param_1 + 0x5f4) = param_4;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x5f0) = param_3;
  *(undefined4 *)(param_1 + 0x5ec) = param_2;
  *(undefined4 *)(param_1 + 0x5f8) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;
  v[0] = *param_6 - *(float *)(param_1 + 0x5d4);
  v[1] = param_6[2] - *(float *)(param_1 + 0x5dc);
  if ((float)func_0012E910(v) > float_1_0) {
    ((float (*)(float *))func_0012EA00)(v);
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    *(float *)(param_1 + 0x5e0) = v[0];
    *(float *)(param_1 + 0x5e4) = v[1];
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined1 *)(param_1 + 0x5e9) = 0;
}

void func_00046F90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 *param_6)
{
  *(undefined4 *)(param_1 + 0x5f4) = param_4;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x5f0) = param_3;
  *(undefined4 *)(param_1 + 0x5ec) = param_2;
  if (param_5 != 0.0f)
    *(float *)(param_1 + 0x5f8) = param_5;
  else
    *(undefined4 *)(param_1 + 0x5f8) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;
  if (param_6) {
    *(undefined4 *)(param_1 + 0x5e0) = param_6[0];
    *(undefined4 *)(param_1 + 0x5e4) = param_6[1];
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined1 *)(param_1 + 0x5e9) = 0;
}

void func_00047040(int param_1)
{
  *(undefined4 *)(param_1 + 0x604) = 2;
  return;
}

bool func_00047050(int param_1, int param_2)
{
  unsigned int n;
  unsigned int i;
  int local_30[3];
  int buf[9];

  n = (unsigned int)(*(float *)(param_2 + 0x1c) / *(float *)(param_1 + 0x74) * D_001D2B64);
  for (i = 0; i != n; i++) {
    func_00058B80(param_2,(float)(int)i / (float)(int)n,buf);
    local_30[0] = buf[6];
    local_30[1] = 0;
    local_30[2] = buf[7];
    int r = func_00106830(param_1,local_30);
    if (r == -1 || (*(unsigned char *)(r + *(int *)(param_1 + 0xc4)) & 3) != 3) {
      return 0;
    }
  }
  return 1;
}

unsigned char func_00047100(int param_1, int param_2)
{
  void func_00059630(int, float, void *);
  int func_00106830(int, void *);
  unsigned int n;
  unsigned int i;
  int iVar3;
  int key[3];
  int buf[9];

  n = (unsigned int)(*(float *)(param_2 + 0x40) / *(float *)(param_1 + 0x74) * 5.0f);
  i = 0;
  if (n != 0) {
    do {
      func_00059630(param_2, (float)(int)i / (float)(int)n, buf);
      key[0] = buf[6];
      key[1] = 0;
      key[2] = buf[7];
      iVar3 = func_00106830(param_1, key);
      if ((iVar3 == -1) || ((*(unsigned char *)(iVar3 + *(int *)(param_1 + 0xc4)) & 3) != 3)) {
        return 0;
      }
      i++;
    } while (i != n);
  }
  return 1;
}

