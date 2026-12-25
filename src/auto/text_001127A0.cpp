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

bool func_001127A0(float* inverse, float* extents, float* pose)
{
    extern float D_00326150, D_001D29F4;
    extern float D_001E7CB0[3][3];
    extern float D_00326138, D_0032613C, D_00326140, D_00326144;
    extern float D_001E7CB4[3][3], D_001E7CB8[3][3];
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
    *(int*)&D_00326150 = 0x49742400;
    func_00068D10(extents, fixed[0]);
    func_00068D10(pose + 16, swept[0]);
    for (int i = 0; i != 8; ++i) {
        int* v = (int*)swept[i];
        tmp[0] = v[0];
        tmp[1] = v[1];
        tmp[2] = v[2];
        *(float*)&tmp[3] = 1.0f;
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
    for (int i = 0; i != 3; ++i) {
        float* axis = D_001E7CB0[i];
        float fixedMin;
        float fixedMax = fixedMin = func_0012E8C0(fixed[0], axis);
        float (*vertex)[3] = fixed + 1;
        int remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > fixedMax) fixedMax = (float)distance;
            else if (distance < fixedMin) fixedMin = (float)distance;
            ++vertex;
        } while (--remaining);

        float sweptMin;
        float sweptMax = sweptMin = func_0012E8C0(swept[0], axis);
        vertex = swept + 1;
        remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > sweptMax) sweptMax = (float)distance;
            else if (distance < sweptMin) sweptMin = (float)distance;
            ++vertex;
        } while (--remaining);
        *(int*)&D_00326138 = ((int*)axis)[0];
        *(int*)&D_0032613C = *(int*)D_001E7CB4[i];
        *(int*)&D_00326140 = *(int*)D_001E7CB8[i];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        axis = axes[i];
        {

        fixedMax = fixedMin = func_0012E8C0(fixed[0], axis);
        float (*vertex)[3] = fixed + 1;
        int remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > fixedMax) fixedMax = (float)distance;
            else if (distance < fixedMin) fixedMin = (float)distance;
            ++vertex;
        } while (--remaining);


        sweptMax = sweptMin = func_0012E8C0(swept[0], axis);
        vertex = swept + 1;
        remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > sweptMax) sweptMax = (float)distance;
            else if (distance < sweptMin) sweptMin = (float)distance;
            ++vertex;
        } while (--remaining);
        }
        *(int*)&D_00326138 = ((int*)axis)[0];
        D_0032613C = axes[i][1];
        D_00326140 = axes[i][2];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        for (int j = 0; j != 3; ++j) {
            func_0012EE00(&D_00326138, D_001E7CB0[i], axes[j]);
            func_0012EA60(&D_00326138);

            fixedMax = fixedMin = func_0012E8C0(fixed[0], &D_00326138);
            float (*vertex)[3] = fixed + 1;
            int remaining = 7;
            do {
                double distance = func_0012E8C0(*vertex, &D_00326138);
                if (distance > fixedMax) fixedMax = (float)distance;
                else if (distance < fixedMin) fixedMin = (float)distance;
                ++vertex;
            } while (--remaining);


            sweptMax = sweptMin = func_0012E8C0(swept[0], &D_00326138);
            vertex = swept + 1;
            remaining = 7;
            do {
                double distance = func_0012E8C0(*vertex, &D_00326138);
                if (distance > sweptMax) sweptMax = (float)distance;
                else if (distance < sweptMin) sweptMin = (float)distance;
                ++vertex;
            } while (--remaining);
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
    }
    func_0012ED20(pose + 20, &D_00326144, D_00326150 + D_001D29F4);
    return true;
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
  extern float D_00326150;
  extern float D_00326138;
  extern float D_0032613C;
  extern float D_00326140;
  extern float D_001D29F4;
  extern float D_001D2D4C;
  extern char D_00326144;
  void __fastcall _func_00068D10(float *out, float *in);
  float _func_0012EA60(float *);
  float _func_0012E8C0(float *, float *);
  void _func_0012E6D0(float *, float *, float *);
  void _func_0012ED20(float *, float *, float);
  void _func_0012EE00(float *, float *, float *);
  void _func_0012F7A0(float *, float *);
  void _func_0012F890(float *, int);
  void _func_0012F610(float *, int);
  void _func_0012F6D0(float *, float *);
  float new_var;
  unsigned char _func_00110940(float, float, float, float);
  int tri[18];
  float v[8][3];
  float e[9][3];
  float w[8][3];
  float a[3];
  float b[3];
  float t[3];
  float u[3];
  float pt[4];
  float zf = *((float *) (obj + 0x4c));
  float mn;
  float mx;
  int i;
  int j;
  tri[0] = 0;
  tri[2] = 0;
  tri[4] = 5;
  tri[14] = 5;
  D_00326150 = 1000000.0f;
  tri[17] = 3;
  tri[1] = 1;
  tri[6] = 1;
  tri[8] = 3;
  tri[11] = 3;
  tri[3] = 4;
  tri[7] = 2;
  tri[9] = 7;
  tri[5] = 5;
  tri[10] = 4;
  tri[12] = 2;
  tri[13] = 6;
  tri[15] = 6;
  tri[16] = 7;
  _func_00068D10(&v[0][0], p2);
  for (i = 0; i < 8; i++)
  {
    pt[0] = v[i][0];
    pt[1] = v[i][1];
    pt[2] = v[i][2];
    pt[3] = 1.0f;
    _func_0012F7A0(pt, mat);
    _func_0012F890(pt, obj);
    v[i][0] = pt[0];
    v[i][1] = pt[1];
    v[i][2] = pt[2];
  }

  for (i = 0; i < 6; i++)
  {
    float *p0 = v[tri[(i * 3) + 1]];
    float *p1 = v[tri[i * 3]];
    _func_0012E6D0(a, p1, p0);
    _func_0012E6D0(b, v[tri[(i * 3) + 2]], p1);
    _func_0012EA60(a);
    _func_0012EA60(b);
    _func_0012EE00(&e[i * 3][0], a, b);
    _func_0012ED20(t, a, _func_0012E8C0(p0, a));
    _func_0012E6D0(&e[(i * 3) + 1][0], p0, t);
    _func_0012ED20(u, b, _func_0012E8C0(p1, b));
    _func_0012E6D0(&e[(i * 3) + 2][0], p1, u);
    _func_0012EA60(&e[i * 3][0]);
    _func_0012EA60(&e[(i * 3) + 1][0]);
    _func_0012EA60(&e[(i * 3) + 2][0]);
  }

  for (i = 0; i < 8; i++)
  {
    w[i][0] = v[i][0];
    w[i][1] = v[i][1];
    w[i][2] = v[i][2];
    _func_0012EA60(w[i]);
  }

  for (i = 0; i < 26; i++)
  {
    mn = (mx = _func_0012E8C0(v[0], e[i]));
    for (j = 1; j < 8; j++)
    {
      float d = _func_0012E8C0(v[j], e[i]);
      if (d > mx)
      {
        mx = d;
      }
      else
        if (d < mn)
      {
        mn = d;
      }
    }

    D_00326138 = e[i][0];
    D_0032613C = e[i][1];
    D_00326140 = e[i][2];
    if (_func_00110940(-zf, zf, mn, mx))
    {
      return 0;
    }
  }

  new_var = D_001D29F4;
  _func_0012ED20((float *) (obj + 0x40), (float *) (&D_00326144), (D_00326150 + new_var) * D_001D2D4C);
  _func_0012F610((float *) (obj + 0x40), obj);
  _func_0012F6D0((float *) (obj + 0x40), mat);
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
    s->nodes[idx].m30 = p->nodes[idx].m40;
    s->nodes[idx].m70 = p->nodes[idx].m80;
    s->nodes[idx].mb0 = p->nodes[idx].m40;
    if (parent != -1)
      func_0012F2E0(&s->nodes[idx].mb0, &s->nodes[parent].m70);
  }
  func_00116FB0(p->nodes);
  func_00116FB0(p);
}
