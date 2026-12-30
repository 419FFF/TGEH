/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "crt_memcpy.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct Vec80570 { float x, y, z; };
struct Particle80570 { float pos[3]; float vel[3]; float prev[3]; float t; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

// Creates a swarm of flies around a centre point: an object with a 1000-byte
// particle table (40-byte entries, each a random start and end point within the
// range box), a 25-sprite "flies\sprites\alpha.tga" effect, and registers it in
// the global object list. Returns the new object.
int flies_create(int parent, int *pos, int *range)
{
  extern int D_002FBA80;
  extern int D_001D6770, D_001D6774, D_001D6778, D_001D677C;
  extern short D_001D6780;
  extern char D_001D6768;
  extern int D_002FBA00;
  int object_create(...);
  int func_00116A90(...);
  int particle_mesh_create(...);
  float func_00131760(void);
  int self;
  unsigned int i;
  float *p;
  unsigned char *e;
  int s[0x3d];

  self = object_create(parent, D_002FBA80, 0x110);
  *(int *)(self + 0xfc) = func_00116A90(1000, 1, 0);
  *(int *)(self + 0xf8) = 0x19;
  *(int *)(self + 0xe0) = pos[0];
  *(int *)(self + 0xe4) = pos[1];
  *(int *)(self + 0xe8) = pos[2];
  *(int *)(self + 0xec) = range[0];
  *(int *)(self + 0xf0) = range[1];
  *(int *)(self + 0xf4) = range[2];
#define F(o) (*(float *)(self + (o)))
  for (i = 0; i < 1000; i += 0x28) {
    p = (float *)(*(int *)(self + 0xfc) + i);
    p[0] = func_00131760() * F(0xec) * 2 + (F(0xe0) - F(0xec));
    p[1] = func_00131760() * F(0xf0) * 2 + (F(0xe4) - F(0xf0));
    p[2] = func_00131760() * F(0xf4) * 2 + (F(0xe8) - F(0xf4));
    p[3] = func_00131760() * F(0xec) * 2 + (F(0xe0) - F(0xec));
    p[4] = func_00131760() * F(0xf0) * 2 + (F(0xe4) - F(0xf0));
    p[5] = func_00131760() * F(0xf4) * 2 + (F(0xe8) - F(0xf4));
    p[6] = p[0] - p[3];
    p[7] = p[1] - p[4];
    p[8] = p[2] - p[5];
    p[9] = func_00131760();
  }
#undef F
  memset(s, 0, sizeof(s));
  s[0x24] = 2;
  s[0x25] = 2;
  s[0x2a] = 3;
  s[0x2b] = 3;
  s[0x2c] = 3;
  s[0x2d] = 3;
  s[0] = D_001D6770;
  s[1] = D_001D6774;
  s[2] = D_001D6778;
  s[0x2e] = 4;
  s[0x2f] = 5;
  s[0x20] = 0;
  s[0x21] = 0;
  s[0x22] = 0;
  s[0x23] = 0;
  s[0x30] = 0;
  s[0x36] = 0;
  s[0x35] = 0;
  s[0x37] = 0;
  s[0x3c] = 10;
  s[0x39] = 0x19;
  s[3] = D_001D677C;
  *(short *)&s[4] = D_001D6780;
  s[0x3b] = 0;
  *(int *)(self + 0x100) = particle_mesh_create(&D_001D6768, s);
  for (i = 0; i < 0x19; i++) {
    e = (unsigned char *)(*(int *)(*(int *)(self + 0x100) + 0x14c) + i * 0x30);
    *(int *)(e + 0x20) = 0x3fc00000;
    *(int *)(e + 0x24) = 0x3f800000;
    *(int *)(e + 0x18) = 0;
    *(int *)(e + 0x1c) = 0;
    *(int *)(e + 0x10) = 0x3f800000;
    *(int *)(e + 0x14) = 0x3f800000;
    e[0xc] = 0;
    e[0xd] = 0;
    e[0xe] = 0;
    e[0xf] = 0xff;
  }
  for (i = 0; i < 0x20; i++) {
    if ((&D_002FBA00)[i] == 0) {
      (&D_002FBA00)[i] = self;
      return self;
    }
  }
  return self;
}

void func_00080540(void *p){void func_00110760(...); void heap_free(...); func_00110760(*(int*)((char*)p+0x100)); heap_free(*(int*)((char*)p+0xfc));}

// Updates a particle emitter: jitters the shared wobble table every few frames,
// respawns particles whose life has run out, and writes each particle's position
// (plus its wobble offset) into the emitter's output buffer.
void __cdecl func_00080570(unsigned int param_1)
{
  extern unsigned int D_002FBA88, D_002FBA84;
  extern Vec80570 D_002FB988[];
  float func_00131760(void);
  int func_0011E690(...);
  S80570 *self = (S80570 *)param_1;
  unsigned int i;
  unsigned int j;

  if (++D_002FBA88 >= D_002FBA84) {
    for (i = 0; i < 10; i++) {
      D_002FB988[i].x = (func_00131760() * 10.0f - 5.0f) * 0.15f + D_002FB988[i].x * 0.85f;
      D_002FB988[i].y = (func_00131760() * 10.0f - 5.0f) * 0.15f + D_002FB988[i].y * 0.85f;
      D_002FB988[i].z = (func_00131760() * 10.0f - 5.0f) * 0.15f + D_002FB988[i].z * 0.85f;
      if (D_002FB988[i].x < -5.0f) D_002FB988[i].x = -5.0f;
      if (D_002FB988[i].y < -5.0f) D_002FB988[i].y = -5.0f;
      if (D_002FB988[i].z < -5.0f) D_002FB988[i].z = -5.0f;
      if (D_002FB988[i].x > 5.0f) D_002FB988[i].x = 5.0f;
      if (D_002FB988[i].y > 5.0f) D_002FB988[i].y = 5.0f;
      if (D_002FB988[i].z > 5.0f) D_002FB988[i].z = 5.0f;
    }
    D_002FBA88 = 0;
  }
  for (j = 0; j < self->count; j++) {
    Particle80570 *particle = &((Particle80570 *)self->items)[j];
    Vec80570 *out = (Vec80570 *)(self->obj[0x14c / 4] + j * 0x30);
    particle->t += 0.004f;
    if (particle->t >= 1.0f) {
      particle->pos[0] -= particle->prev[0];
      particle->pos[1] -= particle->prev[1];
      particle->pos[2] -= particle->prev[2];
      particle->vel[0] = func_00131760() * self->ec * 2.0f + (self->e0 - self->ec);
      particle->vel[1] = func_00131760() * self->f0 * 2.0f + (self->e4 - self->f0);
      particle->vel[2] = func_00131760() * self->f4 * 2.0f + (self->e8 - self->f4);
      particle->t = 0.0f;
      particle->prev[0] = particle->pos[0] - particle->vel[0];
      particle->prev[1] = particle->pos[1] - particle->vel[1];
      particle->prev[2] = particle->pos[2] - particle->vel[2];
    }
    out->x = particle->pos[0] - particle->prev[0] * particle->t + D_002FB988[i % 10].x;
    out->y = particle->pos[1] - particle->prev[1] * particle->t + D_002FB988[i % 10].y;
    out->z = particle->pos[2] - particle->prev[2] * particle->t + D_002FB988[i % 10].z;
  }
  func_0011E690(self->obj, 0, 1);
}
