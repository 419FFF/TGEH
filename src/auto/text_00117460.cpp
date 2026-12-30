/* 6 functions from 0x00117460 to 0x0011823B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct S21 { int d[21]; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* a model's parts, welded into one triangle and vertex list by weld_model_build */
struct WeldPos { float x, y, z; };
struct WeldVertex { float x, y, z, w; };
struct WeldUV { float u, v; };
struct WeldTri { unsigned short a, b, c, material; };
struct WeldMesh {
  int pad00[3];
  unsigned int vertexCount;
  WeldPos *vertices;
  int pad14[3];
  WeldUV *uvs;
  int pad24[4];
  unsigned int indexCount;
  unsigned short *indices;
};
struct WeldPart {
  WeldMesh *mesh;
  char pad04[0xac];
  int *shader;
  unsigned short material;
  unsigned short flags;
};
struct WeldModel {
  unsigned int partCount;
  int pad04[3];
  WeldPart *parts;
  unsigned int flags;
  int pad18[7];
  int welded;
};

/* Frees everything a loaded object list owns: each record's sub-blocks, its
   per-part pointer lists, and finally the record array and the list itself. */
void _func_00117460(unsigned int *list) {
  void heap_free(void *);
  unsigned int i, j, k;
  for (i=0; i<list[0]; i++) {
    unsigned int off=i*0xb8;
    heap_free(*(void **)(*(char **)((char *)list[4]+off)+0x38));
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+16); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+20); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+24); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+28); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+32); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+36); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+40); if(x) heap_free(x); }
    { void *x=*(void **)(*(char **)((char *)list[4]+off)+48); if(x) heap_free(x); }
    for(j=0;j<*(unsigned int *)((char *)list[4]+off+0xa8);j++) {
      for(k=0;k<4;k++) {
        void *x=*(void **)(*(char **)((char *)list[4]+off+0xb0)+0x54+j*0x64+k*4);
        if(x) heap_free(x);
      }
    }
    if (*(void **)(*(char **)((char *)list[4]+off)+0x48)) {
      for(j=0;j<*(unsigned int *)(*(char **)((char *)list[4]+off)+0x44);j++)
        heap_free(*(void **)(*(char **)(*(char **)((char *)list[4]+off)+0x48)+j*4));
      heap_free(*(void **)(*(char **)((char *)list[4]+off)+0x48));
    }
    heap_free(*(void **)((char *)list[4]+off));
    heap_free(*(void **)((char *)list[4]+off+0xb0));
  }
  heap_free((void *)list[4]);
  heap_free(list);
}

#pragma optimize("p", on)
unsigned int _func_00117650(unsigned char *p)
{
  unsigned int _func_00129C50(...);
  int stricmp_ci(...);
  void _func_00129C70(...);
  extern unsigned int _D_003268A8, _D_003268BC, _D_00326890, _D_00326898[4];
  extern float float_0_0;
  extern char _D_001DF26C, _D_001DF260, _D_001DF254;
  struct Obj { char unk0[4]; unsigned int id; char names[4][0x20]; float pos[4][2]; };
  Obj *o = (Obj *)p;
  unsigned int obj = _func_00129C50(o->id);
  for (unsigned int i = 0; i < 4; i++)
  {
    if (!stricmp_ci(o->names[i], &_D_001DF26C))
      _func_00129C70(obj, i, _D_003268A8);
    else if (!stricmp_ci(o->names[i], &_D_001DF260))
      _func_00129C70(obj, i, _D_003268BC);
    else if (!stricmp_ci(o->names[i], &_D_001DF254))
      _func_00129C70(obj, i, _D_00326890);
    else if (o->pos[i][0] != float_0_0 || o->pos[i][1] != float_0_0)
      _func_00129C70(obj, i, _D_00326898[i]);
  }
  return obj;
}

void _func_00117710(int a, unsigned int *o) {
  int _func_00116A90(...); int _func_001319B0(...); int set_asset_path(...); int _func_0011BF40(...);
  extern char _D_001D54B8;
  int i, k, p, v;
  unsigned int n, off;
  char buf[128];
  n = *(unsigned int *)(a + 0xa8);
  *o = n;
  o[10] = _func_00116A90(n * 100, 1, 1);
  _func_001319B0(buf, 0x80);
  set_asset_path(&_D_001D54B8);
  n = 0;
  if (n < *o) {
    off = 0;
    do {
      *(S21 *)(o[10] + 0x10 + off) = **(S21 **)(a + 0xb0);
      p = off + 0x54;
      k = 4;
      do {
        v = *(int *)(p + *(int *)(a + 0xb0));
        if (v != 0) *(int *)(o[10] + p - 0x54) = _func_0011BF40(v, 0);
        p += 4;
        k--;
      } while (k != 0);
      n++;
      off += 100;
    } while (n < *o);
  }
  set_asset_path(buf);
}

#pragma optimize("", on)
// Computes the model's bounding box from every vertex of every mesh: stores the box center in
// model->center, its half-size in model->extent, and the largest distance from the center in model->radius.
void func_001177F0(uint *param_1)
{
  struct Info { char pad[0xc]; unsigned int num; float (*verts)[3]; };
  struct Mesh { Info *info; char pad[0xb4]; };
  struct Model { unsigned int numMeshes; char pad4[0xc]; Mesh *meshes; char pad14[4]; float extent[3]; float center[3]; float radius; };
  void func_0012E5F0(float *, float *, float *);
  void vec3_scale_in_place(float *, float);
  void func_0012E6D0(float *, float *, float *);
  float vec3_point_distance(float *, float *);
  Model *model = (Model *)param_1;
  float lo[4];
  float hi[4];

  lo[0] = 3.402823466e+38F;
  lo[1] = 3.402823466e+38F;
  lo[2] = 3.402823466e+38F;
  hi[0] = -3.402823466e+38F;
  hi[1] = -3.402823466e+38F;
  hi[2] = -3.402823466e+38F;
  for (unsigned int i = 0; i < model->numMeshes; i++) {
    for (unsigned int j = 0; j < model->meshes[i].info->num; j++) {
      if (lo[0] > model->meshes[i].info->verts[j][0]) lo[0] = model->meshes[i].info->verts[j][0];
      if (lo[1] > model->meshes[i].info->verts[j][1]) lo[1] = model->meshes[i].info->verts[j][1];
      if (lo[2] > model->meshes[i].info->verts[j][2]) lo[2] = model->meshes[i].info->verts[j][2];
      if (hi[0] < model->meshes[i].info->verts[j][0]) hi[0] = model->meshes[i].info->verts[j][0];
      if (hi[1] < model->meshes[i].info->verts[j][1]) hi[1] = model->meshes[i].info->verts[j][1];
      if (hi[2] < model->meshes[i].info->verts[j][2]) hi[2] = model->meshes[i].info->verts[j][2];
    }
  }
  func_0012E5F0(model->center, lo, hi);
  vec3_scale_in_place(model->center, 0.5f);
  func_0012E6D0(model->extent, hi, lo);
  vec3_scale_in_place(model->extent, 0.5f);
  model->radius = 0.0f;
  for (unsigned int k = 0; k < model->numMeshes; k++) {
    for (unsigned int l = 0; l < model->meshes[k].info->num; l++) {
      float d = vec3_point_distance(model->center, model->meshes[k].info->verts[l]);
      if (d > model->radius) {
        model->radius = vec3_point_distance(model->center, model->meshes[k].info->verts[l]);
      }
    }
  }
}

#pragma optimize("p", on)
/* For each triangle in the index list, gathers its three corner positions and UVs, builds the
   position and UV edge matrices, and writes the resulting tangent-space basis (8 floats per triangle)
   into the output buffer at offset 24. */
void func_00117A10(unsigned int tri_count, int positions, unsigned short *tri_indices, int uvs, int output)
{
    int func_0012F120(...), vec3_sub(...), vec3_cross(...), mat4_invert(...), matrix_multiply(...);
    __declspec(align(16)) WeldVertex tri_uv[3], tri_pos[3], uv_basis[4], pos_basis[4], result[4], inv[4];
    unsigned int remaining;
    float *basis_out;

    if (tri_count > 0) {
        basis_out = (float *)(output + 24);
        remaining = tri_count;
        do {
            unsigned short *index = tri_indices;
            int offset = 0;
            int corner = 3;
            do {
                unsigned int v = *index;
                WeldVertex *src = &((WeldVertex *)positions)[v];
                WeldVertex *dst_pos = (WeldVertex *)((char *)tri_pos + offset);
                WeldVertex *dst_uv = (WeldVertex *)((char *)tri_uv + offset);
                dst_pos->x = src->x;
                dst_pos->y = src->y;
                dst_pos->z = src->z;
                dst_pos->w = 1.0f;
                dst_uv->x = ((WeldUV *)uvs)[v].u;
                dst_uv->y = ((WeldUV *)uvs)[v].v;
                _ReadWriteBarrier();
                dst_uv->w = 1.0f;
                dst_uv->z = 0.0f;
                index++;
                offset += 16;
            } while (--corner);
            func_0012F120(pos_basis);
            vec3_sub(&pos_basis[0], &tri_pos[1], &tri_pos[0]);
            vec3_sub(&pos_basis[1], &tri_pos[2], &tri_pos[0]);
            vec3_cross(&pos_basis[2], &pos_basis[0], &pos_basis[1]);
            pos_basis[3] = tri_pos[0];
            mat4_invert(inv, pos_basis);
            func_0012F120(uv_basis);
            uv_basis[0].x = tri_uv[1].x - tri_uv[0].x;
            uv_basis[0].y = tri_uv[1].y - tri_uv[0].y;
            uv_basis[1].x = tri_uv[2].x - tri_uv[0].x;
            uv_basis[1].y = tri_uv[2].y - tri_uv[0].y;
            vec3_cross(&uv_basis[2], &uv_basis[0], &uv_basis[1]);
            uv_basis[3].x = tri_uv[0].x;
            uv_basis[3].y = tri_uv[0].y;
            matrix_multiply(result, inv, uv_basis);
            basis_out[-6] = result[0].x;
            basis_out[-5] = result[1].x;
            basis_out[-4] = result[2].x;
            basis_out[-3] = result[3].x;
            basis_out[-2] = result[0].y;
            basis_out[-1] = result[1].y;
            basis_out[0] = result[2].y;
            basis_out[1] = result[3].y;
            basis_out += 8;
            tri_indices += 4;
        } while (--remaining);
    }
}

// Welds the model's visible parts into one vertex/triangle mesh: skips parts that are hidden
// (flag 1 unless flag 2 is also set), merges coincident vertices, and returns the welded
// result (0 if the model has no triangles). Parts with shader 0xe also get per-vertex UVs.
unsigned int weld_model_build(WeldModel *model)
{
  void func_00117100(void);
  void func_00117130(void);
  void *func_00116A90(unsigned int, int, int);
  void heap_free(void *);
  unsigned int func_001298E0(WeldVertex *, WeldTri *, unsigned int, unsigned int, void *);
  WeldVertex *verts;
  WeldTri *tris;
  void *triUVs = 0;
  WeldUV *uvs;
  unsigned int vertexCount = 0;
  unsigned int triCount = 0;
  unsigned int result = 0;
  unsigned int i, j;
  unsigned int base;
  bool hasUVs;

  for (i = 0; i < model->partCount; i++)
    if (!(model->parts[i].flags & 1))
      break;
  if (i >= model->partCount)
    model->flags |= 1;
  for (i = 0; i < model->partCount; i++) {
    if (model->parts[i].flags & 2) {
      model->flags |= 2;
      break;
    }
  }
  for (i = 0; i < model->partCount; i++) {
    if ((model->flags & 1) && !(model->flags & 2))
      continue;
    if ((model->parts[i].flags & 1) && !(model->parts[i].flags & 2))
      continue;
    vertexCount += model->parts[i].mesh->vertexCount;
    triCount += model->parts[i].mesh->indexCount / 3;
  }
  if (triCount == 0)
    return 0;
  for (i = 0; i < model->partCount; i++)
    if (*model->parts[i].shader == 0xe)
      break;
  hasUVs = i != model->partCount;

  func_00117100();
  tris = (WeldTri *)func_00116A90(triCount * sizeof(WeldTri), 1, 1);
  verts = (WeldVertex *)func_00116A90(vertexCount * sizeof(WeldVertex), 1, 1);
  if (hasUVs) {
    triUVs = func_00116A90(triCount * 32, 1, 1);
    uvs = (WeldUV *)func_00116A90(vertexCount * sizeof(WeldUV), 1, 1);
  }
  func_00117130();

  base = 0;
  triCount = 0;
  for (i = 0; i < model->partCount; i++) {
    if ((model->flags & 1) && !(model->flags & 2))
      continue;
    if ((model->parts[i].flags & 1) && !(model->parts[i].flags & 2))
      continue;
    for (j = 0; j < model->parts[i].mesh->indexCount / 3; j++) {
      tris[triCount].a = model->parts[i].mesh->indices[j * 3] + base;
      tris[triCount].b = model->parts[i].mesh->indices[j * 3 + 1] + base;
      tris[triCount].c = model->parts[i].mesh->indices[j * 3 + 2] + base;
      tris[triCount].material = model->parts[i].material;
      triCount++;
    }
    for (j = 0; j < model->parts[i].mesh->vertexCount; j++) {
      if (hasUVs) {
        WeldUV *src = model->parts[i].mesh->uvs;
        if (src) {
          uvs[base].u = src[j].u;
          uvs[base].v = src[j].v;
        } else {
          uvs[base].u = 0.0f;
          uvs[base].v = 0.0f;
        }
      }
      WeldPos *pos = &model->parts[i].mesh->vertices[j];
      verts[base].x = pos->x;
      verts[base].y = pos->y;
      verts[base].z = pos->z;
      base++;
    }
  }
  if (hasUVs) {
    func_00117A10(triCount, (int)verts, (unsigned short *)tris, (int)uvs, (int)triUVs);
    heap_free(uvs);
  }
  if (base > 0) {
    unsigned short *remap;
    unsigned int count;
    func_00117100();
    remap = (unsigned short *)func_00116A90(base * 2, 1, 1);
    func_00117130();
    count = 0;
    for (i = 0; i < base; i++) {
      if (*(int *)&verts[i].x != 0x7f7fffff) {
        remap[i] = count;
        for (j = i + 1; j < base; j++) {
          if (*(int *)&verts[j].x != 0x7f7fffff && verts[i].x == verts[j].x && verts[i].y == verts[j].y && verts[i].z == verts[j].z) {
            *(int *)&verts[j].x = 0x7f7fffff;
            remap[j] = count;
          }
        }
        count++;
      }
    }
    count = 0;
    for (i = 0; i < base; i++) {
      if (*(int *)&verts[i].x != 0x7f7fffff) {
        verts[count].x = verts[i].x;
        verts[count].y = verts[i].y;
        verts[count].z = verts[i].z;
        count++;
      }
    }
    for (i = 0; i < triCount; i++) {
      tris[i].a = remap[tris[i].a];
      tris[i].b = remap[tris[i].b];
      tris[i].c = remap[tris[i].c];
    }
    heap_free(remap);
    model->welded = 1;
    result = func_001298E0(verts, tris, count, triCount, hasUVs ? triUVs : 0);
  }
  if (hasUVs)
    heap_free(triUVs);
  heap_free(verts);
  heap_free(tris);
  return result;
}

#pragma optimize("", on)
