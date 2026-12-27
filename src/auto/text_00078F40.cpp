/* 22 functions from 0x00078F40 to 0x00079E1C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* Effect object from func_0011CD40: five (count, data) pairs. */
struct Buf {
  int count_a; float *a; /* a: positions, vec3 */
  int count_b; float *b; /* b: velocities, vec3 */
  int count_c; float *c; /* c: colour, vec4 */
  int count_d; float *d; /* d: random pairs */
  int count_e; float *e; /* e: uv rectangle, vec4 */
};

void func_00078F40(void)
{
 extern float _D_002FA680,_D_001D4F8C,_D_002FA684; extern char _D_001D64F8;
 int func_00103210(...),sound_play(...);
 int r;
 _D_002FA680 += _D_001D4F8C;
 if (_D_002FA680 > _D_002FA684) {
  _D_002FA680 -= _D_002FA684;
  if (_D_002FA680 > _D_002FA684) _D_002FA680 = _D_002FA684;
  r = func_00103210(&_D_001D64F8);
  sound_play(r,0);
 }
}

void func_00078FA0(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int iVar1;
  
  iVar1 = func_0011CD40(1,1,1,4,1);
  *param_1 = iVar1;
  **(undefined4 **)(iVar1 + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 8) = 0;
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x1c) = 0x40000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x40000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 8) = 0x40800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0xc) = 0x40800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x10) = 0x40c00000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x14) = 0x40c00000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x18) = 0x41000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x1c) = 0x41000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42200000,0x42700000);
  func_0011CE50(param_2,0,0,0,0);
  func_0011CF30(param_2,0,0);
  func_0011CFC0(param_2,0x40f00000);
  func_0011CF90(param_2,0,0,0x42480000,0x3f800000);
  return;
}

void func_000790E0(__int64 a0)
{
  extern void func_0011DEF0(...);
  func_0011DEF0((int)a0);
}
void func_000790F0(int param_1, int param_2, int param_3)
{
  float func_000957F0(int, int *, int);
  unsigned char func_0011DF40(int);
  extern int D_00307DF8;
  int func_00110330(int, int);
  int func_00096940(int);
  void func_0011DEF0(int);
  void func_0011DED0(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  extern float D_002FA684;
  int hit;
  float dist;
  float v;
  int near_;
  int active;
  int *state;

  dist = func_000957F0(param_3 + 0x30, &hit, 0);
  near_ = dist > 5.0f;
  active = func_0011DF40(param_1);
  state = *(int **)(D_00307DF8 + 0x110);
  if (state == 0) {
    near_ = 0;
  } else {
    int type = *state;
    near_ &= (type == 0x11 || type == 0x13);
    if (type != 0x11 && type != 0x13 && type != 0x12)
      func_00110330(param_2, 0);
  }
  if (hit != 0 && func_00096940(hit) != 0)
    near_ = 0;
  if (near_ && !active)
    func_0011DED0(param_1);
  else if (!near_ && active)
    func_0011DEF0(param_1);
  if (near_) {
    v = func_00131760() + 0.5f;
    if (dist < 150.0f)
      v = v * (dist * (1.0f / 150.0f));
    func_0011CE10(param_1 + 0x54, v);
    v = func_00131760() * 7.5f;
    func_0011CFC0(param_1 + 0x54, v);
    if (v != 0.0f)
      D_002FA684 = 5.0f / v;
    else
      D_002FA684 = 1.0f;
  }
  if (near_)
    func_00078F40();
}

extern int _D_001D2F4C;
extern int __cdecl _func_0011D000(int*, void (*)(void));
extern int __cdecl _func_0011D270(int*, void (*)(void));
extern int __cdecl _func_0011D290(int*, void (*)(void));
extern int __cdecl _func_0011D2B0(int*, void (*)(void));
extern void _func_00078FA0(void);
extern void _func_000790E0(void);
extern void _func_00085E20(void);
extern void _func_000790F0(void);
void __cdecl _func_00079270(void)
{
    _func_0011D000(&_D_001D2F4C, _func_00078FA0);
    _func_0011D270(&_D_001D2F4C, _func_000790E0);
    _func_0011D290(&_D_001D2F4C, _func_00085E20);
    _func_0011D2B0(&_D_001D2F4C, _func_000790F0);
}

void func_000792B0(void) {
    extern int D_001D2F4C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F4C);
}

void func_000792C0(int *p, undefined4 q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float float_1_0,_D_001D3F8C; unsigned int i; *p=func_0011CD40(10,4,1,1,1); for(i=0;i<120;i+=12){*(float *)(*(int *)(*p+4)+i)=func_00131760()*2-float_1_0;*(int *)(*(int *)(*p+4)+i+4)=0;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()*2-float_1_0;func_0012EA60((void *)(*(int *)(*p+4)+i));*(float *)(*(int *)(*p+4)+i)=(func_00131760()*(*(float *)(*(int *)(*p+4)+i)))*_D_001D3F8C;*(float *)(*(int *)(*p+4)+i+8)=(func_00131760()*(*(float *)(*(int *)(*p+4)+i+8)))*_D_001D3F8C;} for(i=0;i<48;i+=12){*(float *)(*(int *)(*p+12)+i)=func_00131760();*(float *)(*(int *)(*p+12)+i+4)=func_00131760();*(float *)(*(int *)(*p+12)+i+8)=func_00131760();} *(unsigned int *)(*(int *)(*p+20))=0x3f000000;*(unsigned int *)(*(int *)(*p+20)+4)=0x3f19999a;*(unsigned int *)(*(int *)(*p+20)+8)=0x3f000000;*(unsigned int *)(*(int *)(*p+20)+12)=0x3e99999a;*(unsigned int *)(*(int *)(*p+28))=0x41f00000;*(unsigned int *)(*(int *)(*p+28)+4)=0x41f00000;*(unsigned int *)(*(int *)(*p+36))=0;*(unsigned int *)(*(int *)(*p+36)+4)=0;*(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x40c00000,0x40e00000);func_0011CE50(q,0,0,0,0xbe99999a);func_0011CF30(q,0x42200000,0x42200000);func_0011CFC0(q,0x41a00000);}

void func_00079470(int param_1, int param_2)
{
  int func_00116A90(...);
  int func_0011DED0(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x1c,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  func_0011DED0(param_1);
  return;
}

void func_000794C0(void *a,void *b,void *p)
{
 extern float _D_001E461C; extern float _D_001D650C;
 int func_0011E3D0(...),func_0011CFC0(...);
 unsigned char *base=(unsigned char *)a;
 func_0011E3D0(a);
 unsigned char *o=*(unsigned char **)(base+0x17c);
 int v=*(int *)(o+0x10); *(int *)(o+0x14)=v;
 *(float *)(o+0x10)=*(float *)(o+0x10)+_D_001E461C;
 if (*(float *)((unsigned char *)p+0x34) > _D_001D650C) func_0011CFC0(base+0x54,0);
 else func_0011CFC0(base+0x54,0x41a00000);
}

void func_00079520(void) {
    extern int D_001D6510;
    extern void func_000792C0(void);
    extern void func_00079470(void);
    extern void func_00079D10(void);
    extern void func_000794C0(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_000792C0, &D_001D6510);
    func_0011D270(func_00079470, &D_001D6510);
    func_0011D290(func_00079D10, &D_001D6510);
    func_0011D2B0(func_000794C0, &D_001D6510);
    func_0011D2D0(func_00092810, &D_001D6510);
    func_0011D2F0(func_00083D60, &D_001D6510);
}

void func_00079580(void) {
    extern int D_001D6510;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6510);
}

void _func_00079590(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  extern float float_0_1;
  extern float D_001D411C;
  unsigned int i;
  float f;

  *param_1 = func_0011CD40(10, 10, 1, 4, 1);
  for (i = 0; i < 0x78; i += 0xc) {
    f = func_00131760();
    *(float *)(i + *(int *)(*param_1 + 4)) = f + f - float_1_0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 4 + i) = f + f - float_1_0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * 2;
    *(float *)(*(int *)(*param_1 + 4) + 4 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 4 + i) * 2;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * 2;
  }
#define NEG(o) *(float *)(*(int *)(*param_1 + 0xc) + (o)) = (float)-((double)*(float *)(*(int *)(*param_1 + 4) + (o)) * float_0_1)
#define ONE(o) *(undefined4 *)(*(int *)(*param_1 + 0xc) + (o)) = 0x3f800000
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
  **(undefined4 **)(*param_1 + 0x14) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(i + *(int *)(*param_1 + 0x1c)) = (func_00131760() + float_1_0) * D_001D411C;
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + i) = (func_00131760() + float_1_0) * D_001D411C;
  }
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x41c80000, 0x41f00000);
  func_0011CE50(param_2, 0xbf266666, 0xbf400000, 0xbf400000, 0xbe99999a);
  func_0011CF30(param_2, 0xc1700000, 0xc1700000);
  func_0011CFC0(param_2, 0x41700000);
}

void _func_00079950(void)
{
  extern int D_001D651C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00079590(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D651C, _func_00079590);
  _func_0011D270(&D_001D651C, _func_0007FC90);
  _func_0011D290(&D_001D651C, _func_00085E20);
  _func_0011D2B0(&D_001D651C, _func_000688D0);
}

void func_00079990(void) {
    extern int D_001D651C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D651C);
}

void _func_000799A0(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  extern float D_001D2B64;
  unsigned int i;
  float f;

  *param_1 = func_0011CD40(10, 1, 1, 1, 1);
  i = 0;
  do {
    f = func_00131760();
    *(float *)(i + *(int *)(*param_1 + 4)) = f + f - float_1_0;
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + i) = 0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * D_001D2B64;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * D_001D2B64;
    i += 0xc;
  } while (i < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x3f000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x41c80000, 0x41f00000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf4ccccd);
  func_0011CF30(param_2, 0x40600000, 0x41480000);
  func_0011CFC0(param_2, 0x41200000);
}

void _func_00079B10(void)
{
  extern int D_001D6528;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000799A0(...);
  int _func_00085870(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6528, _func_000799A0);
  _func_0011D270(&D_001D6528, _func_00085870);
  _func_0011D290(&D_001D6528, _func_00085E20);
  _func_0011D2B0(&D_001D6528, _func_000688D0);
}

void func_00079B50(void) {
    extern int D_001D6528;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6528);
}

void func_00079B60(int *p, undefined4 q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float float_1_0,_D_001D2B64; unsigned int i; *p=func_0011CD40(4,4,1,1,1); for(i=0;i<48;i+=12){*(float *)(*(int *)(*p+4)+i)=func_00131760()*2-float_1_0;*(int *)(*(int *)(*p+4)+i+4)=0;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()*2-float_1_0;func_0012EA60((void *)(*(int *)(*p+4)+i));*(float *)(*(int *)(*p+4)+i)=(func_00131760()*(*(float *)(*(int *)(*p+4)+i)))*_D_001D2B64;*(float *)(*(int *)(*p+4)+i+8)=(func_00131760()*(*(float *)(*(int *)(*p+4)+i+8)))*_D_001D2B64;} for(i=0;i<48;i+=12){*(float *)(*(int *)(*p+12)+i)=func_00131760();*(float *)(*(int *)(*p+12)+i+4)=func_00131760();*(float *)(*(int *)(*p+12)+i+8)=func_00131760();} *(unsigned int *)(*(int *)(*p+20))=0x3f333333;*(unsigned int *)(*(int *)(*p+20)+4)=0x3f19999a;*(unsigned int *)(*(int *)(*p+20)+8)=0x3ecccccd;*(unsigned int *)(*(int *)(*p+20)+12)=0x3ecccccd;*(unsigned int *)(*(int *)(*p+28))=0x41c00000;*(unsigned int *)(*(int *)(*p+28)+4)=0x41c00000;*(unsigned int *)(*(int *)(*p+36))=0;*(unsigned int *)(*(int *)(*p+36)+4)=0;*(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x40400000,0x40800000);func_0011CE50(q,0,0,0,0xbf000000);func_0011CF30(q,0x42000000,0x42000000);func_0011CFC0(q,0x41f00000);}

extern void func_0011DEF0(int);
extern undefined4 D_002FA680;
extern undefined4 D_001D4F8C;
extern undefined4 D_002FA684;
extern undefined D_001D64F8;
int func_00103210(int);
int sound_play(undefined);
extern undefined4 D_00079D10_arg0;
void func_00079D10(void *a)
{
 extern int func_0011DEF0(...);
 extern void func_00116FB0(...);
 func_0011DEF0(a);
 func_00116FB0(*(int *)((unsigned char *)a+0x17c));
}

void func_00079D30(int a,int b,int c){extern void func_0011E3D0(int);extern float func_0012E7B0(int,int);extern void func_0011CFC0(int,float);extern float _D_001D6534;func_0011E3D0(a);int p=*(int*)(a+0x17c);int q=c+0x30;int r=p+4;float d=func_0012E7B0(r,q);if(*(float*)(c+0x34)>_D_001D6534)func_0011CFC0(a+0x54,0.0f);else func_0011CFC0(a+0x54,d*4.0f);*(int*)r=*(int*)q;*(int*)(p+8)=*(int*)(c+0x34);*(int*)(p+12)=*(int*)(c+0x38);}

void func_00079DB0(void) {
    extern int D_001D6538;
    extern void func_00079B60(void);
    extern void func_0008B120(void);
    extern void func_00079D10(void);
    extern void func_00079D30(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_00079B60, &D_001D6538);
    func_0011D270(func_0008B120, &D_001D6538);
    func_0011D290(func_00079D10, &D_001D6538);
    func_0011D2B0(func_00079D30, &D_001D6538);
    func_0011D2D0(func_00092810, &D_001D6538);
    func_0011D2F0(func_00083D60, &D_001D6538);
}

void func_00079E10(void) {
    extern int D_001D6538;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6538);
}

