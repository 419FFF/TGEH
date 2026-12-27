/* 12 functions from 0x0007F4C0 to 0x0008017C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float _D_001D27EC,_D_001D4270,_D_001D2BB4,float_1_0,_D_001D2804;
longdouble _func_00131760(...);
float _func_0012EA60(...);
struct SpVert { float pos[3]; unsigned char col[4]; unsigned q[4]; float f20, f24; int i28; int pad; };
struct SpNode { char pad0[0x2c]; int **p2c; char pad1[0x11c]; SpVert *v; };
struct SpPart { float f[5]; float pad[6]; };
struct SpEmit { SpNode *a; SpNode *b; SpPart p[16]; float f2c8; float f2cc; };
extern SpEmit D_002FB3E8[];
extern unsigned int func_00131310(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* A burst of 16 sprites: two objects that hold them, how each one moves, and the time left. */
struct BurstSprite {
  float x, y, z;
  unsigned char b, g, r, a;
  float u0, v0, u1, v1;
  float w, h;
  int frame;
  int pad;
};
struct BurstObject { char pad00[0x2c]; int *anim; char pad30[0x11c]; BurstSprite *sprites; };
struct BurstMove { float x, y, z, size, life; char pad14[0x18]; };
struct Burst { BurstObject *obj[2]; BurstMove move[16]; float time, rate; };
extern Burst _D_002FB3E8[2];

/* Gives a sprite one of the four quarters of its texture. */
static __forceinline void burst_uv(BurstSprite *sprite)
{
  switch (func_00131310() & 4) {
  case 0:
    sprite->u0 = 0.0f;
    sprite->v0 = 0.0f;
    sprite->u1 = 0.5f;
    sprite->v1 = 0.5f;
    break;
  case 1:
    sprite->u0 = 0.5f;
    sprite->v0 = 0.0f;
    sprite->u1 = 1.0f;
    sprite->v1 = 0.5f;
    break;
  case 2:
    sprite->u0 = 0.0f;
    sprite->v0 = 0.5f;
    sprite->u1 = 0.5f;
    sprite->v1 = 1.0f;
    break;
  case 3:
    sprite->u0 = 0.5f;
    sprite->v0 = 0.5f;
    sprite->u1 = 1.0f;
    sprite->v1 = 1.0f;
    break;
  }
}
static __forceinline Burst *burst_find(void)
{
  for (int i = 0; i < 2; i++)
    if (_D_002FB3E8[i].time == 0.0f) return &_D_002FB3E8[i];
  return 0;
}
int _func_0011CD40(...),_func_0011CDF0(...),_func_0011CE10(...),_func_0011CE20(...),_func_0011CE30(...),_func_0011CE50(...),_func_0011CF30(...),_func_0011CFC0(...);


// Spawns a particle burst at `pos` in the first free burst slot. Sixteen sprites on a
// sphere of radius `size` fly outward with random speed, size and life, then the
// burst is set to fade over one second.
void Burst_Spawn(float size, float *pos)
{
  extern unsigned int D_001E4618;
  extern char *D_00307DF8;
  float func_00131250(float);
  float func_00131230(float);
  float func_00131760(void);
  void func_00110420(BurstObject *, int);
  void func_00110480(int, BurstObject *, int);
  void func_00090180(float *, float *, float, float, int, int);

  Burst *burst = 0;
  for (int slot = 0; slot < 2; slot++) {
    if (_D_002FB3E8[slot].time == 0.0f) {
      burst = &_D_002FB3E8[slot];
      break;
    }
  }
  if (burst) {
    float radius = size * 0.025f;
    BurstSprite *sprite_a = burst->obj[0]->sprites;
    BurstSprite *sprite_b = burst->obj[1]->sprites;
    BurstMove *move = burst->move;
    for (int i = 0; i < 16; i++, sprite_a++, move++, sprite_b++) {
      sprite_b->b = 0;
      sprite_b->g = 0;
      sprite_b->r = 0;
      sprite_b->a = 0;
      burst_uv(sprite_b);
      sprite_a->b = 0xff;
      sprite_a->g = 0x9b;
      sprite_a->r = 0x37;
      sprite_a->a = 0xff;
      float t = (float)i * 0.0625f;
      float theta = t * 6.2831802f;
      float phi = t * 3.1415901f;
      float x = func_00131250(phi) * func_00131230(theta) * radius;
      float z = func_00131250(phi) * func_00131250(theta) * radius;
      float y = func_00131230(phi) * radius;
      sprite_a->x = pos[0];
      sprite_a->y = pos[1];
      sprite_a->z = pos[2];
      move->x = (float)(func_00131760() * x * 2.5f) + x;
      move->y = (float)(func_00131760() * y) + y;
      move->z = (float)(func_00131760() * z * 2.5f) + z;
      sprite_a->frame = func_00131310() & 0x1f;
      move->size = sprite_a->h = sprite_a->w = func_00131760() * radius + radius;
      move->life = func_00131760() * (size * 0.7f) + size * 0.3f;
      burst_uv(sprite_a);
    }
    if (burst->obj[0]->anim) func_00110420(burst->obj[0], *burst->obj[0]->anim);
    int scene = **(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c);
    func_00110480(scene, burst->obj[0], 8);
    if (burst->obj[1]->anim) func_00110420(burst->obj[1], *burst->obj[1]->anim);
    func_00110480(scene, burst->obj[1], 8);
    burst->rate = (float)(1.0f / (float)D_001E4618) * 1.6f;
    burst->time = 1.0f;
    float rot[4] = {0.0f, 1.0f, 0.0f, 1.0f};
    float at[3];
    at[0] = pos[0];
    at[1] = pos[1] + 10.0f;
    at[2] = pos[2];
    func_00090180(rot, at, size * 1.5f, 0.4f, -2155, 1);
  }
}

void _func_0007F880(void)
{
  extern int D_001D6748;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007F8D0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6748, _func_0007F8D0);
  _func_0011D270(&D_001D6748, _func_0007FC90);
  _func_0011D290(&D_001D6748, _func_00085E20);
  _func_0011D2B0(&D_001D6748, _func_000688D0);
}

void func_0007F8C0(void) {
    extern int D_001D6748;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6748);
}

// Sets up an effect object like _func_000947E0 (vertex buffer, mirrored copy,
// colours, scale and attribute blocks), using the same random helper.
void func_0007F8D0(int *out, undefined4 obj)
{
  unsigned int off;

  *out = _func_0011CD40(10, 10, 1, 4, 1);
  for (off = 0; off < 0x78; off += 0xc) {
    *(float *)(off + *(int *)(*out + 4)) = (float)_func_00131760() - _D_001D27EC;
    *(float *)(*(int *)(*out + 4) + 4 + off) = (float)_func_00131760() - _D_001D27EC;
    *(float *)(*(int *)(*out + 4) + 8 + off) = (float)_func_00131760() - _D_001D27EC;
    _func_0012EA60((float *)(*(int *)(*out + 4) + off));
    *(float *)(*(int *)(*out + 4) + off) = (float)_func_00131760() * *(float *)(*(int *)(*out + 4) + off) * _D_001D4270;
    *(float *)(*(int *)(*out + 4) + 4 + off) = (float)_func_00131760() * *(float *)(*(int *)(*out + 4) + 4 + off) * _D_001D4270;
    *(float *)(*(int *)(*out + 4) + 8 + off) = (float)_func_00131760() * *(float *)(*(int *)(*out + 4) + 8 + off) * _D_001D4270;
  }
  /* mirrored copy of the vertices with negated components, w = 1 */
#define NEG(o) *(float *)(*(int *)(*out + 0xc) + (o)) = (float)-((double)*(float *)(*(int *)(*out + 4) + (o)) * _D_001D2BB4)
#define ONE(o) *(undefined4 *)(*(int *)(*out + 0xc) + (o)) = 0x3f800000
  NEG(0); ONE(4); NEG(8);
  NEG(0xc); ONE(0x10); NEG(0x14);
  NEG(0x18); ONE(0x1c); NEG(0x20);
  NEG(0x24); ONE(0x28); NEG(0x2c);
  NEG(0x30); ONE(0x34); NEG(0x38);
  NEG(0x3c); ONE(0x40); NEG(0x44);
  NEG(0x48); ONE(0x4c); NEG(0x50);
  NEG(0x54); ONE(0x58); NEG(0x5c);
  NEG(0x60); ONE(0x64); NEG(0x68);
  NEG(0x6c); ONE(0x70); NEG(0x74);
#undef NEG
#undef ONE
  /* colour: four opaque components */
  **(undefined4 **)(*out + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*out + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*out + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*out + 0x14) + 0xc) = 0x3f800000;
  for (off = 0; off < 0x20; off += 8) {
    *(float *)(off + *(int *)(*out + 0x1c)) = ((float)_func_00131760() + float_1_0) * _D_001D2804;
    *(float *)(*(int *)(*out + 0x1c) + 4 + off) = ((float)_func_00131760() + float_1_0) * _D_001D2804;
  }
  /* zero vector followed by (1, 1) */
  **(undefined4 **)(*out + 0x24) = 0;
  *(undefined4 *)(*(int *)(*out + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*out + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*out + 0x24) + 0xc) = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x43200000, 0x432a0000);
  _func_0011CE50(obj, 0, 0xbeb33333, 0xbeb33333, 0);
  _func_0011CF30(obj, 0xc37a0000, 0xc37a0000);
  _func_0011CFC0(obj, 0x41700000);
}

void func_0007FC90(undefined4 param_1, int param_2)
{
  int func_0011DED0(...);
  *(undefined4 *)(param_2 + 0x11c) = 1;
  *(undefined4 *)(param_2 + 0x120) = 1;
  func_0011DED0(param_1);
  return;
}

void _func_0007FCC0(int p)
{
    int q = *(int *)(*(int *)(p + 0x17c) + 0x2c);
    if (*(unsigned char *)(q + 0x20) & 1) {
        if (*(float *)(p + 0x148) != 0.0f)
            *(int *)(p + 0x148) = 0;
    } else {
        if (*(float *)(p + 0x148) == 0.0f)
            *(int *)(p + 0x148) = *(int *)(*(int *)(p + 0x50) + 0x124);
    }
}

void _func_0007FD10(void)
{
  extern int D_001D6750;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007F8D0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_0007FCC0(...);
  _func_0011D000(&D_001D6750, _func_0007F8D0);
  _func_0011D270(&D_001D6750, _func_0007FC90);
  _func_0011D290(&D_001D6750, _func_00085E20);
  _func_0011D2B0(&D_001D6750, _func_0007FCC0);
}

void func_0007FD50(void) {
    extern int D_001D6750;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6750);
}

/* Sets up one effect object: allocates its buffers, fills the source and destination
   vertex data with random offsets and scales, and configures the effect's parameters. */
void func_0007FD60(int *effect, unsigned int handle)
{
  int func_0011CD40(...), func_0011CDF0(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...), func_0012EA60(...);
  extern float D_001D27EC, D_001D4270, D_001D2BB4, float_1_0, D_001D313C;
  unsigned int i;
#define SRC(o) (*(float *)(*(int *)(*effect + 4) + (o)))
#define DST(o) (*(float *)(*(int *)(*effect + 12) + (o)))
#define SCALE_D(n) DST((n) * 4) = (float)((double)SRC((n) * 4) * D_001D2BB4);
#define SCALE_L(n) { long double f = SRC((n) * 4); DST((n) * 4) = (float)(f * D_001D2BB4); }
#define SCALE_F(n) { float f = SRC((n) * 4); DST((n) * 4) = (float)((long double)f * D_001D2BB4); }
#define ONE(n) *(int *)&DST((n) * 4) = 0x3f800000;
  *effect = func_0011CD40(10, 10, 1, 4, 1);
  for (i = 0; i < 0x78; i += 0xc) {
    SRC(i) = func_00131760() - D_001D27EC;
    SRC(i + 4) = func_00131760() - D_001D27EC;
    SRC(i + 8) = func_00131760() - D_001D27EC;
    func_0012EA60(*(int *)(*effect + 4) + i);
    SRC(i) = (float)(func_00131760() * (double)SRC(i) * D_001D4270);
    SRC(i + 4) = (float)(func_00131760() * (double)SRC(i + 4) * D_001D4270);
    SRC(i + 8) = (float)(func_00131760() * (double)SRC(i + 8) * D_001D4270);
  }
  SCALE_L(0) ONE(1) SCALE_D(2) SCALE_D(3) ONE(4) SCALE_L(5) SCALE_L(6) ONE(7) SCALE_L(8) SCALE_L(9) ONE(10) SCALE_F(11)
  SCALE_F(12) ONE(13) SCALE_D(14) SCALE_D(15) ONE(16) SCALE_D(17) SCALE_D(18) ONE(19) SCALE_L(20) SCALE_L(21) ONE(22) SCALE_L(23)
  SCALE_L(24) ONE(25) SCALE_F(26) SCALE_L(27) ONE(28)
  _ReadWriteBarrier();
  i = 0;
  SCALE_F(29)
  *(int *)(*(int *)(*effect + 20)) = 0x3f800000;
  *(int *)(*(int *)(*effect + 20) + 4) = 0x3f800000;
  *(int *)(*(int *)(*effect + 20) + 8) = 0x3f800000;
  *(int *)(*(int *)(*effect + 20) + 12) = 0x3f800000;
  do {
    *(float *)(*(int *)(*effect + 28) + i) = (func_00131760() + float_1_0) * D_001D313C;
    int *a = (int *)(*(int *)(*effect + 28) + i);
    int *b = (int *)(*(int *)(*effect + 28) + i);
    i += 8;
    b[1] = *a;
  } while (i < 32);
  *(int *)(*(int *)(*effect + 36)) = 0;
  *(int *)(*(int *)(*effect + 36) + 4) = 0;
  *(int *)(*(int *)(*effect + 36) + 8) = 0x3f800000;
  *(int *)(*(int *)(*effect + 36) + 12) = 0x3f800000;
  func_0011CDF0(handle);
  func_0011CE10(handle, 0);
  func_0011CE20(handle, 0);
  func_0011CE30(handle, 0x43750000, 0x43750000);
  func_0011CE50(handle, 0xbeb33333, 0xbeb33333, 0xbeb33333, 0);
  func_0011CF30(handle, 0xc3160000, 0xc3160000);
  func_0011CFC0(handle, 0x42480000);
}

#pragma optimize("p", off)
void _func_000800E0(int p, int q)
{
    if (*(unsigned char *)(q + 0x20) & 1) {
        if (*(float *)(p + 0x148) != 0.0f)
            *(int *)(p + 0x148) = 0;
    } else {
        if (*(float *)(p + 0x148) == 0.0f)
            *(int *)(p + 0x148) = *(int *)(*(int *)(p + 0x50) + 0x124);
    }
}
#pragma optimize("", on)
void _func_00080130(void)
{
  extern int D_001D675C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007FD60(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000800E0(...);
  _func_0011D000(&D_001D675C, _func_0007FD60);
  _func_0011D270(&D_001D675C, _func_0007FC90);
  _func_0011D290(&D_001D675C, _func_00085E20);
  _func_0011D2B0(&D_001D675C, _func_000800E0);
}

void func_00080170(void) {
    extern int D_001D675C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D675C);
}

