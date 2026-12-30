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

// Draws the HUD text: the current level number and the four collected counts,
// when the game mode is 8 and the player is not in the paused state.
void func_000BC190(void)
{
  extern int D_00314B2C, D_00313B54, D_003080AC, D_00314B34, D_00314348, D_0031434C, D_00314350, D_00314354;
  extern float D_00314338, float_0_1;
  extern char D_001D93F4, D_001D93E8, D_001D93E0, D_001D93D8, D_001D93D4, D_001D93D0, D_001D93CC, D_001D93C8;
  int func_000A2560(...), func_0013E469(...);
  int floor_float_to_int(float);
  int get_localized_string(...);
  int func_00120E50(...), func_00120EA0(...), func_00121990(...), func_000A2E40(...);
  int level;
  char buf[256];

  if (D_00314B2C != 0 && D_00313B54 == 8 && D_003080AC != 2) {
    func_000A2560(0x3f99999a);
    level = floor_float_to_int((float)((double)float_0_1 * D_00314338)) + 1;
    if (level > 7)
      level = 7;
    func_0013E469(buf, &D_001D93E8, get_localized_string(&D_001D93F4), level, 7);
    func_00120E50(0x41c00000, 0x42700000);
    func_00120EA0(0, 1, 0, 0);
    func_00121990(buf);
    func_0013E469(buf, &D_001D93D8, get_localized_string(&D_001D93E0), D_00314B34);
    func_00120E50(0x441a0000, 0x42700000);
    func_00120EA0(2, 1, 0, 0);
    func_00121990(buf);
    func_00120EA0(1, 1, 0, 0);
    func_00120E50(0x44020000, 0x43660000);
    func_00121990(&D_001D93D4, D_00314348);
    func_00120E50(0x44020000, 0x43910000);
    func_00121990(&D_001D93D0, D_0031434C);
    func_00120E50(0x44020000, 0x43af0000);
    func_00121990(&D_001D93CC, D_00314350);
    func_00120E50(0x44020000, 0x43cd0000);
    func_00121990(&D_001D93C8, D_00314354);
    func_000A2E40(D_00314348, D_0031434C, D_00314350, D_00314354);
  }
}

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

int _func_000BC340(int a, int b, int c, int *p) { extern int D_00314B30; *p = D_00314B30; return 1; }
