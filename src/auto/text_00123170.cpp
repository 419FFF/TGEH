/* 10 functions from 0x00122D70 to 0x001238D5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Chan122 { float value; int pad4; int target; float limit; short over; short hit; float timer; };
struct Trig122 { int pad0; char done; char pad5[3]; float weight; float start; float length; };
struct Anim122 { unsigned char flags; char pad1[3]; int mode; int pad8; unsigned int count; Chan122 *chans; unsigned int ntrig; Trig122 *trigs; unsigned int cap; unsigned int pos; char *buf; };

__declspec(noinline) float func_00122AF0(float a, float b)
{
  extern float float_0_0, float_1_0, D_001D2D4C;
  float x;
  if (a > float_0_0) {
    x = (a - b) / (float_1_0 - b);
    if (x < float_0_0)
      return float_0_0;
  } else {
    x = (a + b) / (float_1_0 - b);
    if (x > float_0_0)
      return float_0_0;
  }
  if (x < D_001D2D4C)
    return D_001D2D4C;
  if (x > float_1_0)
    return float_1_0;
  return x;
}

void func_00123170(int a0, int a1, int a2) {
    extern int D_001E7D50;
    extern int D_001E7D54;
    extern int D_001E7D58;
    D_001E7D50 = a0;
    D_001E7D54 = a1;
    D_001E7D58 = a2;
}

// Grows the box lo..hi so it encloses a node: when the node is visible and
// has its bounds flag set, its eight corners (center +/- half extents, moved
// by the node's transform) are added. Then each child without the hide flag
// is visited. Returns 0 if a child is rejected, 1 otherwise.
unsigned char func_00123190(float *node, float *lo, float *hi, int arg)
{
  extern int g_meshNodeType;
  extern int g_nodeRenderCallbacks[];
  int node_get_front_matrix(...);
  int func_001151F0(...);
  int MatrixMultiplyInPlace(...);
  int func_0012F4C0(...);
  int func_0012F7A0(...);
  struct __declspec(align(16)) Mat { float m[16]; };
  struct Vec4 { float x, y, z, w; };
  Vec4 corner;
  Mat *world;
  Mat local_mat;
  Mat matrix;
  unsigned int i;
  unsigned char *child;
  unsigned int kind = ((unsigned char *)node)[0x22];

  if (g_nodeRenderCallbacks[kind * 7] != 0 && (((unsigned short *)node)[0x10] & 0x201) == 0 && kind == g_meshNodeType) {
    if ((((unsigned short *)node)[0x10] & 0x400) == 0)
      return 0;
    node_get_front_matrix(node, &world);
    if ((((unsigned short *)node)[0x10] & 0x800) && *(int *)((char *)node + 0xe4) != 0) {
      func_001151F0(*(int *)((char *)node + 0xe4), 0, &local_mat);
      MatrixMultiplyInPlace(&local_mat, world);
      world = &local_mat;
    }
    func_0012F4C0(&matrix, world, arg);
    for (i = 0; i < 8; i++) {
      corner.x = (i & 1) ? node[4] + node[0] : node[0] - node[4];
      corner.y = (i & 2) ? node[5] + node[1] : node[1] - node[5];
      corner.z = (i & 4) ? node[2] + node[6] : node[2] - node[6];
      corner.w = 1.0f;
      func_0012F7A0(&corner, &matrix);
      if (hi[0] < corner.x)
        hi[0] = corner.x;
      if (hi[1] < corner.y)
        hi[1] = corner.y;
      if (hi[2] < corner.z)
        hi[2] = corner.z;
      if (lo[0] > corner.x)
        lo[0] = corner.x;
      if (lo[1] > corner.y)
        lo[1] = corner.y;
      if (lo[2] > corner.z)
        lo[2] = corner.z;
    }
  }
  for (child = *(unsigned char **)((char *)node + 0x28); child != 0; child = *(unsigned char **)(child + 0xc)) {
    if ((child[6] & 0x38) == 0 && !func_00123190(*(float **)child, lo, hi, arg))
      return 0;
  }
  return 1;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void shadow_compute_bounds(int *p, int q)
{
  extern float float_0_0, D_001DF674;
  static float float_half;
  char func_00123190(...);
  float func_0012E940(...);
  float *f = (float *)p;
  float a[4], b[4];
  if (f[13] < float_0_0) {
    a[0] = 3.4028235e+38f;
    a[1] = 3.4028235e+38f;
    a[2] = 3.4028235e+38f;
    *(int *)&a[3] = 0x3f800000;
    b[0] = -3.4028235e+38f;
    b[1] = -3.4028235e+38f;
    b[2] = -3.4028235e+38f;
    *(int *)&b[3] = 0x3f800000;
    if (func_00123190(*p, a, b, q) && !(a[0] > D_001DF674)) {
      f[9] = (b[0] + a[0]) * float_half;
      *(int *)&f[12] = 0x3f800000;
      f[10] = (b[1] + a[1]) * float_half;
      f[11] = (b[2] + a[2]) * float_half;
      f[5] = (b[0] - a[0]) * float_half;
      f[6] = (b[1] - a[1]) * float_half;
      f[7] = (b[2] - a[2]) * float_half;
      f[13] = func_0012E940(f + 5);
    }
  }
}
extern int g_nodeRenderCallbacks;
void func_00123480(int,int);
void func_00123480(int p,int flag){int idx;int x;int child;idx=*(unsigned char*)(p+0x22);x=*(int*)((char*)&g_nodeRenderCallbacks+idx*0x1c);if(x){if(flag)*(unsigned short*)(p+0x20)|=0x80;else *(unsigned short*)(p+0x20)&=~0x80;}child=*(int*)(p+0x28);while(child){func_00123480(*(int*)child,flag);child=*(int*)(child+0xc);}}

void func_001234D0(int p,void* arg){int func_0011BDD0(...);int func_001364D0(...);int func_00132D50(...);int draw_indexed_mesh(...);int h=func_0011BDD0(*(int*)(p+0xe0),0);if(!h)return;if(*(short*)(h+6)==0){(*(short*)(*(int*)(p+0xe0)+0x2a))--;return;}func_001364D0((int)arg);func_00132D50(*(int*)(p+0xe4),*(int*)(p+0xe8));for(unsigned int i=0;i<(unsigned short)*(short*)(h+6);i++)draw_indexed_mesh(*(int*)(*(int*)(h+8)+0x2c+i*0x30),0);func_00132D50(0,0);(*(short*)(*(int*)(p+0xe0)+0x2a))--;}

#pragma optimize("y", on)
void func_00123570(int p)
{
  extern int g_meshNodeType;
  extern int g_renderNodesConsidered;
  extern int D_00331170;
  int node_build_render_matrix(int, char *);
  int func_001234D0(int, char *);
  int n;
  unsigned short f;
  if (*(unsigned char *)(p + 0x22) == g_meshNodeType) {
    f = *(unsigned short *)(p + 0x20);
    if ((f & 0x80) && !(f & 0x201)) {
      __m128 dummy = _mm_setzero_ps();
      char b[0x40];
      g_renderNodesConsidered++;
      node_build_render_matrix(p, b);
      func_001234D0(p, b);
      D_00331170++;
    }
  }
  for (n = *(int *)(p + 0x28); n; n = *(int *)(n + 0xc)) {
    if (!(*(unsigned char *)(n + 6) & 0x30))
      func_00123570(*(int *)n);
  }
}
#pragma optimize("", on)

static __declspec(noinline) void _func_001235F0(int *s)
{
    extern int _D_00331368, _D_00331510, _D_00331170, _D_003292E4, _D_00331118;
    extern void __cdecl node_get_front_matrix(int, float **);
    extern void __cdecl MatrixStore(int *, float *);
    extern void __cdecl _func_001360A0(float *, int);
    extern void __cdecl _func_000688D0(int);
    extern void __cdecl _func_0011FD20(void);
    extern void __cdecl render_disable_lights(void);
    extern void __cdecl _func_00136480(int, int *);
    extern void __cdecl camera_set_viewport(float, float, float, float);
    extern void __cdecl render_apply_material(int *);
    extern void __cdecl _func_00123570(int);
    extern void __cdecl _func_00136360(void);
    float *m;
    float loc[4];
    int e;
    char *g = (char *)s[0x15];
    *(float *)&s[0x14] = *(float *)(g + 0x34) * 2.3f;
    loc[0] = 0.0f; loc[1] = 0.0f; loc[2] = 0.0f; loc[3] = 0.0f;
    node_get_front_matrix(s[0], &m);
    e = *(int *)(s[0] + 0xe4);
    if (e == 1 || e == 5 || e == 6) {
        float *p;
        _D_00331510 = _D_00331368;
        *(float *)(_D_00331510 + 0xe4) = 2.0f / *(float *)&s[0x14];
        *(float *)(_D_00331510 + 0xe8) = 2.0f / *(float *)&s[0x14];
        p = m;
        MatrixStore(&s[4], p);
        *(float *)&s[0x10] = *(float *)&s[0x16] - 2 * (p[8] * *(float *)(g + 0x34));
        *(float *)&s[0x11] = *(float *)&s[0x17] - 2 * (p[9] * *(float *)(g + 0x34));
        *(float *)&s[0x12] = *(float *)&s[0x18] - 2 * (p[10] * *(float *)(g + 0x34));
    }
    _D_00331170 = 0;
    ((char *)s)[0x6c] = 0;
    if (g[0x13] & 1) {
        ((char *)s)[0x6c] = 0;
        ((char *)s)[0x6d] = 0;
        return;
    }
    _func_001360A0(loc, s[3]);
    _func_000688D0(0);
    _func_0011FD20();
    render_disable_lights();
    _D_003292E4 = _D_00331510;
    _func_00136480(_D_00331510, &s[4]);
    camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
    render_apply_material(&_D_00331118);
    _func_00123570(s[1]);
    _func_000688D0(1);
    _func_00136360();
    if (_D_00331170 == 0) { ((char *)s)[0x6c] = 1; return; }
    ((char *)s)[0x6d] = 0;
}

/* STAND-IN, not in the game: a static _func_001235F0 is only emitted, with the original's argument in esi, when a
   caller is in the same file. Its real callers are elsewhere. */
void _func_001235F0_callers_stand_in(int *s)
{
    _func_001235F0(s);
}

int node_build_render_matrix(...);
int vec3_local_to_world(...);
float vec3_length_sq(...);
float _func_0012EE40(...);
int _func_00123760(unsigned char *p, int *out, unsigned int n, int a, int b, float r)
{
    __declspec(align(16)) float v[4];
    float m[16];
    if (*(unsigned short *)(p + 0x20) & 0x201) return n;
    if (*(unsigned short *)(p + 0x20) & 0x100) {
        node_build_render_matrix(p, m);
        vec3_local_to_world(v, p, m);
        float d = vec3_length_sq(p + 0x10);
        if (_func_0012EE40(a, b, v) < r * r + d && n < 0x100) {
            out[n] = (int)p;
            n++;
        }
    }
    for (unsigned char *q = *(unsigned char **)(p + 0x28); q; q = *(unsigned char **)(q + 0xc)) {
        if (!(q[6] & 0x38))
            n = _func_00123760(*(unsigned char **)q, out, n, a, b, r);
    }
    return n;
}

int _func_00123830(unsigned char *p, int *out, unsigned int n, int a, float r)
{
    int node_get_front_matrix(...);
    int vec3_local_to_world(...);
    float vec3_length(...);
    float vec3_point_distance(...);
    float v[4];
    if (p[0x21] & 1) {
        void *m;
        node_get_front_matrix(p, &m);
        vec3_local_to_world(v, p, m);
        float d = vec3_length(p + 0x10);
        if (vec3_point_distance(a, v) < d + r && n < 0x100) {
            out[n] = (int)p;
            n++;
        }
    }
    for (unsigned char *q = *(unsigned char **)(p + 0x28); q; q = *(unsigned char **)(q + 0xc)) {
        if (!(q[6] & 0x38))
            n = _func_00123830(*(unsigned char **)q, out, n, a, r);
    }
    return n;
}

