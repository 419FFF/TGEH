#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"

/* 21 functions from 0x0011BF40 to 0x0011CF22, found by Ghidra. */

struct V3i { int x, y, z; };
struct MeshSrc { unsigned count; int pos[3]; int pad; int* verts; };
struct MeshDst { unsigned count; int pos[3]; int pad; int* verts; };

#pragma optimize("a", on)

#pragma optimize("", on)

extern void* D_003281D0;
void* object_create(int, void*, int);
void* func_00116A90(unsigned, int, int);

extern "C" void *memcpy(void *, const void *, unsigned int);

void func_0011C710(int i, int a, int b)
{
  extern float D_003280D0[];
  extern char D_003278B8[], D_003278BC[], D_003278C0[];
  float va = D_003280D0[a];
  float d = va - D_003280D0[b];
  float t = d < 1.0e-8f ? 0.0f : va / d;
  if (t < 0.0f)
    t = 0.0f;
  else if (t > 1.0f)
    t = 1.0f;
  int pb = b * 16, pa = a * 16, out = i * 16;
  D_003280D0[i] = 0;
  *(float *)(D_003278B8 + out) = (*(float *)(D_003278B8 + pb) - *(float *)(D_003278B8 + pa)) * t + *(float *)(D_003278B8 + pa);
  *(float *)(D_003278BC + out) = (*(float *)(D_003278BC + pb) - *(float *)(D_003278BC + pa)) * t + *(float *)(D_003278BC + pa);
  *(float *)(D_003278C0 + out) = (*(float *)(D_003278C0 + pb) - *(float *)(D_003278C0 + pa)) * t + *(float *)(D_003278C0 + pa);
}

char func_0011C7E0(int param_1)
{
  extern unsigned int D_003280B8;
  extern float D_003280D0[];
  void func_0011C5F0(int);
  void func_0011C710(int, int, int);
  void func_0011C590(int);
  unsigned int next;
  unsigned int n;
  int prev;

  prev = param_1 - 1;
  if (prev < 0) {
    prev = D_003280B8 - 1;
  }
  next = param_1 + 1;
  n = next % D_003280B8;
  if (D_003280D0[prev] > 0.0f) {
    if (D_003280D0[n] > 0.0f) {
      func_0011C5F0(param_1);
      return 1;
    }
    func_0011C710(param_1, param_1, n);
    return 0;
  }
  if (D_003280D0[n] > 0.0f) {
    func_0011C710(param_1, param_1, prev);
    return 0;
  }
  func_0011C590(param_1);
  if ((int)n > param_1) n++;
  if (prev > param_1) prev++;
  func_0011C710(param_1, next, prev);
  func_0011C710(next, next, n);
  return 0;
}

#pragma optimize("y", on)
// Transforms a mesh into camera space, clips its outline against the given
// planes (one per pass), stores the clipped polygon's edge planes and vertices,
// and grows the screen-space bounds. Returns the vertex count, or 0 if the mesh
// is culled or clipped away.
unsigned int func_0011C8A0(int camera, MeshSrc *mesh, unsigned int planeCount,
                         const unsigned int (*planes)[4], float (*edges)[4],
                         float *bounds, unsigned int (*vertices)[4])
{
    struct Vec4 { float x, y, z, w; };
    struct Vert {
        float x, y, z, w;
        void Set(const float *v) { x = v[0]; y = v[1]; z = v[2]; w = v[3]; }
    };
    extern float D_003278B8[][4];
    extern float D_003280BC[4];
    extern float D_003280D0[];
    extern float D_00329320[4], g_cameraWorldMatrix[4];
    extern unsigned int D_003280B8;
    void node_build_render_matrix(int, void *), func_0012F5B0(float *, const void *, const void *);
    void vec3_local_to_world(float *, const void *, const void *), vec3_sub_in_place(float *, float *);
    void func_0012F890(float *, float *), vec3_cross(float *, float *, float *);
    float func_0012E8C0(float *, float *), func_0012E870(float *, float *), func_0012EA60(float *);
    char func_0011C7E0(unsigned int);
    void func_0011C5F0(unsigned int);

    __m128 matrix[4];
    float point[4], direction[4];
    node_build_render_matrix(camera, matrix);
    func_0012F5B0(direction, mesh->pos, matrix);
    vec3_local_to_world(point, mesh->verts, matrix);
    vec3_sub_in_place(point, D_00329320);
    if (func_0012E8C0(direction, point) >= 0.0f)
        return 0;

    unsigned int i;
    for (i = 0; i < mesh->count; i++) {
        vec3_local_to_world(D_003278B8[i], (const Vec4 *)mesh->verts + i, matrix);
        func_0012F890(D_003278B8[i], g_cameraWorldMatrix);
    }
    D_003280B8 = mesh->count;
    for (unsigned int p = 0; p < planeCount; p++) {
        D_003280BC[0] = ((const float (*)[4])planes)[p][0];
        D_003280BC[1] = ((const float (*)[4])planes)[p][1];
        D_003280BC[2] = ((const float (*)[4])planes)[p][2];
        D_003280BC[3] = ((const float (*)[4])planes)[p][3];
        for (i = 0; i < D_003280B8; i++)
            D_003280D0[i] = D_003280BC[0] * D_003278B8[i][0] + D_003280BC[1] * D_003278B8[i][1]
                + D_003280BC[2] * D_003278B8[i][2] + D_003280BC[3];
        for (i = 0; i < D_003280B8; i++) {
            if (D_003280D0[i] > 0.0f) {
                if (func_0011C7E0(i))
                    i--;
            }
        }
        if (D_003280B8 < 3)
            return 0;
    }

    for (i = 0; i < D_003280B8; i++) {
        if (func_0012E870(D_003278B8[i], D_003278B8[(i + 1) % D_003280B8]) < 0.1f) {
            func_0011C5F0(i);
            i--;
        } else {
            vec3_cross(edges[i], D_003278B8[i], D_003278B8[(i + 1) % D_003280B8]);
            func_0012EA60(edges[i]);
            edges[i][3] = 0.0f;
            float invZ = 1.0f / D_003278B8[i][2];
            float px = D_003278B8[i][0] * invZ;
            float py = D_003278B8[i][1] * invZ;
            if (bounds[0] > px)
                bounds[0] = px;
            if (py < bounds[1])
                bounds[1] = py;
            if (bounds[2] < px)
                bounds[2] = px;
            if (py > bounds[3])
                bounds[3] = py;
            ((Vert *)vertices)[i].Set(D_003278B8[i]);
        }
    }
    return D_003280B8;
}
#pragma optimize("", on)
#pragma optimize("", on)

undefined4 func_0011CCD0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if ((*(byte *)((int)puVar1 + 6) & 0x10) == 0) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return *puVar1;
}

extern int _D_003281D4;
extern int _D_003281D0;
extern int __cdecl _func_00110370(void*);
extern void _func_0011C540(void);
void __cdecl _func_0011CD00(void)
{
    if (_D_003281D4 == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011C540;
        _D_003281D0 = _func_00110370(local);
    }
    ++_D_003281D4;
}

void mesh_alloc(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { int func_00116A90(...); unsigned int ab=a+b; int *p=(int*)func_00116A90(ab*12+0x28+(d+(c+e)*2)*8,1,1); p[0]=a;p[2]=b;p[4]=c;p[6]=d;p[8]=e;p[1]=0;p[3]=0;p[5]=0;p[7]=0;p[9]=0; if(a>0)p[1]=(int)(p+10);if(b>0)p[3]=(int)(p+a*3+10);if(c>0)p[5]=(int)(p+ab*3+10);if(d>0)p[7]=(int)(p+ab*3+c*4+10);if(e>0)p[9]=(int)(p+(d+c*2)*2+ab*3+10);}

void particle_clear_channels(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x54);
  iVar2 = 4;
  do {
    *(undefined4 *)(puVar1 + -0x20) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x30;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_0011CE10(int param_1, float param_2) { double value = param_2; *(float *)(param_1 + 8) = (float)value; }

void func_0011CE20(int param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 4) = (float)value;
}

void func_0011CE30(int p, float a, float b) { double x = *(volatile float *)&a; *(float *)(p + 0xc) = (float)x; *(float *)(p + 0x10) = (float)((double)b - (double)a); }

void _func_0011CE50(int p, float a, float b, float c, float d)
{
    extern float float_0_0;
    *(float *)(p + 0x18) = a;
    *(float *)(p + 0x1c) = b;
    *(float *)(p + 0x20) = c;
    *(float *)(p + 0x24) = d;
    *(unsigned int *)(p + 0x14) &= ~0x1f;
    if (a > 0.0f)
        *(unsigned int *)(p + 0x14) |= 1;
    if (b > 0.0f)
        *(unsigned int *)(p + 0x14) |= 2;
    if (c > 0.0f)
        *(unsigned int *)(p + 0x14) |= 4;
    if (d > 0.0f)
        *(unsigned int *)(p + 0x14) |= 8;
    if (a != 0.0f || b != 0.0f || c != 0.0f || d != 0.0f)
        *(unsigned int *)(p + 0x14) |= 0x10;
}
#pragma optimize("", on)
