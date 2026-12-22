/* 15 functions from 0x0005CFA0 to 0x0005DE21, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern float _D_001D27B8;
void func_0012E6D0(void *out, int a, int b);
float func_0012E8C0(void *a, void *b);

extern void func_0012ED20(void *, void *, float);
extern void func_0012E590(void *, void *);
extern void func_0012ECA0(void *, float);
extern float func_0012E940(void *);
extern void func_0005D5D0(int *);
extern bool _func_0005D690(int *p, int q);
extern float _D_001D27B0;

extern float _D_001D2BC0;
extern float _D_002EEE80;

void _func_0005DB00(void)
{
  extern float D_002EEEE8[3];
  extern float D_002EEEF8[3];
  extern float D_002EEE80;
  extern float D_002EEE6C;
  extern float D_001D27B0;
  extern int D_002EED18;
  extern int D_00324AFC;
  void func_0012F0F0(float *);
  void func_0012FC50(float *, float);
  void func_0012F610(float *, float *);
  __declspec(align(16)) float m[16];

  D_002EEEE8[0] = 0.0f;
  D_002EEEE8[1] = 0.0f;
  D_002EEEE8[2] = 350.0f;
  D_002EEEF8[0] = 0.0f;
  D_002EEEF8[1] = 100.0f;
  D_002EEEF8[2] = 600.0f;
  func_0012F0F0(m);
  func_0012FC50(m, -D_002EEE80);
  func_0012F610(D_002EEEE8, m);
  func_0012F610(D_002EEEF8, m);
  D_002EEE6C = 1.0f;
  if (D_001D27B0 > *(float *)(D_002EED18 + 0x324))
    D_002EEE6C = *(float *)(D_002EED18 + 0x324);
  if (D_002EEE6C > *(float *)(D_00324AFC + 0x324))
    D_002EEE6C = *(float *)(D_00324AFC + 0x324);
}

void _func_0005DBE0(float *p) { void _func_0005DA90(float *); void func_0012E6D0(float *, void *, void *); extern float g_cameraPosition[3]; extern float D_002EEE94[3]; float func_00131220(float); void func_0012E750(float *); float v[3]; float s; _func_0005DA90(v); func_0012E6D0(p, g_cameraPosition, D_002EEE94); s = func_00131220((v[0] * v[0] - v[2] * v[2]) / (p[0] * p[0] + p[2] * p[2])); p[1] = v[1]; p[0] = s * p[0]; p[2] = s * p[2]; func_0012E750(p); }

void func_0005DC60(void)
{
  extern float D_002EEEDC;
  extern float D_001D27B0;
  extern float D_001D27FC;
  extern float D_001D2BB4;
  float func_0012E940(void *);
  void func_0012ECA0(void *, float);
  extern int D_002EEF0C;
  extern int g_cameraPosition;
  extern int D_002EEF10;
  extern int D_002EEF14;
  extern int D_002EEE94;
  char func_00060B60(int *, void *, int);
  struct { int a, b, c, d; } x;
  float v;
  if (D_002EEEDC < D_001D27B0)
  {
    x.a = g_cameraPosition;
    x.b = D_002EEF0C;
    x.c = D_002EEF10;
    x.d = D_002EEF14;
    v = func_0012E940(&x);
    func_0012ECA0(&x, (D_001D27FC + v) / v);
    if (!func_00060B60(&D_002EEE94, &x, 0))
    {
      D_002EEEDC = D_002EEEDC + D_001D2BB4;
      if (D_002EEEDC > D_001D27B0)
      {
        D_002EEEDC = 1.0f;
      }
    }
  }
}

void func_0005DD10(void) {
 int func_0012E6D0(...); extern int g_cameraPosition,D_002EEE94;
 float func_0012E940(...); extern float D_002EEEAC,D_001D27B8;
 float func_0012EA60(int); void func_0012ECA0(void *, float); int func_0012E590(...); extern int D_002EEECC;
 float v; char local[16];
 func_0012E6D0(local,&D_002EEE94,&g_cameraPosition);
 v=func_0012E940(local)-D_002EEEAC;
 func_0012EA60((int)local);
 if (v<D_001D27B8) func_0012ECA0(local,v*0.32f);
 else func_0012ECA0(local,v*0.08f);
 func_0012E590(&D_002EEECC,local);
}

void func_0005DDA0(void) {
 struct V4 { float x, y, z, w; };
 extern float g_cameraPosition,D_002EEF10,D_002EEF14; extern float D_002EEE98,D_002EEEA8,D_002EEF0C,D_002EEED0;
 int func_00060B60(V4 *, V4 *, V4 *); V4 a, b;
 b.x=g_cameraPosition; b.z=D_002EEF10; b.w=D_002EEF14;
 a.x=g_cameraPosition; a.z=D_002EEF10; a.w=D_002EEF14;
 b.y=D_002EEEA8+D_002EEE98+10.0f; a.y=D_002EEE98;
 func_00060B60(&b,&a,&a);
 D_002EEED0+=(D_002EEEA8+a.y-D_002EEF0C)*0.01f;
}
struct Vec4_5DC60 { int a, b, c, d; };
