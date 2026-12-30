/* 10 functions from 0x000BBB90 to 0x000BCAA4, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Plr { int d[0x7c]; };
struct BC360Params { int kind; float color[3]; int flags0; float flags1; float scale; float tail[2]; };
extern int* g_hippodrome_kart_object;
extern int s_grind_wall_sfx;
extern int D_003251A8;
extern int D_00314BD4;
extern int s_hippodrome;
extern int s_cto_guard_a;
extern int s_col_area;
extern int D_00313B60;
extern int g_hippodrome_saved_callback;
extern int g_scene;
extern int g_scene_callback;
extern int D_00314B38;
extern int g_player;
extern int g_hippodrome_state;
extern int D_00314B24;
extern int D_00308158;
extern int D_003251A8;

#define SLOT(sym, i) (*(int *)((char *)&(sym) + (i) * 0x1f0))

#pragma optimize("y", on)

int sound_find(int a, int b);
int sound_stop(int);
int find_object_by_name(int);
void func_000687F0();
void func_00068800(int);
void func_00136450();
int find_area_by_name(int);
int func_000F86E0(int);
void node_unlink(int, int*);
void node_link(int*, int, int);
void func_00124AD0();
void func_00110760(int);
int func_0008F610(int);
int func_0008F740(int);
int func_0005CCC0(int);
void func_0002DF20(int);
int object_activate(int);
int func_0009D640(int);
void func_0010F8A0();
void func_0011BE30();
int Camera_UpdateRooms(int, int);
void func_000F9700();
void func_000F9610(int*);
void func_00107C40(int, int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000BC360(void)
{
  int light_create(...);
  int func_0012F120(...);
  int matrix_set_euler_rotation(...);
  int node_set_matrix(...);
  int mesh_set_subtree_field_124(...);
  extern char s_lightName;
  extern int D_00314B30;
  extern int g_scene_callback;
  int func_000BC340(int, int, int, int *);
  __declspec(align(16)) char m[64];
  func_0008F610(0);
  func_0008F740(0);
  BC360Params a;
  memset(&a, 0, sizeof(a));
  a.kind = 1;
  a.flags1 = 0.0f;
  a.scale = 1.0f;
  a.tail[0] = 0.0f;
  a.tail[1] = 0.0f;
  a.color[0] = 1.0f;
  a.color[1] = 1.0f;
  a.color[2] = 1.0f;
  D_00314B38 = light_create(&s_lightName, &a);
  func_0012F120(m);
  matrix_set_euler_rotation(m, 0x3fc90fd0, 0, 0);
  node_set_matrix(D_00314B38, m, 0);
  func_00124AD0();
  g_hippodrome_saved_callback = g_scene_callback;
  g_scene_callback = (int)&func_000BC340;
  mesh_set_subtree_field_124(D_00314B30, -1);
}
