/* 5 functions from 0x0001A000 to 0x0001AF3E, found by Ghidra. */
#include "common.h"
#include "string.h"
extern float D_001D290C;
static inline long double U2F(int v) { long double r = (long double)v; if (v < 0) r += D_001D290C; return r; }

void _func_0001AC90(int p){void _func_00065E70(...);void _func_0011B990(int);_func_00065E70(*(int*)(p+0x110));int a=*(int*)(p+0x114);--*(short*)(a+0x2a);_func_0011B990(*(volatile int*)(p+0x114));}

static inline float Square_0001ACC0(float v) { return v * v; }

/* Animates a water-like grid for one effect object: every so often it picks a
   new wave amplitude, recomputes each vertex's normal from a radial wave
   around the grid's centre, and moves the effect's position to the player's
   position raised 130 units, in the effect's own space. */
void _func_0001ACC0(int effect)
{
  int _func_00131310(...);
  float _func_00131760(...);
  float sqrt_f(float);
  int node_get_front_matrix(...);
  int _func_0012F890(...);
  extern float D_002EB5BC;
  extern int D_00307DF8;
  struct V2 { float x, y; };
  struct Pos { float x, y, z; void set(float a, float b, float c) { x = a; y = b; z = c; } };
  struct Mtx { float m[12]; Pos pos; };
  struct Vert { char pad[0x48]; Pos n; char pad2[4]; };
  struct Grid { char pad[8]; unsigned int w, h; char pad2[0x40]; Vert *verts; char pad3[0x20]; Pos *pos; };
  Grid *grid = *(Grid **)(effect + 0x110);
  if (_func_00131310() % 300 == 0)
    D_002EB5BC = 3.0f;
  if (_func_00131310() % 100 == 0)
    D_002EB5BC = 10.0f;
  if (_func_00131310() % 100 == 0)
    D_002EB5BC = 30.0f;
  float amp = (_func_00131760() * 0.3f + 1.0f) * D_002EB5BC;
  for (unsigned int y = 0; y < grid->h; y++)
  {
    for (unsigned int x = 0; x < grid->w; x++)
    {
      unsigned int w = *(volatile unsigned int *)&grid->w;
      int off = w * y + x;
      V2 d;
      d.x = (float)x / ((float)w - 1.0f);
      d.y = (float)y / ((float)grid->h - 1.0f);
      d.y -= 0.5f;
      float dy2 = Square_0001ACC0(d.y);
      float v = d.x - 0.5f;
      volatile float dx = v;
      sqrt_f(v * v + dy2);
      grid->verts[off].n.x = dx * amp * 30.0f;
      grid->verts[off].n.y = 0.0f;
      grid->verts[off].n.z = (1.0f - dy2 * 4.0f) * amp * -60.0f;
    }
  }
  Mtx *player_mtx;
  Mtx *effect_mtx;
  struct Pos4 { float x, y, z, w; };
  Pos4 pos;
  node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &player_mtx);
  node_get_front_matrix(*(int *)(effect + 0x2c), &effect_mtx);
  pos.x = player_mtx->pos.x;
  pos.y = player_mtx->pos.y;
  pos.z = player_mtx->pos.z;
  pos.y += 130.0f;
  _func_0012F890(&pos, effect_mtx);
  Pos *o = grid->pos;
  o->x = pos.x;
  o->y = pos.y;
  o->z = pos.z;
}

void model_release_animation_slot(int p) {
    int node_unlink(...);
    int node_set_enabled(...);
    int func_00099EB0(...);
    struct Slot { int unk_0x00[16]; };
    struct Slots { Slot *base; int index; };
    Slots slots = *(Slots *)(p + 0x114);
    if (slots.index != 0xff) {
        Slot *slot = &slots.base[slots.index];
        int *object = (int *)slots.base[slots.index].unk_0x00[12];
        node_unlink(object, **(int **)((char *)object + 0x2c));
        node_set_enabled(slot->unk_0x00[12], 1);
        slot->unk_0x00[27] = 0;
        *(int *)(p + 0x118) = 0xff;
        *(int *)(p + 0x2c) = *(int *)(p + 0x124);
        *(short *)(p + 0x110) = 3;
        func_00099EB0(p + 0x120);
    }
}
