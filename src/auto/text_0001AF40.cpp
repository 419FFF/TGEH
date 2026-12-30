/* 15 functions from 0x0001AF40 to 0x0001BE54, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
#include "model_slots.h"
#include "node_hierarchy.h"

struct S_0001B0D0_node { S_0001B0D0_node *next; int unk4; char *data; };
struct Block1B820 { unsigned int w[0x44]; };
struct S_0001B0D0_st { int a, b, c; void *p; char flag; char z; };
struct ModelPart_0001B0D0 { int mesh; int skin[15]; };
struct Model_0001B0D0 { int unk0[3]; char name[32]; short refCount; unsigned short partCount; ModelPart_0001B0D0 parts[1]; };

// Swap in a pooled mesh, reusing the eligible slot furthest through its animation if the pool is full.
void model_acquire_animation_slot(int object)
{
  int node_copy_front_matrix(...);
  int node_set_enabled(...);
  extern int g_meshNodeType;
  float func_000A2310(...);
  int model_release_animation_slot(...);
  int mesh_set_subtree_field_124(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int node_link(...);
  int anim_play(...);
  extern char D_0000FFFF;
  int parent;
  int originalNode;
  unsigned int slotIndex;
  int slotBase;
  int *owner;
  int reuseIndex;
  int meshField124;
  float latestFrame;
  __declspec(align(16)) char worldMatrix[64];

  slotBase = *(int *)(object + 0x114);
  parent = **(int **)(*(int *)(object + 0x2c) + 0x2c);
  node_copy_front_matrix(*(int *)(object + 0x2c), worldMatrix);
  node_set_enabled(*(int *)(object + 0x2c), 0);
  originalNode = *(int *)(object + 0x2c);
  if (*(unsigned char *)(originalNode + 0x22) == g_meshNodeType) {
    meshField124 = *(int *)(originalNode + 0x124);
  } else {
    NodeChildLink *link = ((NodeHierarchy *)originalNode)->children;
    meshField124 = 0;
    while (link != 0) {
      if (*(unsigned char *)(link->node + 0x22) == g_meshNodeType) {
        meshField124 = *(int *)(link->node + 0x124);
        break;
      }
      link = link->next;
    }
  }
  reuseIndex = MODEL_SLOT_NONE;
  latestFrame = -1.0f;
  slotIndex = 0;
  if (slotIndex < *(unsigned short *)(slotBase + MODEL_SLOT_COUNT_OFFSET)) {
    owner = (int *)(slotBase + MODEL_SLOT_OWNER_OFFSET);
    do {
      if (*owner == 0) break;
      if (*(int *)(*owner + 0x140) == 0) {
        float frame = func_000A2310(owner - 0xe);
        if (frame > latestFrame) {
          latestFrame = frame;
          reuseIndex = slotIndex;
        }
      }
      slotIndex = slotIndex + 1;
      owner = owner + 0x10;
    } while (slotIndex < *(unsigned short *)(slotBase + MODEL_SLOT_COUNT_OFFSET));
  }
  if (slotIndex >= *(unsigned short *)(slotBase + MODEL_SLOT_COUNT_OFFSET)) {
    model_release_animation_slot(*(int *)(reuseIndex * MODEL_SLOT_SIZE + MODEL_SLOT_OWNER_OFFSET + slotBase));
    slotIndex = reuseIndex;
  }
  slotBase = slotBase + slotIndex * MODEL_SLOT_SIZE;
  *(int *)(slotBase + MODEL_SLOT_OWNER_OFFSET) = object;
  *(unsigned int *)(object + 0x118) = slotIndex;
  mesh_set_subtree_field_124(*(int *)(slotBase + MODEL_SLOT_MESH_OFFSET), meshField124);
  node_set_enabled(*(int *)(slotBase + MODEL_SLOT_MESH_OFFSET), 1);
  node_set_matrix(*(int *)(slotBase + MODEL_SLOT_MESH_OFFSET), worldMatrix, 0);
  node_commit_matrix(*(int *)(slotBase + MODEL_SLOT_MESH_OFFSET));
  node_link(parent, *(int *)(slotBase + MODEL_SLOT_MESH_OFFSET), 8);
  anim_play(slotBase + MODEL_SLOT_ANIM_OFFSET, 1, 1, &D_0000FFFF, 0x41c00000, 0);
  *(int *)(object + 0x124) = *(int *)(object + 0x2c);
  *(int *)(object + 0x2c) = *(int *)(slotBase + MODEL_SLOT_MESH_OFFSET);
}

#pragma intrinsic(strcpy, strcat)
// Returns the model called `name`: if it is already in g_model_list its reference
// count goes up, otherwise it is allocated, its `count` parts are loaded from
// models/<name>/ and it is linked into the list.
int _func_0001B0D0(char *name, unsigned short count)
{
  struct LoadParams { int mesh; char type; int anim; int *skin; char shared; char keep; };
  extern int *g_model_list;
  extern char D_001D29C7;
  int func_00116A90(...);
  int set_asset_path(...);
  int model_load_file(...);
  int func_00110170(...);
  int node_set_enabled(...);
  int list_push_front(...);
  int stricmp_ci(...);
  S_0001B0D0_node *node;
  Model_0001B0D0 *model;
  char path[128];
  LoadParams params;
  unsigned int i;

  for (node = (S_0001B0D0_node *)g_model_list; node != 0; node = node->next) {
    model = (Model_0001B0D0 *)node->data;
    if (stricmp_ci(name, model->name) == 0) {
      model->refCount++;
      return (int)model;
    }
  }
  model = (Model_0001B0D0 *)func_00116A90(0xf0, 1, 1);
  strcpy(model->name, name);
  model->partCount = count;
  model->refCount = 1;
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  set_asset_path(path);
  strcpy(path, name);
  strcat(path, ".mdl");
  for (i = 0; i < count; i++) {
    ModelPart_0001B0D0 *part = &model->parts[i];
    memset(&params, 0, sizeof(params));
    params.keep = 0;
    params.shared = 1;
    params.skin = part->skin;
    model_load_file(path, &params);
    part->mesh = params.mesh;
    func_00110170(params.mesh);
    node_set_enabled(part->mesh, 0);
  }
  set_asset_path(&D_001D29C7);
  list_push_front(&g_model_list, model, model);
  return (int)model;
}
short func_0001B280(int p)
{
    int model_release_animation_slot(int);
    int func_00088940(int, int);
    int func_0009CDE0(int);
    int func_000A1CB0(int);
    int func_0011C3E0(int);
    short heap_free(int);
    char *b = *(char **)(p + 0x114);
    model_release_animation_slot(p);
    if (--*(short *)(b + 0x2c) == 0) {
        unsigned int i;
        for (i = 0; i < *(unsigned short *)(b + 0x2e); ++i) {
            char *slot = b + 0x30 + i * 0x40;
            func_00088940(*(int *)slot, 1);
            func_0009CDE0(*(int *)slot);
            func_000A1CB0((int)(slot + 4));
        }
        func_0011C3E0((int)b);
        return heap_free((int)b);
    }
    return *(short *)(b + 0x2c);
}

unsigned int *func_0001B2F0(unsigned int *p)
{
    struct S { unsigned int v[68]; };
    struct T { char pad0[0x114]; int tex; int alpha; char pad11c[0x10]; int ids[5]; int pad140; int last; };
    void *func_00116A90(int,int,int); int func_0009DAF0(void*); int *object_get_property(void*,void*,int);
    int model_get_or_load(int,int); int func_00012D60(void*,int);
    extern char D_001D2E58, D_001D2E4C, D_001D2E3C;
    unsigned int *b = (unsigned int*)func_00116A90(0x150,1,1);
    int mode; int *r; int i;
    *(struct S*)b = *(struct S*)p;
    *(unsigned char*)((char*)b + 0x12) = 0xb;
    *(unsigned short*)((char*)b + 0x112) = 0;
    func_0009DAF0(b);
    mode = 3;
    r = object_get_property(b, &D_001D2E58, 0);
    if (r && *r == 0x3f800000) { *(unsigned char*)((char*)b + 0x112) |= 1; mode = 1; }
    r = object_get_property(b, &D_001D2E4C, 0);
    if (r && *r == 0x40000000) mode = 1;
    r = object_get_property(b, &D_001D2E3C, 0);
    ((T*)b)->tex = model_get_or_load(*r, mode);
    ((T*)b)->alpha = 0xff;
    for (i = 0; i < 5; i++)
        memset(&((T*)b)->ids[i], 0xff, sizeof(int));
    ((T*)b)->last = -1;
    func_00012D60(b, 0x19);
    return b;
}

void func_0001B3E0(void) {
    int func_0001B280(...);
    func_0001B280();
}

void func_0001B3F0(int param_1)
{
  *(undefined2 *)(param_1 + 0x110) = 0;
  return;
}

void _func_0001B400(int param_1)
{
  int _func_000A2370(...);
  extern float g_game_time;
  extern int g_objects[];
  void node_set_opacity(int, float, ...);
  int model_release_animation_slot(...);
  int object_activate(...);
  unsigned int i;
  int iVar2;

  switch (*(unsigned short *)(param_1 + 0x110)) {
  case 3:
    object_activate(param_1);
    return;
  case 2:
    if (*(float *)(param_1 + 0x11c) < g_game_time) {
      node_set_opacity(*(int *)(param_1 + 0x2c), 1.0f, 1);
      model_release_animation_slot(param_1);
      return;
    }
    node_set_opacity(*(int *)(param_1 + 0x2c), *(float *)(param_1 + 0x11c) - g_game_time, 1);
    return;
  case 1:
    if (_func_000A2370(*(int *)(param_1 + 0x118) * 0x40 + 0x34 + *(int *)(param_1 + 0x114)) == 0) {
      *(short *)(param_1 + 0x110) = 2;
      *(float *)(param_1 + 0x11c) = g_game_time + 1.0f;
      for (i = 0; i < *(unsigned int *)(param_1 + 0x140); i++) {
        short id = ((short *)(param_1 + 0x144))[i];
        if (id != -1) {
          iVar2 = g_objects[id];
          if (*(char *)(iVar2 + 0x175) == 0) *(char *)(iVar2 + 0x14) = 2;
        }
      }
    }
  }
}

void func_0001B4F0(int p, int flag)
{
    int func_000A22F0(int, int);
    switch (*(unsigned short *)(p + 0x110)) {
    case 1:
        func_000A22F0(*(int *)(p + 0x114) + (*(int *)(p + 0x118) << 6) + 0x34, flag);
    }
}

void _func_0001B520(int actor, int kind, int state)
{
    extern undefined D_001D2E68;
    extern int g_objects[];
    extern int D_00307DF8;
    float *func_0009C7A0(...);
    int func_000ECB20(int, float, float);
    int func_00028AE0(...);
    int object_deactivate(...);
    int object_start_reaction_timer(int, float, int, int);
    int node_get_front_matrix(int, float *);
    int func_0012F7A0(float *, float);
    float func_0012E870(float *, float *);
    int node_copy_front_matrix(...);
    int func_0008F900(...);
    char func_000B5650(int);
    int func_000B8120(...);
    unsigned int i;
    float angle1, angle2;
    __declspec(align(16)) float a[4];
    float b[4];
    __declspec(align(16)) float mtx[4][4];

    /* Starts an alert on actor: wakes the actor's linked objects, marks the player
       as hit when the actor is close enough, and runs the actor's extra update. */
    if ((!(*(unsigned char *)(actor + 0x112) & 1) || state == 4 || state == 5) &&
        *(short *)(actor + 0x110) == 0) {
        if (kind == 1) {
            float *value = func_0009C7A0(actor, &D_001D2E68, 0);
            if (value != 0 && *value > 1.0f)
                return;
        }
        func_000ECB20(0, 60.0f, 0.2f);
        *(short *)(actor + 0x110) = 1;
        *(char *)(actor + 0x14) = 0;
        for (i = 0; i < *(unsigned int *)(actor + 0x128); i++) {
            if (((short *)(actor + 0x12c))[i] != -1)
                func_00028AE0(g_objects[((short *)(actor + 0x12c))[i]]);
        }
        for (i = 0; i < *(unsigned int *)(actor + 0x140); i++) {
            if (((short *)(actor + 0x144))[i] != -1) {
                int obj = g_objects[((short *)(actor + 0x144))[i]];
                object_deactivate(obj);
                object_start_reaction_timer(obj + 0x150, 0.5f, 0, 0);
                *(char *)(obj + 0x14) = 0;
                node_get_front_matrix(*(int *)(obj + 0x2c), &angle1);
                node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &angle2);
                a[0] = *(float *)(obj + 0xe8);
                a[1] = *(float *)(obj + 0xec);
                a[2] = *(float *)(obj + 0xf0);
                func_0012F7A0(a, angle1);
                b[0] = *(float *)(D_00307DF8 + 0xe8);
                b[1] = *(float *)(D_00307DF8 + 0xec);
                b[2] = *(float *)(D_00307DF8 + 0xf0);
                func_0012F7A0(b, angle2);
                float radius = *(float *)(obj + 0x50);
                radius += *(float *)(D_00307DF8 + 0x50);
                if (*(char *)(obj + 0x15) == 'G' && *(char *)(*(int *)(obj + 0x110) + 0x1a) == 0) {
                    radius = *(float *)(*(int *)(obj + 0x110) + 0x14) * *(float *)(obj + 0x50) + *(float *)(D_00307DF8 + 0x50);
                }
                if (func_0012E870(a, b) <= radius * radius) {
                    memset((void *)(D_00307DF8 + 0x150), 0, 44);
                    *(char *)(D_00307DF8 + 0x174) = 1;
                    *(int *)(D_00307DF8 + 0x160) = actor;
                    *(int *)(D_00307DF8 + 0x178) = 1;
                }
            }
        }
        char *name = *(char **)(actor + 0xc);
        if (name != 0 && name[0] == 'h' && name[1] == 'y' && name[2] == 'd' &&
            name[3] == 'r' && name[4] == 'a') {
            node_copy_front_matrix(*(int *)(actor + 0x2c), mtx);
            func_0008F900(mtx[3]);
        }
        model_acquire_animation_slot(actor);
        if (func_000B5650(0xe)) {
            func_000B8120(actor);
        }
    }
}

void func_0001B7F0(void)
{
  int func_000B5650(...);
  int func_0001B520(...);
  char cVar1;
  
  cVar1 = func_000B5650(0xe);
  if (cVar1 == '\0') {
    cVar1 = func_000B5650(0xc);
    if (cVar1 == '\0') {
      func_0001B520();
      return;
    }
  }
  return;
}

void *func_0001B820(void *p)
{
 void *func_00116A90(int,int,int); void *object_create(void*,int,int); int func_00012D60(void*,int);
 extern int D_00326110; extern char D_001D2E74;
 void *b = func_00116A90(0x130,1,1);
 *(Block1B820 *)b = *(Block1B820 *)p;
 *((unsigned char *)b + 0x12) = 3;
 *(void **)((char *)b + 0x2c) = object_create(&D_001D2E74, D_00326110, 0xe0);
 func_00012D60(b, 0x14);
 return b;
}

/* Sets up an object's two endpoint nodes (named by its properties, looked up
   under the scene root D_00308158) and, when both exist, links the two
   endpoints' nodes together. Also resolves its two optional marker objects
   (at +0x114 and +0x118) and attaches them to the endpoints. */
void _func_0001B870(int obj)
{
  int object_get_property(...);
  extern undefined D_001D2EB8, D_001D2EB0, D_001D2EA8, D_001D2E98, D_001D2E8C, D_001D2E84, D_001D2E7C;
  extern int D_00308158;
  int func_00110300(...);
  int func_0013E469(...);
  int func_0013F2E9(...);
  int func_000F8810(...);
  int func_000F9610(...);
  int node_unlink(...);
  int node_link(...);
  unsigned short one = 1;
  int *prop;
  int node;
  int other;
  char local_80[128];

  *(int *)(obj + 300) = 0;
  prop = (int *)object_get_property(obj, &D_001D2EB8, 0);
  *(int *)(obj + 0x110) = *prop;
  prop = (int *)object_get_property(obj, &D_001D2EB0, 0);
  node = func_00110300(*(int *)(D_00308158 + 0x2c), *prop, 0x18);
  *(int *)(obj + 0x11c) = node;
  prop = (int *)object_get_property(obj, &D_001D2EA8, 0);
  other = func_00110300(*(int *)(D_00308158 + 0x2c), *prop, 0x18);
  *(int *)(obj + 0x120) = other;
  if ((*(int *)(obj + 0x11c) == 0) || (other == 0)) {
    *(int *)(obj + 0x11c) = 0;
  } else {
    func_0013E469(local_80, &D_001D2E98, *(int *)(*(int *)(obj + 0x11c) + 0x38), *(int *)(other + 0x38));
    node = func_00110300(*(int *)(D_00308158 + 0x2c), local_80, 0x18);
    *(int *)(obj + 0x124) = node;
    func_0013E469(local_80, &D_001D2E98, *(int *)(*(int *)(obj + 0x120) + 0x38), *(int *)(*(int *)(obj + 0x11c) + 0x38));
    node = func_00110300(*(int *)(D_00308158 + 0x2c), local_80, 0x18);
    *(int *)(obj + 0x128) = node;
    other = func_0013F2E9(*(int *)(obj + 0xc), &D_001D2E8C);
    if (other != 0) {
      *(unsigned short *)(*(int *)(obj + 0x124) + 0x20) |= one;
      *(unsigned short *)(*(int *)(obj + 0x128) + 0x20) |= one;
    }
  }
  prop = (int *)object_get_property(obj, &D_001D2E84, 0);
  if (*(char *)*prop != '\0') {
    node = func_00110300(*(int *)(D_00308158 + 0x2c), (char *)*prop, 0x18);
    *(int *)(obj + 0x114) = node;
    if (*(int *)(obj + 0x11c) != 0) {
      func_000F8810(node);
      func_000F9610(*(int *)(obj + 0x114));
      node_unlink(*(int *)(obj + 0x114), **(int **)(*(int *)(obj + 0x114) + 0x2c));
      *(unsigned short *)(*(int *)(obj + 0x114) + 0xd0) |= one;
      node_link(*(int *)(obj + 0x11c), *(int *)(obj + 0x114), 0);
      node_link(*(int *)(obj + 0x120), *(int *)(obj + 0x114), 0);
    }
  } else {
    *(int *)(obj + 0x114) = 0;
  }
  prop = (int *)object_get_property(obj, &D_001D2E7C, 0);
  if (*(char *)*prop != '\0') {
    node = func_00110300(*(int *)(D_00308158 + 0x2c), (char *)*prop, 0x18);
    *(int *)(obj + 0x118) = node;
    if (*(int *)(obj + 0x11c) != 0) {
      func_000F8810(node);
      func_000F9610(*(int *)(obj + 0x118));
      node_unlink(*(int *)(obj + 0x118), **(int **)(*(int *)(obj + 0x118) + 0x2c));
      *(unsigned short *)(*(int *)(obj + 0x118) + 0xd0) |= one;
      node_link(*(int *)(obj + 0x11c), *(int *)(obj + 0x118), 0);
      node_link(*(int *)(obj + 0x120), *(int *)(obj + 0x118), 0);
    }
  } else {
    *(int *)(obj + 0x118) = 0;
  }
}

unsigned char func_0001BB10(int a,int b,int c,int d,int depth)
{
 int func_0011CCD0(int); int *n; int obj;
 if(depth==2)return 0;
 if(a==b)return 1;
 for(n=*(int**)(a+0x30);n;n=(int*)n[3]) {obj=*n;
 if((*(unsigned char*)(obj+0x20)&0x10)==0&&obj!=c&&obj!=d) {
 if(func_0001BB10(func_0011CCD0(obj),b,c,d,depth+1))return 1;}}
 return 0;
}
