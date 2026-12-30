/* 5 functions from 0x0003CCC0 to 0x0003DA56, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern undefined4 g_player;
extern undefined4 D_00307CFC;
extern undefined D_001E3A74;
extern undefined1 D_002EDCD0;
extern undefined4 D_002EE840;
extern undefined4 D_00325160;
extern undefined4 D_00325218;
extern undefined4 D_00325184;
struct Vec3_3CCC0 {
  float x, y, z;
  Vec3_3CCC0() {}
  Vec3_3CCC0(const Vec3_3CCC0 &o) { x = o.x; y = o.y; z = o.z; }
  void operator=(const Vec3_3CCC0 &o) { x = o.x; y = o.y; z = o.z; }
};
struct LimboVec { float x, y, z; };
struct LimboAnim { unsigned int start, end; float rate; };
struct LimboAxis { float value; char pad4[0xc]; unsigned short pressed; char pad12[6]; };
struct LimboInput { char pad0[0x10]; LimboAxis *axes; };
/* The movement query func_0006D7A0 runs: what to try, and what it hit. */
struct LimboQuery {
  int type;
  LimboVec move;
  float radius;
  char pad14[0x2c];
  int hits;
  char pad44[0x58];
  LimboVec normal;
  char padA8[0xa4];
  char *ignored;
  char pad150[0x10];
};
struct LimboState {
  int mode;
  char pad4[0xc];
  char matrix[0x20];
  LimboVec forward;
  char pad3C[0x208];
  int animStart, animLow, animHigh, animCycle, animFall, animGetUp;
  char pad25C[0xb4];
  int anim;
  int phase;
  char pad318[4];
  float balance;
};
static inline void set_path(char *s, Vec3_3CCC0 from, Vec3_3CCC0 to, float rate)
{
  *(float *)(s + 0x1e0) = 0.0f;
  *(float *)(s + 0x1e4) = rate;
  *(Vec3_3CCC0 *)(s + 0x134) = from;
  *(Vec3_3CCC0 *)(s + 0x140) = to;
  s[0x1ae] = 0;
}
/* Sets a state's mode, now. The time goes through a pointer to the state's path (its +0x134): that keeps the
   original's order of stores. */
static inline void set_mode(char *s, int mode)
{
  extern int g_game_time;
  char *path = s + 0x134;
  *(int *)(s + 0x178) = 0;
  *(int *)(s + 0x170) = 0;
  *(int *)(s + 0x174) = mode;
  *(int *)(s + 0x1b8) = mode;
  *(int *)(path + 0x60) = g_game_time;
}
int func_000A2BE0(...);
char func_00104600(...);
int func_00101270(...);
int func_000A2990(...);
char func_001074C0(...);
int func_00107BF0(...);
int func_00101360(...);
void func_0003CCC0(undefined4 param_1, undefined4 *param_2) { if(g_player==D_00307CFC) { param_2[199]=0x3e800000; func_000A2BE0(0x3e800000); *param_2=0x3f; param_2[0xc5]=0; if(!func_00104600()) func_00101270(0,0,&D_001E3A74); func_000A2990(1); D_002EDCD0=1; D_002EE840=1; for(unsigned u=0; u<D_00325160; ++u) { int x=*(int*)(D_00325218+u*4); if(*(unsigned short*)(x+2)==D_00325184) { if(*(int*)(x+0x14)) { if(func_001074C0(param_1,x)) func_00107BF0(*(int*)(D_00325218+u*4),0); } else func_00107BF0(x,0); } } } func_00101360(); }

void func_0003CDA0(char *obj, LimboState *s)
{
  extern float D_002EE848, D_002EE850, frame_time;
  static float D_002EEAD0, D_002EEAD4, D_002EEAD8;
  static int D_002EE840;
  extern int D_00313B34, D_00313AF4;
  extern char D_002EDDE8;
  extern LimboInput *D_00307D08;
  LimboAnim *func_0009C7A0(char *, const char *, int);
  void func_000A1D10(int, int, int, int, float, float);
  void func_0002E000(LimboState *, char *, LimboVec *, float, int);
  void func_0012ED20(LimboVec *, LimboVec *, float);
  void func_0006D7A0(char *, char *, LimboQuery *);
  int func_000A1F50(int);
  float func_000A1EE0(int);
  void func_00101970(int);
  void func_0012F670(LimboVec *, LimboVec *, char *);
  float func_0012E940(LimboVec *);
  void vec3_scale_in_place(LimboVec *, float);
  float fabs_f(float);
  void func_0002D720(char *);
  void set_asset_path(const char *);
  __declspec(align(16)) LimboQuery query;
  LimboVec velocity = { 0.0f, 0.0f, 0.0f };
  LimboAnim *anim;

  switch (s->phase) {
  case 0:
    anim = func_0009C7A0(obj, "AnimationFramesLimboStart", 0);
    if (anim) {
      s->anim = s->animStart;
      func_000A1D10(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
      D_002EEAD8 = anim->rate;
      s->phase = 1;
      LimboVec to;
      to.x = D_002EE848;
      to.y = 31.0f;
      to.z = D_002EE850;
      func_0002E000(s, obj + 0xf4, &to, (float)(anim->end - anim->start) / anim->rate, 1);
    }
    break;
  case 1:
    func_0012ED20(&velocity, &s->forward, frame_time * D_002EEAD8 * 7.5f);
    memset(&query, 0, sizeof(query));
    query.type = 0x19;
    query.move.x = velocity.x;
    query.move.y = velocity.y - frame_time * 200.0f;
    query.move.z = velocity.z;
    query.radius = 30.0f;
    query.ignored = &D_002EDDE8;
    func_0006D7A0(obj, s->matrix, &query);
    if (query.hits & 2) {
      if (func_000A1F50(s->animStart))
        return;
      anim = func_0009C7A0(obj, "AnimationFramesLimboCycle", 0);
      if (anim) {
        s->anim = s->animCycle;
        func_000A1D10(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        func_00101970(2);
        D_002EEAD4 = anim->rate;
        D_002EEAD0 = (float)anim->end;
        s->phase = 2;
      }
    } else {
      func_00101970(0);
      func_0002D720(obj);
    }
    break;
  case 2: {
    LimboVec to;
    float time = func_000A1EE0(s->anim);
    for (int i = 0; i != 7; i++) {
      if (time >= 0.0f && D_002EEAD0 - 4.0f >= time) {
        func_0012ED20(&velocity, &s->forward, D_002EEAD4 * frame_time * 7.5f);
        break;
      }
    }
    memset(&query, 0, sizeof(query));
    query.type = 0x19;
    query.move.x = velocity.x;
    query.move.y = velocity.y - frame_time * 200.0f;
    query.move.z = velocity.z;
    query.radius = 30.0f;
    query.ignored = &D_002EDDE8;
    func_0006D7A0(obj, s->matrix, &query);
    if (query.hits & 2) {
      if (query.hits & 0x40) {
        func_0012F670(&to, &query.normal, s->matrix);
        to.y = 0.0f;
        float length = func_0012E940(&to);
        if (length > 0.05f) {
          vec3_scale_in_place(&to, 1.0f / length);
          if (to.z < -0.5f) {
            s->anim = s->animFall;
            anim = func_0009C7A0(obj, "AnimationFramesLimboFall", 0);
            func_000A1D10(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
            func_00101970(4);
            s->phase = 4;
            return;
          }
        }
      }
      float lean;
      if (fabs_f(D_00307D08->axes[D_00313B34].value) >= 0.6f)
        lean = -(frame_time * D_00307D08->axes[D_00313B34].value);
      else
        lean = frame_time;
      s->balance += lean * 0.25f;
      func_000A2BE0(*(int *)&s->balance);
      if (s->balance >= 1.0f) {
        s->anim = s->animFall;
        anim = func_0009C7A0(obj, "AnimationFramesLimboFall", 0);
        if (anim) {
          func_000A1D10(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
          func_00101970(4);
        }
        s->phase = 4;
      } else if (s->balance > 0.8f) {
        if (D_002EE840 != 0) {
          s->anim = s->animLow;
          anim = func_0009C7A0(obj, "AnimationFramesLimboLow", 0);
          if (anim) {
            func_000A1D10(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
            func_00101970(3);
          }
          D_002EE840 = 0;
          to.x = D_002EE848;
          to.z = D_002EE850;
          to.y = 22.0f;
          func_0002E000(s, obj + 0xf4, &to, 0.2f, 1);
        }
      } else if (s->balance <= 0.0f) {
        s->phase = 3;
      } else if (s->balance <= 0.5f) {
        if (D_002EE840 != 2) {
          s->anim = s->animHigh;
          anim = func_0009C7A0(obj, "AnimationFramesLimboHigh", 0);
          if (anim) {
            func_000A1D10(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
            func_00101970(1);
          }
        }
        D_002EE840 = 2;
        to.x = D_002EE848;
        to.y = 35.0f;
        to.z = D_002EE850;
        func_0002E000(s, obj + 0xf4, &to, 0.2f, 1);
      } else {
        if (D_002EE840 != 1) {
          s->anim = s->animCycle;
          anim = func_0009C7A0(obj, "AnimationFramesLimboCycle", 0);
          if (anim) {
            func_000A1D10(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
            func_00101970(2);
          }
        }
        D_002EE840 = 1;
        to.x = D_002EE848;
        to.y = 31.0f;
        to.z = D_002EE850;
        func_0002E000(s, obj + 0xf4, &to, 0.2f, 1);
      }
      if (D_00307D08->axes[D_00313AF4].pressed) {
        func_00101970(0);
        func_0002D720(obj);
      }
    } else {
      func_00101970(0);
      func_0002D720(obj);
    }
    break;
  }
  case 3:
    s->mode = 2;
    func_000A2990(0);
    D_002EDCD0 = 0;
    func_00101970(0);
    set_asset_path("");
    break;
  case 4:
    if (!func_000A1F50(s->anim)) {
      s->anim = s->animGetUp;
      anim = func_0009C7A0(obj, "AnimationFramesLimboGetUp", 0);
      if (anim) {
        func_000A1D10(s->anim, 1, anim->start, anim->end, anim->rate, 0.0f);
        s->phase = 5;
      }
    }
    break;
  case 5:
    if (!func_000A1F50(s->anim)) {
      func_00101970(0);
      func_0002D720(obj);
    }
    break;
  }
}

// Starts the owner's state for a new action: plays the owner's animation,
// copies its transform and the shared start values into the state, sets up
// the timers and three sound channels, and plays them.
void _func_0003D4F0(char *owner, char *state)
{
  extern float D_00307DB4;
  int object_get_property(...); void anim_play(...);
  float func_0012E910(...); void func_0012EC80(int*, float);
  extern char D_001D3FF0, D_001D47F0, D_001D47D8, D_001D47C0, D_001D47A8;
  extern float float_1_0, g_game_time, float_3_0;
  extern int D_002EE848, D_002EE84C, D_002EE850;
  int sound_find(...), sound_find_by_path(...);
  void func_00103160(...), func_001031A0(...), sound_play(...);
  int *p = (int*)object_get_property(owner,&D_001D3FF0,0);
  anim_play(owner+0x64,2,p[0],p[1],p[2],0x3e4ccccd);
  int *q=(int*)(state+0x310);
  int a=*(int*)(state+0x98); int b=*(int*)(state+0xa0); *(int*)(state+0x310)=a; *(int*)(state+0x314)=b;
  float f=func_0012E910(q);
  *(float*)(state+0x318)=f;
  func_0012EC80(q,float_1_0/f);
  state[0x31c]=0; *(int*)(state+0x1e0)=0; *(int*)(state+0x1e4)=0x3e4ccccd;
  *(int*)(state+0x134)=*(int*)(owner+0xf4);
  *(int*)(state+0x138)=*(int*)(owner+0xf8);
  *(int*)(state+0x13c)=*(int*)(owner+0xfc);
  *(int*)(state+0x140)=D_002EE848;
  *(int*)(state+0x144)=D_002EE84C;
  *(int*)(state+0x148)=D_002EE850;
  state[0x1ae]=0;
  *(int*)(state+0x320)=sound_find(g_player,&D_001D47F0);
  *(float*)(state+0x334)=g_game_time+3.0f;
  *(int*)(state+0x324)=sound_find_by_path(&D_001D47D8);
  *(int*)(state+0x328)=sound_find_by_path(&D_001D47C0);
  *(int*)(state+0x32c)=sound_find_by_path(&D_001D47A8);
  func_00103160(*(int*)(state+0x324),0x3f800000);
  func_00103160(*(int*)(state+0x328),0x3f866666);
  func_00103160(*(int*)(state+0x32c),0x3f733333);
  func_001031A0(*(int*)(state+0x324),0x3f800000+0);
  func_001031A0(*(int*)(state+0x328),0x3f000000);
  func_001031A0(*(int*)(state+0x32c),0x3e800000);
  sound_play(*(int*)(state+0x324),0);
  sound_play(*(int*)(state+0x328),0);
  sound_play(*(int*)(state+0x32c),0);
}

/* Moves one flying projectile for a frame: slows its speed and sets its
   velocity, pushes its message through the collision test (func_0006D7A0),
   and on the first hit marks it done and plays the impact sound and effect. */
void _func_0003D6C0(int owner, char *proj)
{
  extern float float_0_0, frame_time, D_001D2A1C, D_001D39B4, D_001D3B18, D_001D3E00, float_5_0;
  extern float D_002EE848, D_002EE850, g_game_time, float_1_0;
  extern char D_002EDDE8, D_001D4008, D_001D47FC;
  int func_0012ED20(...);
  int func_0006D7A0(...);
  extern char func_0002E300;
  int node_commit_matrix(...);
  int sound_stop(...);
  int sound_find_by_path(...);
  int func_0009C7A0(...);
  void func_000A22B0(...);
  void func_00103990(...);
  __declspec(align(16)) unsigned int msg[0x58];
  int *pos;
  int snd;
  if (*(char *)(proj + 0x31c) == 0) {
    if (*(float *)(proj + 0x318) > float_0_0) {
      *(float *)(proj + 0x318) -= D_001D2A1C * frame_time;
      if (*(float *)(proj + 0x318) < float_0_0) {
        *(float *)(proj + 0x318) = 0.0f;
      }
      *(float *)(proj + 0x98) = *(float *)(proj + 0x310) * *(float *)(proj + 0x318);
      *(float *)(proj + 0xa0) = *(float *)(proj + 0x314) * *(float *)(proj + 0x318);
    }
    memset(msg, 0, sizeof(msg));
    msg[0] = 0x15b;
    *(float *)(proj + 0x9c) -= 4000.0f * frame_time;
    if (*(float *)(proj + 0x9c) < D_001D3B18) {
      *(float *)(proj + 0x9c) = -3000.0f;
    }
    func_0012ED20(&msg[1], proj + 0x98, *(int *)&frame_time);
    ((float *)msg)[5] = D_001D3E00 * D_002EE848 + float_5_0;
    msg[83] = (unsigned int)&D_002EDDE8;
    msg[82] = (unsigned int)&func_0002E300;
    ((float *)msg)[4] = 30.0f;
    ((float *)msg)[6] = D_002EE850 * D_001D3E00 + float_5_0;
    func_0006D7A0(owner, proj + 0x10, msg);
    if (msg[16] & 0x10) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 0x200) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 0x480) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 2) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 0x100) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 0x20) *(char *)(proj + 0x31c) = 1;
    if (msg[16] & 0x40) *(char *)(proj + 0x31c) = 1;
    if (*(char *)(proj + 0x31c) != 0) {
      node_commit_matrix(*(int *)(owner + 0x2c));
      pos = (int *)func_0009C7A0(owner, &D_001D4008, 0);
      func_000A22B0(owner + 100, 1, pos[0], pos[1], pos[2], 0);
      sound_stop(*(int *)(proj + 0x324));
      sound_stop(*(int *)(proj + 0x328));
      sound_stop(*(int *)(proj + 0x32c));
      snd = sound_find_by_path(&D_001D47FC);
      func_00103990(snd, 0);
      *(float *)(proj + 0x334) = float_1_0 + g_game_time;
    }
  }
}

void _func_0003D8E0(char *obj, char *s)
{
  extern float D_002EE848, D_002EE850;
  extern char D_001D3CC4, D_00307CF8;
  extern char D_0000FFFF;
  char *func_0009CC90(...);
  int func_0002D030(...);
  int func_0002CF30(...);
  int func_000A1E60(...);
  int func_000A1D10(...);
  int player_set_scared_light(...);
  *(float *)(s + 0x90) = D_002EE848 * 0.4f + 5.0f;
  *(float *)(s + 0x94) = D_002EE850 * 0.4f + 5.0f;
  char *t = func_0009CC90(obj, &D_001D3CC4);
  set_path(s, *(Vec3_3CCC0 *)(obj + 0xf4), *(Vec3_3CCC0 *)(t + 0x54), 0.1f);
  s[0x310] = 1;
  set_mode(s, -1);
  s[0x354] = 1;
  *(float *)(s + 0xa0) = 0.0f;
  *(float *)(s + 0x98) = 0.0f;
  *(float *)(s + 0x358) = 1.0f;
  *(float *)(s + 0x35c) = -1.0f;
  *(int *)(s + 0x364) = 0;
  s[0x1a3] = 0;
  s[0x1a4] = 0;
  *(int *)(s + 0x1c0) = 0;
  func_0002D030(obj);
  func_0002CF30(obj);
  *(int *)s = 0x4b;
  func_000A1E60(*(int *)(s + 0x270));
  func_000A1D10(*(int *)(s + 0x26c), 1, 0, &D_0000FFFF, 0x41c00000, 0);
  D_002EDCD0 = 1;
  D_00307CF8 = 1;
  player_set_scared_light(obj, 1);
}

