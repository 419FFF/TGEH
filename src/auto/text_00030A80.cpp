#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* 5 functions from 0x00030A80 to 0x00030F05, found by Ghidra. */

extern int func_000A1F50(int);
extern int func_000120B0(int *, unsigned int, int, int);
extern int vec3_scale(int *, int *, float);

float func_00131220(float);
void _func_00030A80(int a, char *b, float c)
{
  char *anim = b + 0x310;
  float t = func_00131220(c * 8000.0f);
  *(float *)(anim + 0x24) = (*(float *)(anim + 0x2c) - (float)**(unsigned int **)(anim + 0xc)) / (t * 0.00025f);
  *(float *)(b + 0x9c) = t;
}

void _func_00030AD0(int a, char *b, float c)
{
  char *anim = b + 0x310;
  float t = func_00131220(c * 8000.0f);
  *(float *)(anim + 0x24) = (*(float *)(anim + 0x2c) - (float)**(unsigned int **)(anim + 0x1c)) / (t * 0.00025f);
  *(float *)(b + 0x9c) = t;
}

void func_00030B20(int p1, int p2)
{
  extern char D_001D3F2C[], D_001D3F14[], D_001D3EFC[], D_001D3EE0[], D_001D3EC4[], D_001D3EB4[], D_001D3EA4[], D_001D3E88[], D_001D3E7C[], D_001D3E64[], D_001D3E48[];
  extern int D_00307CFC, D_003080FC, D_00307DD8;
  int object_get_property(...);
  void func_000309B0(int, int, float);
  int new_var;
  unsigned int new_var2;
  new_var = p2 + 0x410;
  *((int *) (p2 + 0x310)) = 0;
  *((int *) (p2 + 0x330)) = *((int *) new_var);
  *((int *) (p2 + 0x318)) = object_get_property(p1, D_001D3F2C, 0);
  *((int *) (p2 + 0x31c)) = object_get_property(p1, D_001D3F14, 0);
  *((int *) (p2 + 0x320)) = object_get_property(p1, D_001D3EFC, 0);
  *((int *) (p2 + 0x324)) = object_get_property(p1, D_001D3EE0, 0);
  if (p1 == D_00307CFC)
    *((int *) (p2 + 0x328)) = object_get_property(p1, D_001D3EC4, 0);
  new_var2 = p2 + 0x32c;
  *((int *) (p2 + 0x33c)) = *((int *) object_get_property(p1, D_001D3EB4, 0));
  *((int *) (p2 + 0x340)) = *((int *) object_get_property(p1, D_001D3EA4, 0));
  *((int *) new_var2) = object_get_property(p1, D_001D3E88, 0);
  *((char *) (p2 + 0x344)) = 0;
  *((char *) (p2 + 0x345)) = 0;
  *((int *) (p2 + 0x358)) = 0;
  *((int *) (p2 + 0x354)) = 0;
  float *f = (float *) object_get_property(p1, D_001D3E7C, 0);
  func_000309B0(p1, p2, (float)((double)*(volatile float *)(p2 + 0x330) * (double)*f));
  int *q = (int *) object_get_property(p1, D_001D3E64, 0);
  if (q)
    *((int *) (p2 + 0x374)) = *q;
  q = (int *) object_get_property(p1, D_001D3E48, 0);
  if (q)
    *((int *) (p2 + 0x370)) = *q;
  D_003080FC = 0;
  D_00307DD8 = 0;
}

char func_00030C70(int param_1, int *param_2, int *param_3, int param_4)
{
  extern int D_00307DF0;
  int func_000A1F50(...);
  int func_000120B0(...);
  int vec3_scale(...);
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *(char *)(*(int *)(param_4 + 0xec) + 0x13);
  if (((cVar1 == 4) || (cVar1 == 'O')) && (*param_3 != 6)) {
    D_00307DF0 = *(int *)(param_4 + 0xec);
  }
  if (*(char *)(*(int *)(param_4 + 0xec) + 0x13) == 'B') {
    return 1;
  }
  iVar3 = func_000A1F50(param_2[0xa4]);
  if ((iVar3 == 0) && (iVar3 = *(int *)(param_4 + 0xec), *(char *)(iVar3 + 0x12) == 1)) {
    cVar1 = *(char *)(iVar3 + 0x13);
    if (cVar1 == 0x17) {
      iVar2 = **(int **)(iVar3 + 0x110);
      if (iVar2 == 0) {
        **(int **)(iVar3 + 0x110) = 1;
        func_000120B0(*(int *)(param_4 + 0xec) + 0x150, 0x3e800000, 0, 0);
      }
      else if (iVar2 == 4) {
        *param_2 = 4;
        *(char *)((int)param_2 + 0x1a5) = 1;
        param_2[0x104] = 0x3f800000;
        *(char *)((int)param_2 + 0x346) = 0;
        vec3_scale(param_2 + 0x53, param_2 + 0xc, 0x43fa0000);
        param_2[0x26] = 0;
        param_2[0x27] = 0;
        param_2[0x28] = 0;
        return 1;
      }
    }
    else if (cVar1 != '>' && cVar1 != '9' && cVar1 != '6' && cVar1 != '5' && cVar1 != 'P' && cVar1 != 5 && cVar1 != '8' && cVar1 != 'N' && cVar1 != 'E' && cVar1 != '\"') {
      *(char *)((int)param_2 + 0x1a5) = 1;
      *param_2 = 4;
      param_2[0x104] = 0x3f800000;
      *(char *)((int)param_2 + 0x346) = 0;
      vec3_scale(param_2 + 0x53, param_2 + 0xc, 0x43fa0000);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
      return 1;
    }
  }
  return 0;
}

/* 5 functions from 0x00030A80 to 0x00030F05, found by Ghidra. */

extern int func_000A1F50(int);
extern int func_000120B0(int *, unsigned int, int, int);
extern int vec3_scale(int *, int *, float);

float func_00131220(float);

void func_00030DD0(int p1, int p2, int *p3, float p4)
{
  extern char D_001E3A88;
  extern int g_player;
  extern int D_002EE754;
  extern char D_002EDDE8[];
  extern int D_003251C4;
  int func_00082CC0(...);
  int func_00063F40(...);
  int func_0002ED30(...);
  int func_00107C40(...);
  if (!func_000A1F50(*((int *) (p2 + 0x290))))
  {
    *p3 = 5;
    return;
  }
  if ((D_001E3A88 == 0) && (((double) (*((float *) (p2 + 0x370)))) < ((double) p4)))
  {
    if (p3[1] == 8)
    {
      func_00082CC0(g_player);
    }
    D_001E3A88 = 1;
    func_00063F40();
    int *z = (int *) (p2 + 0x37c);
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    z[3] = 0;
    z[4] = 0;
    z[5] = 0;
    z[6] = 0;
    z[7] = 0;
    z[8] = 0;
    z[9] = 0;
    double x = *((float *) (g_player + 0xfc));
    double y = *((float *) (g_player + 0xf4));
    float d = func_00131220((float) ((y * y) + (x * x)));
    int i = 0;
    if (D_002EE754 != 0)
    {
      char *e;
      do
      {
        e = D_002EDDE8;
        func_0002ED30(e, z, p2 + 0x40, d, 200.0f, 4);
        func_0002ED30(e, z, p2 + 0x40, 400.0f, 80.0f, 5);
        i++;
        e += 0xc;
      }
      while (i != D_002EE754);
    }
    func_00107C40(D_003251C4, g_player, 0);
  }
}

/* 1 function from 0x00030F10 to 0x000326D8, found by Ghidra. */

struct JumpVec { float x, y, z; };
struct JumpMatrix { float m[16]; };
struct JumpClip { int anim, start, end; };
struct JumpNode { char pad00[0x54]; JumpVec size; };
struct JumpObject {
    char pad00[0x2c];
    int node;
    int unk30;
    float height;                   /* 0x34 */
    char pad38[0x2c];
    char anim[0x90];                /* 0x64 */
    JumpVec size;                   /* 0xf4 */
};
/* A triangle hit by the move, its surface type in the last word. */
struct JumpSurface { float m[3][4]; int unk30[3]; int type; };
struct JumpHit { char pad00[0x13]; char kind; };

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct JumpQuery {
    int type;
    JumpVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    JumpVec unk1C, unk28;
    int unk34[3];
    unsigned int flags;             /* 0x40 */
    int unk44[3];
    JumpMatrix rope;                /* 0x50 */
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    JumpVec normal;                 /* 0x9c */
    JumpSurface surface;            /* 0xa8 */
    int unkE8;
    JumpHit *hit;                   /* 0xec */
    int unkF0[0x11];
    int grab;                       /* 0x134 */
    int grabNode;                   /* 0x138 */
    int unk13C;
    int unk140;
    int unk144;
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

/* The jump's own part of the player's state. */
struct Jump {
    int state;
    int lastState;
    JumpClip *clips[6];             /* 0x08 */
    int unk20[3];
    float fallTime;                 /* 0x2c */
    float poundTime;                /* 0x30 */
};

struct JumpState {
    int state;
    int unk04[3];
    JumpMatrix mtx;                 /* 0x10 */
    JumpMatrix home;                /* 0x50 */
    float minX, minZ;               /* 0x90 */
    JumpVec vel;                    /* 0x98 */
    int unkA4[3];
    JumpVec move;                   /* 0xb0 */
    JumpVec unkBC, unkC8;
    int unkD4[0x12];
    JumpVec lastPos;                /* 0x11c */
    JumpVec push;                   /* 0x128 */
    JumpVec start;                  /* 0x134 */
    JumpVec end;                    /* 0x140 */
    JumpVec unk14C;
    JumpVec takeoff;                /* 0x158 */
    int unk164[0xf];
    char dead;                      /* 0x1a0 */
    char unk1A1;
    char onRamp;                    /* 0x1a2 */
    char unk1A3;
    char unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6;
    char unk1A7;
    char bumped;                    /* 0x1a8 */
    char unk1A9;
    char canGrab;                   /* 0x1aa */
    char unk1AB[2];
    char looping;                   /* 0x1ad */
    char loop;                      /* 0x1ae */
    char unk1AF[9];
    int unk1B8;
    int inWater;                    /* 0x1bc */
    int unk1C0;
    int unk1C4;
    int unk1C8[6];
    float time;                     /* 0x1e0 */
    float length;                   /* 0x1e4 */
    int unk1E8;
    float unk1EC;
    int unk1F0;
    float unk1F4;
    int unk1F8;
    int unk1FC[8];
    int rope;                       /* 0x21c */
    int unk220[0x18];
    int anims[6];                   /* 0x280 */
    int unk298[0x1e];
    Jump jump;                      /* 0x310 */
    char landed;                    /* 0x344 */
    char unk345;
    char fromWater;                 /* 0x346 */
    char moved;                     /* 0x347 */
    int unk348[4];
    float totalTime;                /* 0x358 */
    int unk35C[3];
    float airTime;                  /* 0x368 */
    float unk36C;
    float poundEnd;                 /* 0x370 */
    float poundDelay;               /* 0x374 */
    char again;                     /* 0x378 */
    int unk37C[0x25];
    union { int i; float f; char c; } arg;  /* 0x410 */
    union { int i; float f; } arg2; /* 0x414 */
};
struct JumpInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct JumpPad { char pad00[0x10]; JumpInput *inputs; };

static inline void jump_zero(JumpVec *v) { v->x = 0; v->y = 0; v->z = 0; }
static __forceinline void jump_copy(JumpVec *to, const JumpVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
static __forceinline void jump_set(JumpVec *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static __forceinline void jump_copy_surface(JumpSurface *to, const JumpSurface *from) { *to = *from; }
static __forceinline void jump_set_state(int *state, int value) { *state = value; }
static __forceinline JumpVec jump_size(const JumpVec *size) { return *size; }
static __forceinline float jump_begin_pound(int anim)
{
    extern char D_001E3A88;
    float func_000A1EE0(int);
    D_001E3A88 = 0;
    return func_000A1EE0(anim);
}

/* func_0002E000's body: starts the move from start to end. */
static __forceinline void jump_blend(JumpState *self, JumpVec *start, JumpVec *end, float length, char loop)
{
    self->length = length;
    self->time = 0;
    jump_copy(&self->start, start);
    jump_copy(&self->end, end);
    self->loop = loop;
    if (loop) self->looping = 1;
}

/* Turns the distance really moved back into a fall speed when something stopped the fall. */
static __forceinline void jump_stop_fall(JumpState *self, float moved)
{
    extern float D_001E461C;
    extern unsigned int D_001E4618;
    if (D_001E461C * -40000.0f > self->vel.y && D_001E461C * self->vel.y < moved)
        self->vel.y = D_001E4618 * moved;
}

/* The normal of a triangle (the function in text_000452F0.cpp: a static, its arguments go in registers). */
static __declspec(noinline) void func_000459C0(float (*tri)[4], float *normal)
{
    void vec3_sub(float *, const float *, const float *);
    void func_0012EE00(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    func_0012EE00(normal, a, b);
    func_0012EA60(normal);
}
#define func_000459C0(normal, tri) func_000459C0(tri, normal)

#pragma optimize("y", on)
void _func_00030F10(JumpObject *object, JumpState *self)
{
#define K 4
}
#pragma optimize("y", off)
#pragma optimize("", on)
#pragma optimize("", on)
