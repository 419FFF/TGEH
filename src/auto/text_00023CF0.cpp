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
// Sets up a track-path object for the object at self: loads the spline path named after the
// object's model (base + "Path" + its last character), the four numbered spline sections,
// and its start position and orientation, then runs the object's start helpers.
void _func_00023CF0(int self)
{
  int func_00116A90(...);
  int func_0009CBF0(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  int spline_eval(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int mat_set_from_direction(...);
  int node_set_matrix(...);
  int *func_0009C7A0(...);
  int node_commit_matrix(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  extern int D_00308158;
  extern char D_001D3538[];
  int *path;
  int i;
  char last[4];
  struct __declspec(align(16)) Vec4 { float x, y, z; };
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct Vec3 { float x, y, z; };
  Vec4 vec;
  Vec4 pos;
  Matrix mat;
  char base[104];
  char path_name[104];
  char tmp[104];

  path = (int *)func_00116A90(0x54, 1, 1);
  *(int **)(self + 0x110) = path;
  path[0] = 0;
  strcpy(base, *(char **)(self + 0xc));
  int len = strlen(base);
  last[0] = base[len - 1];
  base[len - 1] = 0;
  last[1] = 0;
  strcpy(path_name, base);
  strcat(path_name, "Path");
  strcat(path_name, last);
  path[1] = func_0009CBF0(D_00308158, path_name) + 4;
  for (i = 0; i != 4; i++) {
    path[i + 2] = 0;
    func_0013E469(tmp, D_001D3538, base, last, i + 1);
    path[i + 2] = func_0009CBE0(tmp);
  }
  path[6] = **(int **)(*(int *)(self + 0x2c) + 0x2c);
  spline_eval(path[1], 0, &pos, &vec);
  vec.y = 0;
  func_0012EA60(&vec);
  func_0012F120(&mat);
  mat_set_from_direction(&mat, &vec);
  *(Vec3 *)mat.m[3] = *(Vec3 *)&pos;
  node_set_matrix(*(int *)(self + 0x2c), &mat, 1);
  node_commit_matrix(*(int *)(self + 0x2c));
  *(char *)(path + 0x14) = 0;
  path[0xb] = *func_0009C7A0(self, "SpeedRun", 0);
  path[0xc] = 0;
  set_actor_model_path(self);
  path[7] = actor_build_anim_set(self, "turn180");
  set_asset_path("");
}
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)
void func_00023F00(int param_1)
{
  int node_copy_front_matrix(...);
  float func_0012E870(...);
  float func_0012EA60(...);
  float vec3_point_distance(...);
  int func_0012E6D0(...);
  int func_0012E5F0(...);
  int func_0012F7A0(...);
  int func_0012F4C0(...);
  bool obb_overlap_test(...);
  int func_0001B7F0(...);
  int func_000480E0(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int mat_set_from_direction(...);
  int *func_0009C7A0(...);
  int func_000A1F50(...);
  void vec3_scale_in_place(void *, float);
  void func_0012ED20(void *, void *, int);
  void func_000A22B0(void *, int, float, float, float, float);
  void func_000A1D10(int, int, int, int, float, float);
  void func_000484A0(void *, float *, void *, void *, float, int);
  void func_00048430(void *, float *, void *, void *, float, int);
  extern int D_00307DF8;
  extern int g_scene;
  extern float frame_time;
  extern char D_001D2ACC[];
  extern char D_001D3550[];
  extern char sAnimationFramesStand[];
  struct Vec3 { float x, y, z; };
  struct __declspec(align(16)) Vec4 {
    float x, y, z;
    void set(const Vec3 &v) { x = v.x; y = v.y; z = v.z; }
  };
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct Point : Vec3 { float w; };
  struct Path { unsigned int count; Point *points; };
  struct State {
    int state;
    Path *path;
    int objs[4];
    int unk18;
    int anim;
    float time;
    float duration;
    float pos;
    float speed;
    float length;
    float accel;
    Vec3 start;
    Vec3 end;
    bool reverse;
  };
  struct Obj {
    char pad0[0x13];
    char type;
    char pad14[0x18];
    int node;
    char pad30[0x34];
    int anim;
    char pad68[0x80];
    Vec3 position;
    Vec3 size;
    char pad100[0x10];
    State *state;
  };
  struct Node { Node *next; int unk4; Obj *obj; };
  Obj *self = (Obj *)param_1;
  State *state = self->state;
  int i;
  Matrix playerMatrix;
  Matrix mat;

  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &playerMatrix);
  for (i = 0; i < 4; i++) {
    if (state->objs[i]) {
      Matrix other;
      node_copy_front_matrix(*(int *)(state->objs[i] + 0x2c), &other);
      func_0012E870(playerMatrix.m[3], other.m[3]);
    }
  }
  node_copy_front_matrix(self->node, &mat);

  {
  Vec4 vecs[2];
  Vec4 &dir = vecs[0];
  Vec4 &offset = vecs[1];
  switch (state->state) {
  case 0: {
    if (state->reverse)
      state->pos = (float)(state->path->count - 1);
    else
      state->pos = 0.0f;
    float *frames = (float *)func_0009C7A0(self, D_001D2ACC, 0);
    func_000A22B0(&self->anim, 2, frames[0], frames[1], frames[2], 0.0f);
    state->time = 0.0f;
    state->state = 1;
    state->duration = state->length / state->speed;
  }
  case 1: {
    state->time += frame_time;
    if (state->duration - state->time < frame_time) {
      state->state = 2;
    } else {
      float k = 1.0f - state->time / state->duration;
      func_0012E6D0(&dir, &state->end, &state->start);
      vec3_scale_in_place(&dir, k);
      func_0012E5F0(mat.m[3], &dir, &state->start);
      node_set_matrix(self->node, &mat, 1);
    }
    break;
  }
  case 2: {
    Vec3 target;
    if (state->reverse) {
      func_000484A0(state->path, &state->pos, &target, &dir, state->speed, 3);
      if (vec3_point_distance(state->path->points, &target) < state->speed * frame_time) {
        state->state = 3;
        Vec3 *end = state->path->points;
        target = *end;
      }
    } else {
      func_00048430(state->path, &state->pos, &target, &dir, state->speed, 3);
      if (vec3_point_distance(&state->path->points[state->path->count - 1], &target) < state->speed * frame_time) {
        state->state = 3;
        Vec3 *end = &state->path->points[state->path->count - 1];
        target = *end;
      }
    }
    dir.y = 0.0f;
    func_0012EA60(&dir);
    mat.m[3][0] = target.x;
    mat.m[3][1] = target.y;
    mat.m[3][2] = target.z;
    mat.m[3][3] = 1.0f;
    mat_set_from_direction(&mat, &dir);
    node_set_matrix(self->node, &mat, 1);
    break;
  }
  case 3: {
    float *frames = (float *)func_0009C7A0(self, D_001D3550, 0);
    func_000A22B0(&self->anim, 2, frames[0], frames[1], frames[2], 0.2f);
    state->state = 4;
    state->time = 0.0f;
    state->duration = 0.5f;
    state->accel = state->speed * -2.0f;
    Vec3 *start = &state->start;
    state->length = (state->accel * 0.25f + state->speed) * 0.5f;
    start->x = mat.m[3][0];
    start->y = mat.m[3][1];
    start->z = mat.m[3][2];
    func_0012ED20(&offset, mat.m[2], *(int *)&state->length);
    func_0012E5F0(&state->end, &offset, start);
  }
  case 4: {
    state->time += frame_time;
    Vec3 *start = &state->start;
    Vec3 *end = &state->end;
    float k = (state->time * state->accel * 0.5f + state->speed) * state->time;
    Vec3 from;
    from.x = start->x;
    from.y = start->y;
    from.z = start->z;
    func_0012E6D0(&dir, end, start);
    func_0012EA60(&dir);
    vec3_scale_in_place(&dir, k);
    func_0012E5F0(mat.m[3], &from, &dir);
    if (state->duration - state->time < frame_time) {
      *(Vec3 *)mat.m[3] = *end;
      state->state = 5;
    }
    node_set_matrix(self->node, &mat, 1);
    break;
  }
  case 5:
    func_000A1D10(state->anim, 1, 0, 0xffff, 24.0f, 0.2f);
    state->state = 6;
  case 6:
    if (!func_000A1F50(state->anim)) {
      state->state = 0;
      state->reverse = !state->reverse;
      node_copy_front_matrix(self->node, &mat);
      vec3_scale_in_place(mat.m[0], -1.0f);
      vec3_scale_in_place(mat.m[2], -1.0f);
      node_set_matrix(self->node, &mat, 1);
      node_commit_matrix(self->node);
      float *frames = (float *)func_0009C7A0(self, sAnimationFramesStand, 0);
      func_000A22B0(&self->anim, 2, frames[0], frames[1], frames[2], 0.0f);
    }
    break;
  }
  }

  for (Node *node = *(Node **)(*(int *)(g_scene + 0xe8) + 0x294); node; node = node->next) {
    Obj *obj = node->obj;
    if (obj->type == 0x30) {
      Matrix mine;
      Matrix theirs;
      Vec4 vecs[2];
      Vec4 &dir = vecs[0];
      Vec4 &offset = vecs[1];
      node_copy_front_matrix(self->node, &mine);
      node_copy_front_matrix(obj->node, &theirs);
      offset.x = self->position.x;
      offset.y = self->position.y;
      offset.z = self->position.z;
      dir.x = obj->position.x;
      dir.y = obj->position.y;
      dir.z = obj->position.z;
      func_0012F7A0(&offset, &mine);
      func_0012F7A0(&dir, &theirs);
      *(Vec3 *)mine.m[3] = *(Vec3 *)&offset;
      *(Vec3 *)theirs.m[3] = *(Vec3 *)&dir;
      Matrix result;
      func_0012F4C0(&result, &theirs, &mine);
      if (obb_overlap_test(&obj->size, &result, &self->size))
        func_0001B7F0(obj, 0xff, 0);
    }
  }
  func_000480E0(self, 0);
}
void func_00024550(void *p)
{
    void func_000A1C00(...);
    void heap_free(int);
    func_000A1C00(*(int *)(*(char **)((char *)p + 0x110) + 0x1c));
    heap_free(*(int *)((char *)p + 0x110));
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
/* Sets up a path-following object (obj, passed as param_1): allocates its 0x27c-byte
   state, loads its assets and animation, places it at its start point on the path,
   and finds the path point nearest to it and the object's index in its model. */
void _func_00024620(int param_1)
{
  struct V3
  {
    float x;
    float y;
    float z;
  };
  struct V4
  {
    float x;
    float y;
    float z;
    float w;
  };
  struct M
  {
    __declspec(align(16)) float m[4][4];
  };
  struct Ref
  {
    int obj;
    int unk4;
  };
  struct Model
  {
    char pad0[0xd4];
    int count;
    Ref *refs;
  };
  struct Anim
  {
    int unk0;
    int unk4;
    Model *model;
  };
  struct Path
  {
    int count;
    V4 *points;
  };
  struct Info
  {
    char pad0[0x74];
    float rate;
  };
  struct State
  {
    int unk0;
    char pad4[0x60];
    Path *path;
    Info *info;
    Anim *anim;
    char pad70[0x14];
    int frames;
    char pad88[0x11];
    char unk99;
    char pad9a[0x96];
    char index;
    char pad131[0xb];
    V3 pos;
    V3 up;
    char pad154[8];
    float angle;
    char pad160[0x28];
    float nearest;
    char pad18c[0xcc];
    int unk258;
    int unk25c;
    float unk260;
    char pad264[0xc];
    float unk270;
    int unk274;
    int unk278;
  };
  struct Obj
  {
    char pad0[0x2c];
    int node;
    char pad30[0xb8];
    V3 start;
    char padf4[0x1c];
    State *state;
    char pad114[0x1c];
    Path *path;
    Info *info;
    float duration;
    char pad13c[0x38];
    char unk174;
    char pad175[7];
    float v17c;
    float v180;
    float v184;
    float v188;
    float v18c;
    float v190;
    float v194;
    float v198;
    float v19c;
    float v1a0;
  };
  int func_00116A90(...);
  int asset_list_load(...);
  int func_0009C7A0(...);
  int func_00048720(...);
  int func_00110300(...);
  int node_set_enabled(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  int node_copy_front_matrix(...);
  float angle_from_xz(float, float);
  int func_0012F7A0(...);
  float func_0012E870(...);
  extern char D_001D3584;
  extern char D_001D3578;
  extern char D_001D3570;
  extern char D_001D29C7;
  extern char D_001D3344;
  extern char D_001D3564;
  extern int D_00307D10;
  M node_matrix;
  V4 start_pos;
  float best;
  unsigned int best_index;
  unsigned int i;
  float *value;
  Obj *obj = (Obj *) param_1;
  float *vec = &obj->v17c;
  State *state;
  obj->state = (state = (State *) func_00116A90(0x27c, 1, 1));
  memset(state, 0, sizeof(State));
  asset_list_load(obj, &state->pad4);
  vec[0] = 0.0f;
  vec[1] = 1.0f;
  vec[2] = 0.0f;
  vec[3] = 0.0f;
  vec[4] = 0.0f;
  vec[5] = 0.0f;
  vec[6] = 0.0f;
  vec[7] = 0.0f;
  vec[8] = 0.0f;
  vec[9] = 0.0f;
  state->unk258 = func_0009C7A0(obj, &D_001D3584, 0);
  state->unk99 = 0;
  state->info = obj->info;
  int frame_count = ((int) ((long double) obj->duration / state->info->rate)) << 1;
  state->frames = frame_count;
  state->anim = (Anim *) func_00048720(D_00307D10, frame_count, state->info, obj);
  state->path = obj->path;
  node_set_enabled(func_00110300(obj->node, &D_001D3578, 0x18), 0);
  set_actor_model_path(obj);
  state->unk25c = actor_build_anim_set(obj, &D_001D3570);
  set_asset_path(&D_001D29C7);
  value = (float *) func_0009C7A0(obj, &D_001D3344, 0);
  if (value)
  {
    state->unk260 = *value;
  }
  value = (float *) func_0009C7A0(obj, &D_001D3564, 0);
  if (value)
  {
    state->unk270 = *value;
  }
  else
  {
    state->unk270 = 3.0f;
  }
  node_copy_front_matrix(obj->node, &node_matrix);
  state->up.x = 0.0f;
  state->up.y = 1.0f;
  state->up.z = 0.0f;
  state->angle = angle_from_xz(node_matrix.m[2][0], node_matrix.m[2][2]);
  start_pos.x = obj->start.x;
  start_pos.z = obj->start.z;
  start_pos.y = 0.0f;
  func_0012F7A0(&start_pos, &node_matrix);
  state->pos.x = start_pos.x;
  state->pos.y = start_pos.y;
  state->pos.z = start_pos.z;
  obj->unk174 = 0;
  best = 3.4028235e+38f;
  for (i = 0; i != state->path->count; i++)
  {
    float dist = func_0012E870(&state->path->points[i], &node_matrix.m[3][0]);
    if (dist < best)
    {
      best = dist;
      best_index = i;
    }
  }

  state->nearest = (float) ((float) best_index);
  state->index = -1;
  for (i = 0; i != state->anim->model->count; i++)
  {
    if (((int) obj) == state->anim->model->refs[i].obj)
    {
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

