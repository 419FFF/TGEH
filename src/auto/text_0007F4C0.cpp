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
  extern float D_001D27B8, D_001D4210, D_001D515C, D_001D28C0, D_001D6744, D_001D27AC, D_001D27F0, D_001D2BF8, D_001D27B0, D_001D6018, D_001D31C8, D_001D27F4;
  extern unsigned D_001E4618;
  extern char *g_player;
  unsigned _func_00131310();
  float _func_00131250(float);
  float _func_00131230(float);
  void _func_00110420(...);
  void _func_00110480(...);
  void _func_00090180(...);
  int i, n;
  SpEmit *e;
  for (i = 0; i < 2; i++)
    if ((double)D_002FB3E8[i].f2c8 == (double)D_001D27B8) break;
  if (i == 2) return;
  e = &D_002FB3E8[i];
  if (e) {
    float s1 = (float)((double)scale * D_001D4210);
    float s2 = (float)((double)scale * D_001D515C);
    float s3 = (float)((double)scale * D_001D28C0);
    SpVert *v = e->a->v;
    SpVert *w = e->b->v;
    for (n = 0; n < 16; n++) {
      w[n].col[0] = 0; w[n].col[1] = 0; w[n].col[2] = 0; w[n].col[3] = 0;
      switch (_func_00131310() & 4) {
      case 0: w[n].q[0] = 0; w[n].q[1] = 0; w[n].q[2] = 0x3f000000; w[n].q[3] = 0x3f000000; break;
      case 1: w[n].q[0] = 0x3f000000; w[n].q[1] = 0; w[n].q[2] = 0x3f800000; w[n].q[3] = 0x3f000000; break;
      case 2: w[n].q[0] = 0; w[n].q[1] = 0x3f000000; w[n].q[2] = 0x3f000000; w[n].q[3] = 0x3f800000; break;
      case 3: w[n].q[0] = 0x3f000000; w[n].q[1] = 0x3f000000; w[n].q[2] = 0x3f800000; w[n].q[3] = 0x3f800000; break;
      }
      v[n].col[0] = 0xff; v[n].col[1] = 0x9b; v[n].col[2] = 0x37; v[n].col[3] = 0xff;
      float f = (float)((double)n * D_001D6744);
      float a = (float)((double)D_001D27AC * f);
      float b = (float)((double)f * D_001D27F0);
      float x = (float)(_func_00131230(a) * (double)_func_00131250(b) * s1);
      float y = (float)(_func_00131250(a) * (double)_func_00131250(b) * s1);
      float z = (float)(_func_00131230(b) * (double)s1);
      v[n].pos[0] = pos[0]; v[n].pos[1] = pos[1]; v[n].pos[2] = pos[2];
      e->p[n].f[0] = (float)(_func_00131760() * x * D_001D2BF8 + x);
      e->p[n].f[1] = (float)(_func_00131760() * z + z);
      e->p[n].f[2] = (float)(_func_00131760() * y * D_001D2BF8 + y);
      v[n].i28 = _func_00131310() & 0x1f;
      float t = (float)((_func_00131760() + D_001D27B0) * s1);
      v[n].f20 = t; v[n].f24 = t; e->p[n].f[3] = t;
      e->p[n].f[4] = (float)(_func_00131760() * s2 + s3);
      switch (_func_00131310() & 4) {
      case 0: v[n].q[0] = 0; v[n].q[1] = 0; v[n].q[2] = 0x3f000000; v[n].q[3] = 0x3f000000; break;
      case 1: v[n].q[0] = 0x3f000000; v[n].q[1] = 0; v[n].q[2] = 0x3f800000; v[n].q[3] = 0x3f000000; break;
      case 2: v[n].q[0] = 0; v[n].q[1] = 0x3f000000; v[n].q[2] = 0x3f000000; v[n].q[3] = 0x3f800000; break;
      case 3: v[n].q[0] = 0x3f000000; v[n].q[1] = 0x3f000000; v[n].q[2] = 0x3f800000; v[n].q[3] = 0x3f800000; break;
      }
    }
    if (e->a->p2c) _func_00110420(e->a, *e->a->p2c);
    int *r = **(int ***)(*(int *)(g_player + 0x2c) + 0x2c);
    _func_00110480(r, e->a, 8);
    if (e->b->p2c) _func_00110420(e->b, *e->b->p2c);
    _func_00110480(r, e->b, 8);
    float inv = (float)(D_001D27B0 / (double)D_001E4618);
    float v1[4], v2[3];
    e->f2c8 = 1.0f;
    v1[0] = 0; v1[1] = 1.0f; v1[2] = 0; v1[3] = 1.0f;
    e->f2cc = (float)((double)inv * D_001D6018);
    v2[0] = pos[0]; v2[1] = (float)((double)pos[1] + D_001D31C8); v2[2] = pos[2];
    _func_00090180(v1, v2, (float)((double)scale * D_001D27F4), 0x3ecccccd, -2155, 1);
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
 {float f=*(float*)(*(int*)(*p+4)+56);*(float*)(*(int*)(*p+12)+56)=(long double)f*D_001D2BB4;}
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
 {float f=*(float*)(*(int*)(*p+4)+116);*(float*)(*(int*)(*p+12)+116)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+20))=0x3f800000;*(int*)(*(int*)(*p+20)+4)=0x3f800000;*(int*)(*(int*)(*p+20)+8)=0x3f800000;*(int*)(*(int*)(*p+20)+12)=0x3f800000;
 i=0;do{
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

