/* 12 functions from 0x000C7D70 to 0x000C8C12, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_000C8530 { float a, b, c, d; unsigned int y; float e; unsigned char active; };
struct Ent_C8180 { int obj; char c; char pad[0x1b]; int a; int b; int d; };
struct GtObj { char pad0[0x14]; char unk14; char pad15[7]; char **info; char pad20[0xc]; void *unk2C; };
struct GtPath { int unk0; int count; };
struct GtGhost { GtObj *obj; char unk4; char pad5[0x1b]; int points; int type; float value; };
struct GtSlot { char pad0[0x18]; char unk18; char pad19[3]; };
struct GtState {
  int state; float unk4; float speed; GtObj *train;
  float mtx[16];
  GtPath *path; int count; float total; float unk5C; float unk60;
  char pad64[0x34];
  int unk98;
  float lengths[101];
  GtGhost ghosts[25];
  GtSlot slots[8];
  GtObj *unk75C; float unk760; char unk764; GtObj *unk768; GtObj *unk76C; int unk770;
};
struct Mtx_C85E0 { float m[16]; };
struct Pt_C84C0 { float x, y, vx, vy; int score; float timer; char active; };
struct Board_C84C0 { int total; char pad[0x5e0]; Pt_C84C0 popups[8]; };
struct Ent_C85E0 { int obj; char active; char pad[3]; float f8, fC, f10, f14, f18, f1C, f20, f24, f28; };
#include <math.h>
#include "airship_shot.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void func_000C7D70(void)
{
  int func_000C3830(...);
  int func_0011B990(...);
  extern undefined4 D_00316050;
  extern undefined4 D_0031609C;
  func_000C3830();
  func_0011B990(D_00316050);
  func_0011B990(D_0031609C);
  return;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// Draw the active section of the airship beam, then draw the rotating rings.
void airship_draw_shot_and_rings(void)
{
    extern int g_airship_shot_frame;
    extern AirshipShotSource *g_airship_shoot_dummy;
    extern float g_airship_shot_start_fraction[], g_airship_shot_end_fraction[];
    extern float g_airship_shot_target_x, g_airship_shot_target_y, g_airship_shot_target_z;
    int render_apply_material(...);
    int node_copy_front_matrix(...);
    void draw_arc_strip(float *, float *, float, float, int, float, float, float *);
    void airship_draw_rotating_rings(void);

    if (g_airship_shot_frame != AIRSHIP_SHOT_INACTIVE) {
        __declspec(align(16)) float transform[16];
        RenderMaterialDesc material;
        float start[3];
        float end[3];
        memset(&material, 0, sizeof(material));
        material.colorMode = 0;
        material.alphaMode = 0;
        material.srcBlend = 1;
        material.dstBlend = 0;
        material.unk_0x30[0] = 0;
        material.unk_0x48 = 0;
        material.unk_0x44 = 0;
        material.cullMode = 0;
        render_apply_material(&material);

        float startT = g_airship_shot_start_fraction[g_airship_shot_frame];
        float endT = g_airship_shot_end_fraction[g_airship_shot_frame];
        node_copy_front_matrix(g_airship_shoot_dummy->node, transform);
        float green[4] = {0.0f, 1.0f, 0.0f, 1.0f};
        start[0] = transform[12] * (1.0f - startT) + g_airship_shot_target_x * startT;
        start[1] = transform[13] * (1.0f - startT) + g_airship_shot_target_y * startT;
        start[2] = transform[14] * (1.0f - startT) + g_airship_shot_target_z * startT;
        end[0] = transform[12] * (1.0f - endT) + g_airship_shot_target_x * endT;
        end[1] = transform[13] * (1.0f - endT) + g_airship_shot_target_y * endT;
        end[2] = transform[14] * (1.0f - endT) + g_airship_shot_target_z * endT;
        draw_arc_strip(start, end, 10.0f, 40.0f, AIRSHIP_SHOT_SIDES, 0.0f, 6.2831853f, green);
    }
    airship_draw_rotating_rings();
}
unsigned char func_000C7F20(unsigned char param_1)
{
  extern unsigned char D_0031617D, D_0031617C;
  extern unsigned char D_001E4954;
  extern int D_00308158, D_001DA6A4;
  int func_0009CB40(...), func_00107BF0(...), func_000B6600(...);
  if (((unsigned char *)&D_001E4954)[(signed char)D_0031617D] == param_1) {
    ++D_0031617D;
    if (D_0031617D == 4) {
      short *p=(short *)func_0009CB40(D_00308158,&D_001DA6A4);
      if (*p != 0) { func_00107BF0(p,0); D_0031617C=1; func_000B6600(0x13); }
    }
    return 1;
  }
  return 0;
}

void func_000C7F80(int param_1)
{
  int func_0013F2E9(...);
  int func_0009CB40(...);
  int func_00107BF0(...);
  unsigned char func_000C7F20(unsigned char);
  void func_000ECB20(int, float, float);
  extern int D_00308158;
  extern char D_001DA750, D_001DA73C, D_001DA724, D_001DA710, D_001DA6F8, D_001DA6E4, D_001DA6CC, D_001DA6B8, D_001D2B9C;
  extern unsigned char D_0031617C, D_0031617D;
  short *p;
  unsigned char id;

  switch (*(unsigned char *)(param_1 + 0x13)) {
  case 'W':
    p = (short *)func_0009CB40(D_00308158, &D_001D2B9C);
    func_00107BF0(p, 0);
    *p = 0;
    func_000ECB20(0, 60.0f, 0.2f);
    break;
  case 'X':
    if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA750) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA73C);
      id = 1;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA724) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA710);
      id = 2;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA6F8) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA6E4);
      id = 3;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA6CC) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA6B8);
      id = 4;
    } else {
      return;
    }
    if (*p != 0) {
      func_00107BF0(p, 0);
      if (D_0031617C == 0 && func_000C7F20(id) == 0) {
        D_0031617D = 0;
        func_000C7F20(id);
      }
    }
    *p = 0;
    func_000ECB20(0, 60.0f, 0.2f);
    break;
  }
}

void func_000C80F0(void) {
    extern char D_0031617C;
    extern char D_0031617D;
    D_0031617C = 0;
    D_0031617D = 0;
}

float func_000C8100(float x)
{
  extern float D_00316218;
  extern int D_00316214;
  extern float D_0031625C[];
  float new_var;
  extern float D_00316260[];
  int floor_float_to_int(float);
  int i;
  float d;
  x = x / D_00316218;
  d = (x - floor_float_to_int(x)) * D_00316218;
  i = 0;
  if (D_00316214 > 0)
  {
    do
    {
      if (d < D_0031625C[i])
      {
        break;
      }
      i++;
    }
    while (i < D_00316214);
  }
  i--;
  new_var = i;
  new_var = new_var + ((d - D_0031625C[i]) / (D_00316260[i] - D_0031625C[i]));
  return new_var;
}

// Starts a level: finds its path and measures its length (stored per segment in D_0031625C),
// then sets up the 25 pickup objects with their types, point values and values, clears the eight
// slot flags, and starts the level's HUD and timer objects.
void _func_000C8180(int param_1)
{
  extern int D_00316930, D_00316214, D_00316258, D_003161C0, D_00316218;
  extern GtObj *D_003161CC, *g_anim_obj, *D_00316928, *D_0031692C;
  extern GtPath *D_00316210;
  extern float D_003161D0[16];
  extern float D_003161C4, D_003161C8, D_0031621C, D_00316220, g_anim_timer;
  extern float D_0031625C[];
  extern char D_00316924;
  struct SlotFlag { char set; char pad[0x1b]; };
  extern char D_00316854[];
  extern int D_00307DF8;
  extern char D_001D8D40[], D_001DA848[], D_001DA83C[], D_001DA828[], D_001DA814[], D_001DA800[];
  extern char D_001DA7E8[], D_001DA7D0[], D_001DA7B8[], D_001DA7A4[], D_001DA794[], D_001DA774[], D_001DA768[];
  GtObj *find_object_by_name(char *);
  int node_copy_front_matrix(void *, void *);
  GtPath *func_0009CBF0(GtObj *, char *);
  int object_activate(...);
  int func_0005CCC0(...);
  int func_0005CCE0(...);
  int spline_eval(int *, float, float *, float *);
  float vec3_point_distance(float *, float *);
  int func_0013E469(...);
  GtObj *object_find_descendant(GtObj *, char *);
  int func_0013F2E9(char *, char *);
  int func_00088990(...);
  int func_000A29C0(...);
  int func_000A2810(...);
  int func_001031C0(GtObj *, char *);
  int func_00103990(int, int);
  int func_000B5520(...);
  extern GtGhost D_003163F0[];
  float a[4];
  float b[4];
  char name[64];
  float total;
  int i;

  D_00316930 = param_1;
  D_003161CC = find_object_by_name(D_001D8D40);
  node_copy_front_matrix(D_003161CC->unk2C, D_003161D0);
  D_00316210 = func_0009CBF0(D_003161CC, D_001DA848);
  D_00316214 = D_00316210->count;
  object_activate(D_00307DF8);
  func_0005CCC0(4);
  func_0005CCE0(1);
  D_00316220 = 0.0f;
  D_0031621C = 0.0f;
  total = 0.0f;
  for (i = 0; i < D_00316214; i++) {
    spline_eval(&D_00316210->count, (float)i, a, 0);
    spline_eval(&D_00316210->count, (float)((i + 1) % D_00316214), b, 0);
    D_0031625C[i] = total;
    total += vec3_point_distance(a, b);
  }
  D_0031625C[i] = total;
  *(float *)&D_00316218 = total;
  D_00316258 = 0;
  D_003161C8 = 75.0f;
  for (i = 0; i < 25; i++) {
    func_0013E469(name, D_001DA83C, i + 1);
    D_003163F0[i].obj = object_find_descendant(D_003161CC, name);
    D_003163F0[i].unk4 = 0;
    object_activate(D_003163F0[i].obj);
    D_003163F0[i].points = 0;
    if (func_0013F2E9(*D_003163F0[i].obj->info, D_001DA828) == 0) {
      D_003163F0[i].type = 0;
      D_003163F0[i].points = 5;
      D_003163F0[i].value = -50.0f;
    }
    if (func_0013F2E9(*D_003163F0[i].obj->info, D_001DA814) == 0) {
      D_003163F0[i].type = 1;
      D_003163F0[i].points = 10;
      D_003163F0[i].value = -30.0f;
    }
    if (func_0013F2E9(*D_003163F0[i].obj->info, D_001DA800) == 0) {
      D_003163F0[i].type = 2;
      D_003163F0[i].points = 25;
      D_003163F0[i].value = 0.0f;
    }
    if (func_0013F2E9(*D_003163F0[i].obj->info, D_001DA7E8) == 0 ||
        func_0013F2E9(*D_003163F0[i].obj->info, D_001DA7D0) == 0 ||
        func_0013F2E9(*D_003163F0[i].obj->info, D_001DA7B8) == 0) {
      D_003163F0[i].type = 3;
      D_003163F0[i].points = -20;
      D_003163F0[i].value = 15.0f;
    }
  }
  for (i = 0; i < 8; i++)
    ((SlotFlag *)D_00316854)[i].set = 0;
  g_anim_obj = find_object_by_name(D_001DA7A4);
  object_activate(g_anim_obj);
  g_anim_timer = 0.0f;
  D_00316924 = 0;
  D_00316928 = find_object_by_name(D_001DA794);
  D_00316928->unk14 = 0;
  D_0031692C = find_object_by_name(D_001DA774);
  D_0031692C->unk14 = 0;
  func_00088990(D_0031692C->unk2C, 0, 0, 1);
  object_activate(D_0031692C);
  D_003161C0 = 0;
  D_003161C4 = 0.0f;
  func_000A29C0(1);
  func_000A2810();
  func_00103990(func_001031C0(D_00316928, D_001DA768), 1);
  func_000B5520(0);
}

void func_000C84C0(void)
{
  extern float frame_time;
  extern Board_C84C0 D_00316258;
  int i;

  for (i = 0; i < 8; i++) {
    if (D_00316258.popups[i].active) {
      D_00316258.popups[i].timer -= frame_time;
      D_00316258.popups[i].x += frame_time * D_00316258.popups[i].vx;
      D_00316258.popups[i].y += frame_time * D_00316258.popups[i].vy;
      if (D_00316258.popups[i].timer < 0.0f) {
        D_00316258.popups[i].active = 0;
        D_00316258.total += D_00316258.popups[i].score;
        if (D_00316258.total < 0)
          D_00316258.total = 0;
      }
    }
  }
}

void func_000C8530(unsigned int x, unsigned int y)
{
  extern float D_001D2800;
  extern float D_001D2BF8;
  extern float D_001D5D00;
  unsigned int new_var;
  extern char D_0031683C[];
  extern char D_00316840[];
  extern char D_00316844[];
  extern char D_00316848[];
  extern char D_0031684C[];
  extern char D_00316850[];
  extern char D_00316854[];
  extern char D_00316934[];
  int func_00063090(...);
  float v[2];
  float a;
  float b;
  int i;
  int p;
  func_00063090(v);
  a = v[0] + 320.0f;
  b = v[1] + 240.0f;
  i = 0;
  p = (new_var = (int) D_00316854);
  do
  {
    if (!(*((char *) p)))
    {
      int o = i * 0x1c;
      *((float *) (D_0031683C + o)) = a;
      *((float *) (D_00316850 + o)) = 0.4f;
      *((float *) (D_00316840 + o)) = b;
      *((unsigned int *) (D_0031684C + o)) = y;
      D_00316854[o] = 1;
      *((float *) (D_00316844 + (i * 0x1c))) = (D_001D2800 - a) * D_001D2BF8;
      *((float *) (D_00316848 + (i * 0x1c))) = (D_001D5D00 - b) * D_001D2BF8;
      return;
    }
    p += 0x1c;
    i++;
  }
  while (p < ((int) D_00316934));
}

// Updates the pool of 25 falling/drifting bubble objects: moves each one, bounces it off
// its height and sideways limits, retires the ones that sank past the cutoff and fades the
// rest, and every half second respawns a random inactive one.
void func_000C85E0(void)
{
  extern float frame_time, D_0031621C, D_003163EC;
  extern int D_00316210;
  extern char D_001D9444[];
  extern float D_003161D0[16];
  extern Mtx_C85E0 D_00316180;
  extern Ent_C85E0 D_003163F0[25];
  void node_set_opacity(int, float, int);
  int object_activate(...);
  int object_deactivate(...);
  float func_000C8100(float);
  int spline_eval(int, float, void *, int);
  float atan2_lookup(float, float);
  float Sin(float);
  float func_00131760(void);
  int func_00131310(void);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  void func_0012FC50(void *, float);
  int matrix_multiply(...);
  int func_0012F7A0(...);
  int node_set_matrix(...);
  int func_001031C0(...);
  int func_00103990(...);
  int i;

  for (i = 0; i < 25; i++) {
    D_003163F0[i].f8 -= frame_time * D_003163F0[i].fC;
    D_003163F0[i].f10 += frame_time * D_003163F0[i].f18;
    D_003163F0[i].f14 += frame_time * D_003163F0[i].f1C;
    if (D_003163F0[i].f14 < 150.0f) {
      D_003163F0[i].f14 = 150.0f;
      D_003163F0[i].f1C = (float)fabs(D_003163F0[i].f1C);
    }
    if (D_003163F0[i].f14 > 300.0f) {
      D_003163F0[i].f14 = 300.0f;
      D_003163F0[i].f1C = -(float)fabs(D_003163F0[i].f1C);
    }
    if (D_003163F0[i].f10 < -50.0f) {
      D_003163F0[i].f10 = -50.0f;
      D_003163F0[i].f18 = (float)fabs(D_003163F0[i].f18);
    }
    if (D_003163F0[i].f10 > 50.0f) {
      D_003163F0[i].f10 = 50.0f;
      D_003163F0[i].f18 = -(float)fabs(D_003163F0[i].f18);
    }
    if (D_0031621C > D_003163F0[i].f8) {
      node_set_opacity(*(int *)(D_003163F0[i].obj + 0x2c), 1.0f, 1);
      D_003163F0[i].active = 0;
      object_activate(D_003163F0[i].obj);
    } else {
      float pos[4];
      float origin[4];
      float dir[4];
      __declspec(align(16)) Mtx_C85E0 m5, m1, m7, m3, m2, m4, m6;
      float radius = func_000C8100(D_003163F0[i].f8);
      spline_eval(D_00316210 + 4, radius, origin, (int)dir);
      float angle = atan2_lookup(dir[0], dir[2]);
      func_0012F120(&m1);
      func_0012FCF0(&m1, angle + 1.57079633f);
      pos[0] = D_003163F0[i].f10;
      pos[1] = D_003163F0[i].f28 + D_003163F0[i].f14;
      pos[2] = 0.0f;
      func_0012F120(&m2);
      func_0012FCF0(&m2, angle);
      func_0012F7A0(pos, &m2);
      m1.m[12] = origin[0] + pos[0];
      m1.m[13] = origin[1] + pos[1];
      m1.m[14] = origin[2] + pos[2];
      matrix_multiply(&m3, &m1, D_003161D0);
      m4 = D_00316180;
      func_0012F120(&m5);
      if (i >= 22)
        func_0012FCF0(&m5, 3.14159265f);
      else
        func_0012FCF0(&m5, 1.57079633f);
      matrix_multiply(&m6, &m5, &m4);
      func_0012F120(&m5);
      func_0012FC50(&m5, Sin(D_003163F0[i].f8 * 0.004f) * 0.39269908f);
      matrix_multiply(&m7, &m5, &m6);
      m7.m[12] = m3.m[12];
      m7.m[13] = m3.m[13];
      m7.m[14] = m3.m[14];
      node_set_matrix(*(int *)(D_003163F0[i].obj + 0x2c), &m7, 0);
      float alpha = 1.2f - (D_003163F0[i].f8 - D_0031621C) * 0.0005f;
      if (alpha < 0.01f)
        alpha = 0.01f;
      else if (alpha > 1.0f)
        alpha = 1.0f;
      node_set_opacity(*(int *)(D_003163F0[i].obj + 0x2c), alpha, 1);
    }
  }
  D_003163EC += frame_time;
  if (D_003163EC > 0.5f) {
    i = (func_00131310() & 0x7fff) % 25;
    if (!D_003163F0[i].active) {
      object_deactivate(D_003163F0[i].obj);
      D_003163F0[i].f8 = D_0031621C + 2500.0f;
      D_003163F0[i].fC = func_00131760() * 200.0f;
      D_003163F0[i].f10 = func_00131760() * 100.0f - 50.0f;
      D_003163F0[i].f14 = (func_00131760() + 1.0f) * 150.0f;
      D_003163F0[i].f18 = func_00131760() * 30.0f + 50.0f;
      if (func_00131760() < 0.5f)
        D_003163F0[i].f18 *= -1.0f;
      D_003163F0[i].f1C = func_00131760() * 30.0f + 50.0f;
      if (func_00131760() < 0.5f)
        D_003163F0[i].f1C *= -1.0f;
      D_003163F0[i].active = 1;
      D_003163EC = 0.0f;
      _ReadWriteBarrier();
      int obj = D_003163F0[i].obj;
      int anim = func_001031C0(obj, D_001D9444);
      func_00103990(anim, 0);
      node_set_opacity(*(int *)(D_003163F0[i].obj + 0x2c), 0.01f, 1);
    }
  }
}

#pragma optimize("y", on)
void func_000C8AA0(void)
{
  extern Mtx_C85E0 D_00316180;
  extern float D_001E495C, D_001E4960;
  int func_0012F7A0(...);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  int matrix_multiply(...);
  int node_set_matrix(...);
  extern int D_00316928;
  __declspec(align(16)) Mtx_C85E0 m;
  __declspec(align(16)) float v[4];
  __declspec(align(16)) char out[0x40];
  __declspec(align(16)) char b[0x40];
  v[1] = D_001E495C;
  v[2] = D_001E4960;
  v[0] = 0.0f;
  m = D_00316180;
  func_0012F7A0(v, &m);
  func_0012F120(b);
  func_0012FCF0(b, 0.0f);
  matrix_multiply(out, b, &m);
  *(float *)(out + 0x30) = v[0];
  *(float *)(out + 0x34) = v[1];
  *(float *)(out + 0x38) = v[2];
  node_set_matrix(*(int *)(D_00316928 + 0x2c), out, 0);
}
#pragma optimize("", on)
void func_000C8B60(void)
{
  extern Mtx_C85E0 D_00316180;
  int func_0012F7A0(...);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  int matrix_multiply(...);
  int node_set_matrix(...);
  extern int D_0031692C;
  __declspec(align(16)) Mtx_C85E0 m;
  __declspec(align(16)) float v[4];
  __declspec(align(16)) char out[0x40];
  __declspec(align(16)) char b[0x40];
  m = D_00316180;
  v[0] = 0.0f;
  v[1] = 0.0f;
  v[2] = 1000.0f;
  func_0012F7A0(v, &m);
  func_0012F120(b);
  func_0012FCF0(b, 3.14159265f);
  matrix_multiply(out, b, &m);
  *(float *)(out + 0x30) = v[0];
  *(float *)(out + 0x34) = v[1];
  *(float *)(out + 0x38) = v[2];
  node_set_matrix(*(int *)(D_0031692C + 0x2c), out, 0);
}
#pragma optimize("y", off)
