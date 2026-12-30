/* 10 functions from 0x000BBB90 to 0x000BCAA4, found by Ghidra. */
#include "common.h"
#include "hippodrome.h"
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

void func_000BC450(void) {
    int func_000B6510(...);
    func_000B6510(16, 0);
}

unsigned char func_000BC460(int *out)
{
  extern int g_hippodrome_state;
  extern int D_00314B24;
  if (g_hippodrome_state == 2)
  {
    g_hippodrome_state = 0;
    if (D_00314B24 == 0)
    {
      *out = 0x3f800000;
      return 1;
    }
    *out = 0;
    return 1;
  }
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Sets up a new game level: loads the level's objects and the four player
   slots, places each player at its spawn point and resets the player state. */
void func_000BC4A0(void)
{
  struct Vec4 { float x, y, z, w; };
  struct Player {
    int f0, f4, f8;
    float yaw;
    int f10;
    Vec4 pos;
    char pad24[0x10];
    int f34;
    float f38, f3c, f40;
    char pad44[8];
    float angle;
    int f50;
    char pad54[0x1c];
    float mtx[16];
    char padb0[4];
    int obj;
    char padb8[0xe8];
    int f1a0;
    char pad1a4[0xc];
    int f1b0;
    char pad1b4[8];
    float f1bc;
    char pad1c0[0x1c];
    char b1dc, b1dd, b1de, b1df, b1e0;
    char pad1e1[3];
    int f1e4;
    char pad1e8[8];
  };
  struct Set { static __forceinline void Vec(Vec4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; } };
  extern int D_00307DF8;
  extern unsigned short D_0031151F;
  int func_00136450(...);
  extern int D_00314B2C;
  int node_unlink(...);
  int node_link(...);
  int object_reparent_node(...);
  int node_get_scene(...);
  int find_area_by_name(...);
  extern char D_001D93F8, D_001D2B50, D_0000FFFF;
  int func_000F86E0(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000688D0(...);
  int func_000F8870(...);
  int find_object_by_name(...);
  int object_deactivate(...);
  int func_0009D780(...);
  int func_0011BED0(...);
  int func_0009D9E0(...);
  extern int D_00314418, D_00314604, D_003147F4, D_003149E4;
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_0006B5A0(...);
  int func_0005CCC0(...);
  int func_0002D7B0(...);
  int func_000BBAD0(...);
  int func_000BC360(...);
  extern int D_00314B5C, D_0031436C, D_00314360, D_00314B34, D_00314358;
  extern int D_00314338[];
  extern unsigned char D_00314B60;
  int func_001031C0(...);
  int func_00103990(...);
  int func_001031A0(...);
  int func_0012E750(...);
  int node_copy_front_matrix(...);
  float atan2_lookup(float, float);
  int func_000BB8E0(...);
  int func_000A1D10(...);
  int func_000BA0F0(...);
  int func_000687C0(...);
  int func_000B5520(...);
  int handle;
  int i;
  __declspec(align(16)) float m[4][4];

  D_0031151F |= 2;
  func_00136450();
  handle = **(int **)(*(int *)(D_00314B2C + 0x2c) + 0x2c);
  node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  node_link(handle, D_00313B60, 0);
  object_reparent_node(D_00307DF8, handle);
  g_scene = node_get_scene(*(int *)(D_00314B2C + 0x2c));
  handle = find_area_by_name(&s_col_area);
  func_000F86E0(handle);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000688D0();
  handle = find_area_by_name(&s_cto_guard_a);
  func_000F8870(handle);
  handle = find_object_by_name(&s_hippodrome);
  object_deactivate(handle);
  func_0009D780(handle);
  func_0011BED0();
  func_0009D9E0(handle);
  func_000688D0();
  for (i = 0; i < 4; i++) {
    node_set_matrix(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c), ((Player *)&D_00314360)[i].mtx, 0);
    node_commit_matrix(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c));
  }
  func_0006B5A0(g_hippodrome_kart_object, &D_001D2B50);
  func_0006B5A0(D_00314418, &D_001D2B50);
  func_0006B5A0(D_00314604, &D_001D2B50);
  func_0006B5A0(D_003147F4, &D_001D2B50);
  func_0006B5A0(D_003149E4, &D_001D2B50);
  node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  node_link(*(int *)(find_object_by_name(&s_hippodrome) + 0x2c), D_00313B60, 8);
  func_0005CCC0(7);
  func_0002D7B0(D_00307DF8, 1);
  func_000BBAD0();
  node_commit_matrix(D_00313B60);
  func_000BC360();
  for (i = 0; i < 4; i++) {
    func_00103990(func_001031C0(((Player *)&D_00314360)[i].obj, &s_grind_wall_sfx), 1);
    func_001031A0(func_001031C0(((Player *)&D_00314360)[i].obj, &s_grind_wall_sfx), 0);
    ((Player *)&D_00314360)[i].f10 = 0;
    *(int *)&((Player *)&D_00314360)[i].yaw = 0;
    func_0012E750(&((Player *)&D_00314360)[i].f50);
    node_copy_front_matrix(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c), m);
    Set::Vec(&((Player *)&D_00314360)[i].pos, m[3][0], m[3][1], m[3][2], m[3][3]);
    ((Player *)&D_00314360)[i].angle = ((Player *)&D_00314360)[i].yaw = atan2_lookup(m[2][0], m[2][2]);
    ((Player *)&D_00314360)[i].f38 = 0.0f;
    ((Player *)&D_00314360)[i].f3c = 1.0f;
    ((Player *)&D_00314360)[i].f40 = 0.0f;
    ((Player *)&D_00314360)[i].f1bc = 0.1f;
    ((Player *)&D_00314360)[i].f34 = 0;
    ((Player *)&D_00314360)[i].f1a0 = 0;
    ((Player *)&D_00314360)[i].b1dc = 0;
    ((Player *)&D_00314360)[i].b1dd = 0;
    ((Player *)&D_00314360)[i].b1de = 0;
    ((Player *)&D_00314360)[i].b1e0 = 0;
    ((Player *)&D_00314360)[i].b1df = 0;
    ((Player *)&D_00314360)[i].f1e4 = 0;
  }
  D_00314B5C = D_0031436C;
  D_00314B60 = 1;
  for (i = 0; i < 4; i++) {
    D_00314338[i] = 0;
    _ReadWriteBarrier();
    ((Player *)&D_00314360)[i].f4 = 0;
    ((Player *)&D_00314360)[i].f0 = 0;
    func_000BB8E0(i);
    func_000A1D10(((Player *)&D_00314360)[i].f1b0, 2, 0, &D_0000FFFF, 0x41c00000, 0);
  }
  func_000BA0F0();
  D_00314B60 = 0;
  func_000687C0(&D_001D93F8);
  D_00314B34 = 3;
  D_00314B24 = 0xffffffff;
  g_hippodrome_state = 1;
  *(float *)&D_00314358 = 0.0f;
  func_000B5520(1);
}
// Stop the karts' wall sounds and return the camera and player to the col area.
void hippodrome_return_to_col_area(void)
{
  extern int D_00324884, D_0032485C, D_00324888;
  int sound_find(...);
  int object_reparent_node(...);
  HippodromeRacer *racer;
  int hippodrome;
  HippodromeArea *colArea;

  racer = (HippodromeRacer *)&g_hippodrome_kart_object;
  do {
    sound_stop(sound_find(racer->kartObject, &s_grind_wall_sfx));
    ++racer;
  } while ((int)racer < (int)&D_00314BD4);

  hippodrome = find_object_by_name((int)&s_hippodrome);
  func_000687F0();
  func_00068800(1);
  func_00136450();
  func_000F86E0(find_area_by_name((int)&s_cto_guard_a));

  colArea = (HippodromeArea *)find_area_by_name((int)&s_col_area);
  node_unlink(D_00313B60, **(int ***)(D_00313B60 + 0x2c));
  node_link(colArea->rootNode, D_00313B60, 0);
  g_scene = (int)colArea;
  g_scene_callback = g_hippodrome_saved_callback;
  func_00124AD0();
  func_00110760(D_00314B38);
  func_0008F610(1);
  func_0008F740(1);
  func_0005CCC0(1);
  func_0002DF20(g_player);
  object_reparent_node(g_player, (int)colArea->rootNode);
  g_hippodrome_state = HIPPODROME_RETURNED;

  object_activate(hippodrome);
  func_0009D640(hippodrome);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  Camera_UpdateRooms(1, 0);
  func_000F9700();
  if (((HippodromeArea *)g_scene)->unk_0x308) {
    func_000F9610(*(int **)(D_00324884 + 0x2c));
    func_000F9610(*(int **)(D_0032485C + 0x2c));
    func_000F9610(*(int **)(D_00324888 + 0x2c));
  }
  if (D_00314B24 == 0)
    func_00107C40(D_003251A8, D_00308158, D_00308158);
}

void func_000BC990(int a, int b) {
 int find_object_by_name(int);
 void node_copy_front_matrix(int, __m128 *);
 void node_set_matrix(int, __m128 *, int);
 __m128 local[4];
 int q=*(int *)(find_object_by_name(b)+0x2c);
 node_copy_front_matrix(q, local);
 int r=*(int *)(a+0x2c);
 node_set_matrix(r, local, 1);
}

void func_000BC9D0(float mode)
{
  extern int D_00314CD4, D_00314CD8, D_00314CDC, D_00314CF0, D_00314CF4, D_00314CF8;
  extern int D_00314C74, D_00314CE0, D_00314CE4, D_00314CE8, D_00314CEC;
  extern int D_002EEC40, D_002EEC44, D_002EEC48, D_002EEC4C;
  extern float float_0_0, float_1_0, D_001D29F4;
  if (mode == float_0_0) {
    D_00314CD4 = 0;
    D_00314CD8 = 0;
    D_00314CDC = 0;
    D_00314CF0 = 0;
    D_00314CF4 = 0;
  }
  if (mode == float_1_0) {
    *(float *)&D_00314CD4 = 1.0f;
    *(float *)&D_00314CD8 = 0.0f;
    *(float *)&D_00314CDC = 0.03f;
    D_00314CF0 = 0;
    D_00314CF4 = 1;
  }
  if (mode == D_001D29F4) {
    D_00314CF0 = D_00314C74;
    D_00314CE0 = D_002EEC40;
    D_00314CF4 = 2;
    D_00314CF8 = 0x3f800000;
    D_00314CE4 = D_002EEC44;
    D_00314CE8 = D_002EEC48;
    D_00314CEC = D_002EEC4C;
  }
}

#pragma optimize("y", on)
