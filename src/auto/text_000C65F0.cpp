/* 5 functions from 0x000C65F0 to 0x000C6D65, found by Ghidra. */
#include "common.h"
extern int D_003159A0;
extern unsigned char D_0031519C[];
extern float D_00314F60;
extern float D_00314F64;
extern float D_00314F68;
extern float D_001D2B98;
extern float D_001D4EB0;
extern unsigned char D_0031545C[];
int node_set_enabled(int, int);
void func_000C40A0(void);
struct Part65F0 { char a, b, c, d; int pad; int x, y; float z; float vy, vx; int w; char rest[0x10]; };
struct Ent6810 {
  int a;
  char b[8];
  float c;
  char d[0x14];
  char e0, pad0, e1;
  char f[0x19];
  char g[0x40];
  int h;
  char tail[0xc];
};
struct Vec65F0 { int x, y; float z; };
struct Buf65F0 { char pad[0x30]; int x; int y; float z; };

#pragma optimize("y", on)
/* Spawns one effect from the pool of 0x40-byte slots, the first one not in use. The slot takes
   the position of the emitter, a random upward speed and a random sideways speed (negated
   half the time), and a sound plays. Does nothing when every slot is in use. */
void particle_spawn(void)
{
  extern char D_00315714, D_00315994, D_00315716, D_00315715;
  extern volatile int D_00315718, D_0031571C;
  extern int D_0031572C, D_00315720;
  extern volatile int D_00314F80, D_00314F84;
  extern volatile float D_00314F88;
  extern int D_00315710, D_00315734, D_00315738, D_00315740, D_00315744, D_00315CD0;
  extern float D_00315728, float_4_0, D_001D341C;
  extern float D_00315724, float_1_0, D_001D28E0;
  extern const float float_half;
  double func_00131760(void);
  int func_0012F120(void *);
  int matrix_set_euler_rotation(void *, int, int, int);
  int node_set_enabled(int, int);
  int node_set_opacity(int, float, int);
  int sound_play(int, int);
  int node_set_matrix(int, void *, int);
  int node_commit_matrix(int);
  __declspec(align(16)) struct {
    char pad[0x30];
    int x;
    int y;
    int z;
  } start_pos;
  int slot_index = 0;
  char *slot = &D_00315714;

  do {
    if (*slot == 0) goto found;
    slot += 0x40;
    ++slot_index;
  } while ((int)slot < (int)&D_00315994);
  return;
found:
  slot_index *= 0x40;
  ((volatile char *)&D_00315716)[slot_index] = 1;
  ((volatile char *)&D_00315714)[slot_index] = 1;
  ((volatile char *)&D_00315715)[slot_index] = 1;
  *(volatile int *)((char *)&D_00315718 + slot_index) = D_00314F80;
  *(volatile int *)((char *)&D_0031571C + slot_index) = D_00314F84;
  *(float *)((char *)&D_00315720 + slot_index) = D_00314F88 + D_001D341C;
  *(float *)((char *)&D_00315728 + slot_index) = func_00131760() * float_4_0;
  *(float *)((char *)&D_00315724 + slot_index) = (func_00131760() + float_1_0) * D_001D28E0;
  if ((float)func_00131760() > float_half) {
    *(float *)((char *)&D_00315724 + slot_index) *= -1.0f;
  }
  *(int *)((char *)&D_0031572C + slot_index) = 0;
  func_0012F120(&start_pos);
  matrix_set_euler_rotation(&start_pos, 0, 0, 0);
  start_pos.x = *(int *)((char *)&D_00315718 + slot_index);
  start_pos.y = *(int *)((char *)&D_0031571C + slot_index);
  start_pos.z = *(int *)((char *)&D_00315720 + slot_index);
  node_set_enabled(*(int *)(*(int *)((char *)&D_00315710 + slot_index) + 0x2c), 1);
  node_set_enabled(*(int *)(*(int *)((char *)&D_00315734 + slot_index) + 0x2c), 1);
  node_set_opacity(*(int *)(*(int *)((char *)&D_00315734 + slot_index) + 0x2c), 1.0f, 1);
  node_set_enabled(*(int *)(*(int *)((char *)&D_00315738 + slot_index) + 0x2c), 0);
  node_set_enabled(*(int *)((char *)&D_00315740 + slot_index), 1);
  node_set_enabled(*(int *)((char *)&D_00315744 + slot_index), 1);
  sound_play(D_00315CD0, 0);
  node_set_matrix(*(int *)(*(int *)((char *)&D_00315710 + slot_index) + 0x2c), &start_pos, 0);
  node_commit_matrix(*(int *)(*(int *)((char *)&D_00315710 + slot_index) + 0x2c));
  node_commit_matrix(*(int *)(*(int *)((char *)&D_00315738 + slot_index) + 0x2c));
  node_commit_matrix(*(int *)(*(int *)((char *)&D_00315734 + slot_index) + 0x2c));
  node_commit_matrix(*(int *)((char *)&D_00315740 + slot_index));
  node_commit_matrix(*(int *)((char *)&D_00315744 + slot_index));
}
#pragma optimize("y", on)
void func_000C67C0(float *p, float target, float step)
{
  if (*p > target) {
    *p -= step;
    if (*p < target) *p = target;
  } else if (*p < target) {
    *p += step;
    if (*p > target) *p = target;
  }
}

/* Runs one frame for every entity in the table: refreshes the object's saved
   state, steers the ambient sound by the listener's distance, moves the entity
   and counts down its timer until it switches off. */
void func_000C6810(void)
{
  extern float D_00314F90, frame_time, D_001D715C, float_1_0, float_0_0, D_00315C94, D_001D515C, D_001D341C, D_00314F68;
  extern int D_0031501C[];
  extern Ent6810 D_003159B0[];
  extern char D_00315C80[], D_00314F80[], D_00315D00[];
  int node_copy_front_matrix(...);
  void func_001031A0(int, float);
  float vec3_point_distance(...);
  int vec3_add(...);
  int func_001100D0(...);
  int func_00022780(...);
  int func_0010FF70(...);
  float up[3];
  __declspec(align(16)) struct { char pad[0x30]; float x, y, z; } pos;
  int i;
  float falloff, volume;

  D_00314F90 = 0.0399999991f + D_00314F90;
  up[0] = 0; up[1] = 0; up[2] = 1.0f;
  i = 0;
  do {
    Ent6810 *ent = &D_003159B0[i];
    int *obj_slot = &D_0031501C[i];
    if (ent->h != 0) {
      node_copy_front_matrix(*(int *)(ent->h + 0x2c), ent->g);
    }
    if (ent->e0 != 0) {
      node_copy_front_matrix(*obj_slot, &pos);
      falloff = (float_1_0 - vec3_point_distance(&pos.x, D_00315C80) * D_001D715C);
      if (falloff < float_0_0) falloff = float_0_0;
      else if (falloff > float_1_0) falloff = float_1_0;
      volume = D_00315C94 * falloff;
      func_001031A0(obj_slot[0x32f], volume * D_001D515C);
      if (ent->e1 == 0) {
        vec3_add(ent->b, ent->d, D_00314F80);
        func_001100D0(*obj_slot, &pos);
        func_00022780(&pos, *obj_slot + 0xc0, up, ent->a);
        func_0010FF70(*obj_slot, &pos);
        func_0010FF70(obj_slot[5], &pos);
      } else {
        func_001100D0(*obj_slot, &pos);
        func_00022780(&pos, *obj_slot + 0xc0, up, ent->a);
        pos.z = pos.z - D_001D341C * frame_time;
        ent->c = ent->c - frame_time * D_001D341C;
        func_0010FF70(*obj_slot, &pos);
        func_0010FF70(obj_slot[5], &pos);
        if (ent->c < D_00314F68) ent->e0 = 0;
      }
    } else {
      func_001031A0(obj_slot[0x32f], 0);
    }
    i++;
  } while ((int)&D_003159B0[i].h < (int)D_00315D00);
}

struct PieceObj { char pad0[0x2c]; int node; };
struct Piece {
    PieceObj *model;
    char active, spiral, unk6, unk7;
    float x, y, z;
    float speed;
    float phase;
    int unk1c, unk20;
    PieceObj *shadow;
    PieceObj *body;
    int unk2c;
    int fx0, fx1;
    float drop;
    float dropSpeed;
};
struct PieceGame {
    char pad0[0x58];
    float x, y, z;
    char pad64[0x80 - 0x64];
    float top;
    char pad84[0x808 - 0x84];
    Piece pieces[10];
    char padA88[0x108c - 0xa88];
    float chance;
};
extern char D_00314F08[];

#pragma optimize("a", off)
/* Moves every live falling piece of the piece game one frame: spiral pieces swirl
   down around the centre, the others drift toward the game's x/y; pieces that fall
   past the bottom are switched off, the rest are drawn, and a piece may be dropped
   (spawned) at random while it is still high up. */
void _func_000C6A00(void)
{
    extern float frame_time;
    float func_001312C0(float, float), Sin(float), Cos(float);
    double func_00131760(void);
    int func_0012F120(void *), matrix_set_euler_rotation(void *, float, float, float), node_set_matrix(int, void *, int), func_0012F910(void *, float), node_set_opacity(int, float, int), func_000C44A0(int, int, int);
    int i;

    for (i = 0; i < 10; i++) {
        if (((PieceGame *)D_00314F08)->pieces[i].active) {
            float t = (((PieceGame *)D_00314F08)->top + 3000.0f - ((PieceGame *)D_00314F08)->pieces[i].z) / 16000.0f;
            t = func_001312C0(1.0f, t);
            float radius = (Sin(t * 6.2831855f) + 2.0f * t) * 1000.0f;

            if (((PieceGame *)D_00314F08)->pieces[i].spiral) {
                ((PieceGame *)D_00314F08)->pieces[i].x = Sin(((PieceGame *)D_00314F08)->pieces[i].speed * ((PieceGame *)D_00314F08)->pieces[i].phase) * radius;
                ((PieceGame *)D_00314F08)->pieces[i].y = Cos(((PieceGame *)D_00314F08)->pieces[i].speed * ((PieceGame *)D_00314F08)->pieces[i].phase) * radius + 5000.0f;
                ((PieceGame *)D_00314F08)->pieces[i].z -= frame_time * 2000.0f;
            } else {
                ((PieceGame *)D_00314F08)->pieces[i].x += (((PieceGame *)D_00314F08)->x - ((PieceGame *)D_00314F08)->pieces[i].x) * 0.07f;
                ((PieceGame *)D_00314F08)->pieces[i].y += (((PieceGame *)D_00314F08)->y - ((PieceGame *)D_00314F08)->pieces[i].y) * 0.07f;
                ((PieceGame *)D_00314F08)->pieces[i].z -= frame_time * 6000.0f;
            }
            ((PieceGame *)D_00314F08)->pieces[i].phase += frame_time;
            if (((PieceGame *)D_00314F08)->pieces[i].z < ((PieceGame *)D_00314F08)->z - 1000.0f) {
                ((PieceGame *)D_00314F08)->pieces[i].active = 0;
                node_set_enabled(((PieceGame *)D_00314F08)->pieces[i].model->node, 0);
                node_set_enabled(((PieceGame *)D_00314F08)->pieces[i].shadow->node, 0);
                node_set_enabled(((PieceGame *)D_00314F08)->pieces[i].fx0, 0);
                node_set_enabled(((PieceGame *)D_00314F08)->pieces[i].fx1, 0);
            } else {
                __declspec(align(16)) struct { char pad[0x30]; float x, y, z; } mtx;

                func_0012F120(&mtx);
                matrix_set_euler_rotation(&mtx, 0.0f, 3.1415927f, 0.0f);
                mtx.x = ((PieceGame *)D_00314F08)->pieces[i].x;
                mtx.y = ((PieceGame *)D_00314F08)->pieces[i].y;
                mtx.z = ((PieceGame *)D_00314F08)->pieces[i].z;
                node_set_matrix(((PieceGame *)D_00314F08)->pieces[i].body->node, &mtx, 0);
                if (((PieceGame *)D_00314F08)->pieces[i].spiral) {
                    func_0012F910(&mtx, 4.0f);
                    node_set_matrix(((PieceGame *)D_00314F08)->pieces[i].shadow->node, &mtx, 0);
                } else {
                    float fade;
                    func_0012F910(&mtx, 3.0f);
                    node_set_matrix(((PieceGame *)D_00314F08)->pieces[i].body->node, &mtx, 0);
                    func_0012F910(&mtx, 0.33333334f);
                    ((PieceGame *)D_00314F08)->pieces[i].drop += frame_time * ((PieceGame *)D_00314F08)->pieces[i].dropSpeed;
                    ((PieceGame *)D_00314F08)->pieces[i].dropSpeed += frame_time * 1500.0f;
                    fade = 1.0f - ((PieceGame *)D_00314F08)->pieces[i].drop * 0.0005f;
                    if (fade < 0.0f)
                        fade = 0.0f;
                    node_set_opacity(((PieceGame *)D_00314F08)->pieces[i].shadow->node, fade, 1);
                    mtx.y -= ((PieceGame *)D_00314F08)->pieces[i].drop;
                    func_0012F910(&mtx, 4.0f);
                    node_set_matrix(((PieceGame *)D_00314F08)->pieces[i].shadow->node, &mtx, 0);
                }
                if (t * 16000.0f < 12000.0f && (float)func_00131760() < ((PieceGame *)D_00314F08)->chance)
                    func_000C44A0(0, 0, i);
            }
        }
    }
}
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_000C6CE0(void) {
    struct E { int *obj; char on; char pad[3]; float x, y, z; char rest[0x18]; };
    int i;
    if (D_003159A0) return;
    for (i = 0; i < 16; i++) {
        struct E *e = &((struct E *)(D_0031519C - 12))[i];
        if (e->on && (float)fabs(e->x - *(float *)&D_00314F60) < 300.0f &&
            (float)fabs(e->y - *(float *)&D_00314F64) < 300.0f &&
            (float)fabs(e->z - *(float *)&D_00314F68) < 400.0f) {
            e->on = 0;
            node_set_enabled(e->obj[11], 0);
            func_000C40A0();
        }
    }
}
