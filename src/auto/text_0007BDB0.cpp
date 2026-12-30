/* 16 functions from 0x0007BDB0 to 0x0007CC4C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_0007C760 { int *f0; char *f4; int *f8; float *fc; int *f10; float *f14; int *f18; float *f1c; int *f20; float *f24; };
extern struct S_0007C760 *__cdecl mesh_alloc(int, int, int, int, int);
extern float __cdecl _func_00131760(void);
extern float __cdecl _func_0012EA60(void *);
extern void __cdecl particle_clear_channels(int);
extern void __cdecl _func_0011CE10(int, int);
extern void __cdecl _func_0011CE20(int, int);
extern void __cdecl _func_0011CE30(int, int, int);
extern void __cdecl _func_0011CE50(int, int, int, int, int);
extern void __cdecl _func_0011CF30(int, int, int);

struct V3_7BE40 { float x, y, z; };
extern void __cdecl flush_vertex(void);
extern void __cdecl _func_00137A60(int);
extern void __cdecl _func_00137A90(int, int);
static inline void vtx_7BE40(struct V3_7BE40 v, int col, int u, int w)
{
  extern undefined4 g_vertex_x;
  extern undefined4 g_vertex_y;
  extern undefined4 g_vertex_z;
  flush_vertex();
  *(struct V3_7BE40 *)&g_vertex_x = v;
  _func_00137A60(col);
  _func_00137A90(u, w);
}

static inline void vtx3_7BE40(float x, float y, float z, int col, int u, int w)
{
  extern float g_vertex_x;
  extern float g_vertex_y;
  extern float g_vertex_z;
  flush_vertex();
  g_vertex_x = x;
  g_vertex_y = y;
  g_vertex_z = z;
  _func_00137A60(col);
  _func_00137A90(u, w);
}

void func_0007BDB0(void)
{
  extern undefined4 D_002FA718;
  int func_0011B990(...);
  extern undefined4 D_002FA720;
  int iVar1;
  
  iVar1 = D_002FA718;
  *(short *)(D_002FA718 + 0x2a) = *(short *)(D_002FA718 + 0x2a) + -1;
  func_0011B990(iVar1);
  D_002FA720 = 0;
  return;
}

int func_0011E3D0(...);
int func_000E8390(...);
int func_0011CFC0(...);
void func_0007BDD0(void)
{
    struct E { int a[3]; float step; float time; int b[2]; };
    extern int D_002FA71C;
    extern char D_002FA900;
    extern float float_0_0;
    E *p = (E *)&D_002FA900;
    if (D_002FA71C) {
        int i = 0;
        int n = D_002FA71C;
        if (n > 0) {
            E *q = p;
            E *end = p + n;
            do {
                if ((p->time -= p->step) < float_0_0) {
                    D_002FA71C = --n;
                    end--;
                    *q = *end;
                    i--;
                    n = *(volatile int *)&D_002FA71C;
                    q--;
                    p = q;
                }
                i++;
                q++;
                p++;
            } while (i < n);
        }
    }
}

#pragma optimize("y", on)
// Draws the ribbon of glowing segments: for each active segment it builds the
// segment's transform, computes a fade-out colour from its phase, and emits
// the quad strip for the segment's 8 points, alternating two spin matrices.
void func_0007BE40(void)
{
  struct Seg { float r, g, b, x, t; int a; char *o; };
  extern int D_002FA71C;
  extern char D_002FA900;
  extern char D_002FA8A8;
  extern float D_002FA734[];
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int render_apply_material(...);
  int func_001378E0(...);
  float fabs_f(float);
  int pack_argb(float, float, float, int);
  int mesh_get_bone_matrix(...);
  int node_build_render_matrix(...);
  int matrix_multiply(...);
  int func_0012FCF0(void *, float);
  int func_0012F5B0(...);
  int func_0012E590(...);
  float Sin(float);
  int end_vertex_batch(...);
  __declspec(align(16)) float world[16];
  __declspec(align(16)) float spin_a[16];
  __declspec(align(16)) float spin_b[16];
  __declspec(align(16)) float obj_mtx[16];
  __declspec(align(16)) float parent_mtx[16];

  if (D_002FA71C == 0) return;
  func_0012F120(world);
  func_0012F120(spin_a);
  func_0012F120(spin_b);
  func_001364D0(world);
  func_00138440(0);
  render_apply_material(&D_002FA8A8);
  func_001378E0(3, 7);
  for (int i = 0; i < D_002FA71C; i++) {
    struct Seg *seg = (struct Seg *)&D_002FA900;
    float phase = seg[i].t;
    float wave = fabs_f((seg[i].t - 0.5f) + (seg[i].t - 0.5f));
    wave = wave * wave * wave;
    float fade = 1.0f - wave;
    int color = pack_argb(fade * seg[i].r, fade * seg[i].g, fade * seg[i].b, 0x3f800000);
    mesh_get_bone_matrix(*(int *)(seg[i].o + 0x98), seg[i].a, obj_mtx);
    node_build_render_matrix(*(int *)(seg[i].o + 0x2c), parent_mtx);
    matrix_multiply(world, obj_mtx, parent_mtx);
    func_0012FCF0(spin_a, phase * 12.5663605f);
    func_0012FCF0(spin_b, (1.0f - phase) * 12.5663605f);
    float sub_phase = phase;
    int use_a = 0;
    for (int j = 0; j < 96; j += 12) {
      struct V3_7BE40 q0, q1, q2, q3;
      if (use_a) {
        func_0012F5B0(&q0, D_002FA734 + j - 3, spin_a);
        func_0012F5B0(&q1, D_002FA734 + j, spin_a);
        func_0012F5B0(&q2, D_002FA734 + j + 3, spin_a);
        func_0012F5B0(&q3, D_002FA734 + j + 6, spin_a);
      } else {
        func_0012F5B0(&q0, D_002FA734 + j - 3, spin_b);
        func_0012F5B0(&q1, D_002FA734 + j, spin_b);
        func_0012F5B0(&q2, D_002FA734 + j + 3, spin_b);
        func_0012F5B0(&q3, D_002FA734 + j + 6, spin_b);
      }
      use_a ^= 1;
      q0.x *= wave + wave + 1.0f;
      q0.z *= wave + wave + 1.0f;
      q1.x *= wave + wave + 1.0f;
      q1.z *= wave + wave + 1.0f;
      q2.x *= wave + wave + 1.0f;
      q2.z *= wave + wave + 1.0f;
      q3.x *= wave + wave + 1.0f;
      q3.z *= wave + wave + 1.0f;
      func_0012E590(&q0, &world[12]);
      func_0012E590(&q1, &world[12]);
      func_0012E590(&q2, &world[12]);
      func_0012E590(&q3, &world[12]);
      float lift = Sin(sub_phase * 12.5663605f) * 5.0f;
      q0.y += lift;
      q1.y += lift;
      q2.y += lift;
      q3.y += lift;
      sub_phase += 0.25f;
      vtx3_7BE40(q0.x, q0.y, q0.z, color, 0, 0);
      vtx3_7BE40(q1.x, q1.y, q1.z, color, 0x3f800000, 0);
      vtx3_7BE40(q2.x, q2.y, q2.z, color, 0, 0x3f800000);
      vtx3_7BE40(q2.x, q2.y, q2.z, color, 0, 0x3f800000);
      vtx3_7BE40(q1.x, q1.y, q1.z, color, 0x3f800000, 0);
      vtx3_7BE40(q3.x, q3.y, q3.z, color, 0x3f800000, 0x3f800000);
    }
  }
  end_vertex_batch();
  func_00138440(1);
}
void func_0007C3F0(float scale, unsigned int color, int a, int b) {
 extern int D_002FA71C;
 extern unsigned char D_002FA900;
 extern float D_001D290C;
 extern float D_001D6008;
 extern unsigned int frame_rate;
 extern float float_1_0;
 if (D_002FA71C < 0x20) {
  char *entry = (char *)&D_002FA900 + D_002FA71C * 0x1c;
  *(float *)(entry+0x0) = (float)((color >> 16) & 0xff) * D_001D6008;
  *(float *)(entry+0x4) = (float)((color >> 8) & 0xff) * D_001D6008;
  *(float *)(entry+0x8) = (float)(color & 0xff) * D_001D6008;
  *(int *)(entry+0x10) = 0x3f800000;
  *(float *)(entry+0xc) = float_1_0 / ((float)frame_rate * scale);
  *(int *)(entry+0x18) = a;
  *(int *)(entry+0x14) = b;
  D_002FA71C++;
 }
}

void func_0007C4C0(int p) { extern int D_002FA71C; extern char D_002FA900; extern int D_002FA918; extern unsigned int frame_rate; int i=0; char *q=&D_002FA900; while(i<D_002FA71C) { if(D_002FA918==p) { float f=1.0f/(float)frame_rate; *(float*)(q+0xc)=f+f; return; } ++i; q+=0x1c; } }

// Builds a 10x10 mesh into *mesh: random jittered vertex positions, the
// matching normals and a constant colour and texture set, then configures
// the emitter q with its fixed parameters.
void _func_0007C520(int *mesh, void *emitter)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_half, _D_001D4270, _D_001D2BB4, float_1_0, _D_001D5D00;
  unsigned int i;

  *mesh = mesh_alloc(10, 10, 1, 4, 1);
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh + 4) + i) = func_00131760() - float_half;
    *(float *)(*(int *)(*mesh + 4) + i + 4) = func_00131760() - float_half;
    *(float *)(*(int *)(*mesh + 4) + i + 8) = func_00131760() - float_half;
    func_0012EA60((void *)(*(int *)(*mesh + 4) + i));
    *(float *)(*(int *)(*mesh + 4) + i) = func_00131760() * *(float *)(*(int *)(*mesh + 4) + i) * _D_001D4270;
    *(float *)(*(int *)(*mesh + 4) + i + 4) = func_00131760() * *(float *)(*(int *)(*mesh + 4) + i + 4) * _D_001D4270;
    *(float *)(*(int *)(*mesh + 4) + i + 8) = func_00131760() * *(float *)(*(int *)(*mesh + 4) + i + 8) * _D_001D4270;
  }
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh + 12) + i) = -(*(float *)(*(int *)(*mesh + 4) + i) * 0.02f);
    *(float *)(*(int *)(*mesh + 12) + i + 4) = float_1_0 - func_00131760() * 2;
    *(float *)(*(int *)(*mesh + 12) + i + 8) = -(*(float *)(*(int *)(*mesh + 4) + i + 8) * 0.02f);
  }
  *(unsigned int *)(*(int *)(*mesh + 20)) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh + 20) + 4) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh + 20) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh + 20) + 12) = 0x3f800000;
  for (i = 0; i < 32; i += 8) {
    *(float *)(*(int *)(*mesh + 28) + i) = func_00131760() * _D_001D5D00 + 70.0f;
    *(float *)(*(int *)(*mesh + 28) + i + 4) = *(float *)(*(int *)(*mesh + 28) + i);
  }
  *(unsigned int *)(*(int *)(*mesh + 36)) = 0;
  *(unsigned int *)(*(int *)(*mesh + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*mesh + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh + 36) + 12) = 0x3f800000;
  particle_clear_channels(emitter);
  func_0011CE10(emitter, 0);
  func_0011CE20(emitter, 0);
  func_0011CE30(emitter, 0x42fa0000, 0x42fa0000);
  func_0011CE50(emitter, 0, 0xbeb33333, 0xbeb33333, 0xbdcccccd);
  func_0011CF30(emitter, 0xc3480000, 0xc3480000);
  func_0011CFC0(emitter, 0x41700000);
}
#pragma optimize("", on)

void _func_0007C710(void)
{
  extern int D_001D6654;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007C520(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6654, _func_0007C520);
  _func_0011D270(&D_001D6654, _func_0007FC90);
  _func_0011D290(&D_001D6654, _func_00085E20);
  _func_0011D2B0(&D_001D6654, _func_000688D0);
}

void func_0007C750(void) {
    extern int D_001D6654;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6654);
}

extern float float_1_0, D_001D2B64;
extern void __cdecl _func_0011CFC0(int, int);
void _func_0007C760(int *param_1, undefined4 param_2)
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
  extern float D_001D2B64;
  unsigned int i;
  float f;

  *param_1 = mesh_alloc(10, 1, 1, 1, 1);
  i = 0;
  do {
    f = func_00131760();
    *(float *)(i + *(int *)(*param_1 + 4)) = f + f - float_1_0;
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + i) = 0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * D_001D2B64;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * D_001D2B64;
    i += 0xc;
  } while (i < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3e4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0x3ecccccd;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3ecccccd;
  **(undefined4 **)(*param_1 + 0x1c) = 0x41700000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x41700000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x442f0000, 0x44480000);
  func_0011CE50(param_2, 0, 0xbf19999a, 0, 0xbe800000);
  func_0011CF30(param_2, 0x42700000, 0x42700000);
  func_0011CFC0(param_2, 0);
}

void func_0007C8E0(int param_1, int param_2)
{
  int func_00116A90(...);
  int particle_system_restart(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 1;
  *(undefined4 *)(param_2 + 0x120) = 1;
  particle_system_restart(param_1);
  return;
}

int func_0011CFC0(int, int);
void func_0007C940(int p) { int n; func_0011E3D0(p); n=func_000E8390(); if(n!=-1 && n>0 && n<=2) func_0011CFC0(p+0x54,0x42200000); else func_0011CFC0(p+0x54,0); }

void func_0007C990(void) {
    extern int D_001D6660;
    extern void func_0007C760(void);
    extern void func_0007C8E0(void);
    extern void func_00079D10(void);
    extern void func_0007C940(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6660, func_0007C760);
    func_0011D270(&D_001D6660, func_0007C8E0);
    func_0011D290(&D_001D6660, func_00079D10);
    func_0011D2B0(&D_001D6660, func_0007C940);
    func_0011D2D0(&D_001D6660, func_00092810);
    func_0011D2F0(&D_001D6660, func_00083D60);
}

void func_0007C9F0(void) {
    extern int D_001D6660;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6660);
}

// Creates a particle emitter with 20 particles (in *out): random positions and velocities, a
// fixed colour, random sizes and a whole-texture rectangle, then sets up the effect `effect`.
// Field offsets in the emitter: +4 positions, +12 velocities, +20 colours, +28 sizes, +36 texture.
void _func_0007CA00(int *out, void *effect)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_half, _D_001D27D4, _D_001D28C0, _D_001D386C, float_30_0, _D_001D2B60;
  unsigned int off;

  *out = mesh_alloc(20, 20, 1, 4, 1);
  for (off = 0; off < 240; off += 12) {
    *(float *)(*(int *)(*out + 4) + off) = func_00131760() - float_half;
    *(float *)(*(int *)(*out + 4) + off + 4) = func_00131760() - float_half;
    *(float *)(*(int *)(*out + 4) + off + 8) = func_00131760() - float_half;
    func_0012EA60((void *)(*(int *)(*out + 4) + off));
    *(float *)(*(int *)(*out + 4) + off) = func_00131760() * *(float *)(*(int *)(*out + 4) + off) * _D_001D27D4;
    *(float *)(*(int *)(*out + 4) + off + 4) = func_00131760() * *(float *)(*(int *)(*out + 4) + off + 4) * _D_001D27D4;
    *(float *)(*(int *)(*out + 4) + off + 8) = func_00131760() * *(float *)(*(int *)(*out + 4) + off + 8) * 2.0f;
  }
  for (off = 0; off < 240; off += 12) {
    *(float *)(*(int *)(*out + 12) + off) = func_00131760() * _D_001D28C0 - _D_001D386C;
    *(float *)(*(int *)(*out + 12) + off + 4) = func_00131760() * _D_001D28C0 - _D_001D386C;
    *(unsigned int *)(*(int *)(*out + 12) + off + 8) = 0x3f800000;
  }
  *(unsigned int *)(*(int *)(*out + 20)) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out + 20) + 4) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out + 20) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out + 20) + 12) = 0x3f800000;
  for (off = 0; off < 32; off += 8) {
    *(float *)(*(int *)(*out + 28) + off) = func_00131760() * float_30_0 + _D_001D2B60;
    *(float *)(*(int *)(*out + 28) + off + 4) = func_00131760() * float_30_0 + _D_001D2B60;
  }
  *(unsigned int *)(*(int *)(*out + 36)) = 0;
  *(unsigned int *)(*(int *)(*out + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*out + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out + 36) + 12) = 0x3f800000;
  particle_clear_channels(effect);
  func_0011CE10(effect, 0);
  func_0011CE20(effect, 0);
  func_0011CE30(effect, 0x43df0000, 0x44030000);
  func_0011CE50(effect, 0, 0xbe800000, 0xbe800000, 0xbfc00000);
  func_0011CF30(effect, 0xc28c0000, 0xc2820000);
  func_0011CFC0(effect, 0x42480000);
}
#pragma optimize("",on)

void _func_0007CC00(void)
{
  extern int D_001D666C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007CA00(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D666C, _func_0007CA00);
  _func_0011D270(&D_001D666C, _func_0007FC90);
  _func_0011D290(&D_001D666C, _func_00085E20);
  _func_0011D2B0(&D_001D666C, _func_000688D0);
}

void func_0007CC40(void) {
    extern int D_001D666C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D666C);
}

