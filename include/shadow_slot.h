#ifndef SHADOW_SLOT_H
#define SHADOW_SLOT_H

struct Caster {
  int object;
  int unk_0x4;
  float maxDist;
  int unk_0xC;
  unsigned short size;
  char unk_0x12;
  unsigned char flags;
  float unk_0x14[4];
  float center[4];
  float radius;
};
struct ShadowSlot {
  int owner;
  int object;
  int frame;
  int texture;
  float matrix[16];
  float radius;
  Caster *caster;
  float pos[3];
  float dist;
  float fade;
  char unk_0x6C;
  char unk_0x6D;
  unsigned short triCount;
  float *verts;
  float savedPos[3];
};

enum { SHADOW_IGNORE_DISTANCE = 0x10, SHADOW_TEXTURE_FORMAT = 0x10 };
#endif
