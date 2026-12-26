/* 14 functions from 0x0002CF30 to 0x0002DF20, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "tri_normal.h"

struct S_0002D170_hit { int d[16]; };
struct ObjectHandle { int object; };

struct WalkVec2 { float x, y; };
struct WalkVec3 { float x, y, z; };
struct WalkVec4 : WalkVec3 { float w; };
struct WalkPath { unsigned int count; WalkVec4 *nodes; char closed; };
struct WalkAnim { float start, end, rate; };
struct CurveEnds { WalkVec2 from, to, fromDir, toDir; float radius; };
struct CurvePoint { WalkVec3 side, dir; WalkVec2 pos; };
struct PathWalker {
  char pad0[0x10];
  char matrix[0x20];
  WalkVec4 forward;
  WalkVec3 position;
  char pad4C[0x318 - 0x4C];
  int state;
  WalkPath *path;
  WalkAnim *anim;
  float node;
  float radius;
  float heading;
  float blend;
  float speed;
  WalkVec3 target;
  char curve[0x40];
  float curveLength;
};

void func_0002CF30(undefined4 param_1)
{
  int func_0009C6A0(...);
  int func_0009D3E0(...);
  extern undefined D_001D3B8C;
  extern undefined D_001D2B20;
  extern undefined D_001D3B84;
  extern undefined D_001D3B74;
  extern undefined D_001D3B64;
  extern undefined D_001D3B54;
  extern undefined D_001D3B44;
  extern undefined D_001D3B3C;
  extern undefined D_001D3B34;
  int func_000B5860(...);
  int iVar1;
  
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B8C));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D2B20));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B84));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B74));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B64));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B54));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B44));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B3C));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  iVar1 = func_0009C6A0(param_1,((undefined *)&D_001D3B34));
  if (iVar1 != 0) {
    func_0009D3E0(iVar1);
  }
  func_000B5860();
  return;
}

void func_0002D030(int *param_1) { int func_00110300(...); int func_00110330(...); extern char D_001D3BC4,D_001D3BBC,D_001D3BB0,D_001D3BA4,D_001D3B94; int r; r=func_00110300(param_1[11],&D_001D3BC4,0); if(r)func_00110330(r,0); r=func_00110300(param_1[11],&D_001D3BBC,0); if(r)func_00110330(r,0); r=func_00110300(param_1[11],&D_001D3BB0,0); if(r)func_00110330(r,0); r=func_00110300(param_1[11],&D_001D3BA4,0); if(r)func_00110330(r,0); r=func_00110300(param_1[11],&D_001D3B94,0); if(r)func_00110330(r,0); }

unsigned char func_0002D0F0(int a, int b, int c, float radius)
{
  float func_0012E870(...);
  float d[3];
  d[0] = func_0012E870(a, b);
  d[1] = func_0012E870(b, c);
  d[2] = func_0012E870(c, a);
  float best = d[0];
  int i = 1;
next:
  if (best > d[i])
    best = d[i];
  i++;
  if (i != 3)
    goto next;
  return best < radius * radius;
}

char func_0002D170(int param_1, int param_2)
{
  struct Vec { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Hit { float pad[2]; float tri[4][4]; Vec point; };
  void func_0012F7A0(void *, void *);
  void func_0012F610(void *, void *);
  void func_0012E590(void *, void *);
  char func_00069E60(void *, void *, void *, void *, int);
  void func_00110060(int, void *);
  void func_0012F6D0(void *, void *);
  float func_0012EA60(float *);
  unsigned func_0009F820(void);
  void func_0012F120(void *);
  void func_0012ED20(void *, void *, float);
  void func_0012EE00(float *, const float *, const float *);
  void func_0012F5B0(void *, void *, void *);
  extern char D_002EDDE8;
  extern int D_00307D08, D_00313B34, D_00313AD0, D_00313B60;
  extern S_0002D170_hit D_002EDDA8;
  Vec dir, v, tmp;
  Vec4 a, b;
  Hit hit;
  __declspec(align(16)) float mat[16];

  *(int *)&a.x = *(int *)(param_1 + 0xe8);
  *(int *)&a.y = *(int *)(param_1 + 0xec);
  *(int *)&a.z = *(int *)(param_1 + 0xf0);
  func_0012F7A0(&a, (void *)(param_2 + 0x10));
  b.z = *(float *)(param_1 + 0xfc) * 2.0f;
  b.x = 0.0f;
  b.y = 0.0f;
  func_0012F610(&b, (void *)(param_2 + 0x10));
  func_0012E590(&b, &a);
  if (func_00069E60(&a, &b, &D_002EDDE8, &hit, 0)) {
    dir.x = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    dir.z = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    dir.y = 0.0f;
    if (dir.x != 0.0f || dir.z != 0.0f) {
      func_00110060(D_00313B60, mat);
      func_0012F610(&dir, mat);
      func_0012F6D0(&dir, (void *)(param_2 + 0x10));
      dir.y = 0.0f;
      func_0012EA60(&dir.x);
      if (dir.z > 0.0f) {
        D_002EDDA8 = *(S_0002D170_hit *)hit.tri;
        if (*(int *)&hit.tri[3][3] == 0x10 && (func_0009F820() & 0x100)) {
          float *mtx = (float *)(param_2 + 0x410);
          func_0012F120(mtx);
          *(float *)(param_2 + 0x420) = 0.0f;
          *(float *)(param_2 + 0x424) = 1.0f;
          *(float *)(param_2 + 0x428) = 0.0f;
          func_000459C0(hit.tri, &v.x);
          v.y = 0.0f;
          func_0012EA60(&v.x);
          func_0012ED20((void *)(param_2 + 0x430), &v, -1.0f);
          func_0012EE00(mtx, (float *)(param_2 + 0x420), (float *)(param_2 + 0x430));
          func_0012EA60(mtx);
          float *pos = (float *)(param_2 + 0x440);
          pos[0] = hit.point.x;
          *(volatile float *)&pos[1] = hit.point.y;
          *(int *)&pos[2] = *(int *)&hit.point.z;
          pos[1] = *(float *)(param_2 + 0x44);
          func_0012F5B0(&tmp, (void *)(param_2 + 0xd4), mtx);
          pos[0] -= tmp.x;
          pos[2] -= tmp.z;
          return 1;
        }
      }
    }
  }
  return 0;
}

void func_0002D3E0(int param_1) { extern int g_player; int sound_find(...); int sound_play(...); int r=sound_find(g_player,param_1); if(r) sound_play(r); }

void func_0002D410(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00103210(...);
  int func_001031A0(...);
  int func_00103960(...);
  int iVar1;
  
  iVar1 = func_00103210(param_1);
  if (iVar1 != 0) {
    func_001031A0(iVar1,param_4);
    func_00103960(iVar1,param_2,param_3);
  }
  return;
}

void func_0002D450(int param_1) { extern int g_player; extern char D_001D3BCC; int func_0013E469(...); int func_00103210(...); int func_00102E80(...); char buf[256]; func_0013E469(buf,&D_001D3BCC,*(int *)((char *)g_player+0xc),param_1); int r=func_00103210(buf); if(r)func_00102E80(r); }

void func_0002D4A0(void)
{
  extern undefined4 D_002EEAA8;
  int func_0009A8D0(...);
  int func_0013E469(...);
  extern undefined D_001D3BD4;
  int sound_find(...);
  extern undefined4 g_player;
  int sound_play(...);
  undefined4 uVar1;
  undefined1 local_100 [256];
  
  D_002EEAA8 = func_0009A8D0(6,D_002EEAA8);
  func_0013E469(local_100,((undefined *)&D_001D3BD4),D_002EEAA8 + 1);
  uVar1 = sound_find(g_player,local_100);
  sound_play(uVar1,0);
  return;
}

struct MoveInput { float value; int unk04[3]; short pressed; char pad12[6]; };
#define MOVE_INPUT(key) (((MoveInput *)*(int *)(D_00307D08 + 0x10))[key])

/* The character's state block. */
struct MoveState {
  int state;
  int unk04[0x6a];
  char carrying;                  /* 0x1ac */
  int unk1B0[0x18];
  int shadow;                     /* 0x210 */
  int unk214[0x41];
  int next;                       /* 0x318 */
};

static __declspec(noinline) bool func_0002D4F0(MoveState *self)
{
  extern int D_00307D08, D_00313B20, D_00313AEC, D_00313B5C, D_003080FC, D_00307DF8;
  extern char D_001D3BE4;
  bool func_000B5850(void);
  unsigned int func_0009F820(void);
  bool func_00089430(void);
  void func_00089320(int, int);
  void func_00110330(int, int);

  if (MOVE_INPUT(D_00313B20).pressed && func_000B5850() && (func_0009F820() & 0x200)) {
    if (func_00089430()) {
      self->state = 0x50;
      self->next = 2;
    } else if (self->carrying) {
      self->state = 0x54;
      self->next = 0x4e;
    } else {
      self->state = 0x4e;
    }
    return true;
  }
  if (MOVE_INPUT(D_00313AEC).pressed && func_000B5850() && (func_0009F820() & 8)) {
    if (self->carrying) {
      self->state = 0x54;
      self->next = 2;
    } else if (func_00089430()) {
      self->state = 0x50;
      self->next = 0x52;
    } else {
      self->state = 0x52;
    }
    return true;
  }
  if (MOVE_INPUT(D_00313B5C).pressed && func_000B5850() && (func_0009F820() & 0x40)) {
    char *hit = (char *)D_003080FC;
    if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
      self = *(MoveState **)(D_00307DF8 + 0x110);
      func_00089320(0, 1);
      func_0002D450((int)&D_001D3BE4);
      func_00110330(self->shadow, 0);
      self->carrying = 0;
      self->state = 0x57;
      return true;
    }
  }
  return false;
}

/* STAND-IN, not in the game: the static above is only emitted, with the original's argument in eax, when a caller is
   in the same file. Its real callers (_func_00040990, _func_00042150) are in text_0003F990.cpp and text_00042150.cpp.
   Remove this function when those files are joined with this one. */
bool func_0002D4F0_caller_stand_in(MoveState *self)
{
  return func_0002D4F0(self);
}

void func_0002D670(int param_1)
{
  extern int D_00313AA8;
  extern int D_00307D08;
  extern unsigned int D_00325160;
  extern int **D_00325218;
  extern int D_003251A0;
  int func_001100A0(int, int *);
  float func_0012E7B0(int, int);
  void func_00107BF0(int, int);
  int a;
  int b;
  int *pp = &param_1; int p = *(volatile int *)pp;
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10) == 0)
    return;
  for (unsigned u = 0; u < D_00325160; ++u)
  {
    if (*(unsigned short *)((char *)D_00325218[u] + 2) == D_003251A0)
    {
      func_001100A0(*(int *)(*(int *)((int)((int *volatile *)D_00325218)[u] + 4) + 0x2c), &a);
      func_001100A0(*(int *)(p + 0x2c), &b);
      int *x = D_00325218[u];
      if (func_0012E7B0(a + 0x30, b + 0x30) < ((float *)x)[8])
        func_00107BF0((int)x, 0);
    }
  }
}

void func_0002D720(int param_1)
{
    extern char D_002EDCD0;
    extern void (*D_002EEAB4)(void);
    extern unsigned int D_00325160;
    extern int D_00325218;
    extern int D_00325188;
    void func_000A2990(int);
    char func_001074C0(int, int);
    void func_00107BF0(int, int);
    **(int **)(param_1 + 0x110) = 2;
    func_000A2990(0);
    D_002EDCD0 = 0;
    if (D_002EEAB4)
        D_002EEAB4();
    for (unsigned u = 0; u < D_00325160; ++u) {
        int x = *(int *)(D_00325218 + u * 4);
        if (*(unsigned short *)(x + 2) == D_00325188) {
            if (*(int *)(x + 0x14)) {
                if (func_001074C0(param_1, x))
                    func_00107BF0(*(int *)(D_00325218 + u * 4), 0);
            } else
                func_00107BF0(x, 0);
        }
    }
}

#pragma optimize("", on)
#pragma optimize("ty", on)
void func_0002D7B0(int param_1, char param_2)
{
  extern int func_0002D720(...);
  extern int func_0006F7F0(...);
  extern int func_0009C1F0(...);
  extern int func_00089430(...);
  extern int func_00089320(...);
  extern int func_00103210(...);
  extern int func_00102E80(...);
  extern int func_00099EB0(...);
  extern int func_00088A50(...);
  extern int func_000120B0(...);
  extern int func_00110330(...);
  extern int func_0013E469(...);
  extern float func_000A2310(...);
  extern unsigned char D_002ED780;
  extern unsigned char D_002EDBF4;
  extern unsigned char D_002EDBF5;
  extern unsigned char D_00307D6C;
  extern unsigned D_002EDBE0;
  extern unsigned D_002EDBE4;
  extern unsigned D_002EDBE8;
  extern unsigned D_003268B0;
  extern float D_002EDBF0;
  extern int D_00307DF8;
  extern int D_001D3BE4;
  extern int D_001D3BCC;
  struct State { int words[0x118]; };
  char local[256];
  int *obj = *(int **)(param_1 + 0x110);
  int i;
  if (*(char *)(param_1 + 0x15) == 0x15 && *obj != 0x43) {
    if (*obj == 0x3f)
      func_0002D720(param_1);
    *(char *)(obj + 0x6b) = 0;
    func_00110330(obj[0x84], 0);
    func_0006F7F0(2, 0x3e19999a);
    *(State *)&D_002ED780 = *(State *)obj;
    D_002EDBF0 = func_000A2310(param_1 + 0x64);
    D_002EDBE0 = *(unsigned short *)(**(int **)(*(int *)(param_1 + 0x84) + 0x10) + 0x18);
    D_002EDBE4 = *(unsigned short *)(**(int **)(*(int *)(param_1 + 0x84) + 0x10) + 0x1a);
    D_002EDBE8 = *(int *)(**(int **)(*(int *)(param_1 + 0x84) + 0x10) + 0x1c);
    D_002EDBF4 = *(int *)(**(int **)(*(int *)(param_1 + 0x84) + 0x10) + 0x10) == 2;
    i = *(int *)(param_1 + 0x2c);
    if (*(unsigned char *)(i + 0x22) == D_003268B0) {
      obj[0xc5] = *(int *)(i + 0x124);
    } else {
      int *p;
      for (p = *(int **)(i + 0x28); p; p = (int *)p[3]) {
        if (!(*((unsigned char *)p + 6) & 8) && *(unsigned char *)(*p + 0x22) == D_003268B0) {
          obj[0xc5] = *(int *)(*p + 0x124);
          break;
        }
      }
    }
    func_0009C1F0(*(int *)(param_1 + 0x2c), 0);
    D_002EDBF5 = func_00089430();
    func_00089320(0, 1);
    func_0013E469(local, &D_001D3BCC, *(int *)(D_00307DF8 + 0xc), &D_001D3BE4);
    i = func_00103210(local);
    if (i)
      func_00102E80(i);
    func_00099EB0(param_1 + 0x170);
    func_00088A50(*(int *)(param_1 + 0x2c), 0x3f800000, 1);
    obj[0xc4] = *obj;
    *obj = 0x43;
    if (param_2) {
      func_000120B0(param_1 + 0x150, 0xbf800000, 0, 1);
      func_00110330(*(int *)(param_1 + 0x2c), 0);
    }
    *(char *)(param_1 + 0x14) = 0;
    D_00307D6C = 1;
    obj[0xc6] = 0;
  }
}

void func_0002D9B0(int param_1, int param_2)
{
  int object_get_property(...);
  extern undefined D_001D2A60;
  extern undefined D_001D2A30;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x110);
  if (*piVar1 == 0x43) {
    piVar1[0xc6] = 1;
    piVar1[199] = param_2;
    iVar2 = object_get_property(param_1,((undefined *)&D_001D2A60),1);
    piVar1[200] = iVar2;
    piVar3 = (int *)object_get_property(param_1,((undefined *)&D_001D2A30),1);
    piVar1[0xcd] = *piVar3;
  }
  return;
}

void func_0002DA10(int a, char *s)
{
  extern float D_001D290C, D_001D2B60, D_001D27EC, D_001E461C, D_001D27B0, D_001D27B8;
  float func_0012E910(float *);
  void func_00048430(int, float *, float *, float *, float, int);
  float func_0012EA60(float *);
  float func_00047510(float, float);
  float func_0012E7B0(char *, char *);
  float func_0012E840(float *, float *);
  void anim_play(int, int, float, float, float, float);
  void func_00059610(char *, float *);
  void func_00059630(char *, float, float *);
  void func_0011F270(int, float, float *, float *);
  int _ftol2(void);
  float func_0011F5B0(int, int, int, int);
  void func_0012E750(float *);
  void func_000475E0(char *, float *, char *, float, int);
  void func_00047F00(int, char *, char *, int, int, int, int);
  float v1[3], v2[3], v3[3], v4[3], m[3];
  float rem, fi;
  float best, mult, f;
  int idx, i;
  float *p324;

  if (*(int *)(s + 0x318) == 0)
    return;
  switch (*(int *)(s + 0x318)) {
  case 3:
    p324 = (float *)(s + 0x324);
    func_00048430(*(int *)(s + 0x31c), p324, v2, v3, *(float *)(s + 0x334), 3);
    v3[1] = 0;
    func_0012EA60(v3);
    *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
    *(float *)(s + 0x338) = v2[0];
    *(float *)(s + 0x33c) = v2[1];
    *(float *)(s + 0x340) = v2[2];
    if ((float)(unsigned)**(int **)(s + 0x31c) < *p324)
      *(int *)(s + 0x318) = 0;
    break;
  case 1:
    v1[0] = *(float *)(a + 0xf4);
    v1[2] = *(float *)(a + 0xfc);
    *(float *)(s + 0x328) = func_0012E910(v1) * 2.0f;
    idx = -1;
    if (*(char *)(*(int *)(s + 0x31c) + 8) == 0)
      idx = 0;
    else {
      best = 3.4028235e+38f;
      mult = 2.0f;
      for (;;) {
        for (i = 0; i != **(int **)(s + 0x31c); i++) {
          f = func_0012E7B0((char *)(*(int *)(*(int *)(s + 0x31c) + 4) + i * 16), s + 0x40);
          if (f < best && f > mult * *(float *)(s + 0x328)) {
            best = f;
            idx = i;
          }
        }
        if (idx != -1)
          break;
        mult = mult * 0.5f;
      }
    }
    fi = (float)idx;
    *(float *)(s + 0x324) = fi;
    func_00048430(*(int *)(s + 0x31c), &fi, v2, v3, 0, 3);
    {
    float d2[2], q2[2], p2[2];
    v3[1] = 0;
    func_0012EA60(v3);
    d2[0] = v3[0];
    d2[1] = v3[2];
    q2[0] = v2[0];
    q2[1] = v2[2];
    p2[0] = *(float *)(s + 0x40);
    p2[1] = *(float *)(s + 0x48);
    if (func_0012E840(p2, q2) <= D_001D2B60) {
      *(int *)(s + 0x318) = 3;
      *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
      *(float *)(s + 0x338) = v2[0];
      *(float *)(s + 0x33c) = v2[1];
      *(float *)(s + 0x340) = v2[2];
      if (a + 100)
        anim_play(a + 100, 2, **(float **)(s + 0x320), (*(float **)(s + 0x320))[1], (*(float **)(s + 0x320))[2], 0.1f);
      break;
    }
    }
    {
    float path[9];
    v3[0] = *(float *)(s + 0x30);
    v3[2] = *(float *)(s + 0x38);
    v3[1] = 0;
    func_0012EA60(v3);
    path[2] = v3[0];
    path[3] = v3[2];
    path[8] = *(float *)(s + 0x328);
    *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
    func_00059610(s + 0x344, path);
    *(int *)(s + 0x330) = 0;
    *(int *)(s + 0x318) = 2;
    if (a + 100)
      anim_play(a + 100, 2, **(float **)(s + 0x320), (*(float **)(s + 0x320))[1], (*(float **)(s + 0x320))[2], 0.1f);
    }
  case 2:
    {
      float done = 0;
      float step = D_001E461C * *(float *)(s + 0x334) / *(float *)(s + 0x384);
      float t = (*(float *)(s + 0x330) += step) + step;
      if (t >= D_001D27B0) {
        done = 1.0f;
        *(float *)(s + 0x330) = 1.0f;
        rem = (t - D_001D27B0) * *(float *)(s + 0x384);
      }
      func_00059630(s + 0x344, *(float *)(s + 0x330), v4);
      *(float *)(s + 0x32c) = func_00047510(v4[0], v4[2]);
      *(float *)(s + 0x338) = v4[0];
      *(float *)(s + 0x33c) = *(float *)(s + 0x44);
      *(float *)(s + 0x340) = v4[2];
      if (D_001D27B8 != done) {
        p324 = (float *)(s + 0x324);
        *(int *)(s + 0x318) = 3;
        func_0011F270(*(int *)(s + 0x31c), *p324, v2, v3);
        i = _ftol2();
        *p324 = rem / func_0011F5B0(*(int *)(s + 0x31c), 5, i, i + 1) + *p324;
        func_00048430(*(int *)(s + 0x31c), p324, v2, v3, 0, 3);
        v3[1] = 0;
        func_0012EA60(v3);
        *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
        *(float *)(s + 0x338) = v2[0];
        *(float *)(s + 0x33c) = v2[1];
        *(float *)(s + 0x340) = v2[2];
      }
    }
    break;
  }
  func_0012E750(m);
  func_000475E0(s + 0x10, m, s + 0x338, *(float *)(s + 0x32c), 0);
  func_00047F00(a, s + 0x10, s + 0x338, 0, 0, 0, 0);
}

