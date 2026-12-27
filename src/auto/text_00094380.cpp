/* 12 functions from 0x00094380 to 0x000951CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct Part { int a[3]; int b[3]; float life; int next; };

/* Effect object from _func_0011CD40: five (count, data) pairs. */
struct Buf {
  int count_a; float *a; /* a: positions, vec3 */
  int count_b; float *b; /* b: velocities, vec3 */
  int count_c; float *c; /* c: colour, vec4 */
  int count_d; float *d; /* d: random pairs */
  int count_e; float *e; /* e: uv rectangle, vec4 */
};

void _func_00094380(Buf **out, int obj)
{
  extern float float_1_0, float_0_0, D_001D4210, float_13_0;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int i;
  float f;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    f = _func_00131760();
    *(float *)(i + (char *)(*out)->a) = f + f - float_1_0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 4 + i) = f + f - float_1_0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 8 + i) = f + f - float_1_0;
    _func_0012EA60((float *)((char *)(*out)->a + i));
    *(float *)((char *)(*out)->a + i) = _func_00131760() * *(float *)((char *)(*out)->a + i) * 5.0f;
    *(float *)((char *)(*out)->a + 4 + i) = (float)((double)*(float *)((char *)(*out)->a + 4 + i) * float_0_0);
    *(float *)((char *)(*out)->a + 8 + i) = _func_00131760() * *(float *)((char *)(*out)->a + 8 + i) * 5.0f;
  }
#define NEG(o) *(float *)((char *)(*out)->b + (o)) = (float)-((double)*(float *)((char *)(*out)->a + (o)) * D_001D4210)
#define ONE(o) *(int *)((char *)(*out)->b + (o)) = 0x3f800000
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
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(i + (char *)(*out)->d) = (_func_00131760() + float_1_0) * float_13_0;
    *(float *)((char *)(*out)->d + 4 + i) = (_func_00131760() + float_1_0) * float_13_0;
  }
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}

void _func_00094740(void)
{
  extern int D_001D71B4;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00094380(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71B4, _func_00094380);
  _func_0011D270(&D_001D71B4, _func_0007FC90);
  _func_0011D290(&D_001D71B4, _func_00085E20);
  _func_0011D2B0(&D_001D71B4, _func_000688D0);
}

void func_00094780(void) {
    extern int D_001D71B4;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71B4);
}

void _func_00094790(void)
{
  extern int D_001D71C0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00094380(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71C0, _func_00094380);
  _func_0011D270(&D_001D71C0, _func_00086E60);
  _func_0011D290(&D_001D71C0, _func_00085E20);
  _func_0011D2B0(&D_001D71C0, _func_000688D0);
}

void func_000947D0(void) {
    extern int D_001D71C0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71C0);
}

// Sets up an effect object's vertex buffer, a mirrored copy, colours, scale and
// the object's five attribute blocks. Random values come from _func_00131760 (0..1).
void _func_000947E0(Buf **out, int obj)
{
  extern float float_1_0, D_001D2BF4, D_001D411C;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int off;
  float r;
  *out = _func_0011CD40(10,10,1,4,1);
  for (off = 0; off < 0x78; off += 0xc) {
    r = _func_00131760();
    *(float *)(off + (char *)(*out)->a) = r + r - float_1_0;
    r = _func_00131760();
    *(float *)((char *)(*out)->a + 4 + off) = r + r - float_1_0;
    r = _func_00131760();
    *(float *)((char *)(*out)->a + 8 + off) = r + r - float_1_0;
    _func_0012EA60((float *)((char *)(*out)->a + off));
    *(float *)((char *)(*out)->a + off) = _func_00131760() * *(float *)((char *)(*out)->a + off) * 5.0f;
    *(float *)((char *)(*out)->a + 4 + off) = _func_00131760() * *(float *)((char *)(*out)->a + 4 + off) * 5.0f;
    *(float *)((char *)(*out)->a + 8 + off) = _func_00131760() * *(float *)((char *)(*out)->a + 8 + off) * 5.0f;
  }
  /* b: mirrored copy of a with the negated x and y/z components, w = 1 */
#define NEG(o) *(float *)((char *)(*out)->b + (o)) = (float)-((double)*(float *)((char *)(*out)->a + (o)) * D_001D2BF4)
#define ONE(o) *(int *)((char *)(*out)->b + (o)) = 0x3f800000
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
  /* c: four colour components, 0.5 0.5 0.5 1.0 */
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  /* d: eight random values in -1..1 scaled by D_001D411C */
  for (off = 0; off < 0x20; off += 8) {
    *(float *)(off + (char *)(*out)->d) = (_func_00131760() + float_1_0) * D_001D411C;
    *(float *)((char *)(*out)->d + 4 + off) = (_func_00131760() + float_1_0) * D_001D411C;
  }
  /* e: zero vector followed by (1, 1) */
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}

void _func_00094BB0(void)
{
  extern int D_001D71D0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000947E0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71D0, _func_000947E0);
  _func_0011D270(&D_001D71D0, _func_00086E60);
  _func_0011D290(&D_001D71D0, _func_00085E20);
  _func_0011D2B0(&D_001D71D0, _func_000688D0);
}

void func_00094BF0(void) {
    extern int D_001D71D0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71D0);
}

extern "C" void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
extern "C" void _ReadBarrier(void);
void func_00094C00(void) { extern float D_00306EC0,D_00306EC4,D_00306EC8; D_00306EC0=0.0f; D_00306EC4=0.0f; D_00306EC8=0.0f; }
extern "C" void *memset(void *,int,unsigned int);
