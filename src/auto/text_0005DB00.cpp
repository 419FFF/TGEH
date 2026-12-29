/* 15 functions from 0x0005CFA0 to 0x0005DE21, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern float float_0_0;
void vec3_sub(void *out, int a, int b);
float func_0012E8C0(void *a, void *b);

extern void vec3_scale(void *, void *, float);
extern void vec3_add_to(void *, void *);
extern void vec3_scale_in_place(void *, float);
extern float vec3_length(void *);
extern void func_0005D5D0(int *);
extern bool _func_0005D690(int *p, int q);
extern float float_1_0;

extern float _D_001D2BC0;
extern float _D_002EEE80;

void _func_0005DB00(void)
{
  extern float D_002EEEE8[3];
  extern float D_002EEEF8[3];
  extern float D_002EEE80;
  extern float D_002EEE6C;
  extern float float_1_0;
  extern int D_002EED18;
  extern int g_scene;
  void func_0012F0F0(float *);
  void func_0012FC50(float *, float);
  void vec3_rotate(float *, float *);
  __declspec(align(16)) float m[16];

  D_002EEEE8[0] = 0.0f;
  D_002EEEE8[1] = 0.0f;
  D_002EEEE8[2] = 350.0f;
  D_002EEEF8[0] = 0.0f;
  D_002EEEF8[1] = 100.0f;
  D_002EEEF8[2] = 600.0f;
  func_0012F0F0(m);
  func_0012FC50(m, -D_002EEE80);
  vec3_rotate(D_002EEEE8, m);
  vec3_rotate(D_002EEEF8, m);
  D_002EEE6C = 1.0f;
  if (float_1_0 > *(float *)(D_002EED18 + 0x324))
    D_002EEE6C = *(float *)(D_002EED18 + 0x324);
  if (D_002EEE6C > *(float *)(g_scene + 0x324))
    D_002EEE6C = *(float *)(g_scene + 0x324);
}

void _func_0005DBE0(float *p) { void _func_0005DA90(float *); void func_0012E6D0(float *, void *, void *); extern float D_002EEF08[3]; extern float g_cameraTargetPosition[3]; float sqrt_f(float); void func_0012E750(float *); float v[3]; float s; _func_0005DA90(v); func_0012E6D0(p, D_002EEF08, g_cameraTargetPosition); s = sqrt_f((v[0] * v[0] - v[2] * v[2]) / (p[0] * p[0] + p[2] * p[2])); p[1] = v[1]; p[0] = s * p[0]; p[2] = s * p[2]; func_0012E750(p); }

void func_0005DC60(void)
{
  extern float g_cameraMoveScale;
  extern float float_1_0;
  extern float D_001D27FC;
  extern float D_001D2BB4;
  float vec3_length(void *);
  void vec3_scale_in_place(void *, float);
  extern int D_002EEF0C;
  extern int g_cameraPosition;
  extern int D_002EEF10;
  extern int D_002EEF14;
  extern int g_cameraTargetPosition;
  char func_00060B60(int *, void *, int);
  struct { int a, b, c, d; } x;
  float v;
  if (g_cameraMoveScale < float_1_0)
  {
    x.a = g_cameraPosition;
    x.b = D_002EEF0C;
    x.c = D_002EEF10;
    x.d = D_002EEF14;
    v = vec3_length(&x);
    vec3_scale_in_place(&x, (D_001D27FC + v) / v);
    if (!func_00060B60(&g_cameraTargetPosition, &x, 0))
    {
      g_cameraMoveScale = g_cameraMoveScale + 0.0199999996f;
      if (g_cameraMoveScale > float_1_0)
      {
        g_cameraMoveScale = 1.0f;
      }
    }
  }
}

void func_0005DD10(void) {
 int vec3_sub(...); extern int g_cameraPosition,g_cameraTargetPosition;
 float vec3_length(...); extern float D_002EEEAC,float_0_0;
 float func_0012EA60(int); void vec3_scale_in_place(void *, float); int vec3_add_to(...); extern int g_cameraCorrection;
 float v; char local[16];
 vec3_sub(local,&g_cameraTargetPosition,&g_cameraPosition);
 v=vec3_length(local)-D_002EEEAC;
 func_0012EA60((int)local);
 if (v<float_0_0) vec3_scale_in_place(local,v*0.32f);
 else vec3_scale_in_place(local,v*0.08f);
 vec3_add_to(&g_cameraCorrection,local);
}

void func_0005DDA0(void) {
 struct V4 { float x, y, z, w; };
 extern float g_cameraPosition,D_002EEF10,D_002EEF14; extern float D_002EEE98,D_002EEEA8,D_002EEF0C,D_002EEED0;
 int func_00060B60(V4 *, V4 *, V4 *); V4 a, b;
 b.x=g_cameraPosition; b.z=D_002EEF10; b.w=D_002EEF14;
 a.x=g_cameraPosition; a.z=D_002EEF10; a.w=D_002EEF14;
 b.y=D_002EEE98+D_002EEEA8+10.0f; a.y=D_002EEE98;
 func_00060B60(&b,&a,&a);
 D_002EEED0+=(D_002EEEA8+a.y-D_002EEF0C)*0.01f;
}
struct Vec4_5DC60 { int a, b, c, d; };
