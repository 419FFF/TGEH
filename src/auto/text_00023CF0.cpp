/* 6 functions from 0x00023CF0 to 0x00024901, found by Ghidra. */
#include "common.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(strcpy, strcat, strlen, memset)
#include <xmmintrin.h>
struct Vec3_23CF0 { float x, y, z; };

#pragma optimize("y", on)
void func_00023CF0(int param_1)
{
  int func_00116A90(...);
  int func_0009CBF0(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int *func_0009C7A0(...);
  int func_00110000(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  extern int D_00308158;
  extern char D_001D3538[];
  int *obj;
  int i;
  char last[4];
  struct __declspec(align(16)) Vec4 { float x, y, z; };
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct Vec3 { float x, y, z; };
  Vec4 vec;
  Vec4 pos;
  Matrix mat;
  char base[104];
  char path[104];
  char tmp[104];

  obj = (int *)func_00116A90(0x54, 1, 1);
  *(int **)(param_1 + 0x110) = obj;
  obj[0] = 0;
  strcpy(base, *(char **)(param_1 + 0xc));
  int len = strlen(base);
  last[0] = base[len - 1];
  base[len - 1] = 0;
  last[1] = 0;
  strcpy(path, base);
  strcat(path, "Path");
  strcat(path, last);
  obj[1] = func_0009CBF0(D_00308158, path) + 4;
  for (i = 0; i != 4; i++) {
    obj[i + 2] = 0;
    func_0013E469(tmp, D_001D3538, base, last, i + 1);
    obj[i + 2] = func_0009CBE0(tmp);
  }
  obj[6] = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  func_0011F270(obj[1], 0, &pos, &vec);
  vec.y = 0;
  func_0012EA60(&vec);
  func_0012F120(&mat);
  func_0006B640(&mat, &vec);
  *(Vec3 *)mat.m[3] = *(Vec3 *)&pos;
  func_001105E0(*(int *)(param_1 + 0x2c), &mat, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(char *)(obj + 0x14) = 0;
  obj[0xb] = *func_0009C7A0(param_1, "SpeedRun", 0);
  obj[0xc] = 0;
  func_00045A60(param_1);
  obj[7] = func_000A1BB0(param_1, "turn180");
  func_00131990("");
}
#pragma optimize("", on)
void func_00023F00(int param_1) { volatile int marker=10; }

#pragma optimize("y", on)
void func_00024550(void *p)
{
    void func_000A1C00(...);
    void func_00116FB0(int);
    func_000A1C00(*(int *)(*(char **)((char *)p + 0x110) + 0x1c));
    func_00116FB0(*(int *)((char *)p + 0x110));
}
#pragma optimize("y", off)

#pragma optimize("y", on)
static __declspec(noinline) void func_00024580(int *p)
{
    int *q = p + 0x17c / 4;
    q[0] = 0;
    q[1] = 0x3f800000;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    q[8] = 0;
    q[9] = 0;
}
#pragma optimize("y", off)
static __declspec(noinline) void func_000245D0(int *p)
{
    int *q = p + 0x17c / 4;
    q[0] = 0;
    q[1] = 0x3f800000;
    q[2] = 0x3f800000;
    q[3] = 0x3f800000;
    q[4] = 0x3f800000;
    q[5] = 0;
    q[6] = 0x3f800000;
    q[7] = 0x3f800000;
    q[8] = 0;
    q[9] = 0;
}

#pragma optimize("y", on)
void _func_00024620(int param_1)
{
  struct V3 { float x, y, z; };
  struct V4 { float x, y, z, w; };
  struct M { float m[4][4]; };
  struct Ref { int obj; int unk4; };
  struct Model { char pad0[0xd4]; int count; Ref *refs; };
  struct Anim { int unk0; int unk4; Model *model; };
  struct Path { int count; V4 *points; };
  struct Info { char pad0[0x74]; float rate; };
  struct State {
    int unk0; char pad4[0x60]; Path *path; Info *info; Anim *anim; char pad70[0x14]; int frames;
    char pad88[0x11]; char unk99; char pad9a[0x96]; char index; char pad131[0xb]; V3 pos; V3 up;
    char pad154[8]; float angle; char pad160[0x28]; float nearest; char pad18c[0xcc]; int unk258; int unk25c; float unk260;
    char pad264[0xc]; float unk270; int unk274; int unk278;
  };
  struct Obj {
    char pad0[0x2c]; int node; char pad30[0xb8]; V3 start; char padf4[0x1c]; State *state;
    char pad114[0x1c]; Path *path; Info *info; float duration; char pad13c[0x38]; char unk174;
    char pad175[7]; float v17c, v180, v184, v188, v18c, v190, v194, v198, v19c, v1a0;
  };
  long __cdecl _ftol2(float);
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0009C7A0(...);
  int func_00048720(...);
  int func_00110300(...);
  int func_00110330(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int func_00110060(...);
  float func_00047510(float, float);
  int func_0012F7A0(...);
  float func_0012E870(...);
  extern char D_001D3584, D_001D3578, D_001D3570, D_001D29C7, D_001D3344, D_001D3564;
  extern int D_00307D10;
  __declspec(align(16)) M m;
  V4 v;
  float best;
  unsigned int bestIndex;
  unsigned int i;
  float *p;
  Obj *const obj = (Obj *)param_1;
  State *state;

  obj->state = state = (State *)func_00116A90(0x27c, 1, 1);
  memset(state, 0, sizeof(State));
  func_0004FA80(obj, &state->pad4);
  obj->v17c = 0.0f;
  obj->v180 = 1.0f;
  obj->v184 = 0.0f;
  obj->v188 = 0.0f;
  obj->v18c = 0.0f;
  obj->v190 = 0.0f;
  obj->v194 = 0.0f;
  obj->v198 = 0.0f;
  obj->v19c = 0.0f;
  obj->v1a0 = 0.0f;
  state->unk258 = func_0009C7A0(obj, &D_001D3584, 0);
  state->unk99 = 0;
  state->info = obj->info;
  float ratio = obj->duration / state->info->rate;
  __int64 wide = (__int64)ratio;
  state->frames = (int)wide << 1;
  state->anim = (Anim *)func_00048720(D_00307D10, state->frames, state->info, obj);
  state->path = obj->path;
  func_00110330(func_00110300(obj->node, &D_001D3578, 0x18), 0);
  func_00045A60(obj);
  state->unk25c = func_000A1BB0(obj, &D_001D3570);
  func_00131990(&D_001D29C7);
  p = (float *)func_0009C7A0(obj, &D_001D3344, 0);
  if (p) {
    state->unk260 = *p;
  }
  p = (float *)func_0009C7A0(obj, &D_001D3564, 0);
  if (p) {
    state->unk270 = *p;
  } else {
    state->unk270 = 3.0f;
  }
  func_00110060(obj->node, &m);
  state->up.x = 0.0f;
  state->up.y = 1.0f;
  state->up.z = 0.0f;
  state->angle = func_00047510(m.m[2][0], m.m[2][2]);
  v.x = obj->start.x;
  v.z = obj->start.z;
  v.y = 0.0f;
  func_0012F7A0(&v, &m);
  state->pos.x = v.x;
  state->pos.y = v.y;
  state->pos.z = v.z;
  obj->unk174 = 0;
  best = 3.4028235e+38f;
  for (i = 0; i != state->path->count; i++) {
    float d = func_0012E870(&state->path->points[i], &m.m[3][0]);
    if (d < best) {
      best = d;
      bestIndex = i;
    }
  }
  state->nearest = (float)bestIndex;
  state->index = -1;
  for (i = 0; i != state->anim->model->count; i++) {
    if ((int)obj == state->anim->model->refs[i].obj) {
      state->index = i;
      break;
    }
  }
  state->unk274 = -1;
  state->unk0 = 0;
}
#pragma optimize("", on)
/* Not in the original here: the real callers are in other text_*.cpp files. A call the compiler can see gives
   the static func_00024580 and func_000245D0 their register convention (p in eax). Remove it once the callers
   share this file. */
void func_00024580_callers(int *p)
{
    func_00024580(p);
    func_000245D0(p);
}

