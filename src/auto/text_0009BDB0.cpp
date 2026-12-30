/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct __declspec(align(16)) BoxMat { float m[16]; };
struct Box { BoxMat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
struct BoxModel { char unk0[0x24]; unsigned int count; Box *boxes; };
struct __declspec(align(16)) BoundsVec {
    float x, y, z, w;
    void __cdecl func_0012F7A0(const BoxMat &);
};
struct BoundsObj {
    char unk0[0x14]; unsigned char type; char unk15[7]; BoxModel *model; char unk20[0xc]; int node;
    BoundsVec size; BoundsVec center; float radius;
};
void func_0012F7A0(BoundsVec &, const BoxMat &);
void node_copy_front_matrix(int, BoxMat &);
void vec3_add(BoundsVec &, const BoundsVec &, const BoundsVec &);
void vec3_sub(BoundsVec &, const BoundsVec &, const BoundsVec &);
void vec3_scale_in_place(BoundsVec &, float);
float vec3_length(const BoundsVec &);
#include "ghidra.h"
#include "node_hierarchy.h"
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern "C" int __stdcall func_0014E1A0(int, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

// Expand the bounds in reference space using all eight corners of each node's local box.
void node_expand_subtree_bounds(int node, float *minBounds, float *maxBounds, undefined4 referenceMatrix)
{
  extern undefined g_nodeBoundsCallbacks;
  int matrix_multiply_inverse_rigid_in_place(...);
  typedef void (*BoundsFunc)(int, BoundsVec *, BoundsVec *);
  BoundsVec corner;
  BoundsVec localMax;
  BoundsVec localMin;
  BoxMat matrix;
  BoundsFunc getBounds;
  unsigned int i;
  NodeChildLink *child;

  localMax.x = -3.402823466e+38f;
  localMax.y = -3.402823466e+38f;
  localMax.z = -3.402823466e+38f;
  localMin.x = 3.402823466e+38f;
  localMin.y = 3.402823466e+38f;
  localMin.z = 3.402823466e+38f;
  getBounds = *(BoundsFunc *)(&g_nodeBoundsCallbacks + ((NodeHierarchy *)node)->type * NODE_CALLBACK_STRIDE);
  if (getBounds != 0) {
    getBounds(node, &localMin, &localMax);
    node_copy_front_matrix(node, matrix);
    matrix_multiply_inverse_rigid_in_place(&matrix, referenceMatrix);
    for (i = 0; i < 8; i++) {
      if (i & 1)
        corner.x = localMax.x;
      else
        corner.x = localMin.x;
      if (i & 2)
        corner.y = localMax.y;
      else
        corner.y = localMin.y;
      if (i & 4)
        corner.z = localMax.z;
      else
        corner.z = localMin.z;
      func_0012F7A0(corner, matrix);
      if (maxBounds[0] < corner.x)
        maxBounds[0] = corner.x;
      if (maxBounds[1] < corner.y)
        maxBounds[1] = corner.y;
      if (maxBounds[2] < corner.z)
        maxBounds[2] = corner.z;
      if (minBounds[0] > corner.x)
        minBounds[0] = corner.x;
      if (minBounds[1] > corner.y)
        minBounds[1] = corner.y;
      if (minBounds[2] > corner.z)
        minBounds[2] = corner.z;
    }
  }
  for (child = ((NodeHierarchy *)node)->children; child != 0; child = child->next) {
    if ((child->flags & NODE_CHILD_SKIP_BOUNDS) == 0)
      node_expand_subtree_bounds(child->node, minBounds, maxBounds, referenceMatrix);
  }
}

/* Recomputes an object's bounding box from its node's boxes (for type 2 and 4
   models, the boxes are transformed into the node's space), then sets its
   center, half-size and radius. */
void _func_0009BF40(BoundsObj *obj)
{
    int func_00110170(...);
    int func_0006B5A0(...);
    extern char D_001D3CC4;
    BoundsVec corner;
    BoundsVec range[2];
    BoundsVec &lo = range[0], &hi = range[1];
    BoxMat matrix;
    unsigned int i, k;

    func_00110170(obj->node);
    node_copy_front_matrix(obj->node, matrix);
    lo.x = 3.402823466e+38f;
    lo.y = 3.402823466e+38f;
    lo.z = 3.402823466e+38f;
    hi.x = -3.402823466e+38f;
    hi.y = -3.402823466e+38f;
    hi.z = -3.402823466e+38f;
    node_expand_subtree_bounds(obj->node, (float *)&lo, (float *)&hi, (undefined4)&matrix);
    switch (obj->type) {
    case 2:
    case 4: {
        BoxModel *model = obj->model;
        /* the added and removed address only tells the compiler this pointer can't alias the locals */
        BoxModel *shared = (BoxModel *)((int)model + (int)&D_001D3CC4 - (int)&D_001D3CC4);
        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    corner.x = (k & 1) ? model->boxes[i].extent[0] + model->boxes[i].center[0] : model->boxes[i].center[0] - model->boxes[i].extent[0];
                    corner.y = (k & 2) ? model->boxes[i].extent[1] + model->boxes[i].center[1] : model->boxes[i].center[1] - model->boxes[i].extent[1];
                    float z = (k & 4) ? model->boxes[i].extent[2] + model->boxes[i].center[2] : model->boxes[i].center[2] - model->boxes[i].extent[2];
                    corner.z = z;
                    corner.func_0012F7A0(shared->boxes[i].matrix);
                    if (hi.x < corner.x)
                        hi.x = corner.x;
                    if (hi.y < corner.y)
                        hi.y = corner.y;
                    if (hi.z < corner.z)
                        hi.z = corner.z;
                    if (lo.x > corner.x)
                        lo.x = corner.x;
                    if (lo.y > corner.y)
                        lo.y = corner.y;
                    if (lo.z > corner.z)
                        lo.z = corner.z;
                }
            }
        }
        break;
    }
    }
    if (lo.x > hi.x) { lo.x = 0.0f; hi.x = 0.0f; }
    if (lo.y > hi.y) { lo.y = 0.0f; hi.y = 0.0f; }
    if (lo.z > hi.z) { lo.z = 0.0f; hi.z = 0.0f; }
    vec3_add(obj->center, lo, hi);
    vec3_scale_in_place(obj->center, 0.5f);
    vec3_sub(obj->size, hi, lo);
    vec3_scale_in_place(obj->size, 0.5f);
    if (*(char *)&obj->type != 0)
        func_0006B5A0(obj, &D_001D3CC4);
    obj->radius = vec3_length(obj->size);
}

void mesh_set_subtree_field_124(int param_1, undefined4 param_2)
{
  extern undefined4 g_meshNodeType;
  int func_0011AF70(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == g_meshNodeType) {
    func_0011AF70(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      mesh_set_subtree_field_124(*puVar1,param_2);
    }
  }
  return;
}

void func_0009C240(int p)
{
 int heap_free(...); int func_001160B0(...); int func_00116160(...); int func_000A1CB0(...);
 unsigned int i;
 if(*(int *)(p+0x28)) heap_free(*(int *)(p+0x28));
 if(*(int *)(p+0x5c)) {
  i=0;
  if(*(unsigned char *)(p+0x57)>0) do {
   func_001160B0(*(int *)(*(int *)(p+0x5c)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x57));
  heap_free(*(int *)(p+0x5c));
 }
 if(*(int *)(p+0x58)) {
  i=0;
  if(*(unsigned char *)(p+0x56)>0) do {
   func_00116160(*(int *)(*(int *)(p+0x58)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x56));
  heap_free(*(int *)(p+0x58));
 }
 if((*(unsigned char *)(p+0x11)&0x40)==0) func_000A1CB0(p+0x64);
 *(short *)(*(int *)(p+0x18)+0x2a) -= 1;
}

int func_0013F2E9(const char *, const char *);

struct NamedEntry { int unk0[3]; const char *name; };

static inline int CompareEntryNames(NamedEntry *x, NamedEntry *y)
{
    return func_0013F2E9(x->name, y->name);
}

int func_0009C2E0(const void *a, const void *b)
{
    NamedEntry *x = *(NamedEntry **)a;
    NamedEntry *y = *(NamedEntry **)b;
    return CompareEntryNames(x, y);
}
