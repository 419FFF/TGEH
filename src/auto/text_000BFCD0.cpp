/* 4 functions from 0x000BFCD0 to 0x000C0B88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct BossVec3 { float x, y, z; };
struct BossMtx { float m[16]; };
/* The boss's state, at 0x110 of its object. */
struct BossState {
  int state;
  char unk4[0xf0];
  float timer;
  float started;
  int step;
  char playing;
  char unk101[3];
  int move[0x1b];
  BossVec3 speed;
  char unk17C[0x20];
  int moveState;
  char unk1A0[0xd8];
  BossVec3 target;
};
#define FLD(p, o) (*(float *)((char *)(p) + (o)))
#define ILD(p, o) (*(int *)((char *)(p) + (o)))
#define BLD(p, o) (*(char *)((char *)(p) + (o)))
#define VLD(p, o) (*(BossVec3 *)((char *)(p) + (o)))
#define NODE(p) ILD(p, 0x2c)

static __forceinline int object_node(int object) { return NODE(object); }
static __forceinline float *vec4_set(float *v, float x, float y, float z, float w)
{
  v[0] = x;
  v[1] = y;
  v[2] = z;
  v[3] = w;
  return v;
}

void _func_000BFCD0(void)
{
  extern char s_scratchbrideName, D_001D9A04, D_0000FFFF, D_001D99E4, D_001D99D0, D_001D99AC, D_001D998C;
  extern char D_001D9970, str_animation_frames_hit, D_001D9874, D_001D9860, D_001D984C, D_001D69C8, D_001D9958;
  extern char D_001D9894, D_001D993C, D_001D9888, D_001D9920, str_CurrentHealth, s_scratchbrideRepelLoop;
  extern char D_001E4824[];
  extern int g_scratchbride, D_00314E44, D_00314D94, g_player, D_00314DE0, D_00314E4C, D_00314E40;
  extern char D_00314E48;
  extern int *D_00314D40;
  extern BossVec3 D_00314DE8;
  static float D_00314E50, D_00314E60;
  extern float frame_time, D_00314E5C, g_game_time;
  int find_object_by_name(char *);
  void node_set_opacity(int, float, int);
  void func_000BEC50(void);
  void state_enter(int, int *);
  void func_00056C00(int, int *);
  void func_00045CC0(int, BossVec3 *);
  void func_00045D00(int, int);
  void func_00045C20(int, int, int);
  void path_update_target(int, void *, int);
  void func_00047040(int);
  char func_000BF580(int *, float);
  void func_000BF130(void);
  int *object_get_property(int, char *, int);
  void anim_play(int, int, int, int, int, float);
  int anim_is_playing(int);
  float func_000A2310(int);
  void func_000A2350(int, float);
  void func_000BEE40(int, float);
  void func_000A1D10(int, int, int, char *, float, float);
  void node_copy_front_matrix(int, void *);
  void node_get_front_matrix(int, void *);
  void func_0012F7A0(void *, void *);
  void node_set_matrix(int, void *, int);
  void node_commit_matrix(int);
  int func_00110300(int, char *, int);
  int sound_find_by_path(char *);
  void sound_play(int, int);
  void sound_stop(int);
  void func_00090180(void *, void *, float, float, int, int);
  void object_start_reaction_timer(int, float, int, int);
  int func_0009CBE0(char *);
  void func_000BEB80(int);
  void func_000B6600(int);
  void object_activate(int);
  void scratchbride_update_repel(int);
  void func_000BF730(int *);
  void func_000BF860(int *);
  void *node;
  int object;
  int *s;
  int *anim;
  int i;
  __declspec(align(16)) float pos[4];
  __declspec(align(16)) float up[4];
  __declspec(align(16)) BossMtx m;
  __declspec(align(16)) BossMtx pm;
  __declspec(align(16)) BossMtx m2;
  __declspec(align(16)) BossMtx pm2;

  object = find_object_by_name(&s_scratchbrideName);
  s = (int *)ILD(g_scratchbride, 0x110);
  if (BLD(object, 0x175))
  {
    D_00314E44--;
    if (D_00314E44 & 2)
      node_set_opacity(NODE(object), 0.8f, 1);
    else
      node_set_opacity(NODE(object), 0.2f, 1);
  }
  if (D_00314E44 == 0)
  {
    node_set_opacity(NODE(object), 1.0f, 1);
    BLD(object, 0x175) = 0;
  }
  if (D_00314D94 != 1)
    return;
  g_scratchbride = object;
  func_000BEC50();
  switch (*s)
  {
  case 0x11:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    BLD(s, 0x100) = 0;
    ILD(s, 0x104) = 2;
    state_enter(object, &ILD(s, 0x104));
    ILD(s, 0x19c) = 0x1a;
    *s = 0x12;
    ILD(s, 0x278) = ILD(&D_00314DE8, 0);
    ILD(s, 0x27c) = ILD(&D_00314DE8, 4);
    ILD(s, 0x280) = ILD(&D_00314DE8, 8);
    _ReadWriteBarrier();
    func_00045CC0(ILD(s, 0x16c), &D_00314DE8);
    D_00314E50 = 0.0f;
    break;

  case 0x12:
  {
    float speed[3];
    speed[0] = FLD(s, 0x170);
    speed[1] = FLD(s, 0x174);
    speed[2] = FLD(s, 0x178);
    D_00314E50 += frame_time;
    FLD(s, 0x170) = 0.0f;
    FLD(s, 0x174) = 0.0f;
    FLD(s, 0x178) = 0.0f;
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    func_00056C00(object, &ILD(s, 0x104));
    *(volatile float *)&FLD(s, 0x170) = speed[0];
    *(volatile float *)&FLD(s, 0x174) = speed[1];
    *(volatile float *)&FLD(s, 0x178) = speed[2];
    if (*(volatile int *)&ILD(s, 0x19c) == 0x11)
    {
      *s = 2;
      FLD(s, 0xf4) = 0.0f;
    }
    break;
  }

  case 2:
    FLD(s, 0xf4) += frame_time;
    if (FLD(s, 0xf4) > 1.0f && func_000BF580(s, 0.05f))
      *s = 3;
    break;

  case 3:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    BLD(s, 0x481) = D_001E4824[BLD(s, 0x480)];
    FLD(s, 0xf8) = g_game_time;
    anim = object_get_property(object, &D_001D9A04, 0);
    anim_play(object + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
    FLD(s, 0xf8) = 0.0f;
    func_000BF130();
    *s = 4;
    break;

  case 4:
    if (FLD(s, 0xf8) == 0.0f && (unsigned int)func_000A2310(object + 0x64) >= 0x68)
    {
      for (i = 0; i < 15; i++)
        func_000BEE40(i, 0.0f);
      FLD(s, 0xf8) = 1.0f;
    }
    if (anim_is_playing(object + 0x64) == 0)
      *s = BLD(s, 0x480) ? 5 : 11;
    break;

  case 5:
    if (func_000BF580(s, 0.05f))
      *s = 6;
    break;

  case 6:
    func_000A1D10(D_00314DE0, 1, 0, &D_0000FFFF, 24.0f, 0.0f);
    _ReadWriteBarrier();
    *s = 7;
    D_00314E60 = -0.5f;
    D_00314E48 = 0;
    D_00314E4C = 0;
    break;

  case 7:
  {
    int *boss = (int *)(g_scratchbride + (int)&D_00314DE0 - (int)&D_00314DE0 + (int)&D_00314E40 - (int)&D_00314E40);
    D_00314E60 += frame_time;
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 1.0f;
    node_copy_front_matrix(boss[11], &m);
    node_copy_front_matrix(NODE(g_player), &pm);
    if (D_00314E60 > 0.0f)
    {
      if (!D_00314E48)
      {
        sound_play(sound_find_by_path(&D_001D99E4), 1);
        D_00314E48 = 1;
      }
      if (D_00314E4C == 0 || D_00314E4C == 2 || D_00314E4C == 4 || D_00314E4C == 6)
      {
        BossVec3 pos;
        pos.x = m.m[12];
        pos.y = m.m[13] + 10.0f;
        pos.z = m.m[14];
        func_00090180(up, &pos, 800.0f, 0.4f, 0xff7be2ee, 3);
      }
      D_00314E4C++;
      if (D_00314E60 < 0.4f)
      {
        if (pm.m[13] - m.m[13] < 50.0f)
        {
          int hit = g_player + 0x150;
          if (!BLD(hit, 0x25))
          {
            ILD(hit, 0x10) = g_scratchbride;
            BLD(hit, 0x24) = 1;
            ILD(hit, 0x28) = 0;
            FLD(hit, 0x1c) = 1.0f;
            sound_stop(sound_find_by_path(&D_001D99E4));
            *s = 0x11;
          }
        }
      }
      else
      {
        sound_stop(sound_find_by_path(&D_001D99E4));
        *s = BLD(s, 0x480) < 2 ? 11 : 8;
      }
    }
    break;
  }

  case 8:
    if (func_000BF580(s, 0.05f))
      *s = 9;
    break;

  case 9:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    BLD(s, 0x481) = D_001E4824[BLD(s, 0x480)];
    FLD(s, 0xf8) = g_game_time;
    anim = object_get_property(object, &D_001D9A04, 0);
    anim_play(object + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
    FLD(s, 0xf8) = 0.0f;
    FLD(s, 0x47c) = g_game_time + 0.2f;
    func_000BF130();
    *s = 10;
    break;

  case 10:
    if (FLD(s, 0xf8) == 0.0f && (unsigned int)func_000A2310(object + 0x64) >= 0x68)
    {
      for (i = 0; i < 15; i++)
        func_000BEE40(i, 0.0f);
      FLD(s, 0xf8) = 1.0f;
    }
    if (anim_is_playing(object + 0x64) == 0)
      *s = 11;
    break;

  case 11:
  {
    int *clip = object_get_property(object, &D_001D99D0, 0);
    anim_play(object + 0x64, 2, clip[0], clip[1], clip[2], 0.2f);
    *s = 12;
    BLD(object, 0x174) = 0;
    FLD(s, 0xf4) = (float)(unsigned int)(clip[1] - clip[0]) / FLD(clip, 8) * -3.0f;
    break;
  }

  case 12:
    FLD(s, 0xf4) += frame_time;
    if (FLD(s, 0xf4) > 0.0f)
    {
      func_000BF130();
      *s = 0x11;
    }
    if (BLD(object, 0x174))
    {
      BLD(object, 0x174) = 0;
      ILD(object, 0x160) = 0;
      object_start_reaction_timer(object + 0x150, 1.5f, 1, 1);
      _ReadWriteBarrier();
      D_00314E44 = 0x20;
      *s = 13;
    }
    break;

  case 0:
  {
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    func_00047040(ILD(s, 0x16c));
    ILD(s, 0x104) = 2;
    state_enter(object, &ILD(s, 0x104));
    ILD(pos, 0) = ILD(g_player, 0xe8);
    ILD(pos, 4) = ILD(g_player, 0xec);
    ILD(pos, 8) = ILD(g_player, 0xf0);
    pos[1] = 0.0f;
    node_get_front_matrix(NODE(g_player), &node);
    func_0012F7A0(pos, node);
    func_00045D00(ILD(s, 0x16c), (int)s + 0x23c);
    func_00045C20(ILD(s, 0x16c), 1, 0);
    path_update_target(ILD(s, 0x16c), pos, ILD(s, 0x28c));
    ILD(s, 0x19c) = 0x16;
    *s = 1;
    FLD(s, 0xf4) = 0.0f;
    break;
  }

  case 1:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    func_00056C00(object, &ILD(s, 0x104));
    if (ILD(s, 0x19c) == 0x12)
    {
      *s = 0x11;
      int *player = (int *)ILD(g_player, 0x110);
      BLD(player, 0x1a1) = 0;
      *player = 2;
    }
    else
    {
      int *player = (int *)ILD(g_player, 0x110);
      FLD(s, 0xf4) += frame_time;
      if (FLD(s, 0xf4) > 4.0f && *player != 0x28 && *player != 0x27)
      {
        *s = 0x11;
        BLD(player, 0x1a1) = 0;
      }
    }
    break;

  case 13:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    func_000BF130();
    anim = 0;
    switch (ILD(s, 0xfc))
    {
    case 1:
      anim = object_get_property(object, &D_001D99AC, 0);
      break;
    case 3:
      anim = object_get_property(object, &D_001D998C, 0);
      break;
    case 5:
      anim = object_get_property(object, &D_001D9970, 0);
      break;
    case 0:
    case 2:
    case 4:
      anim = object_get_property(object, &str_animation_frames_hit, 0);
      break;
    }
    if (anim)
    {
      anim_play(object + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
      object_start_reaction_timer(g_scratchbride + 0x150, 1.5f, 1, 1);
      BLD(s, 0x100) = 1;
    }
    else
    {
      BLD(s, 0x100) = 0;
    }
    *s = 14;
    ILD(s, 0xfc)++;
    break;

  case 14:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    if (BLD(s, 0x100))
    {
      if (anim_is_playing(object + 0x64) == 0)
      {
        int first = func_0009CBE0(&D_001D9874);
        int second = func_0009CBE0(&D_001D9860);
        int third = func_0009CBE0(&D_001D984C);
        int from = 0;
        int *clip;
        int to;
        int other;
        switch (ILD(s, 0xfc))
        {
        case 6:
          from = func_00110300(NODE(object), &D_001D69C8, 0x18);
          to = func_00110300(NODE(third), &D_001D69C8, 0x18);
          clip = object_get_property(object, &D_001D9958, 0);
          other = third;
          break;
        case 4:
          from = func_00110300(NODE(object), &D_001D9894, 0x18);
          to = func_00110300(NODE(second), &D_001D9894, 0x18);
          clip = object_get_property(object, &D_001D993C, 0);
          other = second;
          break;
        case 2:
          from = func_00110300(NODE(object), &D_001D9888, 0x18);
          to = func_00110300(NODE(first), &D_001D9888, 0x18);
          clip = object_get_property(object, &D_001D9920, 0);
          other = first;
          break;
        }
        if (from)
        {
          if (BLD(s, 0x480) < 3)
            BLD(s, 0x480)++;
          float now = func_000A2310(object + 0x64);
          if (other)
            func_000A2350(other + 0x64, now);
          node_copy_front_matrix(from, &pm);
          node_set_matrix(to, &pm, 0);
          node_commit_matrix(to);
          func_000BEB80(from);
          D_00314D40 = clip;
          *s = 15;
          FLD(s, 0xf4) = 0.0f;
        }
        else
        {
          *s = 0x11;
        }
      }
    }
    else if (!BLD(object, 0x175))
    {
      ILD(s, 0xfc)++;
      *s = 0x11;
    }
    break;

  case 15:
    FLD(s, 0xf4) += frame_time;
    if (FLD(s, 0xf4) > 1.0f)
    {
      anim_play(object + 0x64, 1, D_00314D40[0], D_00314D40[1], D_00314D40[2], 0.2f);
      if (ILD(s, 0xfc) < 6)
      {
        *s = 16;
      }
      else
      {
        *s = 0x13;
        BLD(object, 0x14) = 0;
      }
    }
    break;

  case 16:
    BLD(object, 0x174) = 0;
    ILD(object, 0x160) = 0;
    if (anim_is_playing(object + 0x64) == 0)
      *s = 0x11;
    break;

  case 0x13:
    if (anim_is_playing(object + 0x64) == 0)
    {
      func_000B6600(9);
      *(float *)object_get_property(object, &str_CurrentHealth, 0) = -1.0f;
      *s = 0x14;
      object_start_reaction_timer(object + 0x150, 1.0f, 1, 1);
    }
    break;

  case 0x14:
    if (!BLD(object, 0x175))
    {
      object_activate(object);
      object_activate(func_0009CBE0(&D_001D9874));
      object_activate(func_0009CBE0(&D_001D9860));
      object_activate(func_0009CBE0(&D_001D984C));
      *s = 0x15;
    }
    break;

  case 0x15:
    BLD(object, 0x14) = 0;
    break;

  case 0x16:
    func_000A1D10(D_00314E40, 2, 0, &D_0000FFFF, 4.0f, 0.0f);
    *s = 0x17;
    sound_play(sound_find_by_path(&s_scratchbrideRepelLoop), 1);
    D_00314E5C = 0.0f;
    break;

  case 0x17:
  {
    func_000BF580(s, 0.5f);
    node_copy_front_matrix(NODE(g_scratchbride), &m2);
    node_copy_front_matrix(NODE(g_player), &pm2);
    D_00314E5C += frame_time;
    if (D_00314E5C < 3.0f)
    {
      scratchbride_update_repel(1);
    }
    else
    {
      scratchbride_update_repel(0);
      sound_stop(sound_find_by_path(&s_scratchbrideRepelLoop));
      *s = 0x11;
    }
    break;
  }
  }
  func_000BF730(s);
  func_000BF860(s);
}

void func_000C0A50(void)
{
  int find_object_by_name(...);
  extern undefined s_scratchbrideName;
  extern undefined4 g_scratchbride;
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int heap_free(...);
  int func_0011B990(...);
  extern undefined4 D_00314DBC;
  int iVar1;
  
  find_object_by_name(((undefined *)&s_scratchbrideName));
  iVar1 = *(int *)(g_scratchbride + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x16c));
  heap_free(iVar1);
  func_0011B990(D_00314DBC);
  return;
}

void func_000C0A90(int param_1)
{
  int object_activate(...);
  object_activate(param_1);
  *(undefined4 *)(param_1 + 0x110) = 0;
  return;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_000C0AB0(void **p)
{
  struct Link { int a, b; char *scene; };
  struct Args { char *self; Link *link; };
  static int g_scratchbride;
  extern int D_00307DF8;
  unsigned char _func_000400F0(void);
  void _func_000BF200(void);
  Args *args = (Args *)p;
  int *state = (int *)(args->self + 0x110);
  char *scene = args->link->scene;
  int *q;
  int g;
  char c;

  if (!scene) {
    *state = 10;
  } else {
    if (*state == 6) {
      g = g_scratchbride;
      if ((int)scene == g) {
        *state = 10;
        q = *(int **)(g + 0x110);
        if (*q == 3 || *q == 4) *q = 11;
      }
    }
    scene = args->link->scene;
    c = scene[0x13];
    if (c != 0x26 && c != 0x27 && c != 0x19 && *state != 10) {
      if ((int)scene != D_00307DF8) {
        *state = 10;
      } else if (!_func_000400F0()) {
        c = ((char *)state)[0x18];
        *state = 10;
        if (!c || !args->self[0x174]) {
          scene = args->link->scene;
          c = scene[0x175];
          scene += 0x150;
          if (!c) {
            memset(scene, 0, 0x2c);
            scene[0x24] = 1;
            *(void **)(scene + 0x10) = args->self;
            _func_000BF200();
            q = *(int **)((char *)g_scratchbride + 0x110);
            *q = 0;
          }
        }
      }
    }
  }
}
