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

void _func_00117460(unsigned int *p) {
  void _func_00116FB0(void *);
  unsigned int i, j, k;
  for (i=0; i<p[0]; i++) {
    unsigned int off=i*0xb8;
    _func_00116FB0(*(void **)(*(char **)((char *)p[4]+off)+0x38));
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+16); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+20); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+24); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+28); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+32); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+36); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+40); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+48); if(x) _func_00116FB0(x); }
    for(j=0;j<*(unsigned int *)((char *)p[4]+off+0xa8);j++) {
      for(k=0;k<4;k++) {
        void *x=*(void **)(*(char **)((char *)p[4]+off+0xb0)+0x54+j*0x64+k*4);
        if(x) _func_00116FB0(x);
      }
    }
    if (*(void **)(*(char **)((char *)p[4]+off)+0x48)) {
      for(j=0;j<*(unsigned int *)(*(char **)((char *)p[4]+off)+0x44);j++)
        _func_00116FB0(*(void **)(*(char **)(*(char **)((char *)p[4]+off)+0x48)+j*4));
      _func_00116FB0(*(void **)(*(char **)((char *)p[4]+off)+0x48));
    }
    _func_00116FB0(*(void **)((char *)p[4]+off));
    _func_00116FB0(*(void **)((char *)p[4]+off+0xb0));
  }
  _func_00116FB0((void *)p[4]);
  _func_00116FB0(p);
}

#pragma optimize("p", on)
unsigned int _func_00117650(unsigned char *p)
{
  unsigned int _func_00129C50(...);
  int _func_0011B4F0(...);
  void _func_00129C70(...);
  extern unsigned int _D_003268A8, _D_003268BC, _D_00326890, _D_00326898[4];
  extern float trail_min_life;
  extern char _D_001DF26C, _D_001DF260, _D_001DF254;
  struct Obj { char unk0[4]; unsigned int id; char names[4][0x20]; float pos[4][2]; };
  Obj *o = (Obj *)p;
  unsigned int obj = _func_00129C50(o->id);
  for (unsigned int i = 0; i < 4; i++)
  {
    if (!_func_0011B4F0(o->names[i], &_D_001DF26C))
      _func_00129C70(obj, i, _D_003268A8);
    else if (!_func_0011B4F0(o->names[i], &_D_001DF260))
      _func_00129C70(obj, i, _D_003268BC);
    else if (!_func_0011B4F0(o->names[i], &_D_001DF254))
      _func_00129C70(obj, i, _D_00326890);
    else if (o->pos[i][0] != trail_min_life || o->pos[i][1] != trail_min_life)
      _func_00129C70(obj, i, _D_00326898[i]);
  }
  return obj;
}

void _func_00117710(int a, unsigned int *o) {
  int _func_00116A90(...); int _func_001319B0(...); int _func_00131990(...); int _func_0011BF40(...);
  extern char _D_001D54B8;
  int i, k, p, v;
  unsigned int n, off;
  char buf[128];
  n = *(unsigned int *)(a + 0xa8);
  *o = n;
  o[10] = _func_00116A90(n * 100, 1, 1);
  _func_001319B0(buf, 0x80);
  _func_00131990(&_D_001D54B8);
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
  _func_00131990(buf);
}

#pragma optimize("", on)
void func_001177F0(uint *param_1)
{
  struct Info { char pad[0xc]; unsigned int num; float (*verts)[3]; };
  struct Mesh { Info *info; char pad[0xb4]; };
  struct Model { unsigned int numMeshes; char pad4[0xc]; Mesh *meshes; char pad14[4]; float extent[3]; float center[3]; float radius; };
  void func_0012E5F0(float *, float *, float *);
  void func_0012ECA0(float *, float);
  void func_0012E6D0(float *, float *, float *);
  float func_0012E7B0(float *, float *);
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
  func_0012ECA0(model->center, 0.5f);
  func_0012E6D0(model->extent, hi, lo);
  func_0012ECA0(model->extent, 0.5f);
  model->radius = 0.0f;
  for (unsigned int k = 0; k < model->numMeshes; k++) {
    for (unsigned int l = 0; l < model->meshes[k].info->num; l++) {
      float d = func_0012E7B0(model->center, model->meshes[k].info->verts[l]);
      if (d > model->radius) {
        model->radius = func_0012E7B0(model->center, model->meshes[k].info->verts[l]);
      }
    }
  }
}

#pragma optimize("p", on)
void func_00117A10(unsigned int count, int vertices, unsigned short *indices, int uv, int output)
{
    int func_0012F120(...), vec3_sub(...), func_0012EE00(...), mat4_invert(...), func_0012F250(...);
    __declspec(align(16)) WeldVertex tex[3], pos[3], tm[4], pm[4], result[4], inv[4];
    unsigned int left;
    float *out;

    if (count > 0) {
        out = (float *)(output + 24);
        left = count;
        do {
            unsigned short *index = indices;
            int offset = 0;
            int n = 3;
            do {
                unsigned int v = *index;
                WeldVertex *p = &((WeldVertex *)vertices)[v];
                WeldVertex *vp = (WeldVertex *)((char *)pos + offset);
                WeldVertex *vt = (WeldVertex *)((char *)tex + offset);
                vp->x = p->x;
                vp->y = p->y;
                vp->z = p->z;
                vp->w = 1.0f;
                vt->x = ((WeldUV *)uv)[v].u;
                vt->y = ((WeldUV *)uv)[v].v;
                _ReadWriteBarrier();
                vt->w = 1.0f;
                vt->z = 0.0f;
                index++;
                offset += 16;
            } while (--n);
            func_0012F120(pm);
            vec3_sub(&pm[0], &pos[1], &pos[0]);
            vec3_sub(&pm[1], &pos[2], &pos[0]);
            func_0012EE00(&pm[2], &pm[0], &pm[1]);
            pm[3] = pos[0];
            mat4_invert(inv, pm);
            func_0012F120(tm);
            tm[0].x = tex[1].x - tex[0].x;
            tm[0].y = tex[1].y - tex[0].y;
            tm[1].x = tex[2].x - tex[0].x;
            tm[1].y = tex[2].y - tex[0].y;
            func_0012EE00(&tm[2], &tm[0], &tm[1]);
            tm[3].x = tex[0].x;
            tm[3].y = tex[0].y;
            func_0012F250(result, inv, tm);
            out[-6] = result[0].x;
            out[-5] = result[1].x;
            out[-4] = result[2].x;
            out[-3] = result[3].x;
            out[-2] = result[0].y;
            out[-1] = result[1].y;
            out[0] = result[2].y;
            out[1] = result[3].y;
            out += 8;
            indices += 4;
        } while (--left);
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
  void func_00116FB0(void *);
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
    func_00116FB0(uvs);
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
    func_00116FB0(remap);
    model->welded = 1;
    result = func_001298E0(verts, tris, count, triCount, hasUVs ? triUVs : 0);
  }
  if (hasUVs)
    func_00116FB0(triUVs);
  func_00116FB0(verts);
  func_00116FB0(tris);
  return result;
}

#pragma optimize("", on)
