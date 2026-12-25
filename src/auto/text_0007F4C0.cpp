/* 12 functions from 0x0007F4C0 to 0x0008017C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float _D_001D27EC,_D_001D4270,_D_001D2BB4,_D_001D27B0,_D_001D2804;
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


void _func_0007F4C0(float scale, float *pos)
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
  for (int j = 0; j < 2; j++) {
    if (_D_002FB3E8[j].time == 0.0f) {
      burst = &_D_002FB3E8[j];
      break;
    }
  }
  if (burst) {
    float radius = scale * 0.025f;
    BurstSprite *p = burst->obj[0]->sprites;
    BurstSprite *q = burst->obj[1]->sprites;
    BurstMove *v = burst->move;
    for (int i = 0; i < 16; i++, p++, v++, q++) {
      q->b = 0;
      q->g = 0;
      q->r = 0;
      q->a = 0;
      burst_uv(q);
      p->b = 0xff;
      p->g = 0x9b;
      p->r = 0x37;
      p->a = 0xff;
      float t = (float)i * 0.0625f;
      float theta = t * 6.2831802f;
      float phi = t * 3.1415901f;
      float x = func_00131250(phi) * func_00131230(theta) * radius;
      float z = func_00131250(phi) * func_00131250(theta) * radius;
      float y = func_00131230(phi) * radius;
      p->x = pos[0];
      p->y = pos[1];
      p->z = pos[2];
      v->x = (float)(func_00131760() * x * 2.5f) + x;
      v->y = (float)(func_00131760() * y) + y;
      v->z = (float)(func_00131760() * z * 2.5f) + z;
      p->frame = func_00131310() & 0x1f;
      v->size = p->h = p->w = func_00131760() * radius + radius;
      v->life = func_00131760() * (scale * 0.7f) + scale * 0.3f;
      burst_uv(p);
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
    func_00090180(rot, at, scale * 1.5f, 0.4f, -2155, 1);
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

void func_0007F8D0(int *param_1, undefined4 param_2)
{
  unsigned int i;

  *param_1 = _func_0011CD40(10, 10, 1, 4, 1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)(i + *(int *)(*param_1 + 4)) = (float)_func_00131760() - _D_001D27EC;
    *(float *)(*(int *)(*param_1 + 4) + 4 + i) = (float)_func_00131760() - _D_001D27EC;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = (float)_func_00131760() - _D_001D27EC;
    _func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = (float)_func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * _D_001D4270;
    *(float *)(*(int *)(*param_1 + 4) + 4 + i) = (float)_func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 4 + i) * _D_001D4270;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = (float)_func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * _D_001D4270;
  }
#define NEG(o) *(float *)(*(int *)(*param_1 + 0xc) + (o)) = (float)-((double)*(float *)(*(int *)(*param_1 + 4) + (o)) * _D_001D2BB4)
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
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(i + *(int *)(*param_1 + 0x1c)) = ((float)_func_00131760() + _D_001D27B0) * _D_001D2804;
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + i) = ((float)_func_00131760() + _D_001D27B0) * _D_001D2804;
  }
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  _func_0011CDF0(param_2);
  _func_0011CE10(param_2, 0);
  _func_0011CE20(param_2, 0);
  _func_0011CE30(param_2, 0x43200000, 0x432a0000);
  _func_0011CE50(param_2, 0, 0xbeb33333, 0xbeb33333, 0);
  _func_0011CF30(param_2, 0xc37a0000, 0xc37a0000);
  _func_0011CFC0(param_2, 0x41700000);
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

void func_0007FD60(int *p,unsigned int q){
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(...),func_0012EA60(...);extern float D_001D27EC,D_001D4270,D_001D2BB4,D_001D27B0,D_001D313C;
 *p=func_0011CD40(10,10,1,4,1);unsigned int i=0;
 do{
  *(float*)(*(int*)(*p+4)+i)=func_00131760()-D_001D27EC;
  *(float*)(*(int*)(*p+4)+i+4)=func_00131760()-D_001D27EC;
  *(float*)(*(int*)(*p+4)+i+8)=func_00131760()-D_001D27EC;
  func_0012EA60(*(int*)(*p+4)+i);
  float *a=(float*)(*(int*)(*p+4)+i);float*b=(float*)(*(int*)(*p+4)+i);*b=func_00131760()**a*D_001D4270;
  a=(float*)(*(int*)(*p+4)+i+4);*a=func_00131760()**a*D_001D4270;
  a=(float*)(*(int*)(*p+4)+i+8);float v=func_00131760()**a;i+=12;*a=(long double)v*D_001D4270;
 }while(i<120);
 {long double f=*(float*)(*(int*)(*p+4)+0);*(float*)(*(int*)(*p+12)+0)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+4)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+8);*(float*)(*(int*)(*p+12)+8)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+12);*(float*)(*(int*)(*p+12)+12)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+16)=0x3f800000;
 {long double f=*(float*)(*(int*)(*p+4)+20);*(float*)(*(int*)(*p+12)+20)=(long double)f*D_001D2BB4;}
 {long double f=*(float*)(*(int*)(*p+4)+24);*(float*)(*(int*)(*p+12)+24)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+28)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+32);*(float*)(*(int*)(*p+12)+32)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+36);*(float*)(*(int*)(*p+12)+36)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+40)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+44);*(float*)(*(int*)(*p+12)+44)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+48);*(float*)(*(int*)(*p+12)+48)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+52)=0x3f800000;
 {int s=*(int*)(*p+4);int d=*(int*)(*p+12);float f=*(float*)(s+56);_ReadWriteBarrier();*(float*)(d+56)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+60);*(float*)(*(int*)(*p+12)+60)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+64)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+68);*(float*)(*(int*)(*p+12)+68)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+72);*(float*)(*(int*)(*p+12)+72)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+76)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+80);*(float*)(*(int*)(*p+12)+80)=(long double)f*D_001D2BB4;}
 {long double f=*(float*)(*(int*)(*p+4)+84);*(float*)(*(int*)(*p+12)+84)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+88)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+92);*(float*)(*(int*)(*p+12)+92)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+96);*(float*)(*(int*)(*p+12)+96)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+100)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+104);*(float*)(*(int*)(*p+12)+104)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+108);*(float*)(*(int*)(*p+12)+108)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+112)=0x3f800000;
 _ReadWriteBarrier();
 i=0;
 {float f=*(float*)(*(int*)(*p+4)+116);*(float*)(*(int*)(*p+12)+116)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+20))=0x3f800000;*(int*)(*(int*)(*p+20)+4)=0x3f800000;*(int*)(*(int*)(*p+20)+8)=0x3f800000;*(int*)(*(int*)(*p+20)+12)=0x3f800000;
 do{
 *(float*)(*(int*)(*p+28)+i)=(func_00131760()+D_001D27B0)*D_001D313C;
 int *a=(int*)(*(int*)(*p+28)+i);int *b=(int*)(*(int*)(*p+28)+i);i+=8;b[1]=*a;
 }while(i<32);
 *(int*)(*(int*)(*p+36))=0;*(int*)(*(int*)(*p+36)+4)=0;*(int*)(*(int*)(*p+36)+8)=0x3f800000;*(int*)(*(int*)(*p+36)+12)=0x3f800000;
 func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x43750000,0x43750000);func_0011CE50(q,0xbeb33333,0xbeb33333,0xbeb33333,0);func_0011CF30(q,0xc3160000,0xc3160000);func_0011CFC0(q,0x42480000);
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

