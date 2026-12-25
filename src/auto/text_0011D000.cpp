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

struct Obj_0011D000 {
  char name[0x20];
  int hash;
  int arg;
  int unk28;
  char unk2C[0x138 - 0x2C];
  int unk138, unk13C, unk140, unk144, unk148;
};
static __forceinline int hash_0011D000(const char *s)
{
  int sum = 0;
  while (*s)
    sum += *s++;
  return sum;
}
void func_0011D000(char *name, int arg)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  char *func_00116A90(int, int, int);
  char **func_00116E50(char **, int, int, int);
  struct H {
    static __forceinline void copy(char *dst, const char *src) { char c; do { c = *src++; *dst++ = c; } while (c != 0); }
    static __forceinline int hash(const char *s) { int sum = 0; while (*s) sum += *s++; return sum; }
  };
  unsigned int i;
  unsigned int slot;
  char **tbl;
  for (;;) {
    char **t = D_003281D8;
    slot = (unsigned int)-1;
    for (i = 0; i < D_003281E0; i++) {
      if (t[i] == 0) {
        slot = i;
        break;
      }
    }
    if (slot != (unsigned int)-1)
      break;
    D_003281D8 = func_00116E50(D_003281D8, D_003281E0 * 4 + 0x28, 1, 1);
    D_003281E0 = D_003281E0 + 10;
  }
  char *p = func_00116A90(0x14c, 1, 1);
  tbl = D_003281D8;
  tbl[slot] = p;
  H::copy(p, name);
  *(int *)(tbl[slot] + 0x20) = H::hash(*(char *volatile *)&tbl[slot]);
  *(int *)(tbl[slot] + 0x24) = arg;
  *(int *)(tbl[slot] + 0x138) = 0;
  *(int *)(tbl[slot] + 0x13c) = 0;
  *(int *)(tbl[slot] + 0x140) = 0;
  *(int *)(tbl[slot] + 0x144) = 0;
  *(int *)(tbl[slot] + 0x148) = 0;
  *(int *)(tbl[slot] + 0x28) = 0;
}

extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int func_0011D1E0(char *s)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  int sum = 0;
  char *p;
  unsigned int i;
  for (p = s; *p; p++)
    sum += *p;
  for (i = 0; i < D_003281E0; i++) {
    char **tbl = D_003281D8;
    if (tbl[i] && sum == *(int *)(tbl[i] + 0x20) && strcmp(tbl[i], s) == 0)
      return (int)tbl[i];
  }
  return 0;
}
void func_0011D270(undefined4 param_1, undefined4 param_2)
{
  int func_0011D1E0(...);
  int iVar1;
  
  iVar1 = func_0011D1E0(param_1);
  *(undefined4 *)(iVar1 + 0x138) = param_2;
  return;
}

void func_0011D290(int param_1, int param_2) { int iVar1 = func_0011D1E0(param_1); *(int *)(iVar1 + 0x13c) = param_2; }

void func_0011D2B0(void *a,int b) { int func_0011D1E0(...); int p=func_0011D1E0(a); *(int*)(p+0x140)=b; }

void func_0011D2D0(void *a,int b) { int func_0011D1E0(...); int p=func_0011D1E0(a); *(int*)(p+0x144)=b; }

void func_0011D2F0(void *a,int b) { int func_0011D1E0(...); int p=func_0011D1E0(a); *(int*)(p+0x148)=b; }

/* Tables a new particle's starting values are picked from, each with its size. */
struct EmitterVec { float x, y, z; };
struct EmitterColor { int r, g, b, a; };
struct EmitterPair { float a, b; };
struct EmitterRect { float c, d, a, b; };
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
void func_0011D310(float *o, EmitterTables *e, float *p)
{
  unsigned int func_00131310(...);
  float func_00131760(...);
  unsigned int pos, vel, pick, size;
  float s;
  pos = func_00131310() % e->posCount;
  o[0] = e->pos[pos].x;
  o[1] = e->pos[pos].y;
  o[2] = e->pos[pos].z;
  vel = pos;
  if (e->velCount != e->posCount) {
    vel = func_00131310() % e->velCount;
  }
  o[0xc] = e->vel[vel].x;
  o[0xd] = e->vel[vel].y;
  o[0xe] = e->vel[vel].z;
  s = func_00131760() * p[4] + p[3];
  o[0xc] = s * o[0xc];
  o[0xd] = s * o[0xd];
  o[0xe] = s * o[0xe];
  pick = func_00131310() % e->colorCount;
  *(int *)&o[0xf] = e->color[pick].r;
  *(int *)&o[0x10] = e->color[pick].g;
  *(int *)&o[0x11] = e->color[pick].b;
  *(int *)&o[0x12] = e->color[pick].a;
  size = func_00131310() % e->sizeCount;
  o[8] = e->size[size].a;
  o[9] = e->size[size].b;
  pick = func_00131310() % e->rectCount;
  o[6] = e->rect[pick].c;
  o[7] = e->rect[pick].d;
  o[4] = e->rect[pick].a;
  o[5] = e->rect[pick].b;
  o[0x13] = 0.0f;
  o[0x14] = p[2];
  *(unsigned int *)&o[0x15] = func_00131310();
}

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
void func_0011D0E0(char *s)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  void func_00116FB0(int);
  int sum = 0;
  char *p;
  unsigned int i;
  unsigned int n;
  for (p = s; *p; p++)
    sum += *p;
  for (i = 0; i < D_003281E0; i++) {
    char **tbl = D_003281D8;
    if (tbl[i] && sum == *(int *)(tbl[i] + 0x20) && strcmp(tbl[i], s) == 0) {
      func_00116FB0((int)tbl[i]);
      n = D_003281E0;
      D_003281D8[i] = 0;
      goto check;
    }
  }
  n = D_003281E0;
check:
  if (n != 0) {
    char **tbl = D_003281D8;
    for (i = 0; i < n; i++)
      if (tbl[i] != 0) break;
    if (i == n) {
      func_00116FB0((int)tbl);
      D_003281D8 = 0;
      D_003281E0 = 0;
    }
  }
}
