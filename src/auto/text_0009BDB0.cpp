/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"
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
    int func_00110170(...); int func_00110060(...); int func_0012F7A0(...);
    int vec3_add(...); int vec3_sub(...); int func_0006B5A0(...);
    void func_0012ECA0(int, float);
    float vec3_length(...);
    extern char D_001D3CC4;
    struct __declspec(align(16)) Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Mat { float m[16]; };
    struct Box { Mat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
    struct Model { char unk0[0x24]; unsigned int count; Box *boxes; };
    Vec4 corner;
    Vec4 lo;
    Vec4 hi;
    Mat matrix;
    Model *model;
    unsigned int i, k;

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
        model = *(Model **)(o + 0x1c);
        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    if (k & 1)
                        corner.x = model->boxes[i].extent[0] + model->boxes[i].center[0];
                    else
                        corner.x = model->boxes[i].center[0] - model->boxes[i].extent[0];
                    if (k & 2)
                        corner.y = model->boxes[i].extent[1] + model->boxes[i].center[1];
                    else
                        corner.y = model->boxes[i].center[1] - model->boxes[i].extent[1];
                    if (k & 4)
                        corner.z = model->boxes[i].extent[2] + model->boxes[i].center[2];
                    else
                        corner.z = model->boxes[i].center[2] - model->boxes[i].extent[2];
                    func_0012F7A0(&corner, &model->boxes[i]);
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
void func_0009C300(void)
{
  extern unsigned int D_003104B4;
  extern SoundObj *D_0030C630[];
  extern SoundItem *D_0030BFE0;
  extern int D_00307D18;
  extern char D_001D73E4;
  int func_0013E600(...);
  int func_00116A90(...);
  int func_001053E0(...);
  int func_00116FB0(...);
  unsigned int total;
  unsigned int i, j, k, n;
  struct Raw { int w0; short s4, s6; int w2, w3, w4, w5; };

  total = 0;
  for (i = 1; i < D_003104B4; i++) {
    SoundState *s = D_0030C630[i]->state;
    if (s->state == 0) {
      s->state = 1;
      if (D_0030C630[i]->type == 1 && func_0013E600(D_0030C630[i]->name, &D_001D73E4) == 0) {
        s->state = 2;
        total += s->count;
      }
    }
  }
  D_0030BFE0 = 0;
  if (total > 0) {
    D_0030BFE0 = (SoundItem *)func_00116A90(total * 0x18, 1, 1);
  }
  n = 0;
  for (j = 0; j < D_003104B4; j++) {
    SoundModel *m = D_0030C630[j]->model;
    for (k = 0; k < m->entryCount; k++) {
      SoundEntry *e = &m->entries[k];
      short type = e->type;
      if (type != 3) {
        SoundItem *old = e->items;
        if (old != 0) {
          e->items = 0;
          if (type == 2) {
            e->items = &D_0030BFE0[n];
            for (i = 0; i < e->count; i++) {
              SoundItem *src = &old[i];
              SoundItem *dst = &D_0030BFE0[n];
              *(volatile int *)&dst->unk0 = src->unk0;
              *(int *)&dst->unk4 = *(int *)&src->unk4;
              dst->unk8 = src->unk8;
              dst->unkC = src->unkC;
              dst->unk10 = src->unk10;
              dst->unk14 = src->unk14;
              D_0030BFE0[n].unk0 = func_001053E0(D_00307D18, old[i].unk0);
              if (old[i].unk6 == 1) {
                D_0030BFE0[n].unk8 = func_001053E0(D_00307D18, old[i].unk8);
              }
              n++;
            }
          }
          func_00116FB0(old);
        }
        e->type = 3;
      }
    }
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strcpy)
void func_0009C510(char *path, char *base, char *ext)
{
  int last = 0;
  int i = 0;
  while (path[i] != 0) {
    if (path[i] == '.')
      last = i;
    i++;
  }
  if (base) {
    memcpy(base, path, last);
    base[last] = 0;
  }
  if (ext) {
    if (last == 0)
      strcpy(ext, path);
    else
      strcpy(ext, path + last + 1);
  }
}
