/* 11 functions from 0x00029D50 to 0x0002A50F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strcpy, strcat, strlen)

struct __declspec(align(16)) M50 { char b[64]; };
struct L29F00 { int a, b, c; int *p; char flag, z; short pad; };

// Puts actor `actor` into the best free slot of its model's instance list (the slot with
// the largest score when all are taken), sets up its node and plays its idle animation.
void func_00029D50(int actor)
{
  int node_copy_front_matrix(...);
  int node_set_enabled(...);
  extern unsigned int g_meshNodeType;
  float func_000A2310(...);
  int func_00029CB0(...);
  int mesh_set_subtree_field_124(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int node_link(...);
  int anim_play(...);
  int state;
  int list;
  unsigned int slot;
  int obj;
  int best;
  int anim;
  float best_score;
  M50 xform;
  int parent;

  state = *(int *)(actor + 0x110);
  list = *(int *)(state + 200);
  parent = **(int **)(*(int *)(actor + 0x2c) + 0x2c);
  node_copy_front_matrix(*(int *)(actor + 0x2c), &xform);
  node_set_enabled(*(int *)(actor + 0x2c), 0);
  obj = *(int *)(actor + 0x2c);
  if (*(unsigned char *)(obj + 0x22) == g_meshNodeType) {
    anim = *(int *)(obj + 0x124);
  }
  else {
    int p = *(int *)(obj + 0x28);
    anim = 0;
    while (p != 0) {
      if (*(unsigned char *)(*(int *)p + 0x22) == g_meshNodeType) {
        anim = *(int *)(*(int *)p + 0x124);
        break;
      }
      p = *(int *)(p + 12);
    }
  }
  best = 0xff;
  best_score = -1.0f;
  slot = 0;
  if ((unsigned)slot < *(unsigned short *)(list + 0x2e)) {
    obj = list + 0x34;
    do {
      if (*(int *)(obj + 0x38) == 0) break;
      float f = func_000A2310(obj);
      if (f > best_score) {
        best_score = f;
        best = slot;
      }
      slot = slot + 1;
      obj = obj + 0x40;
    } while ((unsigned)slot < *(unsigned short *)(list + 0x2e));
  }
  if ((unsigned)slot >= *(unsigned short *)(list + 0x2e)) {
    func_00029CB0(*(int *)(best * 0x40 + 0x6c + list));
    slot = best;
  }
  list = list + slot * 0x40;
  *(int *)(list + 0x6c) = actor;
  *(unsigned int *)(state + 0xd0) = slot;
  mesh_set_subtree_field_124(*(int *)(list + 0x30), anim);
  node_set_enabled(*(int *)(list + 0x30), 1);
  node_set_matrix(*(int *)(list + 0x30), &xform, 0);
  node_commit_matrix(*(int *)(list + 0x30));
  node_link(parent, *(int *)(list + 0x30), 8);
  anim_play(list + 0x34, 1, 1, 0x18, 0x41c00000, 0);
  *(int *)(state + 0xd4) = *(int *)(actor + 0x2c);
  *(int *)(actor + 0x2c) = *(int *)(list + 0x30);
  if (*(int *)(actor + 0x60) != 0) {
    unsigned char *pb = (unsigned char *)(*(int *)(actor + 0x60) + 0x38);
    *pb = *pb | 1;
  }
}

extern int *model_cache_head;
int stricmp_ci(...);
extern int D_001D2E38;
extern int D_001D2E34;
extern short D_001D2E30;
extern int D_001D2E28;
extern char D_001D2E2C;
int func_00116A90(...);
int set_asset_path(...);
extern char D_001D29C7;
int list_push_front(...);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// Returns the cached model entry for name, loading it first if it isn't cached yet. Each cached
// model keeps a reference count (+0x2c) and count meshes at +0x30, 0x40 bytes apart, loaded from
// models/<name>/<name>.mdl.
int func_00029F00(char *name, unsigned short count)
{
  struct LoadParams { int mesh; char type; int anim; int *skin; char shared; char keep; };
  extern int *model_cache_head;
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

  for (node = model_cache_head; node != 0; node = (int *)*node) {
    obj = node[2];
    if (stricmp_ci(name, obj + 0xc) == 0) {
      *(short *)(obj + 0x2c) = *(short *)(obj + 0x2c) + 1;
      return obj;
    }
  }
  obj = func_00116A90(0xf0, 1, 1);
  strcpy((char *)(obj + 0xc), name);
  *(short *)(obj + 0x2c) = 1;
  *(unsigned short *)(obj + 0x2e) = count;
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  set_asset_path(path);
  strcpy(path, name);
  strcat(path, ".mdl");
  for (i = 0; i < *(unsigned short *)(obj + 0x2e); i++) {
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
  list_push_front(&model_cache_head, obj, obj);
  return obj;
}
void func_0002A0C0(int param_1)
{
  int func_00029CB0(...);
  int func_00088940(...);
  int func_0009CDE0(...);
  int func_000A1CB0(...);
  int func_0011C3E0(...);
  int heap_free(...);
  int iVar1;
  unsigned int uVar2;
  unsigned int *puVar3;
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 200);
  if (iVar1 != 0) {
    func_00029CB0(param_1);
    *(unsigned short *)(iVar1 + 0x2c) = *(unsigned short *)(iVar1 + 0x2c) - 1;
    if (*(unsigned short *)(iVar1 + 0x2c) <= 0) {
      uVar2 = 0;
      if (*(unsigned short *)(iVar1 + 0x2e) > 0) {
        puVar3 = (unsigned int *)(iVar1 + 0x30);
        do {
          func_00088940(*puVar3,1);
          func_0009CDE0(*puVar3);
          func_000A1CB0(puVar3 + 1);
          uVar2 = uVar2 + 1;
          puVar3 = puVar3 + 0x10;
        } while (uVar2 < *(unsigned short *)(iVar1 + 0x2e));
      }
      func_0011C3E0(iVar1);
      heap_free(iVar1);
    }
  }
}

void func_0002A140(int param_1, char param_2)
{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x110);
  *puVar1 = (uint)(param_2 == '\0');
  if (param_2 == '\0') {
    puVar1[7] = puVar1[7] | 1;
    return;
  }
  puVar1[7] = puVar1[7] & 0xfffffffe;
  return;
}

void func_0002A170(int param_1, char param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  *(uint *)(iVar1 + 4) = (uint)(param_2 == '\0');
  if (param_2 == '\0') {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 2;
    return;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffffd;
  return;
}

void func_0002A1A0(int param_1, char param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  *(uint *)(iVar1 + 0x10) = (uint)(param_2 == '\0');
  if (param_2 == '\0') {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x10;
    return;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffffef;
  return;
}

void func_0002A1D0(int param_1, char param_2)
{
  *(uint *)(*(int *)(param_1 + 0x110) + 0x18) = (uint)(param_2 != '\0');
  return;
}

void func_00048640(void*,void*,void*,void*,int,int);
extern float D_001D290C;
void func_0002A1F0(int p){int *s=*(int**)(p+0x110);float *pf=(float*)(s+0x14);*pf=(float)(unsigned int)(*(int*)s[0x15]-1);char local_c[12];func_00048640(s+0x15,pf,s+8,local_c,0,3);if(!*(char*)(s+0x16)&&!*(char*)(s[0x15]+8))*s=0;}

void func_0002A260(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  *(undefined4 *)(iVar1 + 8) = 3;
  *(float *)(iVar1 + 0x80) = -*(float *)(iVar1 + 0x98);
  return;
}

void object_activate(int);
void func_00029D50(int);
void func_0002A280(int p){int *q=*(int**)(p+0x110);if(*(unsigned char*)(p+0x10)&8){object_activate(p);return;}q[5]=1;q[0]=0;q[1]=0;q[2]=0;q[4]=0;*(char*)(p+0x14)=0;func_00029D50(p);}

/* Initialises an object's runtime state block (obj+0x110): reads its position and rotation properties
   (rotation in degrees, converted to radians), clears the timers and flags, and then places the
   object's transform in its node. */
void func_0002A2C0(int obj)
{
    int object_get_property(...);
    extern char D_001D2BD8, D_001D2BC4;
    void func_0012F0F0(float *);
    void matrix_set_euler_rotation(float *, float, float, float);
    int func_000482B0(int, int *);
    float func_0012EA60(float *);
    void func_00048640(int *, int *, int *, float *, int, int);
    float angle_from_xz(float, float);
    void node_set_enabled(int, int);
    void func_00029CB0(int);
    void object_deactivate(int);
    void func_0012F120(float *);
    void func_0012FCF0(float *, float);
    void func_00130590(float *);
    void node_set_matrix(int, float *, int);
    void node_commit_matrix(int);
    void node_unlink(int, int);
    void node_link(int, int, int);
    void func_000F8FA0(int);
    int *state = *(int **)(obj + 0x110);
    float *state_f = (float *)state;
    int *pos_prop, *rot_prop;
    float dir[3];
    float world_mat[16];
    __declspec(align(16)) float local_mat[16];

    pos_prop = (int *)object_get_property(obj, &D_001D2BD8, 0);
    if (pos_prop != 0) {
        state[8] = pos_prop[0];
        state[9] = pos_prop[1];
        state[10] = pos_prop[2];
    }
    rot_prop = (int *)object_get_property(obj, &D_001D2BC4, 0);
    if (rot_prop != 0) {
        float *rot_f = (float *)rot_prop;
        matrix_set_euler_rotation(local_mat, rot_f[0] * 0.0174532942f, rot_f[1] * 0.0174532942f, rot_f[2] * 0.0174532942f);
    } else {
        func_0012F0F0(local_mat);
    }
    state[0xe] = 0;
    state[0x10] = 0;
    state[0xf] = 0;
    state[0x11] = 0;
    if (state[0x15] != 0) {
        *(char *)((int)state + 0x59) = 0;
        state_f[0x14] = (float)(unsigned int)func_000482B0(state[0x15], state + 8);
        dir[0] = local_mat[8];
        dir[1] = 0.0f;
        dir[2] = local_mat[10];
        func_0012EA60(dir);
        func_00048640(state + 0x15, state + 0x14, state + 8, dir, 0, 3);
        if (state[7] & 1)
            state[0] = 1;
    }
    state_f[0xb] = angle_from_xz(local_mat[8], local_mat[10]);
    if (state[7] & 2)
        state[1] = 1;
    state[0x1d] = 0;
    state[0x1c] = 0;
    state[0x1e] = 0;
    state[0x19] = 0;
    if (state[7] & 4)
        state[2] = 1;
    state[0x20] = 0;
    state[0x1f] = 0;
    *(char *)(state + 0x21) = 0;
    if (state[0x27] != 0)
        node_set_enabled(state[0x27], 0);
    state[0x30] = 0;
    state[0x2f] = 0;
    if (state[7] & 0x20) {
        func_00029CB0(obj);
        *(char *)(obj + 0x14) = *(char *)((int)state + 0xdd);
    }
    state[5] = 0;
    state[6] = 1;
    state[0x38] = 0;
    object_deactivate(obj);
    node_set_enabled(*(int *)(obj + 0x2c), 1);
    func_0012F120(world_mat);
    *(int *)&world_mat[12] = state[8];
    *(int *)&world_mat[13] = state[9];
    *(int *)&world_mat[14] = state[10];
    func_0012FCF0(world_mat, -state_f[0xb]);
    func_00130590(world_mat);
    node_set_matrix(*(int *)(obj + 0x2c), world_mat, 0);
    node_commit_matrix(*(int *)(obj + 0x2c));
    node_unlink(**(int **)(*(int *)(obj + 0x2c) + 0x2c), *(int *)(obj + 0x2c));
    node_link(*(int *)(state[0x13] + 0xe0), *(int *)(obj + 0x2c), 8);
    func_000F8FA0(obj);
}

