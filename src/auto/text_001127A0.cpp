/* 7 functions from 0x001127A0 to 0x00113772, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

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

bool func_001127A0(float* inverse, float* extents, float* pose)
{
    extern float D_00326150, D_001D29F4;
    extern float D_001E7CB0[3][3], D_001E7CB4[3][3], D_001E7CB8[3][3];
    extern float D_00326138, D_0032613C, D_00326140, D_00326144;
    void __fastcall func_00068D10(float*, float*);
    void func_0012F7A0(void*, const void*);
    void func_0012F890(void*, const void*);
    void func_0012F5B0(void*, const void*, const void*);
    void func_0012F6D0(void*, const void*);
    float func_0012EA60(void*);
    float func_0012E8C0(const void*, const void*);
    bool func_00110940(float, float, float, float);
    void func_0012EE00(void*, const void*, const void*);
    void func_0012ED20(void*, const void*, float);
    int tmp[4];
    float axes[3][3], swept[8][3], fixed[8][3];
    float fixedMin, fixedMax, sweptMin, sweptMax;
    *(int*)&D_00326150 = 0x49742400;
    func_00068D10(extents, fixed[0]);
    func_00068D10(pose + 16, swept[0]);
    for (int i = 0; i != 8; ++i) {
        int* v = (int*)swept[i];
        tmp[0] = v[0];
        *(float*)&tmp[3] = 1.0f;
        tmp[1] = v[1];
        tmp[2] = v[2];
        func_0012F7A0(tmp, pose);
        func_0012F890(tmp, inverse);
        v[0] = tmp[0];
        v[1] = tmp[1];
        v[2] = tmp[2];
    }
    for (int i = 0; i != 3; ++i) {
        func_0012F5B0(axes[i], D_001E7CB0[i], pose);
        func_0012F6D0(axes[i], inverse);
        func_0012EA60(axes[i]);
    }
#define PROJECT(verts, axis, mn, mx) \
    { \
        mx = mn = func_0012E8C0(verts[0], axis); \
        float (*vertex)[3] = verts + 1; \
        int remaining = 7; \
        do { \
            float distance = func_0012E8C0(*vertex, axis); \
            if (distance > mx) mx = distance; \
            else if (distance < mn) mn = distance; \
            ++vertex; \
        } while (--remaining); \
    }
    for (int i = 0, k = 0; i != 3; ++i, ++k) {
        PROJECT(fixed, D_001E7CB0[k], fixedMin, fixedMax)
        PROJECT(swept, D_001E7CB0[k], sweptMin, sweptMax)
        *(int*)&D_00326138 = *(int*)D_001E7CB0[k];
        *(int*)&D_0032613C = *(int*)D_001E7CB4[k];
        *(int*)&D_00326140 = *(int*)D_001E7CB8[k];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        PROJECT(fixed, axes[k], fixedMin, fixedMax)
        PROJECT(swept, axes[k], sweptMin, sweptMax)
        *(int*)&D_00326138 = *(int*)&axes[k][0];
        D_0032613C = axes[k][1];
        D_00326140 = axes[k][2];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        for (int j = 0; j != 3; ++j) {
            func_0012EE00(&D_00326138, D_001E7CB0[i], axes[j]);
            func_0012EA60(&D_00326138);
            PROJECT(fixed, &D_00326138, fixedMin, fixedMax)
            PROJECT(swept, (&D_00326138), sweptMin, sweptMax)
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
    }
    func_0012ED20(pose + 20, &D_00326144, D_00326150 + D_001D29F4);
    return true;
#undef PROJECT
}

char func_00112BF0(float *a, float *b, float *h, float *out)
{
    void func_0012E6D0(float *, float *, float *);
    float d[3];
    float p[3];
    float tmin = 1.0f;
    int i, j, k;

    if (a[0] > -h[0] && a[0] < h[0] && -h[1] < a[1] && a[1] < h[1] && -h[2] < a[2] && a[2] < h[2]) {
        if (out) {
            out[0] = a[0];
            out[1] = a[1];
            out[2] = a[2];
        }
        return 1;
    }
    if (a[0] < -h[0] && b[0] < -h[0]) return 0;
    if (-h[1] > a[1] && -h[1] > b[1]) return 0;
    if (-h[2] > a[2] && -h[2] > b[2]) return 0;
    if (a[0] > h[0] && b[0] > h[0]) return 0;
    if (a[1] > h[1] && b[1] > h[1]) return 0;
    if (a[2] > h[2] && b[2] > h[2]) return 0;

    func_0012E6D0(d, b, a);
    for (i = 0; i < 3; i++) {
        float neg = -h[i];
        float t;
        if (a[i] < neg) {
            t = (neg - a[i]) / d[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                p[j] = t * d[j] + a[j];
                if (p[j] >= -h[j] && p[j] <= h[j]) {
                    p[k] = t * d[k] + a[k];
                    if (p[k] >= -h[k] && p[k] <= h[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = neg;
                        out[j] = p[j];
                        out[k] = p[k];
                    }
                }
            }
        } else if (a[i] > h[i]) {
            t = (h[i] - a[i]) / d[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                p[j] = t * d[j] + a[j];
                if (p[j] >= -h[j] && p[j] <= h[j]) {
                    p[k] = t * d[k] + a[k];
                    if (p[k] >= -h[k] && p[k] <= h[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = h[i];
                        out[j] = p[j];
                        out[k] = p[k];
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
 extern float _D_001D27B8;
 extern unsigned int _D_0032F734,_D_0032F738,_D_0032F73C,_D_0032F72C;
 extern float _D_0032F740;
 float _func_00131250(float);
 if ((double)_D_001D27B8 != (double)x) {
  _D_0032F734=p[0]; _D_0032F738=p[1]; _D_0032F73C=p[2];
  _D_0032F740=_func_00131250(x); _D_0032F72C |= 2;
 } else _D_0032F72C &= 0xfffffffd;
}

unsigned char _func_00113000(float *mat, float *p2, int obj)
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
  void _func_0012EE00(Vec3 *, Vec3 *, Vec3 *);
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
  float zf = *(float *)(obj + 0x4c);
  box_corners(p2, &v[0].x);
  for (i = 0; i != 8; i++) {
    Vec4 pt;
    float *p = &v[i].x;
    pt.x = p[0];
    pt.y = p[1];
    pt.z = p[2];
    pt.w = 1.0f;
    _func_0012F7A0(&pt, mat);
    _func_0012F890(&pt, obj);
    p[0] = pt.x;
    p[1] = pt.y;
    p[2] = pt.z;
  }

  for (i = 0; i != 6; i++) {
    Vec3 a, b, t, u;
    Vec3 *p0 = &v[tri[i][0]];
    Vec3 *p1 = &v[tri[i][1]];
    _func_0012E6D0(&a, p1, p0);
    _func_0012E6D0(&b, &v[tri[i][2]], p1);
    _func_0012EA60(&a);
    _func_0012EA60(&b);
    _func_0012EE00(&axes[i * 3], &a, &b);
    _func_0012ED20(&t, &a, _func_0012E8C0(p0, &a));
    _func_0012E6D0(&axes[i * 3 + 1], p0, &t);
    _func_0012ED20(&u, &b, _func_0012E8C0(p1, &b));
    _func_0012E6D0(&axes[i * 3 + 2], p1, &u);
    _func_0012EA60(&axes[i * 3]);
    _func_0012EA60(&axes[i * 3 + 1]);
    _func_0012EA60(&axes[i * 3 + 2]);
  }

  i = 0;
  for (int n = 8; n != 0; n--, i++) {
    axes[18 + i].x = v[i].x;
    axes[18 + i].y = v[i].y;
    axes[18 + i].z = v[i].z;
    _func_0012EA60(&axes[18 + i]);
  }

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
    if (_func_00110940(-zf, zf, mn, mx))
      return 0;
  }

  _func_0012ED20((float *)(obj + 0x40), &D_00326144, (D_00326150 + 2.0f) * -1.0f);
  _func_0012F610((float *)(obj + 0x40), obj);
  _func_0012F6D0((float *)(obj + 0x40), mat);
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

void func_00113430(SkelSrc_00113430 *p)
{
  void *func_00116A90(int, int, int);
  int func_0011B4F0(char *, char *);
  int func_0012F2E0(...);
  int func_00116FB0(...);
  Skel_00113430 *s = (Skel_00113430 *)func_00116A90(0x4c, 1, 1);
  unsigned int i, j, k, n;

  *p->out = s;
  s->count = p->count;
  s->nodes = (SkelNode_00113430 *)func_00116A90(p->count * 0xf0, 1, 1);
  for (i = 0; i < s->count; i++) {
    strcpy(s->nodes[i].name, p->nodes[i].name);
    s->nodes[i].parent = -1;
    for (j = 0; j < s->count; j++) {
      if (i != j && !func_0011B4F0(p->nodes[i].parentName, p->nodes[j].name)) {
        s->nodes[i].parent = j;
        break;
      }
    }
  }
  for (n = 0; n < s->count;) {
    for (j = 0; j < s->count; j++) {
      for (k = 0; k < n; k++)
        if (s->order[k] == j) break;
      if (k < n) continue;
      int parent = s->nodes[j].parent;
      if (parent != -1) {
        for (k = 0; k < n; k++)
          if (s->order[k] == parent) break;
        if (k >= n) {
          j = parent - 1;
          continue;
        }
      }
      s->order[n++] = j;
    }
  }
  for (unsigned int m = 0; m < s->count; m++) {
    int idx = s->order[m];
    int parent = s->nodes[idx].parent;
    int off = idx * 0x110, off2;
    s->nodes[idx].m30 = *(SkelMtx_00113430 *)((char *)p->nodes + off + 0x40);
    s->nodes[idx].m70 = *(SkelMtx_00113430 *)((char *)p->nodes + off + 0x80);
    off2 = parent != -1 ? idx * 0x110 : idx * 0x110;
    s->nodes[idx].mb0 = *(SkelMtx_00113430 *)((char *)p->nodes + off2 + 0x40);
    if (parent != -1)
      func_0012F2E0(&s->nodes[idx].mb0, &s->nodes[parent].m70);
  }
  func_00116FB0(p->nodes);
  func_00116FB0(p);
}
