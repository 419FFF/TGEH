/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct __declspec(align(16)) BoxMat { float m[16]; };
struct Box { BoxMat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
struct BoxesA { Box *p; Box &operator[](unsigned int i) { Box *b = p; return b[i]; } };
struct BoxesB { Box *p; Box &operator[](unsigned int i) { unsigned int off = i * sizeof(Box); char *b = (char *)p; return *(Box *)(off + b); } };
struct BoxesC { float *p; Box &operator[](unsigned int i) { return *(Box *)(p + i * 28); } };
struct BoxesD { int *p; Box &operator[](unsigned int i) { int b = *(volatile int *)&p; return *(Box *)(i * sizeof(Box) + b); } };
struct BoxesE { Box *p; Box &operator[](unsigned int &i) { return p[i]; } };
struct BoxModel {
    char unk0[0x24]; unsigned int count; Box *boxes;
    Box *box(unsigned int i) { return &boxes[i]; }
};
#include "ghidra.h"
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern "C" int __stdcall func_0014E1A0(int, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void func_0009BDB0(int param_1, float *param_2, float *param_3, undefined4 param_4)
{
  extern undefined D_00325320;
  int func_00110060(...);
  int func_0012F560(...);
  int func_0012F7A0(...);
  struct __declspec(align(16)) Vec { float x, y, z; };
  struct __declspec(align(16)) Mat { float m[16]; };
  typedef void (*BoundsFunc)(int, Vec *, Vec *);
  Vec corner;
  Vec hi;
  Vec lo;
  Mat matrix;
  BoundsFunc bounds;
  unsigned int i;
  int *child;

  hi.x = -3.402823466e+38f;
  hi.y = -3.402823466e+38f;
  hi.z = -3.402823466e+38f;
  lo.x = 3.402823466e+38f;
  lo.y = 3.402823466e+38f;
  lo.z = 3.402823466e+38f;
  bounds = *(BoundsFunc *)(&D_00325320 + *(unsigned char *)(param_1 + 0x22) * 0x1c);
  if (bounds != 0) {
    bounds(param_1, &lo, &hi);
    func_00110060(param_1, &matrix);
    func_0012F560(&matrix, param_4);
    for (i = 0; i < 8; i++) {
      if (i & 1)
        corner.x = hi.x;
      else
        corner.x = lo.x;
      if (i & 2)
        corner.y = hi.y;
      else
        corner.y = lo.y;
      if (i & 4)
        corner.z = hi.z;
      else
        corner.z = lo.z;
      func_0012F7A0(&corner, &matrix);
      if (param_3[0] < corner.x)
        param_3[0] = corner.x;
      if (param_3[1] < corner.y)
        param_3[1] = corner.y;
      if (param_3[2] < corner.z)
        param_3[2] = corner.z;
      if (param_2[0] > corner.x)
        param_2[0] = corner.x;
      if (param_2[1] > corner.y)
        param_2[1] = corner.y;
      if (param_2[2] > corner.z)
        param_2[2] = corner.z;
    }
  }
  for (child = *(int **)(param_1 + 0x28); child != 0; child = (int *)child[3]) {
    if ((*((unsigned char *)child + 6) & 8) == 0)
      func_0009BDB0(*child, param_2, param_3, param_4);
  }
}

void func_0009BF40(int o)
{
    int func_00110170(...); int func_00110060(...);
    int vec3_add(...); int vec3_sub(...); int func_0006B5A0(...);
    void func_0012ECA0(int, float);
    float vec3_length(...);
    extern char D_001D3CC4;
    struct __declspec(align(16)) Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Mat { float m[16]; };
    struct Box { Mat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
    struct Model {
        char unk0[0x24];
        unsigned int count;
        Box *boxes;
        __forceinline void bounds(Vec4 &lo, Vec4 &hi, Vec4 &corner)
        {
            int func_0012F7A0(...);
            unsigned int i, k;
            for (i = 0; i < count; i++) {
                if (boxes[i].type == 3) {
                    corner.w = 1.0f;
                    for (k = 0; k < 8; k++) {
                        corner.x = (k & 1) ? boxes[i].extent[0] + boxes[i].center[0] : boxes[i].center[0] - boxes[i].extent[0];
                        corner.y = (k & 2) ? boxes[i].extent[1] + boxes[i].center[1] : boxes[i].center[1] - boxes[i].extent[1];
                        float z = (k & 4) ? boxes[i].extent[2] + boxes[i].center[2] : boxes[i].center[2] - boxes[i].extent[2];
                        int base = *(volatile int *)&boxes;
                        corner.z = z;
                        func_0012F7A0(&corner, base + i * sizeof(Box));
                        if (hi.x < corner.x)
                            hi.x = corner.x;
                        if (hi.y < corner.y)
                            hi.y = corner.y;
                        if (hi.z < corner.z)
                            hi.z = corner.z;
                        if (lo.x > corner.x)
                            lo.x = corner.x;
                        if (lo.y > corner.y)
                            lo.y = corner.y;
                        if (lo.z > corner.z)
                            lo.z = corner.z;
                    }
                }
            }
        }
    };
    Vec4 corner;
    Vec4 range[2];
    Vec4 &lo = range[0], &hi = range[1];
    Mat matrix;

    func_00110170(*(int *)(o + 0x2c));
    func_00110060(*(int *)(o + 0x2c), &matrix);
    lo.x = 3.402823466e+38f;
    lo.y = 3.402823466e+38f;
    lo.z = 3.402823466e+38f;
    hi.x = -3.402823466e+38f;
    hi.y = -3.402823466e+38f;
    hi.z = -3.402823466e+38f;
    func_0009BDB0(*(int *)(o + 0x2c), (float *)&lo, (float *)&hi, (undefined4)&matrix);
    switch (*(unsigned char *)(o + 0x14)) {
    case 2:
    case 4:
        (*(Model **)(o + 0x1c))->bounds(lo, hi, corner);
        break;
    }
    if (lo.x > hi.x) { lo.x = 0.0f; hi.x = 0.0f; }
    if (lo.y > hi.y) { lo.y = 0.0f; hi.y = 0.0f; }
    if (lo.z > hi.z) { lo.z = 0.0f; hi.z = 0.0f; }
    vec3_add(o + 0x40, &lo, &hi);
    func_0012ECA0(o + 0x40, 0.5f);
    vec3_sub(o + 0x30, &hi, &lo);
    func_0012ECA0(o + 0x30, 0.5f);
    if (*(char *)(o + 0x14) != 0)
        func_0006B5A0(o, &D_001D3CC4);
    *(float *)(o + 0x50) = vec3_length(o + 0x30);
}

void func_0009C1F0(int param_1, undefined4 param_2)
{
  extern undefined4 D_003268B0;
  int func_0011AF70(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    func_0011AF70(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_0009C1F0(*puVar1,param_2);
    }
  }
  return;
}

void func_0009C240(int p)
{
 int func_00116FB0(...); int func_001160B0(...); int func_00116160(...); int func_000A1CB0(...);
 unsigned int i;
 if(*(int *)(p+0x28)) func_00116FB0(*(int *)(p+0x28));
 if(*(int *)(p+0x5c)) {
  i=0;
  if(*(unsigned char *)(p+0x57)>0) do {
   func_001160B0(*(int *)(*(int *)(p+0x5c)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x57));
  func_00116FB0(*(int *)(p+0x5c));
 }
 if(*(int *)(p+0x58)) {
  i=0;
  if(*(unsigned char *)(p+0x56)>0) do {
   func_00116160(*(int *)(*(int *)(p+0x58)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x56));
  func_00116FB0(*(int *)(p+0x58));
 }
 if((*(unsigned char *)(p+0x11)&0x40)==0) func_000A1CB0(p+0x64);
 *(short *)(*(int *)(p+0x18)+0x2a) -= 1;
}

int func_0013F2E9(const char *, const char *);

struct NamedEntry { int unk0[3]; const char *name; };

static inline int CompareEntryNames(NamedEntry *x, NamedEntry *y)
{
    return func_0013F2E9(x->name, y->name);
}

int func_0009C2E0(const void *a, const void *b)
{
    NamedEntry *x = *(NamedEntry **)a;
    NamedEntry *y = *(NamedEntry **)b;
    return CompareEntryNames(x, y);
}
