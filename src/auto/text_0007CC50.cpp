/* 15 functions from 0x0007CC50 to 0x0007D77D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

// Builds a second particle sprite mesh at *mesh_out (10 points, 12-byte stride,
// 16 shade entries, fixed colour and size states) and sets the emitter's
// parameters on ctx. Same layout as the mesh in _func_00087AF0, other values.
void func_0007CC50(int *mesh_out, undefined4 ctx)
{
  int mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  unsigned int i;
  float f;
  float shade;
  float alpha;

  *mesh_out = mesh_alloc(10, 1, 0x10, 1, 1);
  i = 0;
  do {
    f = func_00131760();
    *(float *)(i + *(int *)(*mesh_out + 4)) = f + f - float_1_0;
    *(undefined4 *)(*(int *)(*mesh_out + 4) + 4 + i) = 0;
    f = func_00131760();
    *(float *)(*(int *)(*mesh_out + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*mesh_out + 4) + i));
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * *(float *)(*(int *)(*mesh_out + 4) + i) * 2.0f;
    *(float *)(*(int *)(*mesh_out + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*mesh_out + 4) + 8 + i) * 2.0f;
    *(undefined4 *)(*(int *)(*mesh_out + 4) + 4 + i) = 0xc2820000;
    i += 0xc;
  } while (i < 0x78);
  **(undefined4 **)(*mesh_out + 0xc) = 0xbc23d70a;
  *(undefined4 *)(*(int *)(*mesh_out + 0xc) + 4) = 0x3d4ccccd;
  *(undefined4 *)(*(int *)(*mesh_out + 0xc) + 8) = 0x3e99999a;
  i = 0;
  do {
    shade = func_00131760() * 0.4f;
    alpha = func_00131760() * 0.1f;
    shade = shade + 0.6f;
    *(float *)(i + *(int *)(*mesh_out + 0x14)) = shade;
    *(float *)(*(int *)(*mesh_out + 0x14) + 4 + i) = shade;
    *(float *)(*(int *)(*mesh_out + 0x14) + 8 + i) = shade;
    *(float *)(*(int *)(*mesh_out + 0x14) + 0xc + i) = alpha + 0.1f;
    i += 0x10;
  } while (i < 0x100);
  **(undefined4 **)(*mesh_out + 0x1c) = 0x40c00000;
  *(undefined4 *)(*(int *)(*mesh_out + 0x1c) + 4) = 0x40c00000;
  **(undefined4 **)(*mesh_out + 0x24) = 0;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(ctx);
  func_0011CE10(ctx, 0);
  func_0011CE20(ctx, 0);
  func_0011CE30(ctx, 0x43c80000, 0x44480000);
  func_0011CE50(ctx, 0, 0, 0, 0xbd23d70a);
  func_0011CF30(ctx, 0x41900000, 0x41900000);
  func_0011CFC0(ctx, 0);
}

/* state of the fade, private to this file */
static int D_002FAC8C, D_002FAC90;
static float D_002FAC80, D_002FAC88;

#pragma optimize("gy", on)
void func_0007CE20(char *param_1)
{
  int func_0011E3D0(char *);
  int func_000E8390(void);
  int func_0011CFC0(char *, int);
  int n;
  func_0011E3D0(param_1);
  n = func_000E8390();
  if (n != -1 && n > 0 && n <= 2)
    func_0011CFC0(param_1 + 0x54, 0);
  else
    func_0011CFC0(param_1 + 0x54, 0);
}
#pragma optimize("", on)
void func_0007CE50(void) {
    extern int D_001D667C;
    extern void func_0007CC50(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_0007CE20(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D667C, func_0007CC50);
    func_0011D270(&D_001D667C, func_00083D00);
    func_0011D290(&D_001D667C, func_00079D10);
    func_0011D2B0(&D_001D667C, func_0007CE20);
    func_0011D2D0(&D_001D667C, func_00092810);
    func_0011D2F0(&D_001D667C, func_00083D60);
}

void func_0007CEB0(void) {
    extern int D_001D667C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D667C);
}

void func_0007CEC0(void) {
    extern int D_002FAC8C;
    extern int D_002FAC90;
    D_002FAC8C = 0;
    D_002FAC90 = 0;
}

void func_0007CED0(void)
{
  extern int g_player, D_001D44F8, D_001D3BC4;
  int sound_find(...);
  int func_00102E80(...);
  int func_00110300(...);
  int node_copy_front_matrix(int, void *);
  int node_set_matrix(int, void *, int);
  int node_commit_matrix(int);
  __m128 dummy = _mm_setzero_ps();
  float a[16];
  int *object = (int *)(g_player + 44);
  int node = *object;
  func_00102E80(sound_find(g_player, &D_001D44F8));
  node_copy_front_matrix(node, a);
  a[13] += 10000.0f;
  node_set_matrix(node, a, 0);
  node_commit_matrix(node);
  D_002FAC8C = 1;
  D_002FAC90 = 0;
  D_002FAC80 = 0.0f;
  D_002FAC88 = -1.0f;
  int r = func_00110300(*object, &D_001D3BC4, 0);
  *(unsigned short *)(r + 32) |= 1;
}

#pragma optimize("y", on)
void func_0007CF70(void) { extern int g_player; extern float D_001D2888; extern unsigned char D_00308151; extern int D_002FAC8C,D_002FAC90; int node_copy_front_matrix(int,void*); int node_set_matrix(int,void*,int); int node_commit_matrix(int); void func_0005A750(void); __m128 dummy = _mm_setzero_ps(); float a[16]; int esi=*(int*)(g_player+44); node_copy_front_matrix(esi,a); a[13] -= D_001D2888; node_set_matrix(esi,a,0); node_commit_matrix(esi); D_002FAC8C=0; D_002FAC90=0; if(!D_00308151)func_0005A750(); }
#pragma optimize("", on)
/* Draws a flat disc of radius scale in 20 wedges around the origin, each wedge
   a fan of quads from the centre to its two edge points. The vertex colour is
   color; the object's alpha at +0xc is 1 on the centre and flag ? 0 : 1 on the
   rim. */
static void func_0007CFE0(const void *obj, int flag, float scale, float color)
{
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  float Sin(float);
  float Cos(float);
  int flush_vertex(void);
  int draw_quad(const void *);
  struct Vec { float x, y, z; };
  unsigned int i;
  float a, b;
  Vec p0, p1;
  for (i = 0; i < 20; i++) {
    a = (float)i * 0.314159006f;
    b = i == 19 ? 0.0f : (float)(i + 1) * 0.314159006f;
    p0.x = Sin(a) * scale;
    p0.y = Cos(a) * scale;
    p1.x = Sin(b) * scale;
    p1.y = Cos(b) * scale;
    flush_vertex();
    g_vertex_x = 0.0f; g_vertex_y = 0.0f; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = 1.0f;
    draw_quad(obj);
    flush_vertex();
    g_vertex_x = p1.x; g_vertex_y = p1.y; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = flag ? 0.0f : 1.0f;
    draw_quad(obj);
    flush_vertex();
    g_vertex_x = p0.x; g_vertex_y = p0.y; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = flag ? 0.0f : 1.0f;
    draw_quad(obj);
    flush_vertex();
    g_vertex_x = 0.0f; g_vertex_y = 0.0f; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = 1.0f;
    draw_quad(obj);
    flush_vertex();
    g_vertex_x = p0.x; g_vertex_y = p0.y; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = flag ? 0.0f : 1.0f;
    draw_quad(obj);
    flush_vertex();
    g_vertex_x = p1.x; g_vertex_y = p1.y; g_vertex_z = color;
    *(float *)((char *)obj + 0xc) = flag ? 0.0f : 1.0f;
    draw_quad(obj);
  }
}

/* Draws the player's ground marker effect: a centre quad and two expanding coloured rings
   (a yellow pair after the first pulse). Timers are kept in the D_002FAC8x globals. */
void _func_0007D1F0(void)
{
  extern int g_player;
  extern float D_002FAC84, D_001E3F60, D_001E3F64, D_001E3F5C, D_001D2804, D_001D35F8;
  int node_copy_front_matrix(...); int render_apply_material(...); int func_001364D0(...); int render_disable_lights(...); int func_001378E0(...); int end_vertex_batch(...);
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct __declspec(align(16)) Color { float r, g, b, a; };
  struct Light { unsigned int z[22]; };
  Color color;
  Matrix xform;
  Light light;

  if (D_002FAC8C != 0) {
    if (D_002FAC88 < 0.0f) {
      extern float g_time;
      D_002FAC88 = g_time;
      return;
    }
    D_002FAC80 = D_002FAC80 + 0.0500000007f;
    if (D_002FAC80 > 2.5f) D_002FAC80 = 2.5f;
    if (D_002FAC90 == 0 && D_002FAC80 > 1.0f) {
      D_002FAC90 = 1;
      D_002FAC84 = 0.0f;
    }
    node_copy_front_matrix(*(int *)(g_player + 0x2c), &xform);
    xform.m[3][0] += *(float *)(g_player + 0x40);
    xform.m[3][1] += D_001E3F64 + *(float *)(g_player + 0x44);
    xform.m[3][2] += *(float *)(g_player + 0x48);
    xform.m[3][0] += D_001E3F60 * xform.m[2][0];
    xform.m[3][1] += D_001E3F60 * xform.m[2][1];
    xform.m[3][2] += D_001E3F60 * xform.m[2][2];
    light.z[0] = 0; light.z[1] = 0; light.z[2] = 0; light.z[6] = 0; light.z[10] = 4; light.z[11] = 5; light.z[12] = 0; light.z[18] = 0; light.z[17] = 1; light.z[19] = 1;
    render_apply_material(&light);
    func_001364D0(&xform);
    render_disable_lights();
    color.r = 1.0f; color.g = 1.0f; color.b = 1.0f; color.a = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0((int *)&color, 0, D_001E3F5C * 80.0f, 0.0f);
    end_vertex_batch();
    color.r = 1.0f; color.g = 0.0f; color.b = 0.0f; color.a = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0((int *)&color, 1, D_001E3F5C * D_002FAC80 * 50.0f, 4.0f);
    end_vertex_batch();
    func_001378E0(3, 3);
    func_0007CFE0((int *)&color, 1, D_001E3F5C * D_002FAC80 * 50.0f, -4.0f);
    end_vertex_batch();
    if (D_002FAC90 != 0) {
      D_002FAC84 = D_002FAC84 + 0.0500000007f;
      if (D_002FAC84 > 2.5f) D_002FAC84 = 2.5f;
      color.r = 1.0f; color.g = 1.0f; color.b = 0.0f; color.a = 1.0f;
      func_001378E0(3, 3);
      func_0007CFE0((int *)&color, 1, D_001E3F5C * D_002FAC84 * 50.0f, 8.0f);
      end_vertex_batch();
      func_001378E0(3, 3);
      func_0007CFE0((int *)&color, 1, D_001E3F5C * D_002FAC84 * 50.0f, -8.0f);
      end_vertex_batch();
    }
  }
}

#pragma optimize("", on)
void func_0007D500(void) {
    extern int D_002FADE8;
    D_002FADE8 = 0;
}

void func_0007D510(void) { extern unsigned int D_002FADE8,D_002FACD8[]; extern void func_00129C90(...); unsigned int i=0; while(i<D_002FADE8){func_00129C90(D_002FACD8[i]);++i;} }

void func_0007D540(int param_1, float param_2, float param_3)
{
  extern int D_002FADE8;
  extern float D_002FAD28[];
  extern int D_002FADA8[];
  extern float D_002FAC98[];
  extern float D_002FAD68[];
  extern int D_002FACD8[];
  float func_00131760(...);
  int func_0013BB30(...);
  D_002FAD28[D_002FADE8] = param_2;
  D_002FADA8[D_002FADE8] = param_1;
  D_002FAC98[D_002FADE8] = param_3;
  D_002FAD68[D_002FADE8] = (param_2 + param_3) * func_00131760();
  D_002FACD8[D_002FADE8] = func_0013BB30(0);
  ++D_002FADE8;
}

unsigned char func_0007D5B0(int param_1)
{
  extern int D_002FADE8;
  extern int D_002FADA8[];
  extern unsigned char D_002FAD18[];
  unsigned int i = 0;
  while (i < (unsigned int)D_002FADE8) {
    if (param_1 == D_002FADA8[i]) return D_002FAD18[i] != 0;
    ++i;
  }
  return 0;
}

void __cdecl _func_0007D5E0(void)
{
    extern int D_00313B54;
    extern unsigned int D_002FADE8;
    extern int *D_002FADA8[];
    extern char D_001D668C;
    extern char D_002FAD18[];
    extern float D_002FAD68[], D_002FAD28[], D_002FAC98[];
    extern int D_002FACD8[];
    int func_00110300(int, char *, int);
    void node_set_enabled(int, int);
    int func_0011BDD0(int, int);
    void func_0012F120(void *);
    float func_00131760(void);
    void func_0013BB50(int, void *);
    unsigned int i;
    if (D_00313B54 == 6) {
        for (i = 0; i < D_002FADE8; i++) {
            int h = func_00110300(D_002FADA8[i][0xb], &D_001D668C, 0x18);
            if (h != 0) {
                D_002FAD68[i] += 1.0f / 60.0f;
                if (D_002FAD18[i] == 1 && D_002FAD68[i] > D_002FAD28[i]) {
                    node_set_enabled(h, 0);
                    D_002FAD18[i] = 0;
                    D_002FAD68[i] = 0;
                }
                if (D_002FAD18[i] == 0 && D_002FAD68[i] > D_002FAC98[i]) {
                    node_set_enabled(h, 1);
                    D_002FAD18[i] = 1;
                    D_002FAD68[i] = 0;
                }
                if (D_002FAD18[i] == 1) {
                    int w = func_0011BDD0(*(int *)(h + 0xe0), 0);
                    if (w != 0) {
                        __declspec(align(16)) float m[16];
                        func_0012F120(m);
                        m[8] = func_00131760();
                        m[9] = func_00131760();
                        func_0013BB50(D_002FACD8[i], m);
                        *(int *)(*(int *)(*(int *)(w + 8) + 4) + 8) = D_002FACD8[i];
                        *(int *)(*(int *)(w + 8) + 8) = 0;
                        *(int *)(*(int *)(w + 8) + 0xc) = 0;
                        (*(short *)(*(int *)(h + 0xe0) + 0x2a))--;
                    }
                }
            }
        }
    }
}

void func_0007D750(undefined4 param_1)
{
  int object_create(...);
  extern undefined4 D_002FADEC;
  int iVar1;
  
  iVar1 = object_create(param_1,D_002FADEC,0xf0);
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0xbf800000;
  return;
}

