/* 10 functions from 0x000204F0 to 0x0002142E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

/* The same code as the func_0001E500 of text_0001D6F0.cpp: this file has its own static copy (the pointer
   arrives in eax), which the linker folded with that one. */
static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}

static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}

void func_00020540(int p)
{
    int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
    int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...);
    extern int D_00307D10;
    extern char D_001D2BEC, D_001D3230, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x270, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x9c; i++) x[i] = 0;
    asset_list_load(p, x + 1);
    w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
    w[1] = 0x3f800000; w[8] = 0x3f800000;
    x[0xd] = x[7];
    *((char *)x + 0x99) = 0;
    x[0x1a] = *(unsigned int *)(p + 0x130);
    n = (int)((double)*(float *)(p + 0x134) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[1] = 10;
    state_enter(p, x + 1);
    x[0x96] = 0;
    set_actor_model_path(p);
    x[0x9a] = actor_build_anim_set(p, &D_001D2BEC);
    x[0x9b] = actor_build_anim_set(p, &D_001D3230);
    set_asset_path(&D_001D29C7);
    x[0x98] = 0xffffffff;
}

void func_00020650(int p)
{
  struct Vec { float x, y, z; };
  extern char D_001D2CA0[];
  extern float frame_time;
  extern int D_00307DF8;
  extern char D_0000FFFF;
  int func_00115100(int, void *);
  void func_000A22B0(int, int, int, int, int, float);
  void node_get_front_matrix(int, int *);
  void func_000124E0(int, int, int, float);
  float func_0004EF90(int);
  float func_00012070(float, float);
  int func_000A2370(int);
  void object_release_group_slot(int);
  void func_000A1D10(int, int, int, int, float, float);
  void func_00047040(int);
  void func_0012ED20(Vec *, int, float);
  void func_0012E5F0(Vec *, Vec *, Vec *);
  char func_00047260(int, int, Vec *, Vec *);
  char func_000471B0(int, Vec *, int);
  int func_000A1F50(int);
  void func_0007C3F0(float, int, int, int);
  void func_00045CC0(int, int *);
  void func_00045D00(int, int *);
  void func_00045C20(int, int, int);
  void node_copy_front_matrix(int, float *);
  int func_00045F80(int, float *);
  void func_00046F90(int, int, float, int, float, int);
  void func_0004ECA0(int, int *);
  char func_0004F1D0(int);
  void func_00056C00(int, int *);
  int func_0004F910(int, int *, int);
  float angle_from_xz(int, int);
  void func_0004ECC0(int, int *);
  void func_0012F120(float *);
  void func_000475E0(float *, Vec *, int *, int, int *);
  void func_0004F0F0(int, float *, int *);
  void node_set_matrix(int, float *, int);
  void func_0004F310(int, int *);
  void func_0007C4C0(int);
  int *s;
  int *v;
  __declspec(align(16)) float m[16];

  s = *(int **)(p + 0x110);
  if (s[0x98] == -1)
    s[0x98] = func_00115100(*(int *)(p + 0x98), D_001D2CA0);
  if (s[0] == 0) {
    switch (s[0x27]) {
    case 0x67:
      s[0] = 1;
      break;
    case 0x69:
      s[0] = 3;
      break;
    }
  }
  switch (s[0]) {
  case 1:
    v = (int *)s[7];
    func_000A22B0(p + 0x64, 1, v[0], v[1], v[2], 0.2f);
    s[0] = 2;
  case 2: {
    int node;
    float angle;
    float diff;
    node_get_front_matrix(*(int *)(p + 0x2c), &node);
    func_000124E0(p, node, *(int *)s[0xc], 15.0f);
    angle = func_0004EF90(p);
    diff = func_00012070(*(float *)&s[0x57], angle);
    if (diff > 0.1f)
      *(float *)&s[0x57] += 0.1f;
    else if (diff < -0.1f)
      *(float *)&s[0x57] -= 0.1f;
    else
      *(float *)&s[0x57] = angle;
    if (func_000A2370(p + 0x64) == 0) {
      object_release_group_slot(p);
      s[0] = 5;
    }
    break;
  }
  case 3:
    func_000A1D10(s[0x9b], 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
    s[0] = 4;
    s[0x97] = 0;
    *(float *)&s[0x58] = *(float *)s[0x16] * *(float *)(s[0x1b] + 0x600) * 0.8f;
    *(int *)(s[0x1b] + 0x600) = 0;
    s[0x27] = 0x6a;
    func_00047040(s[0x1b]);
  case 4: {
    int node;
    int target;
    Vec step;
    Vec pos;
    Vec hit;
    node_get_front_matrix(*(int *)(p + 0x2c), &node);
    func_000124E0(p, node, *(int *)s[0xc], 15.0f);
    node_get_front_matrix(*(int *)(p + 0x2c), &target);
    func_0012ED20(&step, target + 0x20, frame_time * *(float *)&s[0x58]);
    func_0012E5F0(&pos, (Vec *)&s[0x4f], &step);
    if (!func_00047260(p, *(int *)(s[0x1b] + 8), &pos, &hit) && func_000471B0(s[0x1b], &pos, 0))
      *(Vec *)&s[0x4f] = pos;
    if (func_000A1F50(s[0x9b]) == 0) {
      if (++s[0x97] == 3) {
        object_release_group_slot(p);
        s[0] = 7;
      } else {
        func_000A1D10(s[0x9b], 1, 0, (int)&D_0000FFFF, 24.0f, 0.0f);
      }
    }
    break;
  }
  case 7:
    func_000A1D10(s[0x9a], 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
    func_000204F0(p);
    *(float *)&s[0x99] = 2.0f;
    func_0007C3F0(2.0f, 0xff00ff00, p, s[0x98]);
    s[0] = 8;
  case 8:
    *(float *)&s[0x99] -= frame_time;
    if (*(float *)&s[0x99] <= 0.0f) {
      func_0001E500(p);
      s[0] = 5;
    }
    break;
  case 5:
    *(int *)(s[0x1b] + 0x600) = 0;
    *(float *)&s[0x55] = 0.0f;
    *(float *)&s[0x56] = 3.0f;
    func_00045CC0(s[0x1b], &s[0x4f]);
    func_00045D00(s[0x1b], &s[0x4f]);
    func_00045C20(s[0x1b], 1, 0);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
    if (func_00045F80(s[0x1b], &m[12]) == 0) {
      v = (int *)s[0x15];
      func_000A22B0(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
      func_00046F90(s[0x1b], *(int *)s[0x16], frame_time, s[0x23], 10.0f, 0);
      s[0] = 6;
    } else {
      func_0004ECA0(p, s + 1);
      s[0x27] = 0x63;
      s[0] = 0;
      func_00056C00(p, s + 1);
      break;
    }
  case 6:
    *(float *)&s[0x55] += frame_time;
    if (*(float *)&s[0x55] >= *(float *)&s[0x56]) {
      func_0004ECA0(p, s + 1);
      s[0x27] = func_0004F1D0(p) ? 0x65 : 0x63;
      s[0] = 0;
      func_00056C00(p, s + 1);
      break;
    }
    switch (func_0004F910(p, s + 1, s[0x1b])) {
    case 3:
      s[0x27] = 0x80;
      s[0] = 0;
      *(float *)&s[0x4d] = angle_from_xz(*(int *)(s[0x1b] + 0x608), *(int *)(s[0x1b] + 0x610));
      *((char *)s + 0x131) = 1;
      break;
    case 2: {
      int *goal = &s[0x4f];
      func_00045CC0(s[0x1b], goal);
      func_00045D00(s[0x1b], goal);
      func_00045C20(s[0x1b], 1, 0);
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
      if (func_00045F80(s[0x1b], &m[12]) == 0) {
        func_00046F90(s[0x1b], *(int *)s[0x16], frame_time, s[0x23], 10.0f, 0);
        break;
      }
      object_release_group_slot(p);
      func_0004ECA0(p, s + 1);
      s[0x27] = 0x63;
      s[0] = 0;
    }
    default:
      break;
    }
    func_0004ECC0(p, s + 1);
    break;
  case 0:
    func_00056C00(p, s + 1);
    break;
  }
  if (s[0] != 0) {
    Vec pos;
    func_0012F120(m);
    pos.x = *(float *)(p + 0xe8);
    pos.z = *(float *)(p + 0xf0);
    pos.y = 0.0f;
    func_000475E0(m, &pos, &s[0x4f], s[0x57], *((char *)s + 0x98) ? &s[0x52] : 0);
    func_0004F0F0(p, m, s + 1);
    node_set_matrix(*(int *)(p + 0x2c), m, 1);
    if (*(char *)(p + 0x174)) {
      func_0004F310(p, s + 1);
      func_0001E500(p);
      func_0007C4C0(p);
      s[0] = 0;
    }
  }
}

void func_00020CE0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x268));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x26c));
  heap_free(iVar1);
  return;
}

void func_00020D20(int p)
{
  int node_unlink(...);
  int node_set_enabled(...);
  int node_set_opacity(...);
  struct Slot { int unk_0x00[16]; };
  struct Slots { Slot *base; int index; };
  char *self = *(char **)(p + 0x110);
  if (((Slots *)(self + 0xc0))->index != 0xff) {
    Slots slots = *(Slots *)(self + 0xc0);
    Slot *slot = &slots.base[slots.index];
    int *object = (int *)slots.base[slots.index].unk_0x00[12];
    int *entry = *(int **)((char *)object + 0x2c);
    if (entry != 0) {
      node_unlink(object, *entry);
    }
    node_set_enabled(slot->unk_0x00[12], 0);
    node_set_opacity(slot->unk_0x00[12], 0x3f800000, 1);
    slot->unk_0x00[27] = 0;
    *(int *)(self + 0xc4) = 0xff;
    if (*(int *)(self + 0xc8) != 0) {
      *(int *)(p + 0x2c) = *(int *)(self + 0xc8);
      *(int *)(self + 0xc8) = 0;
    }
    *(int *)(self + 4) = 3;
    if (*(int *)(p + 0x60) != 0) {
      *(unsigned char *)(*(int *)(p + 0x60) + 0x38) &= 0xfe;
    }
  }
}

void func_00020DC0(int p)
{
  int func_00020D20(...); int node_copy_front_matrix(...); int node_set_enabled(...);
  float func_000A2310(...);
  int node_set_matrix(...); int node_commit_matrix(...); int node_link(...);
  int func_000A22B0(int *, int, int, int, float, int);
  struct Slot { int model; int anim[14]; int owner; };
  struct SlotSet { char pad[0x30]; Slot slots[8]; };
  int ctx = *(int *)(p + 0x110);
  __declspec(align(16)) float mtx[16];
  if (*(int *)(ctx + 0xc4) != 0xff) func_00020D20(p);
  int parent = **(int **)(*(int *)(p + 0x2c) + 0x2c);
  SlotSet *set = *(SlotSet **)(ctx + 0xc0);
  node_copy_front_matrix(*(int *)(p + 0x2c), mtx);
  node_set_enabled(*(int *)(p + 0x2c), 0);
  unsigned int best = 0xff;
  float bestTime = -1.0f;
  unsigned int i;
  for (i = 0; i < 8; i++) {
    if (set->slots[i].owner == 0) break;
    float time = func_000A2310(set->slots[i].anim);
    if (time > bestTime) {
      bestTime = time;
      best = i;
    }
  }
  if (i >= 8) {
    func_00020D20(set->slots[best].owner);
    i = best;
  }
  set->slots[i].owner = p;
  *(unsigned int *)(ctx + 0xc4) = i;
  node_set_enabled(set->slots[i].model, 1);
  node_set_matrix(set->slots[i].model, mtx, 0);
  node_commit_matrix(set->slots[i].model);
  node_link(parent, set->slots[i].model, 8);
  func_000A22B0(set->slots[i].anim, 1, 1, 0x18, 24.0f, 0);
  *(int *)(ctx + 0xc8) = *(int *)(p + 0x2c);
  *(int *)(p + 0x2c) = set->slots[i].model;
  if (*(int *)(p + 0x60) != 0) *(unsigned char *)(*(int *)(p + 0x60) + 0x38) |= 1;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// Returns the loaded model called name, loading it from models/<name>/<name>.mdl if it is not
// in g_model_cache yet. Each hit adds a reference; a new model gets eight mesh slots
// (0x40 bytes each) filled from the file.
int func_00020F20(char *name)
{
  struct LoadParams { int mesh; char type; int anim; int *skin; char shared; char keep; };
  extern int *g_model_cache;
  extern char D_001D29C7;
  int func_00116A90(...);
  int set_asset_path(...);
  int model_load_file(...);
  int func_00110170(...);
  int node_set_enabled(...);
  int list_push_front(...);
  int stricmp_ci(...);
  int *node;
  int obj;
  char path[128];
  LoadParams params;
  unsigned int i;

  for (node = g_model_cache; node != 0; node = (int *)*node) {
    obj = node[2];
    if (stricmp_ci(name, obj + 0xc) == 0) {
      ++*(int *)(obj + 0x2c);
      return obj;
    }
  }
  obj = func_00116A90(0x230, 1, 1);
  strcpy((char *)(obj + 0xc), name);
  *(int *)(obj + 0x2c) = 1;
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  set_asset_path(path);
  strcpy(path, name);
  strcat(path, ".mdl");
  for (i = 0; i < 8; i++) {
    int *slot = (int *)(obj + 0x30 + i * 0x40);
    memset(&params, 0, sizeof(params));
    params.keep = 0;
    params.shared = 1;
    params.skin = slot + 1;
    model_load_file(path, &params);
    *slot = params.mesh;
    func_00110170(params.mesh);
    node_set_enabled(*slot, 0);
  }
  set_asset_path(&D_001D29C7);
  list_push_front(&g_model_cache, obj, obj);
  return obj;
}
void _func_00020D20(void *);
void _func_00088940(void *, int);
void _func_0009CDE0(void *);
void _func_000A1CB0(void *);
void _func_0011C3E0(void *);
void heap_free(void *);
void _func_000210D0(char *a)
{
    char *b;
    char *p;
    int i;

    b = *(char **)(*(char **)(a + 0x110) + 0xC0);   /* shared block */
    if (b != 0) {
        _func_00020D20(a);
        if (--*(int *)(b + 0x2C) == 0) {            /* last reference */
            p = b + 0x30;                           /* 8 slots, 0x40 apart */
            for (i = 8; i != 0; i--) {
                _func_00088940(*(void **)p, 1);
                _func_0009CDE0(*(void **)p);
                _func_000A1CB0(p + 4);
                p += 0x40;
            }
            _func_0011C3E0(b);
            heap_free(b);
        }
    }
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* Allocates an object's 0xd0-byte state block (stored at obj + 0x110) and fills it in from the
   object's named properties: radius, scale, direction, offsets and flags. */
void func_00021140(int obj)
{
  extern void *D_00307D04;
  extern char D_001D32BC, D_001D32B4, D_001D32A0, D_001D3294, D_001D3288, D_001D327C, D_001D3270, D_001D3264, D_001D3258, D_001D3248, D_001D323C, D_001D2E3C;
  int func_00116800(...); int func_00116A90(...); int func_00116820(...); int func_0009D110(...);
  int node_set_matrix(...); int node_commit_matrix(...);
  int *func_0009C7A0(...);
  int func_0012F610(...);
  float sqrt_f(float);
  void vec3_scale_in_place(float *, float);
  int func_0012E6D0(...);
  float func_00131760(...);
  int func_00020F20(...);
  int owner = obj;
  int **state_slot = (int **)(obj + 0x110);
  int *st;
  float *stf;
  float radius;
  int *prop;
  float *fprop;

  func_00116800(D_00307D04);
  *state_slot = (int *)func_00116A90(0xd0, 1, 1);
  func_00116820();
  st = *state_slot;
  stf = (float *)st;
  memset(st, 0, 0xd0);
  func_0009D110(owner, st + 4);
  node_set_matrix(*(int *)(owner + 0x2c), st + 4, 0);
  node_commit_matrix(*(int *)(owner + 0x2c));
  prop = func_0009C7A0(owner, &D_001D32BC, 0);
  radius = 200.0f;
  if (prop)
    radius = *(float *)prop;
  fprop = (float *)func_0009C7A0(owner, &D_001D32B4, 0);
  if (fprop)
    stf[0x2d] = *fprop * 1000.0f;
  else
    stf[0x2d] = 1000.0f;
  fprop = (float *)func_0009C7A0(owner, &D_001D32A0, 0);
  if (fprop && fprop[0] == 0.0f && fprop[1] == 0.0f && fprop[2] == 0.0f) {
    float *v = stf + 0x14;
    v[0] = 0.0f;
    v[1] = 1.0f;
    v[2] = 0.0f;
  } else {
    float *v = stf + 0x14;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    func_0012F610(v, st + 4);
  }
  radius = sqrt_f(radius * stf[0x2d] * 2.0f) / stf[0x15];
  vec3_scale_in_place(stf + 0x14, radius);
  prop = func_0009C7A0(owner, &D_001D3294, 0);
  if (prop)
    st[0x29] = *prop;
  fprop = (float *)func_0009C7A0(owner, &D_001D3288, 0);
  if (fprop)
    stf[0x2a] = *fprop - stf[0x29];
  prop = func_0009C7A0(owner, &D_001D327C, 0);
  if (prop) {
    st[0x20] = prop[0];
    st[0x21] = prop[1];
    st[0x22] = prop[2];
  }
  prop = func_0009C7A0(owner, &D_001D3270, 0);
  if (prop)
    func_0012E6D0(st + 0x23, prop, st + 0x20);
  fprop = (float *)func_0009C7A0(owner, &D_001D3264, 0);
  if (fprop)
    stf[0x2c] = stf[0x11] + *fprop;
  else
    st[0x2c] = st[0x11];
  fprop = (float *)func_0009C7A0(owner, &D_001D3258, 0);
  if (fprop && *fprop != 0.0f)
    *(char *)(st + 0x2f) = 1;
  st[0x2e] = (int)func_0009C7A0(owner, &D_001D3248, 0);
  st[0] = 1;
  fprop = (float *)func_0009C7A0(owner, &D_001D323C, 0);
  if (fprop) {
    stf[0x2b] = func_00131760() * *fprop;
    st[0] = 0;
  }
  st[1] = 0;
  prop = func_0009C7A0(owner, &D_001D2E3C, 0);
  if (prop)
    st[0x30] = func_00020F20(*prop);
  st[0x31] = 0xff;
}
void func_00021410(int param_1)
{
 int func_00020DC0(...);
 *(undefined4 *)(*(int *)(param_1+0x110)+4)=1;
 *(undefined1 *)(param_1+0x14)=0;
 func_00020DC0(param_1);
}

