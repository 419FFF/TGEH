/* 1 function from 0x00024910 to 0x00025984, found by Ghidra. */
#include "common.h"

extern int D_001D35A8;
extern "C" int _func_00115100(int a, void *b);
extern "C" float _func_0012E910(float *v);
extern float D_001D27B8;
struct Vec2_24910 { float x, y; };
struct Vec3_24910 { float x, y, z; };
struct Point_24910 { float x, y, z, w; };
struct __declspec(align(16)) Matrix_24910 { float m[4][4]; };
struct Path_24910 { int count; Point_24910 *points; };
struct Clip_24910 { unsigned int start, end; float rate; };
struct Guard_24910 {
  int state; char patrol[0x1c]; Clip_24910 *fallClip; char pad24[0x28]; Clip_24910 *walkClip; int *speed;
  Clip_24910 *lookClip; int *runSpeed; char pad5c[8]; Path_24910 *path; char pad68[4]; int mover; char sense[0xc];
  float pauseRange; float pauseBase; char pad84[4]; int senseNear; float step; char pad90[4]; int senseFar;
  char pad98[2]; char fallBlend; char pad9b; int event; char chase[0x91]; char wallLeft; char pad132[2];
  float wallAngle; char pad138[4]; Vec3_24910 pos; char view[0xc]; float timer; float duration; float angle;
  char pad160[8]; float cooldown; char pad16c[4]; int shadow; char pad174[2]; char init; char pad177[5];
  Vec3_24910 target; float nodeFrom; float nodeTo; char pad190[0xc8]; Clip_24910 *hitClip; int turnAnim;
  char pad260[4]; float turnAngle; float turnStep; float lookTime; float lookDelay; int node; int nextState;
};

#pragma optimize("y", on)
static __declspec(noinline) void func_00024580(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0; q[1] = 0x3f800000; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0; q[9] = 0;
}
#pragma optimize("y", off)
static __declspec(noinline) void func_000245D0(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0; q[1] = 0x3f800000; q[2] = 0x3f800000; q[3] = 0x3f800000; q[4] = 0x3f800000; q[5] = 0;
  q[6] = 0x3f800000; q[7] = 0x3f800000; q[8] = 0; q[9] = 0;
}
#pragma optimize("", on)
void _func_00024910(char *o)
{
  char *s = *(char **)(o + 0x110);
  float v[3];
  if (*(int *)(s + 0x274) == -1)
    *(int *)(s + 0x274) = _func_00115100(*(int *)(o + 0x98), &D_001D35A8);
  if (*(char *)(s + 0x176)) {
    v[0] = *(float *)(o + 0xf4);
    v[2] = *(float *)(o + 0xfc);
    if ((*(float *)(s + 0x8c) = _func_0012E910(v) * 2.0f) == D_001D27B8) {
      v[0] = *(float *)(o + 0x30);
      v[2] = *(float *)(o + 0x38);
      *(float *)(s + 0x8c) = _func_0012E910(v) * 2.0f;
    }
    *(char *)(s + 0x176) = 0;
  }
}
