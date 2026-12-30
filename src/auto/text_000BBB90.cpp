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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __inline void vec4_copy(float *dst, const float *src)
{
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
}
static __inline void vec4_set(float *dst, float x, float y, float z, float w)
{
  dst[0] = x;
  dst[1] = y;
  dst[2] = z;
  dst[3] = w;
}
static __inline float vec_length_xz(const float *v) { float sqrt_f(float); return sqrt_f(v[0] * v[0] + v[2] * v[2]); }

/* one of the four racers func_000BBB90 sets up */
struct RacerObject { char pad00[0x14]; char unk14; char pad15[0x17]; int node; };
struct Racer {
  float speed;
  int pad04[3];
  float matrix[16];
  RacerObject *root, *unk54, *unk58, *unk5C, *unk60, *unk64;
  float unk68[4];
  float unk78[4];
  int unk88, unk8C;
  int pad90[4];
  int unkA0, unkA4;
  int padA8[39];
  float unk144, unk148, unk14C;
  int unk150, unk154, unk158;
  int pad15C[37];
};

#pragma optimize("y", on)
/* Sets up the level's objects when it loads: looks up the named objects from the
   level data, fills the four per-slot tables (positions, offsets, sound and
   animation handles) and the fixed distance and timing values. */
void func_000BBB90(void)
{
  extern int D_00307D04;
  extern int D_00314410;
  extern int D_00314600;
  extern int D_003147F0;
  extern int D_003149E0;
  extern int D_0031441C;
  extern int D_00314418;
  extern int D_00314420;
  extern int D_00314424;
  extern int D_00314428;
  extern int D_00314430;
  extern int D_00314434;
  extern int D_0031442C;
  extern int D_00314438;
  extern int D_0031443C;
  extern int D_00314440;
  extern int D_00314444;
  extern int D_00314448;
  extern int D_00314460;
  extern int D_0031444C;
  extern int D_00314464;
  extern int D_00314504;
  extern int D_00314508;
  extern int D_00314510;
  extern int D_00314514;
  extern int D_00314518;
  extern float D_0031450C;
  extern int D_0031460C;
  extern int D_003147FC;
  extern int D_00314B20;
  extern int D_00314B30;
  extern int D_00314B2C;
  extern float D_003143C0;
  extern float D_003145B0;
  extern float D_003147A0;
  extern float D_00314990;
  extern int D_00314B3C[3];
  extern int D_00314B48[3];
  extern int D_00314310[10];
  extern char D_003143D0;
  extern char D_001D93B0;
  extern char D_001D9398;
  extern char D_001D9380;
  extern char D_001D9368;
  extern char D_001D9360;
  extern char D_001D9358;
  extern char D_001D9350;
  extern char D_001D9348;
  extern char D_001D9338;
  extern char D_001D9328;
  extern char D_001D9318;
  extern char D_001D9304;
  extern char D_001D92F0;
  extern char D_001D92DC;
  extern char D_001D92C8;
  extern char D_001D92B4;
  extern char D_001D92A4;
  extern char D_001D9294;
  extern char D_001D9284;
  extern char D_001D29C7;
  extern char D_001D3BB0;
  extern char D_001D3BC4;
  extern char D_001D3BBC;
  extern char D_001D3BA4;
  extern char D_001D3B94;
  extern char D_001D3B84;
  extern char D_001D2B20;
  extern char D_001D3B8C;
  extern char D_001D3B74;
  extern char D_001D3B64;
  extern char D_001D3B54;
  extern char D_001D3B44;
  extern char D_001D3B3C;
  extern char D_001D9278;
  extern char D_001D926C;
  extern char D_001D9264;
  extern char D_001D925C;
  extern char D_001D9254;
  extern char D_001D9240;
  extern char D_001D922C;
  extern char D_001D9220;
  int func_00116800(int);
  int find_object_by_name(void *);
  int object_find_descendant(int, void *);
  int node_copy_front_matrix(int, void *);
  int func_001100D0(int, void *);
  int func_00110300(...);
  int node_set_enabled(int, int);
  int vec3_sub(void *, void *, void *);
  float sqrt_f(float);
  int set_asset_path(...);
  int actor_build_anim_set(int, void *);
  int object_activate(int);
  int func_0009CBF0(int, void *);
  int func_0013E469(...);
  int func_0009CBE0(void *);
  int func_0009CC90(int, void *);
  int func_00116820(void);
  int root;
  int n;
  int i;
  int *p;
  __declspec(align(16)) float v[4];
  float m1[16];
  float m2[16];
  float m3[16];
  char buf[256];
  func_00116800(D_00307D04);
  root = find_object_by_name(&s_hippodrome);
  D_00314B2C = root;
  D_00314410 = find_object_by_name(&D_001D93B0);
  D_00314600 = find_object_by_name(&D_001D9398);
  D_003147F0 = find_object_by_name(&D_001D9380);
  D_003149E0 = find_object_by_name(&D_001D9368);
  for (i = 0; i < 4; i++)
  {
    SLOT(D_0031441C, i) = object_find_descendant(SLOT(D_00314410, i), &D_001D9360);
    SLOT(g_hippodrome_kart_object, i) = object_find_descendant(SLOT(D_00314410, i), &D_001D9358);
    SLOT(D_00314418, i) = object_find_descendant(SLOT(D_00314410, i), &D_001D9350);
    SLOT(D_00314420, i) = object_find_descendant(SLOT(g_hippodrome_kart_object, i), &D_001D9348);
    SLOT(D_00314424, i) = object_find_descendant(SLOT(D_00314418, i), &D_001D9348);
    node_copy_front_matrix(*((int *) (SLOT(g_hippodrome_kart_object, i) + 0x2c)), (&D_003143D0) + (i * 0x1f0));
    *((char *) (SLOT(D_0031441C, i) + 0x14)) = 0;
    func_001100D0(*((int *) (SLOT(D_00314420, i) + 0x2c)), m1);
    SLOT(D_00314428, i) = *((int *) (&m1[12]));
    SLOT(D_0031442C, i) = *((int *) (&m1[13]));
    SLOT(D_00314430, i) = *((int *) (&m1[14]));
    *((volatile int *) (&SLOT(D_00314434, i))) = *((int *) (&m1[15]));
    func_001100D0(*((int *) ((*((volatile int *) (&SLOT(D_00314424, i)))) + 0x2c)), m1);
    SLOT(D_00314438, i) = *((int *) (&m1[12]));
    SLOT(D_0031443C, i) = *((int *) (&m1[13]));
    SLOT(D_00314440, i) = *((int *) (&m1[14]));
    SLOT(D_00314444, i) = *((int *) (&m1[15]));
    /* the added and removed addresses only tell the compiler this load may alias the stores above */
    SLOT(D_00314448, i) = func_00110300(*((int *) (*(int *)((int)&SLOT(D_00314418, i) + (int)&D_0031443C - (int)&D_0031443C + (int)&D_00314440 - (int)&D_00314440 + (int)&D_00314444 - (int)&D_00314444) + 0x2c)), &D_001D9338, 0x18);
    SLOT(D_00314460, i) = func_00110300(*((int *) (SLOT(D_00314418, i) + 0x2c)), &D_001D9328, 0x18);
    SLOT(D_0031444C, i) = object_find_descendant(SLOT(D_00314418, i), &D_001D9318);
    SLOT(D_00314464, i) = object_find_descendant(SLOT(D_00314418, i), &D_001D9304);
    node_copy_front_matrix(*((int *) (SLOT(D_00314424, i) + 0x2c)), m2);
    node_copy_front_matrix(*((int *) (SLOT(D_0031441C, i) + 0x2c)), m3);
    vec3_sub(v, &m3[12], &m2[12]);
    *((float *) (((char *) (&D_00314504)) + (i * 0x1f0))) = 0.0f;
    SLOT(D_00314508, i) = *((int *) (&v[1]));
    *((float *) (((char *) (&D_0031450C)) + (i * 0x1f0))) = -sqrt_f((v[0] * v[0]) + (v[2] * v[2]));
    if (i == 0)
    {
      set_asset_path(&D_001D92F0);
    }
    else
      if (i == 1)
    {
      set_asset_path(&D_001D92DC);
    }
    else
      if (i == 2)
    {
      set_asset_path(&D_001D92C8);
    }
    else
      if (i == 3)
    {
      set_asset_path(&D_001D92B4);
    }
    SLOT(D_00314510, i) = actor_build_anim_set(SLOT(D_0031441C, i), &D_001D92A4);
    SLOT(D_00314514, i) = actor_build_anim_set(SLOT(D_0031441C, i), &D_001D9294);
    SLOT(D_00314518, i) = actor_build_anim_set(SLOT(D_0031441C, i), &D_001D9284);
    set_asset_path(&D_001D29C7);
  }

  node_set_enabled(func_00110300(*((int *) (D_0031441C + 0x2c)), &D_001D3BB0, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_0031441C + 0x2c)), &D_001D3BC4, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_0031441C + 0x2c)), &D_001D3BBC, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_0031441C + 0x2c)), &D_001D3BA4, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_0031441C + 0x2c)), &D_001D3B94, 0), 0);
  object_activate(object_find_descendant(D_0031441C, &D_001D3B84));
  object_activate(object_find_descendant(D_0031441C, &D_001D2B20));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B8C));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B74));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B64));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B54));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B44));
  object_activate(object_find_descendant(D_0031441C, &D_001D3B3C));
  node_set_enabled(func_00110300(*((int *) (D_0031460C + 0x2c)), &D_001D9278, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_0031460C + 0x2c)), &D_001D926C, 0), 0);
  node_set_enabled(func_00110300(*((int *) (D_003147FC + 0x2c)), &D_001D9264, 0), 0);
  D_00314B20 = func_0009CBF0(root, &D_001D925C) + 4;
  D_003143C0 = 1500.0f;
  D_003145B0 = 1400.0f;
  D_003147A0 = 1300.0f;
  D_00314990 = 1200.0f;
  D_00314B30 = func_00110300(*((int *) (D_00314B2C + 0x2c)), &D_001D9254, 0x18);
  i = 1;
  p = D_00314B48;
  for (n = 3; n != 0; n--)
  {
    func_0013E469(buf, &D_001D9240, i);
    p[-3] = func_0009CBE0(buf);
    func_0013E469(buf, &D_001D922C, i);
    *p = func_0009CBE0(buf);
    i++;
    p++;
  }

  for (i = 0; i < 10; i++)
  {
    func_0013E469(buf, &D_001D9220, i + 1);
    D_00314310[i] = func_0009CC90(root, buf);
  }

  func_00116820();
  *((float *) (&g_hippodrome_state)) = 0.0f;
}
