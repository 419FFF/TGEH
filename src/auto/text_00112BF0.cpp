/* 7 functions from 0x001127A0 to 0x00113772, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "box_corners.h"

struct SkelMtx_00113430 { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44;
  __forceinline void operator=(const SkelMtx_00113430 &o) {
    _11 = o._11; _12 = o._12; _13 = o._13; _14 = o._14;
    _21 = o._21; _22 = o._22; _23 = o._23; _24 = o._24;
    _31 = o._31; _32 = o._32; _33 = o._33; _34 = o._34;
    _41 = o._41; _42 = o._42; _43 = o._43; _44 = o._44;
  }
};
struct SkelSrcNode_00113430 { char name[0x20]; char parentName[0x20]; SkelMtx_00113430 m40; SkelMtx_00113430 m80; char padc0[0x50]; };
struct SkelNode_00113430 { char name[0x2c]; int parent; SkelMtx_00113430 m30; SkelMtx_00113430 m70; SkelMtx_00113430 mb0; };
struct Skel_00113430 { int unk0; unsigned int count; SkelNode_00113430 *nodes; unsigned char order[0x40]; };
struct SkelSrc_00113430 { unsigned int count; SkelSrcNode_00113430 *nodes; Skel_00113430 **out; };

static __forceinline void ProjectBox(float (*verts)[3], const void* axis, float& mn, float& mx)
{
    float func_0012E8C0(const void*, const void*);
    mx = mn = func_0012E8C0(verts[0], axis);
    float (*vertex)[3] = verts + 1;
    int remaining = 7;
    do {
        float distance = func_0012E8C0(*vertex, axis);
        if (distance > mx) mx = distance;
        else if (distance < mn) mn = distance;
        ++vertex;
    } while (--remaining);
}

// Clips the segment from start to end against an axis-aligned box centred on the
// origin with half-extents half. Returns 1 if the segment touches the box; when
// out is given, writes the entry point (or the start, if it is inside).
char segment_clip_aabb(float *start, float *end, float *half, float *out)
{
    void func_0012E6D0(float *, float *, float *);
    float dir[3];
    float edge[3];
    float tmin = 1.0f;
    int i, j, k;

    if (start[0] > -half[0] && start[0] < half[0] && -half[1] < start[1] && start[1] < half[1] && -half[2] < start[2] && start[2] < half[2]) {
        if (out) {
            out[0] = start[0];
            out[1] = start[1];
            out[2] = start[2];
        }
        return 1;
    }
    if (start[0] < -half[0] && end[0] < -half[0]) return 0;
    if (-half[1] > start[1] && -half[1] > end[1]) return 0;
    if (-half[2] > start[2] && -half[2] > end[2]) return 0;
    if (start[0] > half[0] && end[0] > half[0]) return 0;
    if (start[1] > half[1] && end[1] > half[1]) return 0;
    if (start[2] > half[2] && end[2] > half[2]) return 0;

    func_0012E6D0(dir, end, start);
    for (i = 0; i < 3; i++) {
        float neg = -half[i];
        float t;
        if (start[i] < neg) {
            t = (neg - start[i]) / dir[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                edge[j] = t * dir[j] + start[j];
                if (edge[j] >= -half[j] && edge[j] <= half[j]) {
                    edge[k] = t * dir[k] + start[k];
                    if (edge[k] >= -half[k] && edge[k] <= half[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = neg;
                        out[j] = edge[j];
                        out[k] = edge[k];
                    }
                }
            }
        } else if (start[i] > half[i]) {
            t = (half[i] - start[i]) / dir[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                edge[j] = t * dir[j] + start[j];
                if (edge[j] >= -half[j] && edge[j] <= half[j]) {
                    edge[k] = t * dir[k] + start[k];
                    if (edge[k] >= -half[k] && edge[k] <= half[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = half[i];
                        out[j] = edge[j];
                        out[k] = edge[k];
                    }
                }
            }
        }
    }
    return tmin < 1.0f;
}

/* The eight corners of a box from its half extents: the static _func_00068D10 of
   text_00068AC0.cpp, which _func_00113000 reaches with the same register arguments. */
static __declspec(noinline) void box_corners(float *src, float *dst)
{
  float x = src[0], y = src[1], z = src[2];
  dst[0] = -x; dst[1] = -y; dst[2] = -z;
  dst[3] = x; dst[4] = -y; dst[5] = -z;
  dst[6] = x; dst[7] = y; dst[8] = -z;
  dst[9] = -x; dst[10] = y; dst[11] = -z;
  dst[12] = -x; dst[13] = -y; dst[14] = z;
  dst[15] = x; dst[16] = -y; dst[17] = z;
  dst[18] = x; dst[19] = y; dst[20] = z;
  dst[21] = -x; dst[22] = y; dst[23] = z;
}

void _func_00112FA0(unsigned int *p, float x)
{
 extern float float_0_0;
 extern unsigned int _D_0032F734,_D_0032F738,_D_0032F73C,_D_0032F72C;
 extern float _D_0032F740;
 float _func_00131250(float);
 if ((double)float_0_0 != (double)x) {
  _D_0032F734=p[0]; _D_0032F738=p[1]; _D_0032F73C=p[2];
  _D_0032F740=_func_00131250(x); _D_0032F72C |= 2;
 } else _D_0032F72C &= 0xfffffffd;
}

// Separating-axis test of a box (8 corners, transformed by xform) against the body's radius at +0x4c.
// The axes are the normals and edge cross-products of the box's 6 faces plus the 8 corner
// directions; if the box and the body's interval overlap on every axis, the body's result point at
// +0x40 is set and 1 is returned, otherwise 0.
unsigned char _func_00113000(float *xform, float *box, int body)
{
  extern float D_00326150, D_001D29F4, D_001D2D4C;
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  extern float D_00326138, D_0032613C, D_00326140;
  extern char D_00326144;
  float _func_0012EA60(Vec3 *);
  float _func_0012E8C0(Vec3 *, Vec3 *);
  void _func_0012E6D0(Vec3 *, Vec3 *, Vec3 *);
  void _func_0012ED20(void *, void *, float);
  void vec3_cross(Vec3 *, Vec3 *, Vec3 *);
  void _func_0012F7A0(Vec4 *, float *);
  void _func_0012F890(Vec4 *, int);
  void _func_0012F610(float *, int);
  void _func_0012F6D0(float *, float *);
  unsigned char _func_00110940(float, float, float, float);
  int tri[6][3] = { { 3, 0, 1 }, { 0, 4, 5 }, { 5, 1, 2 }, { 3, 7, 4 }, { 3, 2, 6 }, { 5, 6, 7 } };
  Vec3 v[8];
  Vec3 axes[26];
  float mn, mx;
  int i, j;

  D_00326150 = 1000000.0f;
  float radius = *(float *)(body + 0x4c);
  box_corners(box, &v[0].x);
  /* corners into world space */
  for (i = 0; i != 8; i++) {
    Vec4 pt;
    float *p = &v[i].x;
    pt.x = p[0];
    pt.y = p[1];
    pt.z = p[2];
    pt.w = 1.0f;
    _func_0012F7A0(&pt, xform);
    _func_0012F890(&pt, body);
    p[0] = pt.x;
    p[1] = pt.y;
    p[2] = pt.z;
  }

  /* face normals and edge-cross axes for each of the 6 faces */
  for (i = 0; i != 6; i++) {
    Vec3 a, b, t, u;
    Vec3 *p0 = &v[tri[i][0]];
    Vec3 *p1 = &v[tri[i][1]];
    _func_0012E6D0(&a, p1, p0);
    _func_0012E6D0(&b, &v[tri[i][2]], p1);
    _func_0012EA60(&a);
    _func_0012EA60(&b);
    vec3_cross(&axes[i * 3], &a, &b);
    _func_0012ED20(&t, &a, _func_0012E8C0(p0, &a));
    _func_0012E6D0(&axes[i * 3 + 1], p0, &t);
    _func_0012ED20(&u, &b, _func_0012E8C0(p1, &b));
    _func_0012E6D0(&axes[i * 3 + 2], p1, &u);
    _func_0012EA60(&axes[i * 3]);
    _func_0012EA60(&axes[i * 3 + 1]);
    _func_0012EA60(&axes[i * 3 + 2]);
  }

  /* the 8 corner directions, normalised */
  i = 0;
  for (int n = 8; n != 0; n--, i++) {
    axes[18 + i].x = v[i].x;
    axes[18 + i].y = v[i].y;
    axes[18 + i].z = v[i].z;
    _func_0012EA60(&axes[18 + i]);
  }

  /* project the box on each axis; any axis that misses the body's interval separates them */
  for (i = 0; i != 26; i++) {
    mx = mn = _func_0012E8C0(&v[0], &axes[i]);
    for (j = 1; j != 8; j++) {
      float d = _func_0012E8C0(&v[j], &axes[i]);
      if (d > mx)
        mx = d;
      else if (d < mn)
        mn = d;
    }
    D_00326138 = axes[i].x;
    D_0032613C = axes[i].y;
    D_00326140 = axes[i].z;
    if (_func_00110940(-radius, radius, mn, mx))
      return 0;
  }

  _func_0012ED20((float *)(body + 0x40), &D_00326144, (D_00326150 + 2.0f) * -1.0f);
  _func_0012F610((float *)(body + 0x40), body);
  _func_0012F6D0((float *)(body + 0x40), xform);
  return 1;
}

void _func_00113380(int *from, int radius, int *to, int param_4)
{
  void _func_0012F120(...);
  void _func_00011CB0(...);
  void _func_00113000(...);
  struct Sweep { int m[16]; int unk_40[3]; int radius; };
  __declspec(align(16)) int end[16];
  __declspec(align(16)) Sweep start;

  _func_0012F120(end);
  _func_00011CB0(&start, end);
  start.m[12] = from[0];
  start.m[13] = from[1];
  start.m[14] = from[2];
  start.radius = radius;
  end[12] = to[0];
  end[13] = to[1];
  end[14] = to[2];
  _func_00113000(end, param_4, &start);
}

int func_00113400(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  
  func_00117100();
  iVar1 = func_00116A90(0xc,1,1);
  func_00117130();
  *(undefined4 *)(iVar1 + 8) = param_1;
  return iVar1;
}

// Builds the runtime skeleton from its source nodes: copies each node's name, links
// it to its parent (matched by name, case-insensitive), orders the nodes so every
// parent comes before its children, then copies each node's bind and rest matrices
// (the parent's rest matrix is kept for the child's world transform). Frees the source.
void func_00113430(SkelSrc_00113430 *src)
{
  void *func_00116A90(int, int, int);
  int stricmp_ci(char *, char *);
  int func_0012F2E0(...);
  int heap_free(...);
  Skel_00113430 *skel = (Skel_00113430 *)func_00116A90(0x4c, 1, 1);
  unsigned int i, j, k, n;

  *src->out = skel;
  skel->count = src->count;
  skel->nodes = (SkelNode_00113430 *)func_00116A90(src->count * 0xf0, 1, 1);
  for (i = 0; i < skel->count; i++) {
    strcpy(skel->nodes[i].name, src->nodes[i].name);
    skel->nodes[i].parent = -1;
    for (j = 0; j < skel->count; j++) {
      if (i != j && !stricmp_ci(src->nodes[i].parentName, src->nodes[j].name)) {
        skel->nodes[i].parent = j;
        break;
      }
    }
  }
  for (n = 0; n < skel->count;) {
    for (j = 0; j < skel->count; j++) {
      for (k = 0; k < n; k++)
        if (skel->order[k] == j) break;
      if (k < n) continue;
      int parent = skel->nodes[j].parent;
      if (parent != -1) {
        for (k = 0; k < n; k++)
          if (skel->order[k] == parent) break;
        if (k >= n) {
          j = parent - 1;
          continue;
        }
      }
      skel->order[n++] = j;
    }
  }
  for (unsigned int order_pos = 0; order_pos < skel->count; order_pos++) {
    int idx = skel->order[order_pos];
    int parent = skel->nodes[idx].parent;
    int off = idx * 0x110, off2;
    skel->nodes[idx].m30 = *(SkelMtx_00113430 *)((char *)src->nodes + off + 0x40);
    skel->nodes[idx].m70 = *(SkelMtx_00113430 *)((char *)src->nodes + off + 0x80);
    off2 = parent != -1 ? idx * 0x110 : idx * 0x110;
    skel->nodes[idx].mb0 = *(SkelMtx_00113430 *)((char *)src->nodes + off2 + 0x40);
    if (parent != -1)
      func_0012F2E0(&skel->nodes[idx].mb0, &skel->nodes[parent].m70);
  }
  heap_free(src->nodes);
  heap_free(src);
}
