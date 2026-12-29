/* 11 functions from 0x000E2080 to 0x000E2F48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct ExitLinks { signed char number, mode, count; };
struct E2080Vec4 {
  float x, y, z, w;
  __forceinline void Set(const E2080Vec4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct E2080Vec3 { float x, y, z; };
/* a point of the line drawn between the map's nodes */
struct PathPoint {
  E2080Vec4 pos;
  int pad10[4];
  E2080Vec4 color;
  int pad30[12];
};
struct PathNode {
  char pad00[0x40];
  E2080Vec4 pos;
  char pad50[0xd0];
  signed char links[6];
  signed char choice;
  char pad127[9];
};
struct PathHub {
  signed char target;
  char pad01[3];
  E2080Vec4 color;
  E2080Vec3 pos;
  signed char id;
  signed char reached;
  char pad22[0x26];
};
struct PathMap {
  char pad00[0x10];
  PathNode nodes[26];
  PathHub hubs[3];
};
struct PathState {
  int v00, v04, v08, v0C, v10, v14, v18, v1C, v20, v24, v28, v2C, v30, v34, v38, v3C, v40, v44, v48, v4C, v50;
};

void func_0005CCC0(int);
void func_000B56D0(void*,void*,void*,float);
void func_0005C800(void);
void node_unlink(int,int);
int find_object_by_name(void*);
void node_link(int,int,int);
extern int D_00313B60;
extern char D_002EED20,D_001DBD3C,D_001DBD4C,D_001DBD28;
extern "C" char* __cdecl strcat(char*,const char*);
// Builds the point list for one route through the path map, from the hub's
// target onwards, and draws a line segment between each pair of points.
// flag != 0 draws the route in the clear colour (hidden), otherwise the hub's colour.
void path_build_route(PathHub *hub, char flag)
{
  extern char *path_map;
  extern int D_0031FEF0;
  extern PathPoint path_points[];
  extern float D_001E5594;
  extern int D_001E5598[7];
  extern int D_001E55B4[8];
  extern int D_001E55D4[11];
  void render_disable_lights(void);
  int func_0011BDD0(int, int);
  void render_apply_material(void *);
  void func_000E1910(void *, void *, float, float, int, float, float, void *);
  char *map = path_map;
  bool arrived = false;
  E2080Vec4 clear = { 0.0f, 0.0f, 0.0f, 0.0f };
  PathState state;
  int type, steps, npts, i;
  int last_pt = 0;

  render_disable_lights();
  memset(&state, 0, sizeof(state));
  state.v28 = 1;
  if (!flag) {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 1;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    state.v08 = func_0011BDD0(D_0031FEF0, 0);
    state.v18 = 0;
    render_apply_material(&state);
  } else {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 0;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    render_apply_material(&state);
  }
  type = hub->target;
  hub->reached = 0;
  {
    const E2080Vec4 &color = flag ? clear : hub->color;
    path_points[0].color.Set(color);
  }
  path_points[0].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
  npts = 1;
  steps = 99;
  while (steps-- > 0 && !arrived) {
    const E2080Vec4 &color = flag ? clear : hub->color;
    path_points[npts].color.Set(color);
    path_points[npts].pos.y += 200.0f;
    if (type > 0 && type < 0x1b) {
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[1]) {
        if (D_001E5598[0] == type) arrived = true;
        if (D_001E5598[1] == type) arrived = true;
        if (D_001E5598[2] == type) arrived = true;
        if (D_001E5598[3] == type) arrived = true;
        if (D_001E5598[4] == type) arrived = true;
        if (D_001E5598[5] == type) arrived = true;
        if (D_001E5598[6] == type) arrived = true;
      }
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[2]) {
        if (D_001E55B4[0] == type) arrived = true;
        if (D_001E55B4[1] == type) arrived = true;
        if (D_001E55B4[2] == type) arrived = true;
        if (D_001E55B4[3] == type) arrived = true;
        if (D_001E55B4[4] == type) arrived = true;
        if (D_001E55B4[5] == type) arrived = true;
        if (D_001E55B4[6] == type) arrived = true;
        if (D_001E55B4[7] == type) arrived = true;
      }
      if (hub == &((PathMap *)map)->hubs[1] || hub == &((PathMap *)map)->hubs[2]) {
        for (i = 0; i < 11; i++)
          if (D_001E55D4[i] == type)
            arrived = true;
      }
      PathNode *node = &((PathMap *)map)->nodes[type - 1];
      path_points[npts].pos.Set(node->pos);
      npts++;
      last_pt = npts - 1;
      path_points[last_pt].pos.y += 200.0f;
      type = node->links[node->choice];
    } else if (type >= 0x1b && type <= 0x1d) {
      if (hub->id == type) {
        switch (type) {
        case 0x1b:
          path_points[npts].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[0].pos);
          npts++;
          break;
        case 0x1c:
          path_points[npts].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[1].pos);
          npts++;
          break;
        case 0x1d:
          path_points[npts].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[2].pos);
          npts++;
          break;
        }
        hub->reached = 1;
      }
      arrived = true;
    } else if (type >= 0x1f) {
      path_points[npts].pos.Set(*(E2080Vec4 *)&((E2080Vec3 *)(map + 0x1fc8))[type - 0x1f]);
      npts++;
      arrived = true;
    } else if (type == 0) {
      path_points[npts].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
      npts++;
      last_pt = npts - 1;
      path_points[last_pt].pos.y += 200.0f;
      arrived = true;
    }
  }
  for (i = 0; i < npts - 1; i++)
    func_000E1910(&path_points[i], &path_points[i + 1], D_001E5594, D_001E5594, 6, 0.0f, 6.2831855f, &path_points[i].color);
  if (!flag)
    (*(short *)(D_0031FEF0 + 0x2a))--;
}

extern "C" char *__cdecl strcat(char *, const char *);
#pragma optimize("p", off)
