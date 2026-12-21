/* 18 functions from 0x0011CF30 to 0x0011DEFC, found by Ghidra. */
#include "common.h"
struct Blob108 { int d[0x42]; };
#include "ghidra.h"
struct V4u { unsigned int a, b, c, d; };

#pragma optimize("p", on)

#pragma optimize("", on)

int func_0011D1E0(int);
extern float D_001D27B8;
extern float D_001D27B0;

extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

struct ParticleVec { float x, y, z; };
struct Particle {
  ParticleVec pos;
  int unk_0xc[5];
  float size[2];
  int unk_0x28[2];
  ParticleVec vel;
  float r, g, b, a;
  float age, life;
  int unk_0x54;
};
struct ParticleForce {
  unsigned int type;
  ParticleVec accel;
  float strength;
  ParticleVec localPos;
  char placed;
  ParticleVec worldPos;
};
struct ParticleDesc {
  int unk_0x0[5];
  unsigned int flags;
  float dr, dg, db, da;
  float dsize[2];
  float mass;
  ParticleForce forces[4];
  float rate, invRate;
  char hasFloor;
  float floorOffset;
  float bounce;
};
struct Emitter {
  char unk_0x0[0x4c];
  int state;
  char *type;
  Blob108 desc;
  int count;
  Particle *particles;
  int ownsNoParticles;
  float unk_0x168;
};
static __forceinline void SetParticleSize(Particle *particles, unsigned int i, float size)
{
  particles[i].size[0] = size;
}
/* Clamps a particle's color on the side each channel moves to (one flag bit per
   channel: set = increasing). A particle whose alpha runs out dies. */
#define COLOR_MIN(c) if (p->c < 0.0f) p->c = 0.0f
#define COLOR_MAX(c) if (p->c > 1.0f) p->c = 1.0f
#define ALPHA_MIN() if (p->a < 0.0f) p->size[0] = 0.0f
static __forceinline void ClampParticleColor(Particle *p, unsigned int rising)
{
  switch (rising) {
  case 0: COLOR_MIN(r); COLOR_MIN(g); COLOR_MIN(b); ALPHA_MIN(); break;
  case 1: COLOR_MAX(r); COLOR_MIN(g); COLOR_MIN(b); ALPHA_MIN(); break;
  case 2: COLOR_MIN(r); COLOR_MAX(g); COLOR_MIN(b); ALPHA_MIN(); break;
  case 3: COLOR_MAX(r); COLOR_MAX(g); COLOR_MIN(b); ALPHA_MIN(); break;
  case 4: COLOR_MIN(r); COLOR_MIN(g); COLOR_MAX(b); ALPHA_MIN(); break;
  case 5: COLOR_MAX(r); COLOR_MIN(g); COLOR_MAX(b); ALPHA_MIN(); break;
  case 6: COLOR_MIN(r); COLOR_MAX(g); COLOR_MAX(b); ALPHA_MIN(); break;
  case 7: COLOR_MAX(r); COLOR_MAX(g); COLOR_MAX(b); ALPHA_MIN(); break;
  case 8: COLOR_MIN(r); COLOR_MIN(g); COLOR_MIN(b); COLOR_MAX(a); break;
  case 9: COLOR_MAX(r); COLOR_MIN(g); COLOR_MIN(b); COLOR_MAX(a); break;
  case 10: COLOR_MIN(r); COLOR_MAX(g); COLOR_MIN(b); COLOR_MAX(a); break;
  case 11: COLOR_MAX(r); COLOR_MAX(g); COLOR_MIN(b); COLOR_MAX(a); break;
  case 12: COLOR_MIN(r); COLOR_MIN(g); COLOR_MAX(b); COLOR_MAX(a); break;
  case 13: COLOR_MAX(r); COLOR_MIN(g); COLOR_MAX(b); COLOR_MAX(a); break;
  case 14: COLOR_MIN(r); COLOR_MAX(g); COLOR_MAX(b); COLOR_MAX(a); break;
  case 15: COLOR_MAX(r); COLOR_MAX(g); COLOR_MAX(b); COLOR_MAX(a); break;
  }
}
/* Scales a vector so that its largest component is 1. */
static __forceinline void ScaleToLargest(ParticleVec *v)
{
  ParticleVec a;
  float s;
  a.x = v->x > 0.0f ? v->x : -v->x;
  a.y = v->y > 0.0f ? v->y : -v->y;
  a.z = v->z > 0.0f ? v->z : -v->z;
  if (a.x > a.y && a.x > a.z)
    s = 1.0f / a.x;
  else if (a.y > a.x && a.y > a.z)
    s = 1.0f / a.y;
  else
    s = 1.0f / a.z;
  v->x *= s;
  v->y *= s;
  v->z *= s;
}

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)
void func_00116FB0(int);
/* Frees the shared data of an emitter type once its last emitter is gone. */
static __forceinline void FreeEmitterData(int type)
{
  int data = *(int *)(type + 0x2c);
  if (data)
    func_00116FB0(data);
}

extern float D_001D27B8;
extern float D_001D27B0;

char *_func_0011DD60(int a, unsigned int count, int cbArg, Particle *buf)
{
    extern int _D_003281E4;
    extern char *_func_0011D1E0(int);
    extern char *_func_00116070(int, int);
    extern char *_func_00116A90(int, int, int);
    extern void _func_0011D310(Particle*, int, Blob108*);
    char *type;
    Emitter *obj;
    unsigned int i;
    void (*cb)(Emitter*, int);
    if (count == 0) return 0;
    type = _func_0011D1E0(a);
    if (type == 0) return 0;
    if (*(int*)(type + 0x28) == 0)
        (*(void (**)(char*, char*))(type + 0x24))(type + 0x2c, type + 0x30);
    (*(int*)(type + 0x28))++;
    obj = (Emitter*)_func_00116070(_D_003281E4, 0x184);
    obj->type = type;
    obj->desc = *(Blob108*)(type + 0x30);
    obj->state = 0;
    obj->unk_0x168 = -1.0f;
    obj->count = count;
    if (buf == 0) {
        obj->particles = (Particle*)_func_00116A90(count * sizeof(Particle), 1, 1);
        obj->ownsNoParticles = 0;
    } else {
        obj->ownsNoParticles = 1;
        obj->particles = buf;
    }
    for (i = 0; i < count; i++) {
        _func_0011D310(obj->particles + i, *(int*)(obj->type + 0x2c), &obj->desc);
        obj->particles[i].size[0] = 0.0f;
    }
    cb = *(void (**)(Emitter*, int))(obj->type + 0x138);
    if (cb) cb(obj, cbArg);
    return (char*)obj;
}
