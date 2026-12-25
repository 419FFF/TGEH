/* 1 function from 0x00042150 to 0x0004258D, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>

struct SlideVec { float x, y, z; };
struct SlideMatrix { float m[16]; };
struct SlideInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct SlidePad { char pad00[0xc]; unsigned int count; SlideInput *inputs; };
/* A range of frames and a speed. */
struct SlideClip { unsigned int start, end; float speed; };
struct SlideAnim { char pad00[0x18]; unsigned short start, end; float speed; };
struct SlideModel { char pad00[0x10]; SlideAnim **anims; };
struct SlideHit;

struct SlideObject {
    char pad00[0x2c];
    int node;                       /* 0x2c */
    char pad30[0x34];
    char anim[0x20];                /* 0x64 */
    SlideModel *model;              /* 0x84 */
};

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct SlideQuery {
    int type;
    SlideVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    int unk1C[9];
    unsigned int flags;             /* 0x40 */
    int unk44[0x14];
    int water;                      /* 0x94 */
    int unk98[0x15];
    int hit;                        /* 0xec */
    int unkF0[0x16];
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

struct SlideState {
    int state;
    int unk04[3];
    SlideMatrix mtx;                /* 0x10 */
    int unk50[0x12];
    SlideVec vel;                   /* 0x98 */
    int unkA4[0x42];
    char carrying;                  /* 0x1ac */
    int unk1B0[0x11];
    float timer;                    /* 0x1f4 */
    int unk1F8[6];
    int shadow;                     /* 0x210 */
    int unk214[0x3f];
    int sound;                      /* 0x310 */
    int step;                       /* 0x314 */
    union { SlideClip *clip; int next; };   /* 0x318 */
    int unk31C[0xa];
    char unk344[2], unk346, unk347;
    int unk348[0x32];
    union { int i; float f; char c; } arg;  /* 0x410 */
    int arg2;                       /* 0x414 */
};

extern int *D_00307D08;
#define SLIDE_INPUT(key) (((SlidePad *)D_00307D08)->inputs[key])

/* The function in text_0002CF30.cpp: a static, its argument goes in a register. */
static __declspec(noinline) bool func_0002D4F0(SlideState *self)
{
    extern int D_00313B20, D_00313AEC, D_00313B5C, D_003080FC, D_00307DF8;
    extern char D_001D3BE4;
    bool func_000B5850(void);
    unsigned int func_0009F820(void);
    bool func_00089430(void);
    void func_00089320(int, int);
    void func_0002D450(char *);
    void func_00110330(int, int);

    if (SLIDE_INPUT(D_00313B20).pressed && func_000B5850() && (func_0009F820() & 0x200)) {
        if (func_00089430()) {
            self->state = 0x50;
            self->next = 2;
            return true;
        }
        if (self->carrying) {
            self->state = 0x54;
            self->next = 0x4e;
            return true;
        }
        self->state = 0x4e;
        return true;
    }
    if (SLIDE_INPUT(D_00313AEC).pressed && func_000B5850() && (func_0009F820() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->next = 2;
            return true;
        }
        if (func_00089430()) {
            self->state = 0x50;
            self->next = 0x52;
            return true;
        }
        self->state = 0x52;
        return true;
    }
    if (SLIDE_INPUT(D_00313B5C).pressed && func_000B5850() && (func_0009F820() & 0x40)) {
        char *hit = (char *)D_003080FC;
        if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
            self = *(SlideState **)(D_00307DF8 + 0x110);
            func_00089320(0, 1);
            func_0002D450(&D_001D3BE4);
            func_00110330(self->shadow, 0);
            self->carrying = 0;
            self->state = 0x57;
            return true;
        }
    }
    return false;
}

/* The function in text_0003F990.cpp: a static too. */
static __declspec(noinline) bool func_00040150(int gait, SlideState *self, char *object)
{
    struct Entry { Entry *next; int unk4; char *object; };
    struct Offset { float x, y, z, w; };
    extern int D_00313AF4, D_00324AFC;
    extern char *D_00307D00, *D_003080B0, *D_00307CFC;
    extern char D_001D37C0, D_001D460C, D_001D46D8;
    unsigned int func_0009F820(void);
    void func_001100A0(int, SlideMatrix **);
    float func_0012E870(float *, float *);
    char **func_0009C7A0(char *, char *, int);
    char *func_0009C590(char *);
    void func_00110060(int, void *);
    int func_00110300(int, char *, int);
    void func_00100270(int, int, Offset *, float, int);
    void func_00110330(int, int);
    bool func_0003C260(char *, SlideState *, char *);

    if (gait == 0 && SLIDE_INPUT(D_00313AF4).pressed) {
        if (object == D_00307D00 && (func_0009F820() & 2)) {
            SlideMatrix *mine, *other;
            func_001100A0(*(int *)(object + 0x2c), &mine);
            for (Entry *entry = *(Entry **)(D_00324AFC + 0x2ac); entry; entry = entry->next) {
                char *target = entry->object;
                if (target[0x13] == '-') {
                    func_001100A0(*(int *)(target + 0x2c), &other);
                    if (func_0012E870(&other->m[12], &mine->m[12]) < 150.0f) {
                        Offset offset;
                        *(char **)((char *)self + 0x450) = target;
                        char *marker = func_0009C590(*func_0009C7A0(target, &D_001D37C0, 0));
                        func_00110060(*(int *)(marker + 0x2c), &self->arg);
                        *(int *)((char *)self + 0x454) = **(int **)(*(int *)(object + 0x2c) + 0x2c);
                        if (marker[0x13] != 4)
                            *(int *)((char *)self + 0x458) = **(int **)(*(int *)(marker + 0x2c) + 0x2c);
                        self->state = 0x32;
                        offset.x = 0;
                        offset.y = -60.0f;
                        offset.z = 0;
                        func_00100270(func_00110300(*(int *)(target + 0x2c), &D_001D460C, 0x18), 0, &offset, 0.8f, 0);
                        func_00110330(self->shadow, 0);
                        return true;
                    }
                } else {
                    self->state = 0x34;
                    func_00110330(self->shadow, 0);
                }
            }
        }
        if (object == D_003080B0 && (func_0009F820() & 1)) {
            char *target = func_0009C590(&D_001D46D8);
            if ((*(char *)(*(int *)(target + 0x2c) + 0x20) & 1) && func_0003C260(object, self, target)) {
                self->state = 0x39;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
            }
        }
    }
    if (SLIDE_INPUT(D_00313AF4).pressed && (func_0009F820() & 4) && object == D_00307CFC) {
        self->state = 0x40;
        func_00110330(self->shadow, 0);
        self->carrying = 0;
    }
    return false;
}

#pragma optimize("y", on)
void func_00042150(int param_1, int *param_2)
{
  extern char D_0000FFFF;
  extern int *D_00307D08;
  extern int D_00313AF8, D_00313A88, D_00313A68, D_00313B54, D_003080FC;
  extern unsigned int D_001E4618;
  extern float D_001D27B8, D_001E461C, D_001D39B4, D_001D3B18, D_002EE848, D_002EE850;
  extern float D_001D3E00, D_001D2B64, D_001D3F90, D_001D290C;
  extern char D_001D2968, D_002EDDE8;
  char func_000A21A0(int);
  float func_000A2310(int);
  void func_000A22B0(int, int, int, int, int, int);
  void func_000A2350(int, float);
  int func_000A2370(int);
  void func_000A1D10(int, int, int, void *, float, int);
  int func_000A1F50(int);
  void func_00036970(int, int *);
  char func_00040150(int);
  char func_0002D4F0(void);
  void func_000A1C00(int);
  int *func_0009C7A0(int, void *, int);
  void func_0002D670(int);
  void func_0002E300(void);
  void func_0006D7A0(int, int *, int *);
  char func_00011D20(int);
  void func_00110330(int, int);
  __m128 dummy = _mm_setzero_ps();
  float old;
  float f;
  int local[0x58];
  char flag;
  int *q;
  int r;
  unsigned int i;
  double u;

  switch (param_2[0xc5]) {
  case 0:
    if (func_000A21A0(param_2[0xc4])) {
      f = func_000A2310(param_1 + 0x64);
      r = **(int **)(*(int *)(param_1 + 0x84) + 0x10);
      func_000A22B0(param_1 + 0x64, 1, *(unsigned short *)(r + 0x18), *(unsigned short *)(r + 0x1a), *(int *)(r + 0x1c), 0);
      func_000A2350(param_1 + 0x64, f);
      param_2[0xc5] = 1;
    }
    break;
  case 1:
    if (func_000A2370(param_1 + 0x64) == 0) {
      q = (int *)param_2[0xc6];
      if (q != 0)
        func_000A1D10(param_2[0xc4], 1, q[0], (void *)q[1], *(float *)&q[2], 0);
      else
        func_000A1D10(param_2[0xc4], 1, 0, &D_0000FFFF, 24.0f, 0);
      param_2[0xc5] = 2;
    }
    break;
  case 2:
    if (func_000A1F50(param_2[0xc4]) == 0) {
      func_00036970(param_1, param_2);
      param_2[0] = 2;
      param_2[0x27] = 0;
      return;
    }
    break;
  }
  flag = 0;
  if (*(short *)(D_00307D08[4] + D_00313AF8 * 0x18 + 0x10) != 0) {
    param_2[0] = 4;
    param_2[0x104] = 0x3f800000;
    *((char *)param_2 + 0x347) = 0;
    *((char *)param_2 + 0x346) = 0;
    flag = 1;
  }
  if (*(short *)(D_00307D08[4] + D_00313A88 * 0x18 + 0x10) != 0 && param_2[0] != 0x1b &&
      (double)D_001D27B8 == (double)*(float *)&param_2[0x7d]) {
    param_2[0] = 0x1a;
    param_2[0x104] = 1;
    flag = 1;
  }
  if (*(short *)(D_00307D08[4] + D_00313A68 * 0x18 + 0x10) != 0) {
    param_2[0] = 0x18;
    flag = 1;
  }
  if (func_00040150(param_1))
    flag = 1;
  if (func_0002D4F0() || flag) {
    func_000A1C00(param_2[0xc4]);
    q = func_0009C7A0(param_1, &D_001D2968, 0);
    func_000A22B0(param_1 + 0x64, 1, q[0], q[1], q[2], 0);
    return;
  }
  func_0002D670(param_1);
  for (i = 0; i < (unsigned int)D_00307D08[3]; i++) {
    if ((double)D_001D27B8 != (double)*(float *)(D_00307D08[4] + i * 0x18)) {
      func_0009C7A0(param_1, &D_001D2968, 0);
      func_000A1C00(param_2[0xc4]);
      q = func_0009C7A0(param_1, &D_001D2968, 0);
      func_000A22B0(param_1 + 0x64, 1, q[0], q[1], q[2], 0);
      param_2[0] = 2;
      param_2[0x27] = 0;
      return;
    }
  }
  *(float *)&param_2[0x27] = (float)((double)*(float *)&param_2[0x27] - (double)D_001E461C * (double)D_001D39B4);
  if ((double)*(float *)&param_2[0x27] < (double)D_001D3B18)
    param_2[0x27] = 0xc53b8000;
  *(int *)&old = param_2[0x11];
  memset(local, 0, sizeof(local));
  *(float *)&local[2] = (float)((double)D_001E461C * (double)*(float *)&param_2[0x27]);
  *(float *)&local[5] = (float)((double)D_002EE848 * (double)D_001D3E00 + (double)D_001D2B64);
  local[0] = 0x59;
  local[0x52] = (int)func_0002E300;
  local[0x53] = (int)&D_002EDDE8;
  local[4] = 0x41f00000;
  *(float *)&local[6] = (float)((double)D_002EE850 * (double)D_001D3E00 + (double)D_001D2B64);
  func_0006D7A0(param_1, param_2 + 4, local);
  if (local[0x3b] != 0)
    D_003080FC = local[0x3b];
  if (local[0x10] & 2)
    param_2[0x27] = 0;
  if ((local[0x10] & 0x480) && (D_00313B54 != 5 || !func_00011D20(param_1))) {
    *(char *)&param_2[0x104] = (local[0x10] >> 10) & 1;
    param_2[0x105] = local[0x25];
    param_2[0] = 0x4c;
    func_00110330(param_2[0x84], 0);
    *(char *)&param_2[0x6b] = 0;
  }
  old = (float)((double)*(float *)&param_2[0x11] - (double)old);
  if ((double)*(float *)&param_2[0x27] < (double)D_001E461C * (double)D_001D3F90 &&
      (double)D_001E461C * (double)*(float *)&param_2[0x27] < (double)old) {
    u = (double)(int)D_001E4618;
    if ((int)D_001E4618 < 0)
      u = u + (double)D_001D290C;
    *(float *)&param_2[0x27] = (float)(u * (double)old);
  }
}
#pragma optimize("", on)
