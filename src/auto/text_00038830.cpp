/* 11 functions from 0x00038830 to 0x000397BA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_00038830(int param_1, int param_2)
{
  extern float *object_get_property(int, void *, int);
  extern char D_001D43EC[];
  extern void anim_play(int, int, float, float, float, float);
  extern int func_00110300(int, void *, int);
  extern char D_001D3BBC[];
  extern void func_00110330(int, int);
  float *v;
  int r;
  v = object_get_property(param_1, D_001D43EC, 0);
  anim_play(param_1 + 100, 1, v[0], v[1], v[2], 0.2f);
  *(int *)(param_2 + 0x310) = 0;
  *(int *)(param_2 + 0x314) = 0;
  *(int *)(param_2 + 0x318) = 0;
  *(char *)(param_2 + 0x1a8) = 1;
  if (*(float *)(param_2 + 0x9c) < -300.0f)
    *(float *)(param_2 + 0x9c) = -75.0f;
  else if (*(float *)(param_2 + 0x9c) < 0.0f)
    *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * 0.25f;
  r = func_00110300(*(int *)(param_1 + 0x2c), D_001D3BBC, 0);
  *(int *)(param_2 + 0x31c) = r;
  func_00110330(r, 1);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct Vec2H { float x, y; };
struct Vec3H { float x, y, z; };
struct __declspec(align(16)) MatrixH { float m[16]; };
struct ContactH { int v[16]; };
struct AnimH { int start, end; float speed; };
struct ButtonH { float value; char pad04[0xc]; short pressed; char pad12[6]; };
struct PadH { char pad00[0x10]; ButtonH *buttons; };
struct HeroH { char pad00[0x2c]; int frame; char pad30[4]; float height; char pad38[0x2c]; char anim[4]; };
struct HeroStateH {
  int state;
  char pad004[0xc];
  MatrixH matrix;
  MatrixH previous;
  char pad090[8];
  Vec3H velocity;
  char pad0a4[0xc];
  Vec3H input;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad0d4[0xcf];
  char interacting;
  char pad1a4[2];
  char pushing;
  char pad1a7;
  char bounced;
  char pad1a9;
  char moved;
  char pad1ab[5];
  float ledgeHeight;
  char pad1b4[8];
  int landed;
  char pad1c0[0x34];
  float delay;
  int unk1f8;
  char pad1fc[0x114];
  int step;
  float speed;
  int unk318;
  int prop;
  char pad320[0x26];
  char unk346;
  char unk347;
  char pad348[0xc8];
  union {
    char side;
    int mode;
    float time;
    struct { int pad; float height; } wall;
    MatrixH matrix410;
  };
};
struct MoveH {
  unsigned int flags;
  Vec3H delta;
  float unk10;
  float slopeX, slopeZ;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad34[0xc];
  unsigned int result;
  char pad44[0xc];
  MatrixH matrix;
  float stepHeight, wallHeight, ledgeHeight;
  Vec3H normal;
  ContactH contact;
  int unke8;
  int unkec;
  char padf0[0x44];
  int unk134;
  int unk138;
  char pad13c[0x10];
  void *list;
  char pad150[0x10];
};
inline void copy_vec3h(Vec3H *to, const Vec3H *from) { to->x = from->x; to->y = from->y; to->z = from->z; }

inline void set_vec3h(Vec3H *to, float x, float y, float z) { to->x = x; to->y = y; to->z = z; }

extern float D_001E461C, D_001E3A8C;
float func_00131220(float);
float func_0012EA00(Vec2H *);

/* steer by the stick, apply drag, and ease the fall speed towards -300 */
__forceinline void steer_velocity(HeroStateH *state)
{
  Vec2H dir;
  float lengthSq = state->input.x * state->input.x + state->input.z * state->input.z;
  float accel = func_00131220(lengthSq) * 3.0f;
  dir.x = state->input.x;
  dir.y = state->input.z;
  state->speed += D_001E461C * accel;
  if (dir.x == 0.0f && dir.y == 0.0f) {
    dir.x = state->matrix.m[8];
    dir.y = state->matrix.m[10];
  } else {
    func_0012EA00(&dir);
  }
  state->velocity.x = dir.x * state->speed;
  state->velocity.z = dir.y * state->speed;
  float speed = state->speed;
  float speedSq = speed * speed;
  state->speed = speed - speedSq * D_001E461C * 0.01f;
  if (state->speed < 0.0f)
    state->speed = 0.0f;
  float gravity = D_001E3A8C * D_001E461C;
  if (state->velocity.y + gravity > -300.0f)
    state->velocity.y = state->velocity.y + gravity;
  else if (state->velocity.y - gravity < -300.0f)
    state->velocity.y = state->velocity.y - gravity;
  else
    state->velocity.y = -300.0f;
}

#pragma optimize("y", on)
void func_00038900(HeroH *hero, HeroStateH *state)
{
  void func_0002F450(HeroH *, HeroStateH *);
  float func_00131220(float);
  float func_0012EA00(Vec2H *);
  char func_000B5650(int);
  void func_0006D7A0(HeroH *, MatrixH *, MoveH *);
  void func_00011CB0(MatrixH *, MatrixH *);
  void func_00110330(int, int);
  int func_00103210(char *);
  void func_00103960(int, HeroH *, int);
  char func_00011D20(HeroH *);
  int func_000A2370(void *);
  AnimH *func_0009C7A0(HeroH *, char *, int);
  void func_000A22B0(void *, int, int, int, float, float);
  char func_0002D170(HeroH *, HeroStateH *);
  extern float D_001E461C, D_001E3A8C;
  extern Vec3H D_002EE848;
  extern char D_002EDDE8, D_001D3F60[], D_001D4444[], D_001D4428[], D_001D4408[];
  extern int D_00307DD8, D_003080FC, D_003080F8, D_00307D0C;
  extern ContactH D_003080B8;
  extern int D_00313B54, D_00313B34, D_00313AD0, D_00313AF8, D_00313A88;
  extern PadH *D_00307D08;
  extern char D_002EEAA1;
  MoveH move;
  AnimH *anim;

  if (state->step == 1) {
  run:
    func_0002F450(hero, state);
  } else if (state->step == 0) {
    if (state->bounced)
      goto run;
  } else {
    goto collide;
  }
  if (true) {
    Vec2H dir;
    float lengthSq = state->input.x * state->input.x + state->input.z * state->input.z;
    float accel = func_00131220(lengthSq) * 3.0f;
    dir.x = state->input.x;
    dir.y = state->input.z;
    state->speed += D_001E461C * accel;
    if (dir.x == 0.0f && dir.y == 0.0f) {
      dir.x = state->matrix.m[8];
      dir.y = state->matrix.m[10];
    } else {
      func_0012EA00(&dir);
    }
    state->velocity.x = dir.x * state->speed;
    state->velocity.z = dir.y * state->speed;
    float speed = state->speed;
    float speedSq = speed * speed;
    state->speed = speed - speedSq * D_001E461C * 0.01f;
    if (state->speed < 0.0f)
      state->speed = 0.0f;
    float gravity = D_001E3A8C * D_001E461C;
    if (state->velocity.y + gravity > -300.0f)
      state->velocity.y = state->velocity.y + gravity;
    else if (state->velocity.y - gravity < -300.0f)
      state->velocity.y = state->velocity.y - gravity;
    else
      state->velocity.y = -300.0f;
  }
collide:
  memset(&move, 0, sizeof(move));
  move.delta.x = D_001E461C * state->velocity.x;
  move.delta.y = D_001E461C * state->velocity.y;
  move.delta.z = D_001E461C * state->velocity.z;
  move.flags = 0x15f;
  if (func_000B5650(5))
    move.flags &= ~4;
  copy_vec3h(&move.boxMin, &state->boxMin);
  copy_vec3h(&move.boxMax, &state->boxMax);
  move.slopeX = D_002EE848.x * 0.4f + 5.0f;
  move.slopeZ = D_002EE848.z * 0.4f + 5.0f;
  move.unk10 = 30.0f;
  move.list = &D_002EDDE8;
  func_0006D7A0(hero, &state->matrix, &move);
  D_003080FC = move.unkec;
  D_00307DD8 = move.unke8;
  D_003080B8 = move.contact;
  if (move.result & 0x20) {
    func_00011CB0(&state->matrix, &state->previous);
    if (state->bounced) {
      state->bounced = 0;
      state->speed = state->velocity.x = state->velocity.z = 0;
    } else {
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
      state->state = 2;
    }
  }
  if (state->matrix.m[13] > state->previous.m[13])
    func_00011CB0(&state->matrix, &state->previous);
  if ((move.result & 0x10) && state->velocity.y < 0.0f && hero->height * 1.5f < move.stepHeight) {
    state->state = 0x10;
    state->ledgeHeight = move.ledgeHeight;
    func_00110330(state->prop, 0);
    return;
  }
  if ((move.result & 0x200) && move.wallHeight - state->matrix.m[13] > 0.0f) {
    if (!state->landed) {
      int sound = func_00103210(D_001D3F60);
      func_00103960(sound, hero, 0);
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
    }
    func_00110330(state->prop, 0);
    state->landed = 1;
    state->state = 2;
    return;
  }
  if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
    state->side = (move.result >> 10) & 1;
    state->wall.height = move.wallHeight;
    state->state = 0x4c;
    func_00110330(state->prop, 0);
    return;
  }
  if (move.result & 1) {
    state->state = 0xe;
    set_vec3h(&state->velocity, 0, 0, 0);
    func_00011CB0(&state->matrix410, &move.matrix);
    D_00307D0C = move.unk134;
    D_003080F8 = move.unk138;
    func_00110330(state->prop, 0);
    return;
  }
  switch (state->step) {
  case 0:
    if ((move.result & 2) || (move.result & 0x100)) {
      state->moved = 1;
      anim = func_0009C7A0(hero, D_001D4428, 0);
      func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
      state->step = 2;
      return;
    }
    if (func_000A2370(hero->anim))
      return;
    anim = func_0009C7A0(hero, D_001D4444, 0);
    func_000A22B0(hero->anim, 2, anim->start, anim->end, anim->speed, 0.2f);
    state->step = 1;
  case 1:
    if ((move.result & 2) || (move.result & 0x100)) {
      Vec2H stick;
      state->moved = 1;
      stick.x = D_00307D08->buttons[D_00313B34].value;
      stick.y = D_00307D08->buttons[D_00313AD0].value;
      if (stick.x == 0.0f && stick.y == 0.0f) {
        anim = func_0009C7A0(hero, D_001D4428, 0);
        func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
        state->step = 2;
      } else {
        state->state = 2;
        set_vec3h(&state->velocity, 0, 0, 0);
        func_00110330(state->prop, 0);
      }
    }
    if (D_00307D08->buttons[D_00313AF8].pressed) {
      func_00110330(state->prop, 0);
      D_002EEAA1 = 1;
      state->state = 4;
      state->time = 1.0f;
      state->unk347 = 0;
      state->unk346 = 0;
      return;
    }
    if (D_00307D08->buttons[D_00313A88].value != 0.0f && state->state != 0x1b && state->delay == 0.0f) {
      func_00110330(state->prop, 0);
      state->state = 0x1a;
      state->interacting = 1;
      state->unk1f8 = 0;
      state->mode = 5;
    }
    if (func_0002D170(hero, state)) {
      func_00110330(state->prop, 0);
      state->state = 0x30;
      state->pushing = 1;
    }
    return;
  case 2:
    state->moved = 1;
    state->velocity.x = state->velocity.y = state->velocity.z = 0;
    if (D_00307D08->buttons[D_00313AF8].pressed) {
      func_00110330(state->prop, 0);
      D_002EEAA1 = 1;
      state->state = 4;
      state->time = 1.0f;
      state->unk347 = 0;
      state->unk346 = 0;
      return;
    }
    if (func_000A2370(hero->anim))
      return;
    anim = func_0009C7A0(hero, D_001D4408, 0);
    if (anim) {
      func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
      state->step = 3;
      return;
    }
    state->state = 2;
    state->velocity.y = 0;
    func_00110330(state->prop, 0);
    return;
  case 3:
    if (!func_000A2370(hero->anim)) {
      func_00110330(state->prop, 0);
      state->state = 2;
    }
    return;
  }
}
void func_00039100(int param_1, int param_2)
{
  int anim_play(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x410);
  if (puVar1 != (undefined4 *)0x0) {
    anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  }
  return;
}

void func_00039140(int p, undefined4 *out) { int anim_is_playing(...); char func_000B5650(...); int func_000451C0(...); int x=anim_is_playing(p+100); if(x==0) { if(func_000B5650(5)==0 && func_000B5650(14)==0) func_000451C0(); else { *out=0x20; *(char*)((char*)out+0x1a0)=0; } } }

int func_000ACFB0(int,int);
int func_00039190(int a,int b) { return func_000ACFB0(2,0); }

void func_000391B0(int p) { int object_get_property(...); int anim_play(...); void func_000120B0(int,float,int,int); extern char D_001D445C; extern float D_001D27B0; unsigned int *q=(unsigned int*)object_get_property(p,&D_001D445C,0); anim_play(p+100,1,q[0],q[1],q[2],0x3e4ccccd); func_000120B0(p+0x150,(float)(q[1]-q[0])/(*(float*)&q[2])+D_001D27B0,1,0); }

void func_00039220(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    *param_2 = 2;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
  }
  return;
}

void func_00039260(int param_1, int param_2)
{
  int func_00011D20(...);
  int func_00107C40(...);
  extern int D_003251B8;
  extern int D_00325200;
  extern int D_00325150;
  int object_get_property(...);
  extern undefined D_001D3FC4;
  int anim_play(...);
  int func_0002D030(...);
  char cVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  cVar1 = func_00011D20(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined1 *)(param_1 + 0x174) = 1;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x178) = 1;
    func_00107C40(D_003251B8,param_1,0);
    func_00107C40(D_00325200,param_1,0);
    func_00107C40(D_00325150,param_1,0);
  }
  puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3FC4),0);
  anim_play(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  func_0002D030(param_1);
  return;
}

void func_00039330(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  extern undefined4 D_00324B08;
  extern undefined4 D_00324B30;
  int func_00044E50(...);
  void func_00039140(int p, undefined4 *out);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    if ((D_00324B08 != 0) || (D_00324B30 != 0)) {
      func_00044E50();
      return;
    }
    *param_2 = 0x1e;
    param_2[0x104] = 0;
    func_00039140((int)(param_1), (undefined4 *)(param_2));
  }
  return;
}

void func_00039380(char *obj, char *state)
{
  int func_001100A0(...), func_0012F7A0(...), func_0012ED20(...), func_00107C40(...), func_000A22B0(...), func_0002D030(...), func_0008BDC0(...);
  float func_0012EA60(...);
  int *func_0009C7A0(...);
  bool func_00011D20(...);
  extern int D_003251B8, D_00325200, D_00325150;
  extern char D_001D4474[];
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  char *self = obj;
  char *st = state;

  if (*(char **)(st + 0x414) != 0) {
    Vec3 dir;
    Vec4 a;
    Vec4 b;
    char *node;
    func_001100A0(*(int *)(self + 0x2c), &node);
    a.x = *(float *)(self + 0xe8);
    a.y = *(float *)(self + 0xec);
    a.z = *(float *)(self + 0xf0);
    func_0012F7A0(&a, node);
    char *target = *(char **)(st + 0x414);
    b.x = *(float *)(target + 0xe8);
    b.y = *(float *)(target + 0xec);
    b.z = *(float *)(target + 0xf0);
    char *node2;
    func_001100A0(*(int *)(target + 0x2c), &node2);
    func_0012F7A0(&b, node2);
    dir.x = a.x - b.x;
    dir.y = 0;
    dir.z = a.z - b.z;
    func_0012EA60(&dir);
    func_0012ED20(st + 0x98, &dir, 0x43fa0000);
  } else {
    *(int *)(st + 0x98) = 0;
    *(int *)(st + 0xa0) = 0;
  }
  *(int *)(st + 0x9c) = 0x44bb8000;
  if (!func_00011D20(self)) {
    *(char *)(self + 0x174) = 1;
    *(int *)(self + 0x16c) = *(int *)(st + 0x410);
    int held = *(int *)(st + 0x414);
    if (held != 0) {
      *(int *)(self + 0x160) = held;
      *(int *)(self + 0x178) = 0;
    } else {
      *(int *)(self + 0x160) = 0;
      *(int *)(self + 0x178) = 1;
    }
    *(int *)(self + 0x150) = *(int *)(st + 0x40);
    *(int *)(self + 0x154) = *(int *)(st + 0x44);
    *(int *)(self + 0x158) = *(int *)(st + 0x48);
    func_00107C40(D_003251B8, self, 0);
    func_00107C40(D_00325200, self, 0);
    func_00107C40(D_00325150, self, 0);
  }
  int *v = func_0009C7A0(self, D_001D4474, 0);
  func_000A22B0(self + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
  func_0002D030(self);
  func_0008BDC0(2, 0);
}

void func_00039550(HeroH *hero, HeroStateH *state)
{
  void func_0002F450(HeroH *, HeroStateH *);
  void func_0006D7A0(HeroH *, MatrixH *, MoveH *);
  float func_0012EA60(Vec3H *);
  void func_0008BFB0(int);
  char func_00011D20(HeroH *);
  int func_00103210(char *);
  void func_00103960(int, HeroH *, int);
  extern float D_001E461C;
  extern int D_00313B54;
  extern char D_002EDDE8, D_001D3F60[];
  MoveH move;

  if (state->velocity.y > 0.0f)
    state->velocity.y -= D_001E461C * 4000.0f;
  else
    state->velocity.y -= D_001E461C * 4000.0f;
  if (state->velocity.y < -3000.0f)
    state->velocity.y = -3000.0f;
  func_0002F450(hero, state);
  memset(&move, 0, sizeof(move));
  move.delta.x = D_001E461C * state->velocity.x;
  move.delta.z = D_001E461C * state->velocity.z;
  move.delta.y = D_001E461C * state->velocity.y;
  move.flags = 0x15b;
  move.list = &D_002EDDE8;
  func_0006D7A0(hero, &state->matrix, &move);
  if ((move.result & 2) || (move.result & 0x100) ||
      ((move.result & 0x40) && move.normal.y != 0.0f && (func_0012EA60(&move.normal), move.normal.y > 0.9f)) ||
      (move.result & 0x20)) {
    state->state = 2;
    state->velocity.y = 0;
    func_0008BFB0(2);
    return;
  }
  if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
    state->side = (move.result >> 10) & 1;
    state->wall.height = move.wallHeight;
    state->state = 0x4c;
    func_0008BFB0(2);
    return;
  }
  if ((move.result & 0x10) && state->velocity.y < 0.0f && hero->height * 1.5f < move.stepHeight) {
    state->state = 0x10;
    state->velocity.x = 0;
    state->velocity.z = 0;
    return;
  }
  if ((move.result & 0x200) && move.wallHeight - state->matrix.m[13] > 0.0f) {
    if (!state->landed) {
      int sound = func_00103210(D_001D3F60);
      func_00103960(sound, hero, 0);
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
    }
    state->landed = 1;
    if (state->velocity.y < 0.0f)
      state->state = 2;
    return;
  }
  state->landed = 0;
}

