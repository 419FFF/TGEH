/* Moving a character's box through the world: func_0006D7A0 and the states that call it. */
#ifndef SWEEP_H
#define SWEEP_H

struct SweepVec {
  float x, y, z;
  __forceinline SweepVec &operator=(const SweepVec &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct SweepVec4 {
  float x, y, z, w;
  __forceinline SweepVec4 &operator=(const SweepVec &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct __declspec(align(16)) SweepMatrix {
  float m00, m01, m02, m03;
  float m10, m11, m12, m13;
  float m20, m21, m22, m23;
  SweepVec pos; float m33;
  __forceinline SweepMatrix &operator=(const SweepMatrix &o) {
    m00 = o.m00; m01 = o.m01; m02 = o.m02; m03 = o.m03;
    m10 = o.m10; m11 = o.m11; m12 = o.m12; m13 = o.m13;
    m20 = o.m20; m21 = o.m21; m22 = o.m22; m23 = o.m23;
    pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z; m33 = o.m33;
    return *this;
  }
  __forceinline void SetPos(const SweepVec4 &v) { pos.x = v.x; pos.y = v.y; pos.z = v.z; }
};

struct SweepObject {
  char unk0[0x2c];
  int frame;
  SweepVec pos;
  char unk3C[4];
  SweepVec offset;
  char unk4C[0x54];
  int base[0x12];
  SweepVec center;
  float size[3];
};

struct SweepEntry { int a; int b; SweepObject *obj; };
struct SweepList { SweepEntry entries[201]; int count; };

struct SweepParams {
  SweepMatrix *mtx;
  SweepVec delta;
  int *base;
  SweepVec size;
  SweepVec center;
  SweepList *list;
  int mask;
  int depth;
  bool hit;
  SweepObject *owner;
};

struct SweepQuery {
  int flags;
  SweepVec delta;
  int mask;
  float unk14;
  float unk18;
  char unk1C[0x24];
  int result;
  char unk44[0x4c];
  float unk90;
  float unk94;
  char unk98[4];
  SweepVec moved;
  char unkA8[0xa4];
  SweepList *list;
  int depth;
  char unk154[0xc];
};

#endif
