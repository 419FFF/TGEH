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

void func_000C35B0(void)
{
  extern char D_00316098;
  extern char D_001D9C38[];
  extern char D_001D9C28;
  extern int D_00316058[];
  extern PlasmaSource D_00315190[], D_00315450[];
  int func_0011E840(...);
  int func_00110480(...);
  int func_00131310(void);
  int desc[0x3d];
  PlasmaSource *src;
  int *p;
  PlasmaVertex *v;
  int i;

  if (!D_00316098) {
    memset(desc, 0, sizeof(desc));
    desc[0x3a] = 0;
    desc[0x39] = 12;
    memcpy(desc, D_001D9C38, 25);
    p = D_00316058;
    src = D_00315190;
    do {
      *p = func_0011E840(&D_001D9C28, desc);
      *(int *)(*p + 0xf4) = 2;
      *(int *)(*p + 0xf8) = 2;
      *(int *)(*p + 0x11c) = 1;
      *(int *)(*p + 0x120) = 1;
      *(int *)(*p + 0x10c) = 3;
      func_00110480(src->obj[11], *p, 8);
      v = *(PlasmaVertex **)(*p + 0x14c);
      i = 0;
      do {
        float k = (float)((double)i * 0.0833333358f);
        float size;
        *(int *)&v->x = 0;
        *(int *)&v->y = 0xc4c80000;
        *(int *)&v->normal[0] = 0;
        *(int *)&v->normal[1] = 0;
        *(int *)&v->normal[2] = 0x3f800000;
        *(int *)&v->normal[3] = 0x3f800000;
        size = (float)(300.0f - (double)k * 250.0f);
        v->width = size;
        v->height = size;
        v->z = (float)((double)k * 2500.0f - 300.0f);
        v->frame = func_00131310() & 0x1f;
        v->r = 0xff - (char)((double)k * 255.0f);
        v->g = 0x7a - (char)((double)k * 122.0f);
        v->b = 0x5e - (char)((double)k * 94.0f);
        i++;
        v->a = 0xff;
        v++;
      } while (i < 12);
      src++;
      p++;
    } while ((int)src < (int)D_00315450);
    D_00316098 = 1;
  }
}

void func_000C3760(char param_1)
{
  extern int D_00316058[];
  int j;
  for (j = 0; j < 16; j++) {
    int i;
    PlasmaVertex *v = *(PlasmaVertex **)(D_00316058[j] + 0x14c);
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
  extern char D_00316098;
  extern int *D_00316058[];
  int func_00110420(...);
  int func_00110760(...);
  int **pp;

  if (D_00316098) {
    pp = D_00316058;
    do {
      if (((int *volatile *)*pp)[11] != 0) {
        func_00110420(*pp, *((int *volatile *)*pp)[11]);
      }
      func_00110760(*pp);
      pp++;
    } while ((int)pp < (int)&D_00316098);
  }
  D_00316098 = 0;
}
