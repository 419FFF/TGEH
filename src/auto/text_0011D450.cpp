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

/* Tables a new particle's starting values are picked from, each with its size. */
struct EmitterVec { int x, y, z; };
struct EmitterColor { int r, g, b, a; };
struct EmitterPair { int a, b; };
struct EmitterRect { int c, d, a, b; };
struct EmitterTables {
  unsigned int posCount;
  EmitterVec *pos;
  unsigned int velCount;
  EmitterVec *vel;
  unsigned int colorCount;
  EmitterColor *color;
  unsigned int sizeCount;
  EmitterPair *size;
  unsigned int rectCount;
  EmitterRect *rect;
};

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
static __forceinline void VecAddScaled(ParticleVec *out, const ParticleVec *v, float s)
{
  out->x += v->x * s;
  out->y += v->y * s;
  out->z += v->z * s;
}
/* What brings a vector's largest component to 1. */
static __forceinline float LargestScale(const ParticleVec *v)
{
  ParticleVec a;
  a.x = v->x > 0.0f ? v->x : -v->x;
  a.y = v->y > 0.0f ? v->y : -v->y;
  a.z = v->z > 0.0f ? v->z : -v->z;
  if (a.x > a.y && a.x > a.z)
    return 1.0f / a.x;
  if (a.y > a.x && a.y > a.z)
    return 1.0f / a.y;
  return 1.0f / a.z;
}
/* Scales a vector so that its largest component is 1. */
static __forceinline float ScaleToLargest(ParticleVec *v)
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
  return s;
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

#pragma optimize("y", on)
undefined4 func_0011D450(Particle *p, int count, float dt, ParticleDesc *desc, undefined4 arg5)
{
  int func_00110060(...);
  int func_0012F5B0(...);
  int vec3_add_to(...);
  float func_0012EA60(float *);
  __declspec(align(16)) float m[16];
  float floorY;
  int i;
  int j;
  float s;
  float k;
  if (count != 0)
  {
    float ax = 0.0f;
    float ay = 0.0f;
    float az = 0.0f;
    unsigned int points = 0;
    unsigned int placed = 0;
    for (j = 0; j < 4; j++)
    {
      switch (desc->forces[j].type)
      {
        case 1:
          ax += dt * desc->forces[j].accel.x;
          ay += dt * desc->forces[j].accel.y;
          az += dt * desc->forces[j].accel.z;
          break;

        case 2:

        case 3:
          points++;
          break;

        case 4:

        case 5:

        case 6:

        case 7:
          placed++;
          break;

      }

    }

    if (desc->hasFloor)
    {
      func_00110060(arg5, m);
      floorY = m[13];
    }
    for (i = count - 1; i >= 0; i--, p++)
    {
      if (p->size[0] == 0.0f)
      {
        continue;
      }
      if (p->life != 0.0f)
      {
        p->age += dt;
        if (p->age > p->life)
        {
          p->size[0] = 0.0f;
          continue;
        }
      }
      if (desc->flags & 0x20)
      {
        p->size[0] += dt * desc->dsize[0];
        p->size[1] += dt * desc->dsize[1];
        if (p->size[0] < 0.0f)
        {
          p->size[0] = 0.0f;
        }
        if (p->size[1] < 0.0f)
        {
          p->size[0] = 0.0f;
        }
      }
      if (desc->flags & 0x10)
      {
        p->r += dt * desc->dr;
        p->g += dt * desc->dg;
        p->b += dt * desc->db;
        p->a += dt * desc->da;
        ClampParticleColor(p, desc->flags & 0xf);
      }
      p->vel.x += ax;
      p->vel.y += ay;
      p->vel.z += az;
      if ((points > 0) || (placed > 0))
      {
        for (j = 0; j < 4; j++)
        {
          ParticleForce *f = &desc->forces[j];
          if ((f->type == 2) || (f->type == 3))
          {
            ParticleVec v;
            float distSq;
            v.x = f->localPos.x - p->pos.x;
            v.y = f->localPos.y - p->pos.y;
            v.z = f->localPos.z - p->pos.z;
            distSq = ((v.z * v.z) + (v.y * v.y)) + (v.x * v.x);
            if (distSq != 0.0f)
            {
              s = (f->strength * desc->mass) * dt;
              s /= distSq;
              if (f->type == 3)
              {
                k = LargestScale(&v);
                v.x *= k;
                v.y *= k;
                v.z *= k;
              }
              else
              {
                func_0012EA60(&v.x);
              }
              p->vel.x += v.x * s;
              p->vel.y += v.y * s;
              p->vel.z += v.z * s;
            }
          }
          else
            if ((((f->type == 4) || (f->type == 5)) || (f->type == 6)) || (f->type == 7))
          {
            ParticleVec v;
            float distSq;
            if (((f->type == 6) || (f->type == 7)) || (!f->placed))
            {
              func_00110060(arg5, m);
              func_0012F5B0(&f->worldPos, &f->localPos, m);
              vec3_add_to(&f->worldPos, &m[12]);
              f->placed = 1;
            }
            v.x = f->worldPos.x - p->pos.x;
            v.y = f->worldPos.y - p->pos.y;
            v.z = f->worldPos.z - p->pos.z;
            distSq = ((v.z * v.z) + (v.y * v.y)) + (v.x * v.x);
            if (distSq != 0.0f)
            {
              s = (f->strength * desc->mass) * dt;
              s /= distSq;
              if ((f->type == 5) || (f->type == 7))
              {
                k = LargestScale(&v);
                v.x *= k;
                v.y *= k;
                v.z *= k;
              }
              else
              {
                func_0012EA60(&v.x);
              }
              p->vel.x += v.x * s;
              p->vel.y += v.y * s;
              p->vel.z += v.z * s;
            }
          }
        }

      }
      if ((desc->hasFloor && ((floorY + desc->floorOffset) > p->pos.y)) && (p->vel.y < 0.0f))
      {
        p->vel.x *= desc->bounce;
        p->vel.y = -(p->vel.y * desc->bounce);
        p->vel.z *= desc->bounce;
      }
      p->pos.x += dt * p->vel.x;
      p->pos.y += dt * p->vel.y;
      p->pos.z += dt * p->vel.z;
    }

  }
  return 0;
}
