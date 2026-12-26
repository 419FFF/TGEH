/* 2 functions from 0x00050860 to 0x00051225, found by Ghidra. */
#include "common.h"

struct Vec2_50860 { float x, z; };
struct Vec3_50860 { float x, y, z; };
struct Vec4_50860 { float x, y, z, w; };
struct Matrix_50860 { __declspec(align(16)) float m[16]; };

struct Path_50860 {
  unsigned int count;
  Vec4_50860 *points;
  char closed;
};

/* the curve an actor takes from where it stands onto its path */
struct Curve_50860 {
  Vec2_50860 from;
  Vec2_50860 to;
  Vec2_50860 fromDir;
  Vec2_50860 toDir;
  float speed;
};
struct CurvePoint_50860 {
  Vec3_50860 unk_0x00;
  Vec2_50860 dir;
  float unk_0x14;
  Vec2_50860 pos;
};

struct PathAnim_50860 { int start, end; float rate; };

struct Actor_50860 {
  char unk_0x00[0x2C];
  int node;
  float unk_0x30, unk_0x34, unk_0x38;
  char unk_0x3C[0x28];
  int anim;
  char unk_0x68[0x8C];
  float unk_0xF4, unk_0xF8, unk_0xFC;
  char unk_0x100[0x74];
  char hit;
};

struct PathWalker_50860 {
  char unk_0x00[0x48];
  PathAnim_50860 *walkAnim;
  char unk_0x4C[0x14];
  Path_50860 *path;
  char unk_0x64[0x14];
  float waitRange, waitMin;
  char unk_0x80[8];
  float turnSize;
  char unk_0x8C[8];
  char tilted;
  char unk_0x95[3];
  int state;
  char unk_0x9C[0x9C];
  Vec3_50860 pos;
  Vec3_50860 tilt;
  float timer, wait, heading;
  char unk_0x15C[0x18];
  char curve[0x24];
  float curveLength;
  char unk_0x19C[0x18];
  float curveTime;
  char unk_0x1B8[0x34];
  float curvePos, curveRate, pathPos, pathRate;
};

void _func_00051170(int arg0, int *s)
{
  extern int D_001D514C;
  extern volatile float D_001E461C;
  extern int _func_0009C7A0(...);
  extern float _func_00131250(float);
  float angle;
  unsigned int *p;
  float f;
  s[0x26] = 3;
  *((char *) (((char *) s) + 0x174)) = 0;
  *((int *) (((char *) s) + 0x178)) = 0;
  float *v = (float *) _func_0009C7A0(arg0, &D_001D514C, 0);
  if (v)
    angle = (*v) * 0.0174532942f;
  else
    angle = 1.0471977f;
  *((float *) (((char *) s) + 0x17c)) = _func_00131250(angle);
  *((float *) (((char *) s) + 0x180)) = angle;
  p = (unsigned int *) s[6];
  f = ((float) (p[1] - p[0])) / ((float *) p)[2];
  *((char *) (((char *) s) + 0x171)) = 1;
  *((volatile float *) (((char *) s) + 0x184)) = angle / (f * 0.5f);
  *((volatile float *) (((char *) s) + 0x184)) = D_001E461C * *((volatile float *) (((char *) s) + 0x184));
}
