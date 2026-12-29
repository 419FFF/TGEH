/* 16 functions from 0x0013CB60 to 0x0013DACF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

extern float float_0_0; extern float float_1_0; extern float D_001DF0D4;
int __stdcall func_00109BBE(int,int,int,int);
short __ftol2(...);
int __stdcall func_001CD3AF(int,void*);
int __stdcall func_00109CF3(int,int);

/* True when weight j belongs before the one in a slot ('A': an empty slot). */
static inline bool WeightBefore(float *weights, int j, int slot)
{
  return slot == 'A' || weights[j] > weights[slot];
}

static __declspec(noinline) void func_0013CB60(float left, float right, int *pad = 0) {
    struct { unsigned long dwStatus; void *hEvent; unsigned char Reserved[58]; unsigned short wLeft; unsigned short wRight; } feedback;
    if (pad && pad[0x1e]) {
        if (left < float_0_0) left = 0.0f; else if (left > float_1_0) left = 1.0f;
        if (right < float_0_0) right = 0.0f; else if (right > float_1_0) right = 1.0f;
        feedback.dwStatus = 0;
        feedback.hEvent = (void *)func_00109BBE(0, 0, 0, 0);
        feedback.wLeft = (unsigned short)(left * 65535.0f);
        feedback.wRight = (unsigned short)(right * 65535.0f);
        if (func_001CD3AF(pad[0x1e], &feedback) != 0x48f)
            func_00109CF3((int)feedback.hEvent, -1);
    }
}

void func_0013CC50(void) { extern unsigned char D_003351D0; int __stdcall func_001CD404(int,int); int func_0013C9A0(...); int func_0013CA40(...); func_001CD404(0,0); func_0013C9A0(); func_0013CA40(); D_003351D0=1; }

void func_0013CC70(unsigned int *param_1)
{
  extern char D_00335034, D_00334FB0, D_00335028;
  int func_00116A90(...);
  unsigned int i;
  int iVar2;
  unsigned int *puVar3;

  if (param_1[1] != 3 && param_1[1] != 4) {
    if (*(int *)(&D_00335034 + param_1[2] * 0x88) != 0) {
      param_1[10] = 0;
      return;
    }
    *(int *)(&D_00335034 + param_1[2] * 0x88) = 1;
    param_1[10] = (unsigned int)(&D_00334FB0 + param_1[2] * 0x88);
    param_1[3] = 0x16;
    param_1[4] = func_00116A90(0x210, 1, 1);
    i = 0;
    if (param_1[3] > 0) {
      iVar2 = 0;
      do {
        *(int *)(iVar2 + 4 + param_1[4]) = 0;
        *(int *)(iVar2 + 0xc + param_1[4]) = 0x3f400000;
        *(int *)(iVar2 + 8 + param_1[4]) = 0x3dcccccd;
        i = i + 1;
        iVar2 = iVar2 + 0x18;
      } while (i < param_1[3]);
    }
    *(int *)(param_1[4] + 4) = 1;
    *(int *)(param_1[4] + 0x1c) = 2;
    *(int *)(param_1[4] + 0x34) = 1;
    *(int *)(param_1[4] + 0x4c) = 2;
    *(int *)(param_1[4] + 8) = 0x3e99999a;
    *(int *)(param_1[4] + 0x20) = 0x3e99999a;
    *(int *)(param_1[4] + 0x38) = 0x3e99999a;
    *(int *)(param_1[4] + 0x50) = 0x3e99999a;
    *(int *)(param_1[4] + 0x15c) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x174) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x18c) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x1a4) = 0x3dcccccd;
    if (*(int *)(&D_00335028 + i * 0x88) != 0)
      *param_1 = *param_1 | 1;
    else
      *param_1 = *param_1 & 0xfffffffe;
    param_1[5] = 2;
    puVar3 = (unsigned int *)func_00116A90(0x28, 1, 1);
    param_1[6] = (unsigned int)puVar3;
    *puVar3 = 1;
    *(int *)(param_1[6] + 0x14) = 1;
  }
}

void func_0013CDD0(void) {
    int func_0013CA40(...);
    func_0013CA40();
}

/* Copies a source record (src, p[10]) into the object's render block (p[4]):
   scaled short values, flag bits as 0/1 floats, and byte values scaled by
   D_001D6008. Bit 0 of the object's flags follows the record's enable field.
   Skipped for object types 3 and 4. */
void func_0013CDE0(unsigned *obj)
{
    extern float D_001DFA24, D_001D6008;
    unsigned char *src = (unsigned char *)obj[10];

    if (obj[1] != 3 && obj[1] != 4) {
        if (*(int *)(src + 0x78))
            *obj |= 1;
        else
            *obj &= ~1u;

        /* Four scaled shorts into the first column of each row. */
        *(float *)(obj[4] + 0) = (double)*(short *)(src + 10) * D_001DFA24;
        *(float *)(obj[4] + 24) = (double)*(short *)(src + 12) * D_001DFA24;
        *(float *)(obj[4] + 48) = (double)*(short *)(src + 14) * D_001DFA24;
        *(float *)(obj[4] + 72) = (double)*(short *)(src + 16) * D_001DFA24;

        /* Flag bits of the first status byte, one float each (1.0 or 0.0). */
        *(float *)(obj[4] + 240) = (*src & 1) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 264) = (*src & 2) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 288) = (*src & 4) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 312) = (*src & 8) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 96) = (*src & 16) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 120) = (*src & 32) ? (double)float_1_0 : (double)float_0_0;

        /* Byte values, scaled. */
        *(float *)(obj[4] + 336) = (double)src[2] * D_001D6008;
        *(float *)(obj[4] + 360) = (double)src[3] * D_001D6008;
        *(float *)(obj[4] + 384) = (double)src[5] * D_001D6008;
        *(float *)(obj[4] + 408) = (double)src[4] * D_001D6008;
        *(float *)(obj[4] + 432) = (*src & 64) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 456) = (*src & 128) ? (double)float_1_0 : (double)float_0_0;
        *(float *)(obj[4] + 144) = (double)src[7] * D_001D6008;
        *(float *)(obj[4] + 192) = (double)src[6] * D_001D6008;
        *(float *)(obj[4] + 168) = (double)src[8] * D_001D6008;
        *(float *)(obj[4] + 216) = (double)src[9] * D_001D6008;
    }
}

void func_0013D030(int *p, int mode, float value)
{
  extern float D_001D6138;
  int *pad = (int *)p[10];
  double d = value;
  d = d * D_001D6138;
  if (mode == 1) {
    func_0013CB60(0.0f, (float)d, pad);
    return;
  }
  func_0013CB60((float)d, (float)d, pad);
}

void func_0013D070(int *param_1)
{
  func_0013CB60(0.0f, 0.0f, (int *)param_1[10]);
}

int func_0013D090(void) {
    return 12;
}

int func_0013D0A0(uint param_1)
{
  int iVar1;
  
  iVar1 = 0xc;
  if ((param_1 & 1) != 0) {
    iVar1 = 0x14;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 4) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 8) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0x10) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x100000) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x20000) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  return iVar1;
}

void mesh_set_stream_strides(int param_1, uint param_2)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0xc;
  iVar1 = 1;
  if ((param_2 & 0x40000) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc;
    *(undefined4 *)(param_1 + 0x2c) = 0xc;
    *(undefined4 *)(param_1 + 0x3c) = 0xc;
    iVar1 = 4;
  }
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 2) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 8) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x10) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 4;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x100000) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 4;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x20000) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 0xc;
  }
  return;
}

#pragma optimize("gty", on)
// Picks the four most influential bones for each vertex row (bone_ids holds 4 per row, 'A' = empty slot)
// and normalises their weights into blend_weights so they sum to 255.
void func_0013D1A0(char *bone_ids, unsigned char *blend_weights, float *influences, unsigned bone_count, unsigned vertex_count)
{
  extern float D_001D66D8;
  int max_used = 0;
  unsigned i, j;
  for (i = 0; i < vertex_count; i++) {
    int used_count = 0;
    float *row = &influences[i * bone_count];
    bone_ids[i * 4 + 0] = 'A';
    bone_ids[i * 4 + 1] = 'A';
    bone_ids[i * 4 + 2] = 'A';
    bone_ids[i * 4 + 3] = 'A';
    for (j = 0; j < bone_count; j++) {
      if (row[j] != float_0_0) {
        used_count++;
        if (WeightBefore(row, j, bone_ids[i * 4 + 0])) {
          bone_ids[i * 4 + 3] = bone_ids[i * 4 + 2];
          bone_ids[i * 4 + 2] = bone_ids[i * 4 + 1];
          bone_ids[i * 4 + 1] = bone_ids[i * 4 + 0];
          bone_ids[i * 4 + 0] = (char)j;
        } else if (WeightBefore(row, j, bone_ids[i * 4 + 1])) {
          bone_ids[i * 4 + 3] = bone_ids[i * 4 + 2];
          bone_ids[i * 4 + 2] = bone_ids[i * 4 + 1];
          bone_ids[i * 4 + 1] = (char)j;
        } else if (WeightBefore(row, j, bone_ids[i * 4 + 2])) {
          bone_ids[i * 4 + 3] = bone_ids[i * 4 + 2];
          bone_ids[i * 4 + 2] = (char)j;
        } else if (WeightBefore(row, j, bone_ids[i * 4 + 3])) {
          bone_ids[i * 4 + 3] = (char)j;
        }
      }
    }
    if (used_count == 0)
      bone_ids[i * 4 + 0] = 0;
    if (used_count > max_used)
      max_used = used_count;
  }
  for (i = 0; i < vertex_count; i++) {
    int k1 = i * bone_count + bone_ids[i * 4 + 1];
    int k2 = i * bone_count + bone_ids[i * 4 + 2];
    int k3 = i * bone_count + bone_ids[i * 4 + 3];
    float w0 = bone_ids[i * 4 + 0] == 'A' ? 0.0f : influences[i * bone_count + bone_ids[i * 4 + 0]];
    float w1 = bone_ids[i * 4 + 1] == 'A' ? float_0_0 : influences[k1];
    float w2 = bone_ids[i * 4 + 2] == 'A' ? float_0_0 : influences[k2];
    float w3 = bone_ids[i * 4 + 3] == 'A' ? float_0_0 : influences[k3];
    float scale = D_001D66D8 / (w3 + w2 + w1 + w0);
    blend_weights[i * 4 + 1] = (unsigned char)(scale * w1);
    blend_weights[i * 4 + 2] = (unsigned char)(scale * w2);
    blend_weights[i * 4 + 3] = (unsigned char)(scale * w3);
    blend_weights[i * 4 + 0] = 255 - blend_weights[i * 4 + 3] - blend_weights[i * 4 + 2] - blend_weights[i * 4 + 1];
    if (bone_ids[i * 4 + 1] == 'A')
      bone_ids[i * 4 + 1] = bone_ids[i * 4 + 0];
    if (bone_ids[i * 4 + 2] == 'A')
      bone_ids[i * 4 + 2] = bone_ids[i * 4 + 1];
    if (bone_ids[i * 4 + 3] == 'A')
      bone_ids[i * 4 + 3] = bone_ids[i * 4 + 2];
  }
}
#pragma optimize("", on)
/* Adds a triangle's bones to a group's set, when they fit in it. */
#define FITS(indices, triangle, set, tris, limit) func_0013D400(indices, triangle, set, tris, limit)
static __declspec(noinline) int func_0013D400(char *indices, unsigned int triangle, char *set, unsigned short *tris, unsigned int limit)
{
  char merged[0x42];
  unsigned int count = 0;
  unsigned int i, j;

  memcpy(merged, set, sizeof(merged));
  for (i = 0; i < 64; i++)
  {
    if (set[i])
      count++;
  }
  if (count > limit)
    return 0;
  for (i = 0; i < 3; i++)
  {
    unsigned int vertex = tris[triangle * 3 + i];
    for (j = 0; j < 4; j++)
    {
      unsigned int bone = indices[vertex * 4 + j];
      if (bone < 64)
      {
        if (!merged[bone])
          count++;
        merged[bone] = 1;
      }
    }
  }
  if (count > limit)
    return 0;
  memcpy(set, merged, sizeof(merged));
  return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
/* Reorders the triangles of a mesh. */
#define REORDER(tris, order, n) func_0013D500(order, tris, n)
static __declspec(noinline) void func_0013D500(unsigned int *order, unsigned short *tris, unsigned int n)
{
  int func_00116A90(...);
  void heap_free(void *);
  unsigned int size = n * 6;
  unsigned short *sorted = (unsigned short *) func_00116A90(size, 1, 0);
  unsigned int i;

  for (i = 0; i < n; i++)
  {
    sorted[i * 3] = tris[order[i] * 3];
    sorted[i * 3 + 1] = tris[order[i] * 3 + 1];
    sorted[i * 3 + 2] = tris[order[i] * 3 + 2];
  }
  memcpy(tris, sorted, size);
  heap_free(sorted);
}
/* Merges the two bone groups of a mesh: bones they share come first, in matching order, so each
   group's bone list lines up. Then rewrites the bone indices of the vertices in buf (4 per vertex)
   to the new order. */
static __declspec(noinline) void remap_mesh_bones(int mesh_addr, unsigned char *buf)
{
    struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[48]; };
    struct Mesh { char unk0[0x24]; BoneGroup *groups; char unk28[0x20]; unsigned short verts; } *mesh = (Mesh *)mesh_addr;
    unsigned char usedA[48];
    unsigned char usedB[48];
    unsigned char map[64];
    unsigned int orderA[48];
    unsigned int orderB[48];
    unsigned int i, j, n, k;
    unsigned int count;

    memset(usedA, 0, 48);
    memset(usedB, 0, 48);
    n = 0;
    for (i = 0; i < mesh->groups[0].boneCount; i++) {
        for (j = 0; j < mesh->groups[1].boneCount; j++) {
            if (mesh->groups[0].bones[i] == mesh->groups[1].bones[j]) {
                usedA[i] = 1;
                usedB[j] = 1;
                orderA[n] = mesh->groups[0].bones[i];
                orderB[n] = mesh->groups[1].bones[j];
                n++;
            }
        }
    }
    k = n;
    for (i = 0; i < mesh->groups[0].boneCount; i++) {
        if (!usedA[i])
            orderA[k++] = mesh->groups[0].bones[i];
    }
    k = n;
    for (i = 0; i < mesh->groups[1].boneCount; i++) {
        if (!usedB[i])
            orderB[k++] = mesh->groups[1].bones[i];
    }
    for (i = 0; i < mesh->groups[0].boneCount; i++)
        mesh->groups[0].bones[i] = (unsigned char)orderA[i];
    for (i = 0; i < mesh->groups[1].boneCount; i++)
        mesh->groups[1].bones[i] = (unsigned char)orderB[i];
    memset(map, 0xff, 64);
    for (i = 0; i < mesh->groups[0].boneCount; i++)
        map[mesh->groups[0].bones[i]] = (unsigned char)i;
    for (i = 0; i < mesh->groups[1].boneCount; i++)
        map[mesh->groups[1].bones[i]] = (unsigned char)i;
    count = mesh->verts * 4;
    for (i = 0; i < count; i++)
        buf[i] = map[(signed char)buf[i]];
}

static __declspec(noinline) void func_0013D750(int mesh, char *indices)
{
  struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[52]; };
  char table[0x42];
  unsigned int n = *(unsigned short *)(mesh + 0x48) << 2;
  unsigned int i;
  memset(table, 0xff, 0x42);
#define GROUP (*(BoneGroup **)(mesh + 0x24))
  for (i = 0; i < GROUP->boneCount; i++) {
    table[GROUP->bones[i]] = (char)i;
  }
#undef GROUP
  for (i = 0; i < n; i++) {
    indices[i] = table[indices[i]];
  }
}

// Builds the skinning data for a mesh: packs each vertex's bone indices and
// weights, splits the triangles into bone groups that share a small set of
// bones (reordering the index buffer group by group), and rewrites the skin's
// vertices in the packed SkinVertex layout.
void mesh_build_bone_groups(int param_1, int param_2)
{
  struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[48]; };
  struct Mesh
  {
    char unk0[0x10];
    unsigned int indexCount;
    char unk14[0xc];
    unsigned int groupCount;
    BoneGroup *groups;
    char unk28[0x20];
    unsigned short vertexCount;
  };
  struct Skin
  {
    char unk0[0xc];
    unsigned int vertexCount;
    char unk10[0x1c];
    unsigned int boneCount;
    void *weights;
    int unk34;
    unsigned short *tris;
  };
  struct SkinVertex
  {
    unsigned char unk0, rest, weight, unk3;
    short bones[4];
  };
  void func_00117100(void);
  void *func_00116A90(unsigned int, int, int);
  void *heap_realloc(void *, unsigned int, int, int);
  void heap_free(void *);
  void func_00117130(void);
  char func_00132F90(unsigned char);
  Mesh *mesh = (Mesh *) param_1;
  Skin *skin = (Skin *) param_2;
  unsigned int triCount, placed, groupIndex = 0, i;
  char *boneIdx;
  unsigned char *boneWeight;
  unsigned int *triOrder;
  char *triUsed;

  func_00117100();
  triCount = mesh->indexCount / 3;
  boneIdx = (char *) func_00116A90(mesh->vertexCount * 4, 1, 0);
  memset(boneIdx, 0, mesh->vertexCount * 4);
  boneWeight = (unsigned char *) func_00116A90(mesh->vertexCount * 4, 1, 0);
  memset(boneWeight, 0, mesh->vertexCount * 4);
  triOrder = (unsigned int *) func_00116A90(triCount * 4, 1, 0);
  memset(triOrder, 0, triCount * 4);
  triUsed = (char *) func_00116A90(triCount, 1, 0);
  memset(triUsed, 0, triCount);
  func_0013D1A0(boneIdx, boneWeight, (float *) skin->weights, skin->boneCount, skin->vertexCount);

  placed = 0;
  while (placed < triCount)
  {
    char groupBones[0x42];
    mesh->groups = (BoneGroup *) heap_realloc(mesh->groups, (mesh->groupCount + 1) * sizeof(BoneGroup), 1, 1);
    memset(&mesh->groups[groupIndex], 0, sizeof(BoneGroup));
    memset(groupBones, 0, sizeof(groupBones));
    for (i = 0; i < triCount; i++)
    {
      if (!triUsed[i] && FITS(boneIdx, i, groupBones, skin->tris, 0x30))
      {
        triOrder[placed++] = i;
        mesh->groups[mesh->groupCount].faceCount++;
        triUsed[i] = 1;
      }
    }
    for (unsigned int bone = 0; bone < sizeof(groupBones); bone++)
    {
      if (groupBones[bone])
      {
        mesh->groups[mesh->groupCount].bones[mesh->groups[mesh->groupCount].boneCount] = (unsigned char) bone;
        mesh->groups[mesh->groupCount].boneCount++;
      }
    }
    mesh->groupCount++;
    groupIndex++;
  }
  REORDER(skin->tris, triOrder, triCount);
  switch (mesh->groupCount)
  {
    case 0:
    case 1:
      func_0013D750((int) mesh, boneIdx);
      break;
    case 2:
      remap_mesh_bones((int) mesh, (unsigned char *) boneIdx);
      break;
  }
  heap_free(skin->weights);
  func_00117130();

  SkinVertex *vertices = (SkinVertex *) func_00116A90(skin->vertexCount * sizeof(SkinVertex), 1, 1);
  skin->weights = vertices;
  for (i = 0; i < skin->vertexCount; i++)
  {
    unsigned char weight = boneWeight[i * 4];
    vertices[i].weight = weight;
    vertices[i].rest = 255 - weight;
    vertices[i].unk0 = 0;
    vertices[i].unk3 = 0;
    vertices[i].bones[0] = func_00132F90(boneIdx[i * 4]);
    vertices[i].bones[1] = func_00132F90(boneIdx[i * 4 + 1]);
    vertices[i].bones[2] = func_00132F90(boneIdx[i * 4 + 2]);
    vertices[i].bones[3] = func_00132F90(boneIdx[i * 4 + 3]);
  }
  heap_free(triUsed);
  heap_free(triOrder);
  heap_free(boneWeight);
  heap_free(boneIdx);
}

