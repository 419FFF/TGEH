/* _func_00046900: the closest attempt so far, 90.4% match, by deep-permuter; it belongs in src/auto/text_000461D0.cpp */

int func_00046900(char *param_1, int *param_2, int *param_3, float param_4)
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
  Path *path = (Path *)param_1;
  Vec3 *from = (Vec3 *)param_2;
  Vec3 *pos = (Vec3 *)param_3;

  if (path->active == 0)
    return 3;
  int n = func_00106830(path->map.grid, pos);
  if ((short)n != -1) {
    IVec2 cell;
    IVec2 local;
    func_00106080(path->map.grid->width, n, &cell);
    Set::toLocal(&path->map, &cell, &local);
    if (Set::inside(&local, path->map.width)) {
      u32 index = func_00106070(path->map.width, &local);
      Cell *c = path->nav->cells;
      float min = 1000000.0f;
      int i = 0;
      int best = -1;
      IVec2 bestCell;

      for (int y = 0; y != path->map.width; y++) {
        for (int x = 0; x != path->map.width; i++, c++, x++) {
          if ((c->flags & 0x50) == 0x50) {
            Vec2 a, b;
            a.x = (float)local.x;
            a.y = (float)local.y;
            b.x = (float)x;
            b.y = (float)y;
            float d = func_0012E840(&a, &b);
            if (d < min) {
              IVec2 g;
              Vec2 p;
              Vec2 w;
              g.x = x;
              g.y = y;
              func_00106210(&path->map, &g, &p);
              w.x = from->x;
              w.y = from->z;
              if (func_0012E780(&p, &w) > param_4) {
                best = i;
                min = d;
                bestCell.x = x;
                bestCell.y = y;
              }
            }
          }
        }
      }
      if (index == best) {
        Set::copy(&path->target, pos);
      } else {
        IVec2 g;
        Vec3 t;
        Vec3 diff;
        index = best;
        g.x = path->map.origin.x + bestCell.x;
        g.y = path->map.origin.y + bestCell.y;
        func_00105F20(path->map.grid, func_00106070(path->map.grid->width, &g), &t);
        t.x += path->map.grid->originX;
        t.z = t.y + path->map.grid->originZ;
        t.y = 0.0f;
        func_0012E6D0(&diff, pos, &t);
        diff.y = 0.0f;
        func_0012E940(&diff);
        Set::copy(&path->target, &t);
      }
      int count;
      if (index == -1 || (count = func_00026F50(path->nav, index, path->cells, 300)) == 0)
        return 2;
      path->count = func_00026EA0(path->nav, path->cells, count);
      return 0;
    }
  }
  return 1;
}
