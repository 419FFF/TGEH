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

void plasma_init(void)
{
  extern char plasma_inited;
  extern char D_001D9C38[];
  extern char D_001D9C28;
  extern int plasma_objs[];
  extern PlasmaSource D_00315190[];
  int func_0011E840(...);
  int func_00110480(...);
  int func_00131310(void);
  int desc[0x3d];
  PlasmaVertex *v;
  int i, j;

  if (!plasma_inited) {
    memset(desc, 0, sizeof(desc));
    desc[0x3a] = 0;
    desc[0x39] = 12;
    memcpy(desc, D_001D9C38, 25);
    for (j = 0; j < 16; j++) {
      plasma_objs[j] = func_0011E840(&D_001D9C28, desc);
      *(int *)(plasma_objs[j] + 0xf4) = 2;
      *(int *)(plasma_objs[j] + 0xf8) = 2;
      *(int *)(plasma_objs[j] + 0x11c) = 1;
      *(int *)(plasma_objs[j] + 0x120) = 1;
      *(int *)(plasma_objs[j] + 0x10c) = 3;
      func_00110480(D_00315190[j].obj[11], plasma_objs[j], 8);
      v = *(PlasmaVertex **)(plasma_objs[j] + 0x14c);
      for (i = 0; i < 12; i++, v++) {
        float k;
        v->x = 0.0f;
        v->y = -1600.0f;
        v->normal[0] = 0.0f;
        v->normal[1] = 0.0f;
        v->normal[2] = 1.0f;
        v->normal[3] = 1.0f;
        k = i * 0.0833333358f;
        v->height = v->width = 300.0f - k * 250.0f;
        v->z = k * 2500.0f - 300.0f;
        v->frame = func_00131310() & 0x1f;
        v->r = 0xff - (char)(k * 255.0f);
        v->g = 0x7a - (char)(k * 122.0f);
        v->b = 0x5e - (char)(k * 94.0f);
        v->a = 0xff;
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
  int func_00110420(...);
  int func_00110760(...);
  int **pp;

  if (plasma_inited) {
    pp = plasma_objs;
    do {
      if (((int *volatile *)*pp)[11] != 0) {
        func_00110420(*pp, *((int *volatile *)*pp)[11]);
      }
      func_00110760(*pp);
      pp++;
    } while ((int)pp < (int)&plasma_inited);
  }
  plasma_inited = 0;
}
