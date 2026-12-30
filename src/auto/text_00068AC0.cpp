/* 19 functions from 0x00068AC0 to 0x00069AB4, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Ent_000693E0 { int *o; float r2; float p[3]; int pad; };

void func_00068AC0(int p, float t, int *out, int *out2)
{
  extern float float_0_0;
  int func_000688E0(int);
  void spline_eval(int, float, int *, int *);
  unsigned type = *(unsigned *)(p + 4);
  if (type == 0)
  {
    if (out)
    {
      out[0] = 0;
      out[1] = 0;
      out[2] = 0;
    }
    if (out2)
    {
      out2[0] = 0;
      out2[1] = 0x3f800000;
      out2[2] = 0;
    }
    return;
  }
  if (type == 1)
  {
    if (out)
    {
      out[0] = (*(int **)(p + 8))[0];
      out[1] = (*(int **)(p + 8))[1];
      out[2] = (*(int **)(p + 8))[2];
    }
    if (out2)
    {
      out2[0] = 0;
      out2[1] = 0x3f800000;
      out2[2] = 0;
    }
    return;
  }
  int *x = (int *)func_000688E0(p);
  if (t < float_0_0)
    t = 0;
  float max = (float)x[3];
  if (t > max)
    t = max;
  spline_eval(x[0] + 4, t, out, out2);
}

float func_00068B80(int p) { extern float float_0_0; int func_000688E0(int); if ((unsigned)*(int*)(p+4)<2) return float_0_0; int x=func_000688E0(p); return *(float*)(x+8); }

float func_00068BA0(int p, float t)
{
  extern float float_0_0;
  int func_000688E0(int);
  int x;
  int n;
  int i;
  float s;
  if (*(unsigned int *)(p + 4) < 2)
    return float_0_0;
  x = func_000688E0(p);
  if (t < float_0_0)
    t = 0.0f;
  n = (int)t;
  s = float_0_0;
  for (i = 0; i < n; i++)
    s += (*(float **)(x + 4))[i];
  if ((float)*(int *)(x + 0xc) > t)
    s += (t - n) * (*(float **)(x + 4))[n];
  return s;
}

float func_00068C50(int p, float t)
{
  extern float float_0_0;
  int func_000688E0(int);
  if ((unsigned)*(int *)(p + 4) < 2)
    return float_0_0;
  int x = func_000688E0(p);
  float sum = float_0_0;
  int i = 0;
  if (float_0_0 <= t) {
    do {
      if (i >= *(int *)(x + 0xc)) break;
      sum += (*(float **)(x + 4))[i];
      i++;
    } while (sum <= t);
  }
  i--;
  float v = (t - (sum - (*(float **)(x + 4))[i])) / (*(float **)(x + 4))[i] + i;
  if (v < float_0_0)
    v = float_0_0;
  float nf = (float)*(int *)(x + 0xc);
  if (v > nf)
    v = nf;
  return v;
}

extern float float_0_0;
extern float func_0011F7C0(void *);
float func_00068CF0(int *p) { if ((unsigned)p[1] < 2) return float_0_0; return func_0011F7C0(p+1); }

void func_00068D90(int a0) {
    extern int D_002F82F8;
    D_002F82F8 = a0;
}

void func_00068DA0(int *dst, int *src, int *p)
{
    void vec3_rotate_axis(...);
    void vec3_sub(...);
    void vec3_add(...);
    void func_00130590(...);
    int L[17];
    int *a = L, *t = L + 3, *u = L + 6, *w = L + 9, *q = L + 13;
    int i;
    int *d;
    a[0] = src[0]; a[1] = src[1]; a[2] = src[2];
    d = dst;
    for (i = 3; i != 0; i--) {
        vec3_rotate_axis(t, d, a, src[3]);
        d[0] = t[0]; d[1] = t[1]; d[2] = t[2];
        d += 4;
    }
    if (p) {
        int *e;
        q[0] = p[0]; q[1] = p[1]; q[2] = p[2];
        e = dst + 12;
        vec3_sub(t, e, q);
        vec3_rotate_axis(u, t, a, src[3]);
        w[3] = 0x3f800000;
        vec3_add(w, u, q);
        e[0] = w[0]; e[1] = w[1]; e[2] = w[2]; e[3] = w[3];
    }
    func_00130590(dst);
}

float func_00068EA0(float a, float b, int p)
{
  extern float float_1_0, D_001D2D4C, float_0_0;
  void vec3_sub(float *, int, int);
  void vec3_cross(float *, float *, float *);
  float func_0012EA60(float *);
  float acos_f(float);
  float t;
  float v[3], u[3], w[3];
  volatile float f;
  vec3_sub(v, p + 0x10, p);
  vec3_sub(u, p + 0x20, p);
  vec3_cross(w, v, u);
  func_0012EA60(w);
  if (w[1] > float_1_0) w[1] = 1.0f;
  else if (w[1] < D_001D2D4C) w[1] = -1.0f;
  t = w[1];
  f = acos_f(w[1]);
  if (!(t < float_0_0) && ((f < a) || (f >= a && f <= b)))
    return float_1_0;
  return float_0_0;
}

struct V3_00068F90 { float x, y, z; };
/* Slides a velocity along the ground under body `p` (three points: p, p+4 and p+8).
   If the body is not flagged 0x100, its ground normal is taken from the three points
   and the velocity is projected onto the slope. `*grounded` is set when the body is
   on a steep enough surface; a body that is not ahead of the slope has its velocity
   pushed back along the slope. */
void func_00068F90(float *body, float *vel, bool *grounded)
{
  void func_0012E6D0(float *, float *, float *);
  void vec3_cross(float *, float *, float *);
  double func_0012EA60(float *);
  void vec3_scale_in_place(float *, float);
  double func_00068EA0(float, float, float *);
  double Vec3Normalize(float *, float *);
  float func_0012E8C0(float *, float *);
  void func_0012ED20(float *, float *, float);
  void vec3_sub_in_place(float *, float *);
  float up[3], slope_dir[3];
  float e1[3], normal[3], axis[3], points[3][4];
  float slope;

  up[0] = 0.0f; up[1] = -1.0f; up[2] = 0.0f;
  slope_dir[0] = 0.0f; slope_dir[1] = 0.0f; slope_dir[2] = 0.0f;
  if (!(*(int *)(body + 0xf) & 0x100)) {
    float *p1 = body + 4;
    float *p2;
    {
      float e2[3];
      func_0012E6D0(e1, p1, body);
      p2 = body + 8;
      func_0012E6D0(e2, p2, body);
      vec3_cross(normal, e1, e2);
    }
    func_0012EA60(normal);
    vec3_cross(axis, up, normal);
    vec3_cross(slope_dir, axis, normal);
    func_0012EA60(slope_dir);
    if (slope_dir[1] > 0.0f) vec3_scale_in_place(slope_dir, -1.0f);
    points[0][0] = body[0]; points[0][1] = body[1]; points[0][2] = body[2];
    points[1][0] = p1[0]; points[1][1] = p1[1]; points[1][2] = p1[2];
    points[2][0] = p2[0]; points[2][1] = p2[1]; points[2][2] = p2[2];
    slope = func_00068EA0(0.52359885f, 0.78539824f, points[0]);
    *grounded = false;
    if (slope == 0.0f) *grounded = true;
    bool ahead = false;
    {
      float tmp[3];
      if ((vel[0] == 0.0f && vel[2] == 0.0f) ||
          (Vec3Normalize(tmp, vel), tmp[1] = 0.0f, func_0012E8C0(tmp, slope_dir) >= 0.0f))
        ahead = true;
    }
    if (*grounded) {
      if (!ahead) {
        slope = func_0012E8C0(vel, slope_dir);
        func_0012ED20(e1, slope_dir, slope);
        vec3_sub_in_place(vel, e1);
      }
    } else {
      float tmp[3];
      tmp[0] = vel[0]; tmp[2] = vel[2]; tmp[1] = 0.0f;
      vec3_scale_in_place(tmp, slope);
      vel[0] = tmp[0]; vel[2] = tmp[2];
    }
  }
}

void node_copy_front_matrix(int, float *);
void func_0011AFD0(int, int, int, float *);
void func_000691E0(int param_1, int param_2, int param_3)
{
    unsigned int i;
    int *p;
    __declspec(align(16)) float local[16];

    i = 0;
    if (*(unsigned int *)(param_3 + 0x96c) != 0) {
        p = (int *)(param_3 + 4);
        do {
            if (*p != 0 && p[-1] == 10) {
                node_copy_front_matrix(*p, local);
                func_0011AFD0(*p, param_1, param_2, local);
            }
            i++;
            p += 3;
        } while (i != *(unsigned int *)(param_3 + 0x96c));
    }
}

static __declspec(noinline) void func_00068D10(float *src, float *dst) {
 float x=src[0], y=src[1], z=src[2];
 dst[0]=-x; dst[1]=-y; dst[2]=-z;
 dst[3]=x; dst[4]=-y; dst[5]=-z;
 dst[6]=x; dst[7]=y; dst[8]=-z;
 dst[9]=-x; dst[10]=y; dst[11]=-z;
 dst[12]=-x; dst[13]=-y; dst[14]=z;
 dst[15]=x; dst[16]=-y; dst[17]=z;
 dst[18]=x; dst[19]=y; dst[20]=z;
 dst[21]=-x; dst[22]=y; dst[23]=z;
}

char func_001118C0(int, float *, float *, float *, float *, float *);
char func_00069250(int param_1, float *param_2, unsigned int param_3, float *param_4)
{
    float local[24];
    unsigned int i;
    float *p;

    func_00068D10(param_2, local);
    i = 0;
    if (param_3 != 0) {
        p = param_4 + 4;
        do {
            if (func_001118C0(param_1, param_2, local, p - 4, p, p + 4))
                return 1;
            i++;
            p += 16;
        } while (i != param_3);
    }
    return 0;
}

int func_000692C0(int a, float *b, int *out, int max, float *data, unsigned int count)
{
  float buffer[24];
  unsigned int i;
  int result;

  result = 0;
  func_00068D10(b, buffer);
  for (i = 0; i != count; i++) {
    float *p = data + i * 16;
    if (func_001118C0(a, b, buffer, p, p + 4, p + 8)) {
      out[result] = i;
      if (++result == max)
        return max;
    }
  }
  return result;
}

void _func_00069340(int p1,int p2,int *obj,int *param4,int *param5)
{
 int node_copy_front_matrix(...); int _func_0011AFD0(...); extern int _D_0032F714;
 int index=0; __declspec(align(16)) char buffer[64];
 if(*(int *)((char *)obj+0x96c)!=0) {
  int *item=(int *)((char *)obj+4);
  do {
   if(*item) {
    node_copy_front_matrix(*item,buffer);
    int old=_D_0032F714;
    _func_0011AFD0(*item,p1,p2,buffer);
    int end=_D_0032F714;
    for(int j=old;j!=end;j++) {
      param4[j]=item[0];
      param5[j]=item[1];
    }
   }
   index++; item+=3;
  } while(index!=*(int *)((char *)obj+0x96c));
 }
}

struct Obj_693E0
{
  char pad0[0x10];
  float half[3];
  char pad1c[4];
  unsigned char flags20;
  char pad21[0xaf];
  unsigned char flagsD0;
};
struct Entry_693E0
{
  Obj_693E0 *obj;
  float radiusSq;
  float center[3];
  int unk14;
};
struct World_693E0
{
  char pad0[0x27c];
  unsigned int count;
  Entry_693E0 *entries;
};
struct Hit_693E0
{
  int type;
  Obj_693E0 *obj;
  int unk8;
};
void func_000693E0(World_693E0 *self, float *pos, float r, Hit_693E0 *out, int *cnt)
{
  float fabs_f(float);
  float func_0012E870(float *, float *);
  for (unsigned int i = 0; i < self->count; i++) {
    if (*cnt == 200) return;
    Entry_693E0 *e = &self->entries[i];
    if (e->obj->flags20 & 1) continue;
    if (e->obj->flagsD0 & 4) {
      float t = r * r + e->radiusSq;
      if (func_0012E870(pos, e->center) > t) continue;
    } else {
      if (fabs_f(pos[0] - e->center[0]) > r + e->obj->half[0]) continue;
      if (fabs_f(pos[1] - e->center[1]) > r + e->obj->half[1]) continue;
      if (fabs_f(pos[2] - e->center[2]) > r + e->obj->half[2]) continue;
    }
    out[*cnt].obj = e->obj;
    out[*cnt].unk8 = 0;
    out[*cnt].type = 10;
    (*cnt)++;
  }
}

#pragma optimize("", on)
int _func_00069540(int a, int b, int c, int ctx)
{
 int _func_000693E0(...);
 int result=0;
 int i;
 for(i=0;i!=*(int *)(ctx+0xe4);i++) {
  unsigned int *entry=(unsigned int *)(ctx+0xe8)+i*2;
  if(entry[1]>1)
   break;
  _func_000693E0(entry[0],a,b,c,&result);
 }
 return result;
}

void func_000695A0(float *pos, float radius, int *obj, int a4, int a5, int *out, int *count)
{
    extern unsigned int g_meshNodeType;
    void node_get_front_matrix(int *, int *);
    void func_0012F7A0(int *, int);
    float func_0012E870(float *, int *);
    int *child;
    int mat;
    float r2;
    int v[4];

    for (child = (int *)obj[10]; child != 0; child = (int *)child[3]) {
        if ((*((unsigned char *)child + 6) & 0x18) == 0)
            func_000695A0(pos, radius, (int *)child[0], a4, a5, out, count);
    }
    if (*((unsigned char *)obj + 0x22) == g_meshNodeType && *count != 200) {
        r2 = radius * radius + *(float *)&obj[0x36] * *(float *)&obj[0x36];
        node_get_front_matrix(obj, &mat);
        v[0] = obj[0];
        v[1] = obj[1];
        v[2] = obj[2];
        func_0012F7A0(v, mat);
        if (func_0012E870(pos, v) < r2) {
            out[*count * 3] = a5;
            out[*count * 3 + 2] = a4;
            out[*count * 3 + 1] = (int)obj;
            (*count)++;
        }
    }
}

/* Collects the objects within `radius` of `pos` into `hits` (three ints each: kind, flag,
   object pointer), skipping `skip_obj`, and stores the count in hits[0x25b]. Walks the
   two object lists of each active group; capped at 200 hits. */
void _func_000696A0(float *pos, float radius, int *hits, int skip_obj)
{
    extern int g_scene;
    float vec3_length_sq(int *);
    void node_get_front_matrix(int *, int *);
    void func_0012F7A0(int *, int);
    float func_0012E870(float *, int *);
    int *node, *list, *obj;
    int count, i; struct V { float x, y, z, w; };
    float r2, r22;

    hits[0x25b] = 0;
    count = _func_00069540((int)pos, *(int *)&radius, (int)hits, g_scene);
    for (i = 0; i != *(int *)(g_scene + 0xe4); i++) {
        if (*(unsigned int *)(g_scene + i * 8 + 0xec) > 1) break;
        list = *(int **)(g_scene + i * 8 + 0xe8);
        for (node = (int *)list[0xa5]; node != 0; node = (int *)node[0]) {
            obj = (int *)node[2];
            if (obj != (int *)skip_obj && !(*(unsigned char *)(obj[0xb] + 0x20) & 1) && (*((unsigned char *)obj + 0x11) & 2) && count != 200) {
                if (*((char *)obj + 0x14) == 1 || *((char *)obj + 0x14) == 3)
                    func_000695A0(pos, radius, (int *)obj[0xb], (int)obj, 1, hits, &count);
                if (*((char *)obj + 0x14) == 2 || *((char *)obj + 0x14) == 4) {
                    int mat; V v;
                    r2 = radius * radius + vec3_length_sq(obj + 0xc);
                    node_get_front_matrix((int *)obj[0xb], &mat);
                    float *s = (float *)(obj + 0x10); v.x = s[0]; v.y = s[1]; v.z = s[2];
                    func_0012F7A0((int *)&v, mat);
                    if (func_0012E870(pos, (int *)&v) < r2) {
                        hits[count * 3] = 1;
                        hits[count * 3 + 2] = (int)obj;
                        hits[count * 3 + 1] = 0;
                        count++;
                    }
                }
            }
        }
        for (node = (int *)list[0xae]; node != 0; node = (int *)node[0]) {
            obj = (int *)node[2];
            if (obj != (int *)skip_obj && !(*(unsigned char *)(obj[0xb] + 0x20) & 1) && (*((unsigned char *)obj + 0x11) & 2) && count != 200) {
                if (*((char *)obj + 0x14) == 1 || *((char *)obj + 0x14) == 3)
                    func_000695A0(pos, radius, (int *)obj[0xb], (int)obj, 1, hits, &count);
                if (*((char *)obj + 0x14) == 2 || *((char *)obj + 0x14) == 4) {
                    int mat2; V v2;
                    r22 = radius * radius + vec3_length_sq(obj + 0xc);
                    node_get_front_matrix((int *)obj[0xb], &mat2);
                    float *s = (float *)(obj + 0x10); v2.x = s[0]; v2.y = s[1]; v2.z = s[2];
                    func_0012F7A0((int *)&v2, mat2);
                    if (func_0012E870(pos, (int *)&v2) < r22) {
                        hits[count * 3] = 0;
                        hits[count * 3 + 2] = (int)obj;
                        hits[count * 3 + 1] = 0;
                        count++;
                    }
                }
            }
        }
    }
    hits[0x25b] = count;
}

int func_00069990(int *a, int *b, int c, float *out)
{
  int node_copy_front_matrix(...), vec3_world_to_local(...), func_0011B020(...), func_0012F7A0(...);
  extern int D_00307D60;
  __declspec(align(16)) float v[4];
  float t[4];
  float m1[4], m2[4], m3[16];
  int *p;
  int found = 0, i = 0;
  v[0] = ((float *)b)[0]; v[1] = ((float *)b)[1]; v[2] = ((float *)b)[2]; v[3] = ((float *)b)[3];
  if (*(int *)(c + 0x96c) != 0) {
    p = (int *)(c + 8);
    do {
      if (p[0] && p[-1] && *(char *)(p[0] + 0x13) == 12) {
        node_copy_front_matrix(p[-1], m3);
        vec3_world_to_local(m1, a, m3);
        vec3_world_to_local(m2, v, m3);
        if ((char)func_0011B020(p[-1], m1, m2, t, 0, 0)) {
          func_0012F7A0(t, m3);
          v[0] = t[0]; v[1] = t[1]; v[2] = t[2];
          found = p[0];
          D_00307D60 = found;
        }
      }
      i++;
      p += 3;
    } while (i != *(int *)(c + 0x96c));
    if (found) { out[0] = v[0]; out[1] = v[1]; out[2] = v[2]; }
  }
  return found;
}

