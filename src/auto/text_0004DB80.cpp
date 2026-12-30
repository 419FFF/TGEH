/* 3 functions from 0x0004DB80 to 0x0004EA57, found by Ghidra. */
#include "common.h"

float __cdecl _func_0004DB80(int a, int b)
{
  int node_get_front_matrix(...), _func_0012F7A0(...), vec3_sub(...);
  float _func_0012EA60(...);
  float angle_from_xz(int, int);
  float _func_00012070(int, int);
  extern int g_player;
  extern float float_0_0, _D_001D2BF4;
  int p[4], q[4];
  int v[3];
  int m;
  float ang;
  float d;
  node_get_front_matrix(*(int *)(g_player + 0x2c), &m);
  p[0] = *(int *)(g_player + 0xe8);
  p[1] = *(int *)(g_player + 0xec);
  p[2] = *(int *)(g_player + 0xf0);
  q[0] = *(int *)(a + 0xe8);
  q[1] = *(int *)(a + 0xec);
  q[2] = *(int *)(a + 0xf0);
  _func_0012F7A0(p, m);
  _func_0012F7A0(q, b + 0x270);
  vec3_sub(v, p, q);
  v[1] = 0;
  _func_0012EA60(v);
  ang = angle_from_xz(v[0], v[2]);
  d = _func_00012070(*(int *)&ang, *(int *)(b + 0x314));
  if (d > float_0_0) {
    d = d - _D_001D2BF4;
    if (d > float_0_0) {
      *(float *)(b + 0x314) = *(float *)(b + 0x314) - _D_001D2BF4;
      return d;
    }
    d = float_0_0;
    *(float *)(b + 0x314) = ang;
    return d;
  }
  d = d + _D_001D2BF4;
  if (d < float_0_0) {
    *(float *)(b + 0x314) = *(float *)(b + 0x314) + (double)_D_001D2BF4;
    return d;
  }
  d = float_0_0;
  *(float *)(b + 0x314) = ang;
  return d;
}

extern "C" int _func_00115100(int, void *);
extern "C" void node_copy_front_matrix(int, float *);
extern "C" void node_set_matrix(int, float *, int);
extern "C" void node_get_front_matrix(int, float *);
extern "C" void _func_0012F7A0(float *, float *);
extern "C" void _func_0012F4C0(float *, float *, int);
extern "C" float angle_from_xz(float, float);
extern "C" void state_enter(char *, int *);
extern "C" void _func_00056C00(char *, int *);
extern "C" void _func_00106410(char *, float *, int *);
extern "C" void object_release_group_slot(char *);
extern "C" void _func_000A1D10(int, int, int, int, int, int);
extern "C" int _func_000A1F50(int);
extern "C" void _func_0007C3F0(int, int, char *, int);
extern "C" void _func_0007C4C0(char *);
extern "C" float object_get_scaled_damage(char *);
extern "C" void object_try_spawn_drop(char *);
extern "C" void object_start_reaction_timer(char *, float, int, int);
extern char D_001D2CA0[];
extern float frame_time;
extern float D_001D341C;
extern float float_0_0;
extern float D_001D288C;
extern float float_epsilon_1e_6;
extern float D_001D314C;
extern char D_0000FFFF[];
extern void (*g_objectEventCallback)(int *);

struct DropVec3 { float x, y, z; };
struct DropVec4 { float x, y, z, w; };
struct __declspec(align(16)) DropMatrix { DropVec4 row[4]; };
static __forceinline void CopyVec3(void *dst, const void *src)
{
  DropVec3 *d = (DropVec3 *)dst;
  const DropVec3 *s = (const DropVec3 *)src;
  d->x = s->x;
  d->y = s->y;
  d->z = s->z;
}
struct DropHit { char unk0[0x48]; DropVec3 point; char unk54[4]; };
struct DropTris { char data[0x96c]; int count; };
struct DropMessage { char *from; char *to; DropVec3 pos; DropVec3 dir; };
/* reads all three before writing any */
#define MOVE_VEC3(dst, src) \
  { int x = ((int *)(src))[0], y = ((int *)(src))[1], z = ((int *)(src))[2]; \
    ((int *)(dst))[0] = x; ((int *)(dst))[1] = y; ((int *)(dst))[2] = z; }
#define COPY_VEC3(dst, src) \
  (((float *)(dst))[0] = ((float *)(src))[0], ((float *)(dst))[1] = ((float *)(src))[1], ((float *)(dst))[2] = ((float *)(src))[2])

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_0004DCE0(char *p)
{
#define OPEN {
#define BASE5
#define ROWCODE *(int *)q = 5; COPY_FN(q + 0x148, &m.row[1]);
#define LANDCODE COPY_FN(q + 0x13c, &v);
#define COPYUP COPY_FN
#define CROSSCODE _ReadWriteBarrier(); vec3_cross(&swing.row[0], &swing.row[1], &swing.row[2]);
#include "drop_body.h"
}
}
void func_0004E9B0(int param) {
    int func_000487A0(int, int);
    int heap_free(int);
    int func_000A1C00(int);
    extern int D_00307D10;
    extern int g_animated_object_capacity;
    extern int *g_animated_objects;
    extern int D_002EEB88;
    int *obj = *(int **)(param + 0x110);
    int i;
    func_000487A0(D_00307D10, obj[0x6c/4]);
    for (i=0; i<g_animated_object_capacity; ++i) {
        if (g_animated_objects[i] == param) {
            g_animated_objects[i]=0;
            --D_002EEB88;
            if (D_002EEB88 == 0) {
                heap_free((int)g_animated_objects);
                g_animated_object_capacity=0;
                g_animated_objects=0;
                break;
            }
        }
    }
    func_000A1C00(obj[0x264/4]);
    func_000A1C00(obj[0x260/4]);
    heap_free(*(int *)(param+0x110));
}

