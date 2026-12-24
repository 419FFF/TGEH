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
void* func_0010F750(int, void*, int);
void* func_00116A90(unsigned, int, int);

extern "C" void *memcpy(void *, const void *, unsigned int);

void func_0011C710(int i, int a, int b) { extern float D_003280D0[], D_001DF648, D_001D27B8, D_001D27B0; extern float D_003278B8[][4]; float d=D_003280D0[a]-D_003280D0[b]; float t=D_001D27B8; if(D_001DF648<=d){ float r=D_003280D0[a]/d; if(D_001D27B8<=r){ t=r; if(D_001D27B0<r)t=D_001D27B0; } } D_003280D0[i]=0; D_003278B8[i][0]=(D_003278B8[b][0]-D_003278B8[a][0])*t+D_003278B8[a][0]; D_003278B8[i][1]=(D_003278B8[b][1]-D_003278B8[a][1])*t+D_003278B8[a][1]; D_003278B8[i][2]=(D_003278B8[b][2]-D_003278B8[a][2])*t+D_003278B8[a][2]; }

char func_0011C7E0(int param_1)
{
  extern unsigned int D_003280B8;
  extern float D_003280D0[];
  extern float D_001D27B8;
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
  if ((long double)D_003280D0[prev] > D_001D27B8) {
    if ((long double)D_003280D0[n] > D_001D27B8) {
      func_0011C5F0(param_1);
      return 1;
    }
    func_0011C710(param_1, param_1, n);
    return 0;
  }
  if ((long double)D_003280D0[n] > D_001D27B8) {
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
unsigned int func_0011C8A0(int camera, MeshSrc *mesh, unsigned int planeCount,
                         const unsigned int (*planes)[4], float (*edges)[4],
                         float *bounds, unsigned int (*vertices)[4])
{
    extern float D_003278B8[][4], D_003280D0[];
    extern float D_00329320[4], D_003292F0[4];
    extern float D_003280BC, D_003280C0, D_003280C4, D_003280C8;
    extern float D_001D27B8, D_001D27B0, D_001D29E0;
    extern unsigned int D_003280B8;
    void func_0011FED0(int, void *), func_0012F5B0(float *, const void *, const void *);
    void func_0012F730(float *, const void *, const void *), func_0012E650(float *, float *);
    void func_0012F890(float *, float *), func_0012EE00(float *, float *, float *);
    longdouble func_0012E8C0(float *, float *), func_0012E870(float *, float *), func_0012EA60(float *);
    char func_0011C7E0(unsigned int);
    void func_0011C5F0(unsigned int);

    __m128 matrix[4];
    float point[4], direction[4];
    func_0011FED0(camera, matrix);
    func_0012F5B0(direction, mesh->pos, matrix);
    func_0012F730(point, mesh->verts, matrix);
    func_0012E650(point, D_00329320);
    if (func_0012E8C0(direction, point) >= D_001D27B8)
        return 0;

    for (unsigned int i = 0, offset = 0; i < mesh->count; ++i, offset += 16) {
        float *dest = (float *)((char *)D_003278B8 + offset);
        func_0012F730(dest, (const char *)mesh->verts + offset, matrix);
        func_0012F890(dest, D_003292F0);
    }
    unsigned int count = mesh->count;
    D_003280B8 = count;
    for (unsigned int p = 0; p < planeCount; ++p) {
        *(unsigned int *)&D_003280BC = planes[p][0];
        *(unsigned int *)&D_003280C0 = planes[p][1];
        *(unsigned int *)&D_003280C4 = planes[p][2];
        *(unsigned int *)&D_003280C8 = planes[p][3];
        unsigned int i = 0;
        if ((int)count >= 4) {
            float *coord = &D_003278B8[0][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                D_003280D0[i + 1] = (double)D_003280C4 * coord[5] + (double)D_003280C0 * coord[4]
                    + (double)D_003280BC * coord[3] + D_003280C8;
                D_003280D0[i + 2] = (double)D_003280C4 * coord[9] + (double)D_003280C0 * coord[8]
                    + (double)D_003280BC * coord[7] + D_003280C8;
                D_003280D0[i + 3] = (double)D_003280C4 * coord[13] + (double)D_003280C0 * coord[12]
                    + (double)D_003280BC * coord[11] + D_003280C8;
                i += 4;
                coord += 16;
            } while (i < count - 3);
        }
        if (i < count) {
            float *coord = &D_003278B8[i][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                ++i;
                coord += 4;
            } while (i < count);
        }
        for (i = 0; i < count; ++i) {
            if ((double)D_003280D0[i] > (double)D_001D27B8) {
                char removed = func_0011C7E0(i);
                count = D_003280B8;
                if (removed)
                    --i;
            }
        }
        if (count < 3)
            return 0;
    }

    unsigned int next = 1;
    float (*pointIn)[4] = D_003278B8;
    float *z = &D_003278B8[0][2], *y = &D_003278B8[0][1];
    for (unsigned int i = 0; i < count; ++i, ++next, ++pointIn, y += 4, z += 4, ++vertices, ++edges) {
        if (func_0012E870(*pointIn, D_003278B8[next % count]) < D_001D29E0) {
            func_0011C5F0(i);
            --i;
            --next;
            --pointIn;
            y -= 4;
            z -= 4;
            --vertices;
            --edges;
        } else {
            func_0012EE00(*edges, *pointIn, D_003278B8[next % D_003280B8]);
            func_0012EA60(*edges);
            double invZ = D_001D27B0 / (double)*z;
            *(unsigned int *)&(*edges)[3] = 0;
            float px = (float)((double)(*pointIn)[0] * invZ);
            longdouble py = *y * invZ;
            if ((double)bounds[0] > (double)px)
                *(unsigned int *)&bounds[0] = *(unsigned int *)&px;
            if (py < bounds[1])
                bounds[1] = py;
            if ((double)bounds[2] < (double)px)
                *(unsigned int *)&bounds[2] = *(unsigned int *)&px;
            if (py > bounds[3])
                bounds[3] = py;
            (*vertices)[0] = ((unsigned int *)*pointIn)[0];
            (*vertices)[1] = ((unsigned int *)*pointIn)[1];
            (*vertices)[2] = ((unsigned int *)*pointIn)[2];
            (*vertices)[3] = ((unsigned int *)*pointIn)[3];
        }
        count = D_003280B8;
    }
    return count;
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

void func_0011CD40(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { int func_00116A90(...); unsigned int ab=a+b; int *p=(int*)func_00116A90(ab*12+0x28+(d+(c+e)*2)*8,1,1); p[0]=a;p[2]=b;p[4]=c;p[6]=d;p[8]=e;p[1]=0;p[3]=0;p[5]=0;p[7]=0;p[9]=0; if(a>0)p[1]=(int)(p+10);if(b>0)p[3]=(int)(p+a*3+10);if(c>0)p[5]=(int)(p+ab*3+10);if(d>0)p[7]=(int)(p+ab*3+c*4+10);if(e>0)p[9]=(int)(p+(d+c*2)*2+ab*3+10);}

void func_0011CDF0(int param_1)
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
    extern float D_001D27B8;
    double x = a;
    *(float *)(p + 0x18) = (float)x;
    *(int *)(p + 0x1c) = *(int *)&b;
    *(int *)(p + 0x20) = *(int *)&c;
    *(int *)(p + 0x24) = *(int *)&d;
    *(unsigned int *)(p + 0x14) &= ~0x1f;
    if ((double)a > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 1;
    if ((double)b > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 2;
    if ((double)c > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 4;
    if ((double)d > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 8;
    if ((double)D_001D27B8 != (double)a || (double)D_001D27B8 != (double)b ||
        (double)D_001D27B8 != (double)c || (double)D_001D27B8 != (double)d)
        *(unsigned int *)(p + 0x14) |= 0x10;
}
#pragma optimize("", on)
