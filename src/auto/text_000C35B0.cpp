/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };
struct PlasmaVertex { float x, y, z; unsigned char r, g, b, a; float normal[4]; float width, height; int frame; int pad; };
struct PlasmaSource { int *obj; int rest[10]; };
extern "C" void *memcpy(void *, const void *, unsigned);

#pragma optimize("y", on)

extern "C" void *memset(void*,int,unsigned);

/* One-time setup of the 16 plasma effect objects: each gets a fresh object built from the
   template descriptor, a 12-vertex strip that narrows and dims toward the far end (random
   frame per vertex), and is attached to its source model. Runs once; plasma_inited marks it done. */
void plasma_init(void)
{
  extern char plasma_inited;
  extern char D_001D9C38[];
  extern char D_001D9C28;
  extern int plasma_objs[];
  extern PlasmaSource D_00315190[];
  int particle_mesh_create(...);
  int node_link(...);
  int func_00131310(void);
  int desc[0x3d];
  PlasmaVertex *vert;
  int vi, plasma;

  if (!plasma_inited) {
    memset(desc, 0, sizeof(desc));
    desc[0x3a] = 0;
    desc[0x39] = 12;
    memcpy(desc, D_001D9C38, 25);
    for (plasma = 0; plasma < 16; plasma++) {
      plasma_objs[plasma] = particle_mesh_create(&D_001D9C28, desc);
      *(int *)(plasma_objs[plasma] + 0xf4) = 2;
      *(int *)(plasma_objs[plasma] + 0xf8) = 2;
      *(int *)(plasma_objs[plasma] + 0x11c) = 1;
      *(int *)(plasma_objs[plasma] + 0x120) = 1;
      *(int *)(plasma_objs[plasma] + 0x10c) = 3;
      node_link(D_00315190[plasma].obj[11], plasma_objs[plasma], 8);
      vert = *(PlasmaVertex **)(plasma_objs[plasma] + 0x14c);
      for (vi = 0; vi < 12; vi++, vert++) {
        float t;
        vert->x = 0.0f;
        vert->y = -1600.0f;
        vert->normal[0] = 0.0f;
        vert->normal[1] = 0.0f;
        vert->normal[2] = 1.0f;
        vert->normal[3] = 1.0f;
        t = vi * 0.0833333358f;
        vert->height = vert->width = 300.0f - t * 250.0f;
        vert->z = t * 2500.0f - 300.0f;
        vert->frame = func_00131310() & 0x1f;
        vert->r = 0xff - (char)(t * 255.0f);
        vert->g = 0x7a - (char)(t * 122.0f);
        vert->b = 0x5e - (char)(t * 94.0f);
        vert->a = 0xff;
      }
    }
    plasma_inited = 1;
  }
}

void func_000C3760(char param_1)
{
  extern int plasma_objs[];
  int j;
  for (j = 0; j < 16; j++) {
    int i;
    PlasmaVertex *v = *(PlasmaVertex **)(plasma_objs[j] + 0x14c);
    for (i = 0; i < 12; i++, v++) {
      float k = i * 0.0833333358f;
      if (param_1) {
        v->height = v->width = 300.0f - k * 250.0f;
        v->r = 0xff - (char)(k * 255.0f);
        v->g = 0x7a - (char)(k * 122.0f);
        v->b = 0x5e - (char)(k * 94.0f);
        v->a = 0xff;
      } else {
        v->height = v->width = 200.0f - k * 100.0f;
        v->r = 0;
        v->g = 0x80;
        v->b = 0xff;
        v->a = 0xff;
      }
    }
  }
}

void func_000C3830(void)
{
  extern char plasma_inited;
  extern int *plasma_objs[];
  int node_unlink(...);
  int func_00110760(...);
  int **pp;

  if (plasma_inited) {
    pp = plasma_objs;
    do {
      if (((int *volatile *)*pp)[11] != 0) {
        node_unlink(*pp, *((int *volatile *)*pp)[11]);
      }
      func_00110760(*pp);
      pp++;
    } while ((int)pp < (int)&plasma_inited);
  }
  plasma_inited = 0;
}
