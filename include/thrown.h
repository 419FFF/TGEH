/* Thrown objects: shared by text_00014A30.cpp and text_00014C40.cpp */
#ifndef THROWN_H
#define THROWN_H

#include <xmmintrin.h>

struct V3 { int x, y, z; };
struct Vec3f {
  float x, y, z;
  void Set(float a, float b, float c) { x = a; y = b; z = c; }
  void Copy(const Vec3f &v) { x = v.x; y = v.y; z = v.z; }
};
union Mat44 {
  __m128 r[4];
  float m[4][4];
};
struct Thrown {
  int state;
  Vec3f vel, pos, rot, spin;
  float life, timer, gravity, angle, scale, maxScale, scaleStep;
  char *other;
  int type;
  int sound;
  bool flag;
};

float func_00014A30(int origin, int basis, float *direction, float angle, float *output, float gravity);
float func_00014C40(int p, int q, int r);

#endif
