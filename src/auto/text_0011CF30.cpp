/* 18 functions from 0x0011CF30 to 0x0011DEFC, found by Ghidra. */
#include "common.h"
struct Blob108 { int d[0x42]; };
#include "ghidra.h"
struct V4u { unsigned int a, b, c, d; };

#pragma optimize("p", on)
void func_0011CF30(int p, float x, float y)
{
  *(unsigned int *)(p + 0x14) &= ~0x20;
  *(float *)(p + 0x28) = x;
  *(float *)(p + 0x2c) = y;
  if (!(0.0f == x && 0.0f == y)) {
    *(unsigned int *)(p + 0x14) |= 0x20;
  }
}
#pragma optimize("", on)
void func_0011CF80(int param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 0x30) = (float)value;
}

void func_0011CF90(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1 = param_1 + (param_2 * 0x30);
  *((int *) ((param_1 + (param_2 * 0x30)) + 0x38)) = param_3;
  *((int *) ((param_1 + (param_2 * 0x30)) + 0x34)) = 1;
  *((int *) (iVar1 + 0x3c)) = param_4;
  *((int *) (iVar1 + 0x40)) = param_5;
}

int func_0011D1E0(int);
extern float D_001D27B8;
extern float D_001D27B0;
void func_0011CFC0(int param_1, float param_2)
{
  *(float *)(param_1 + 0xf4) = param_2;
  if (param_2 > D_001D27B8)
    *(float *)(param_1 + 0xf8) = D_001D27B0 / param_2;
  else
    *(int *)(param_1 + 0xf8) = 0;
}

void func_0011D000(char *name, int arg)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  char *func_00116A90(int, int, int);
  char **func_00116E50(char **, int, int, int);
  unsigned int i;
  unsigned int slot;
  char **tbl;
  char *p;
  char *d;
  char c;
  for (;;) {
    slot = (unsigned int)-1;
    for (i = 0; i < D_003281E0; i++) {
      if (D_003281D8[i] == 0) {
        slot = i;
        break;
      }
    }
    if (slot != (unsigned int)-1)
      break;
    D_003281D8 = func_00116E50(D_003281D8, D_003281E0 * 4 + 0x28, 1, 1);
    D_003281E0 += 10;
  }
  p = func_00116A90(0x14c, 1, 1);
  tbl = D_003281D8;
  tbl[slot] = p;
  d = p;
  do {
    c = *name;
    name++;
    *d = c;
    d++;
  } while (c != 0);
  {
    int sum = 0;
    char *q;
    d = tbl[slot];
    c = *d;
    while (c != 0) {
      sum += c;
      q = d + 1;
      d++;
      c = *q;
    }
    *(int *)(tbl[slot] + 0x20) = sum;
  }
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

void func_0011D310(unsigned int *o, unsigned int *e, int p)
{
  unsigned int func_00131310(...);
  float func_00131760(...);
  unsigned int idx;
  float s;
  float *f = (float *)o;
  idx = func_00131310() % e[0];
  o[0] = ((unsigned int *)e[1])[idx * 3];
  o[1] = ((unsigned int *)e[1])[idx * 3 + 1];
  o[2] = ((unsigned int *)e[1])[idx * 3 + 2];
  if (e[2] != e[0]) {
    idx = func_00131310() % e[2];
  }
  o[0xc] = ((unsigned int *)e[3])[idx * 3];
  o[0xd] = ((unsigned int *)e[3])[idx * 3 + 1];
  o[0xe] = ((unsigned int *)e[3])[idx * 3 + 2];
  s = func_00131760() * *(float *)(p + 0x10) + *(float *)(p + 0xc);
  f[0xc] = s * f[0xc];
  f[0xd] = s * f[0xd];
  f[0xe] = s * f[0xe];
  idx = func_00131310() % e[4];
  o[0xf] = ((unsigned int *)e[5])[idx * 4];
  o[0x10] = ((unsigned int *)e[5])[idx * 4 + 1];
  o[0x11] = ((unsigned int *)e[5])[idx * 4 + 2];
  o[0x12] = ((unsigned int *)e[5])[idx * 4 + 3];
  idx = func_00131310() % e[6];
  o[8] = ((unsigned int *)e[7])[idx * 2];
  o[9] = ((unsigned int *)e[7])[idx * 2 + 1];
  idx = func_00131310() % e[8];
  o[6] = *(unsigned int *)(e[9] + idx * 16);
  o[7] = *(unsigned int *)(e[9] + (idx * 16 + 4));
  o[4] = *(unsigned int *)(e[9] + (idx * 16 + 8));
  o[5] = *(unsigned int *)(e[9] + (idx * 16 + 12));
  o[0x13] = 0;
  o[0x14] = *(unsigned int *)(p + 8);
  o[0x15] = func_00131310();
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
  float ax = v->x > 0.0f ? v->x : -v->x;
  float ay = v->y > 0.0f ? v->y : -v->y;
  float az = v->z > 0.0f ? v->z : -v->z;
  float s;
  if (ax > ay && ax > az)
    s = 1.0f / ax;
  else if (ay > ax && ay > az)
    s = 1.0f / ay;
  else
    s = 1.0f / az;
  v->x *= s;
  v->y *= s;
  v->z *= s;
}

#pragma optimize("y", on)
undefined4 func_0011D450(Particle *p, int count, float dt, ParticleDesc *desc, undefined4 arg5)
{
  int func_00110060(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  float func_0012EA60(float *);
  __declspec(align(16)) float m[16];
  float floorY;
  int i, j;
  float s;
  if (count != 0) {
    float ax = 0.0f, ay = 0.0f, az = 0.0f;
    unsigned int points = 0;
    unsigned int placed = 0;
    for (j = 0; j < 4; j++) {
      switch (desc->forces[j].type) {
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
    if (desc->hasFloor) {
      func_00110060(arg5, m);
      floorY = m[13];
    }
    for (i = count - 1; i >= 0; i--, p++) {
      if (p->size[0] == 0.0f)
        continue;
      if (p->life != 0.0f) {
        p->age += dt;
        if (p->age > p->life) {
          p->size[0] = 0.0f;
          continue;
        }
      }
      if (desc->flags & 0x20) {
        p->size[0] += dt * desc->dsize[0];
        p->size[1] += dt * desc->dsize[1];
        if (p->size[0] < 0.0f) p->size[0] = 0.0f;
        if (p->size[1] < 0.0f) p->size[0] = 0.0f;
      }
      if (desc->flags & 0x10) {
        p->r += dt * desc->dr;
        p->g += dt * desc->dg;
        p->b += dt * desc->db;
        p->a += dt * desc->da;
        switch (desc->flags & 0xf) {
        case 0:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 1:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 2:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 3:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 4:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 5:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 6:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 7:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a < 0.0f) p->size[0] = 0.0f;
          break;
        case 8:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 9:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 10:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 11:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b < 0.0f) p->b = 0.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 12:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 13:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g < 0.0f) p->g = 0.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 14:
          if (p->r < 0.0f) p->r = 0.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        case 15:
          if (p->r > 1.0f) p->r = 1.0f;
          if (p->g > 1.0f) p->g = 1.0f;
          if (p->b > 1.0f) p->b = 1.0f;
          if (p->a > 1.0f) p->a = 1.0f;
          break;
        }
      }
      p->vel.x += ax;
      p->vel.y += ay;
      p->vel.z += az;
      if (points > 0 || placed > 0) {
        for (j = 0; j < 4; j++) {
          ParticleForce *f = &desc->forces[j];
          if (f->type != 2 && f->type != 3) {
            if (f->type == 4 || f->type == 5 || f->type == 6 || f->type == 7) {
              ParticleVec v;
              float distSq;
              if (f->type == 6 || f->type == 7 || !f->placed) {
                func_00110060(arg5, m);
                func_0012F5B0(&f->worldPos, &f->localPos, m);
                func_0012E590(&f->worldPos, &m[12]);
                f->placed = 1;
              }
              v.x = f->worldPos.x - p->pos.x;
              v.y = f->worldPos.y - p->pos.y;
              v.z = f->worldPos.z - p->pos.z;
              distSq = v.z * v.z + v.y * v.y + v.x * v.x;
              if (distSq != 0.0f) {
                s = f->strength * desc->mass * dt / distSq;
                if (f->type != 5 && f->type != 7)
                  func_0012EA60(&v.x);
                else
                  ScaleToLargest(&v);
                p->vel.x += v.x * s;
                p->vel.y += v.y * s;
                p->vel.z += v.z * s;
              }
            }
          } else {
            ParticleVec v;
            float distSq;
            v.x = f->localPos.x - p->pos.x;
            v.y = f->localPos.y - p->pos.y;
            v.z = f->localPos.z - p->pos.z;
            distSq = v.z * v.z + v.y * v.y + v.x * v.x;
            if (distSq != 0.0f) {
              s = f->strength * desc->mass * dt / distSq;
              if (f->type == 3)
                ScaleToLargest(&v);
              else
                func_0012EA60(&v.x);
              p->vel.x += s * v.x;
              p->vel.y += s * v.y;
              p->vel.z += s * v.z;
            }
          }
        }
      }
      if (desc->hasFloor && floorY + desc->floorOffset > p->pos.y && p->vel.y < 0.0f) {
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

#pragma optimize("y", on)
char *_func_0011DD60(int a, unsigned int count, int cbArg, char *buf)
{
    extern int _D_003281E4;
    extern char *_func_0011D1E0(int);
    extern char *_func_00116070(int, int);
    extern char *_func_00116A90(int, int, int);
    extern void _func_0011D310(char*, int, char*);
    char *src;
    char *obj;
    unsigned int off;
    void (*cb)(char*, int);
    if (count == 0) return 0;
    src = _func_0011D1E0(a);
    if (src == 0) return 0;
    if (*(int*)(src + 0x28) == 0)
        (*(void (**)(char*, char*))(src + 0x24))(src + 0x2c, src + 0x30);
    *(int*)(src + 0x28) = *(int*)(src + 0x28) + 1;
    obj = _func_00116070(_D_003281E4, 0x184);
    *(char**)(obj + 0x50) = src;
    *(Blob108*)(obj + 0x54) = *(Blob108*)(src + 0x30);
    off = 0;
    *(int*)(obj + 0x4c) = 0;
    *(int*)(obj + 0x168) = 0xbf800000;
    *(unsigned int*)(obj + 0x15c) = count;
    if (buf == 0) {
        buf = _func_00116A90(count * 0x58, 1, 1);
        *(int*)(obj + 0x164) = 0;
    } else {
        *(int*)(obj + 0x164) = 1;
    }
    *(char**)(obj + 0x160) = buf;
    for (; count > 0; count--) {
        _func_0011D310(*(char**)(obj + 0x160) + off, *(int*)(*(int*)(obj + 0x50) + 0x2c), obj + 0x54);
        *(int*)(*(char**)(obj + 0x160) + off + 0x20) = 0;
        off += 0x58;
    }
    cb = *(void (**)(char*, int))(*(int*)(obj + 0x50) + 0x138);
    if (cb) cb(obj, cbArg);
    return obj;
}

#pragma optimize("", on)
void func_0011DE70(int obj)
{
  int func_00116FB0(...);
  if (obj)
  {
    void (*cb)(int) = *((void (**)(int)) ((*((int *) (obj + 0x50))) + 0x13c));
    if (cb)
    {
      cb(obj);
    }
    if ((*((int *) (obj + 0x160))) && (!(*((int *) (obj + 0x164)))))
    {
      func_00116FB0(*((int *) (obj + 0x160)));
    }
    (*((int *) ((*((int *) (obj + 0x50))) + 0x28)))--;
    if ((*((int *) ((*((int *) (obj + 0x50))) + 0x28))) == 0)
    {
      int t = *((int *) (obj + 0x50));
      if (*((int *) ((t & 0xFFu) + 0x2c)))
      {
        func_00116FB0(*((int *) (t + 0x2c)));
      }
    }
  }
}
void func_0011DED0(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}

void func_0011DEF0(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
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
