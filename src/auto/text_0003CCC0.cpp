/* 5 functions from 0x0003CCC0 to 0x0003DA56, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern undefined4 g_player;
extern undefined4 D_00307CFC;
extern undefined D_001E3A74;
extern undefined1 D_002EDCD0;
extern undefined4 D_002EE840;
extern undefined4 D_00325160;
extern undefined4 D_00325218;
extern undefined4 D_00325184;
struct Vec3_3CCC0 {
  float x, y, z;
  Vec3_3CCC0() {}
  Vec3_3CCC0(const Vec3_3CCC0 &o) { x = o.x; y = o.y; z = o.z; }
  void operator=(const Vec3_3CCC0 &o) { x = o.x; y = o.y; z = o.z; }
};
static inline void set_path(char *s, Vec3_3CCC0 from, Vec3_3CCC0 to, float rate)
{
  *(float *)(s + 0x1e0) = 0.0f;
  *(float *)(s + 0x1e4) = rate;
  *(Vec3_3CCC0 *)(s + 0x134) = from;
  *(Vec3_3CCC0 *)(s + 0x140) = to;
  s[0x1ae] = 0;
}
/* The path a state follows (its +0x134), worked on through a pointer of its own. */
struct Path_3CCC0
{
  float from[3], to[3];
  int unk18[9];
  int unk3C, mode, unk44;
  int unk48[6];
  int time;
  int unk64[8];
  int lastMode;
};
static inline void set_mode_3CCC0(Path_3CCC0 *path, int mode)
{
  extern int D_00307DB4;
  path->unk44 = 0;
  path->unk3C = 0;
  path->mode = mode;
  path->lastMode = mode;
  path->time = D_00307DB4;
}
template <int V>
static __forceinline void set_mode_try(char *s, int mode)
{
  extern int D_00307DB4;
  char *path = s + 0x134;
  *(int *)((V & 1 ? path : s + 0x134) + 0x44) = 0;
  if (V & 1) *(int *)(path + 0x44) = 0; else *(int *)(s + 0x178) = 0;
  if (V & 2) *(int *)(path + 0x3c) = 0; else *(int *)(s + 0x170) = 0;
  if (V & 4) *(int *)(path + 0x40) = mode; else *(int *)(s + 0x174) = mode;
  if (V & 8) *(int *)(path + 0x84) = mode; else *(int *)(s + 0x1b8) = mode;
  if (V & 16) *(int *)(path + 0x60) = D_00307DB4; else *(int *)(s + 0x194) = D_00307DB4;
}
#define TRY_3D8E0(V) \
  extern float D_002EE848, D_002EE850; \
  extern char D_001D3CC4, D_00307CF8; \
  extern char D_0000FFFF; \
  char *func_0009CC90(...); \
  int func_0002D030(...); \
  int func_0002CF30(...); \
  int func_000A1E60(...); \
  int func_000A1D10(...); \
  int func_0002E990(...); \
  *(float *)(s + 0x90) = D_002EE848 * 0.4f + 5.0f; \
  *(float *)(s + 0x94) = D_002EE850 * 0.4f + 5.0f; \
  char *t = func_0009CC90(obj, &D_001D3CC4); \
  set_path(s, *(Vec3_3CCC0 *)(obj + 0xf4), *(Vec3_3CCC0 *)(t + 0x54), 0.1f); \
  s[0x310] = 1; \
  set_mode_try<V>(s, -1); \
  s[0x354] = 1; \
  *(float *)(s + 0xa0) = 0.0f; \
  *(float *)(s + 0x98) = 0.0f; \
  *(float *)(s + 0x358) = 1.0f; \
  *(float *)(s + 0x35c) = -1.0f; \
  *(int *)(s + 0x364) = 0; \
  s[0x1a3] = 0; \
  s[0x1a4] = 0; \
  *(int *)(s + 0x1c0) = 0; \
  func_0002D030(obj); \
  func_0002CF30(obj); \
  *(int *)s = 0x4b; \
  func_000A1E60(*(int *)(s + 0x270)); \
  func_000A1D10(*(int *)(s + 0x26c), 1, 0, &D_0000FFFF, 0x41c00000, 0); \
  D_002EDCD0 = 1; \
  D_00307CF8 = 1; \
  func_0002E990(obj, 1);
int func_000A2BE0(...);
char func_00104600(...);
int func_00101270(...);
int func_000A2990(...);
char func_001074C0(...);
int func_00107BF0(...);
int func_00101360(...);
void func_0003CCC0(undefined4 param_1, undefined4 *param_2) { if(g_player==D_00307CFC) { param_2[199]=0x3e800000; func_000A2BE0(0x3e800000); *param_2=0x3f; param_2[0xc5]=0; if(!func_00104600()) func_00101270(0,0,&D_001E3A74); func_000A2990(1); D_002EDCD0=1; D_002EE840=1; for(unsigned u=0; u<D_00325160; ++u) { int x=*(int*)(D_00325218+u*4); if(*(unsigned short*)(x+2)==D_00325184) { if(*(int*)(x+0x14)) { if(func_001074C0(param_1,x)) func_00107BF0(*(int*)(D_00325218+u*4),0); } else func_00107BF0(x,0); } } } func_00101360(); }

void _func_0003D4F0(char *obj, char *s)
{
  int object_get_property(...); void anim_play(...);
  float func_0012E910(...); void func_0012EC80(int*, float);
  extern char D_001D3FF0, D_001D47F0, D_001D47D8, D_001D47C0, D_001D47A8;
  extern float D_001D27B0, D_00307DB4, D_001D2808;
  extern int D_002EE848, D_002EE84C, D_002EE850;
  int sound_find(...), func_00103210(...);
  void func_00103160(...), func_001031A0(...), sound_play(...);
  int *p = (int*)object_get_property(obj,&D_001D3FF0,0);
  anim_play(obj+0x64,2,p[0],p[1],p[2],0x3e4ccccd);
  int *q=(int*)(s+0x310);
  int a=*(int*)(s+0x98); int b=*(int*)(s+0xa0); *(int*)(s+0x310)=a; *(int*)(s+0x314)=b;
  float f=func_0012E910(q);
  *(float*)(s+0x318)=f;
  func_0012EC80(q,D_001D27B0/f);
  s[0x31c]=0; *(int*)(s+0x1e0)=0; *(int*)(s+0x1e4)=0x3e4ccccd;
  *(int*)(s+0x134)=*(int*)(obj+0xf4);
  *(int*)(s+0x138)=*(int*)(obj+0xf8);
  *(int*)(s+0x13c)=*(int*)(obj+0xfc);
  *(int*)(s+0x140)=D_002EE848;
  *(int*)(s+0x144)=D_002EE84C;
  *(int*)(s+0x148)=D_002EE850;
  s[0x1ae]=0;
  *(int*)(s+0x320)=sound_find(g_player,&D_001D47F0);
  *(float*)(s+0x334)=D_00307DB4+D_001D2808;
  *(int*)(s+0x324)=func_00103210(&D_001D47D8);
  *(int*)(s+0x328)=func_00103210(&D_001D47C0);
  *(int*)(s+0x32c)=func_00103210(&D_001D47A8);
  func_00103160(*(int*)(s+0x324),0x3f800000);
  func_00103160(*(int*)(s+0x328),0x3f866666);
  func_00103160(*(int*)(s+0x32c),0x3f733333);
  func_001031A0(*(int*)(s+0x324),0x3f800000+0);
  func_001031A0(*(int*)(s+0x328),0x3f000000);
  func_001031A0(*(int*)(s+0x32c),0x3e800000);
  sound_play(*(int*)(s+0x324),0);
  sound_play(*(int*)(s+0x328),0);
  sound_play(*(int*)(s+0x32c),0);
}

void func_0003D6C0(int param_1, char *s)
{
  extern float D_001D27B8, D_001E461C, D_001D2A1C, D_001D39B4, D_001D3B18, D_001D3E00, D_001D2B64;
  extern float D_002EE848, D_002EE850, D_00307DB4, D_001D27B0;
  extern char D_002EDDE8, D_001D4008, D_001D47FC;
  int vec3_scale(...);
  int func_0006D7A0(...);
  extern char func_0002E300;
  int func_00110000(...);
  int func_00102E80(...);
  int func_00103210(...);
  int object_get_property(...);
  void anim_play(...);
  void sound_play(...);
  unsigned int buf[0x58];
  int *p;
  long double v;
  if (*(char *)(s + 0x31c) == 0) {
    if ((long double)*(float *)(s + 0x318) > D_001D27B8) {
      v = (long double)*(float *)(s + 0x318) - (long double)D_001E461C * D_001D2A1C;
      *(float *)(s + 0x318) = (float)v;
      if (v < D_001D27B8) {
        *(int *)(s + 0x318) = 0;
      }
      *(float *)(s + 0x98) = (float)((long double)*(float *)(s + 0x310) * *(float *)(s + 0x318));
      *(float *)(s + 0xa0) = (float)((long double)*(float *)(s + 0x314) * *(float *)(s + 0x318));
    }
    memset(buf, 0, sizeof(buf));
    v = (long double)*(float *)(s + 0x9c) - (long double)D_001E461C * D_001D39B4;
    *(float *)(s + 0x9c) = (float)v;
    buf[0] = 0x15b;
    if (v < D_001D3B18) {
      *(int *)(s + 0x9c) = 0xc53b8000;
    }
    vec3_scale(&buf[1], s + 0x98, *(int *)&D_001E461C);
    ((float *)buf)[5] = (float)((long double)D_002EE848 * D_001D3E00 + D_001D2B64);
    buf[83] = (unsigned int)&D_002EDDE8;
    buf[82] = (unsigned int)&func_0002E300;
    buf[4] = 0x41f00000;
    ((float *)buf)[6] = (float)((long double)D_002EE850 * D_001D3E00 + D_001D2B64);
    func_0006D7A0(param_1, s + 0x10, buf);
    if (buf[22] & 0x10) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x200) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x480) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 2) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x100) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x20) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x40) *(char *)(s + 0x31c) = 1;
    if (*(char *)(s + 0x31c) != 0) {
      func_00110000(*(int *)(param_1 + 0x2c));
      p = (int *)object_get_property(param_1, &D_001D4008, 0);
      anim_play(param_1 + 100, 1, p[0], p[1], p[2], 0);
      func_00102E80(*(int *)(s + 0x324));
      func_00102E80(*(int *)(s + 0x328));
      func_00102E80(*(int *)(s + 0x32c));
      sound_play(func_00103210(&D_001D47FC), 0);
      *(float *)(s + 0x334) = (float)((long double)D_00307DB4 + D_001D27B0);
    }
  }
}

void _func_0003D8E0(char *obj, char *s)
{
  extern float D_002EE848, D_002EE850;
  extern char D_001D3CC4, D_00307CF8;
  extern char D_0000FFFF;
  char *func_0009CC90(...);
  int func_0002D030(...);
  int func_0002CF30(...);
  int func_000A1E60(...);
  int func_000A1D10(...);
  int func_0002E990(...);
  *(float *)(s + 0x90) = D_002EE848 * 0.4f + 5.0f;
  *(float *)(s + 0x94) = D_002EE850 * 0.4f + 5.0f;
  char *t = func_0009CC90(obj, &D_001D3CC4);
  set_path(s, *(Vec3_3CCC0 *)(obj + 0xf4), *(Vec3_3CCC0 *)(t + 0x54), 0.1f);
  s[0x310] = 1;
  set_mode_3CCC0((Path_3CCC0 *)(s + 0x134), -1);
  s[0x354] = 1;
  *(float *)(s + 0xa0) = 0.0f;
  *(float *)(s + 0x98) = 0.0f;
  *(float *)(s + 0x358) = 1.0f;
  *(float *)(s + 0x35c) = -1.0f;
  *(int *)(s + 0x364) = 0;
  s[0x1a3] = 0;
  s[0x1a4] = 0;
  *(int *)(s + 0x1c0) = 0;
  func_0002D030(obj);
  func_0002CF30(obj);
  *(int *)s = 0x4b;
  func_000A1E60(*(int *)(s + 0x270));
  func_000A1D10(*(int *)(s + 0x26c), 1, 0, &D_0000FFFF, 0x41c00000, 0);
  D_002EDCD0 = 1;
  D_00307CF8 = 1;
  func_0002E990(obj, 1);
}

