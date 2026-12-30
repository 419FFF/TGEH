/* 7 functions from 0x0001F520 to 0x000204EE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern void (*g_objectEventCallback)(void*);
extern int _D_00313B54;
extern float _D_001D2808,_D_001D322C,frame_time;
extern char _D_00307CF8,str_seen_heard_attack;
char _func_0007D5B0(...),_func_000471B0(...),_func_0004F7D0(...);
unsigned int _func_00131310(...);
float _func_0012E840(...);
int sound_play(...),object_start_reaction_timer(...),anim_play(...),state_enter(...),_func_00056C00(...),anim_is_playing(...),_func_0009CC90(...),_func_00047DA0(...),_func_0012F120(...),_func_000475E0(...),_func_0004F0F0(...),node_set_matrix(...);


struct V4_1FF10 { unsigned int a, b, c, d; };
struct Vec3_200C0 { int x,y,z; };
struct EnemyVec { float x, y, z; };
struct EnemyVec4 : EnemyVec { float w; };
struct EnemyMatrix { float m[16]; };
struct EnemyAnim { int start, end; float rate; };
struct EnemyPath { char pad0[0x608]; EnemyVec dir; };
struct EnemyClip { char pad0[0x1a]; unsigned short frames; };
struct EnemyAction { char pad0[0x10]; EnemyClip **clip; };
struct EnemyState {
  char pad0[0x2c];
  float *reach;
  char pad30[0x18];
  EnemyAnim *walkAnim;
  int pad4C;
  EnemyAnim *runAnim;
  float *runSpeed;
  char pad58[0x10];
  EnemyPath *path;
  char senses[8];
  float radius;
  char pad78[0xc];
  float hearing;
  float turnRate;
  int pad8C;
  float sight;
  int pad94;
  int state;
  char pad9C[0x91];
  char fastTurn;
  char pad12E[2];
  float targetHeading;
  int pad134;
  EnemyVec goal;
  EnemyVec offset;
  float timer, wait;
  float heading;
  char pad15C[0x10];
  int weapon;
  int pad170;
  float lastHeading;
  char pad178[0xdc];
  EnemyAction *fade, *attack, *vanish;
};
struct EnemyObject {
  char pad0[0x10];
  unsigned short flags, vanishing;
  char pad14[0x18];
  int model;
  char pad30[0x34];
  char anim[0x84];
  EnemyVec pos;
  char padF4[0x1c];
  EnemyState *state;
  char pad114[0x3c];
  char fader[0x24];
  char shadow;
  char hidden;
};

void func_0001F520(int p)
{
    int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
    int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...);
    extern int D_00307D10;
    extern char D_001D31E4, D_001D31DC, D_001D31D4, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x260, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x98; i++) x[i] = 0;
    asset_list_load(p, x);
    w[0] = 0; w[1] = 0x3f800000; w[2] = 0x3f800000; w[3] = 0; w[4] = 0x3f800000; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0x3f800000; w[9] = 0;
    *((char *)x + 0x95) = 0;
    x[0] = 10;
    x[0x19] = *(unsigned int *)(p + 0x134);
    n = (int)((double)*(float *)(p + 0x138) / (double)*(float *)(x[0x19] + 0x74)) << 1;
    x[0x20] = n;
    x[0x1a] = func_00048720(D_00307D10, n, x[0x19], p);
    state_enter(p, x);
    set_actor_model_path(p);
    x[0x96] = actor_build_anim_set(p, &D_001D31E4);
    x[0x97] = actor_build_anim_set(p, &D_001D31DC);
    x[0x95] = actor_build_anim_set(p, &D_001D31D4);
    set_asset_path(&D_001D29C7);
}

static __declspec(noinline) float func_0001F630(int param_1)
{
  int node_copy_front_matrix(...), func_0012F7A0(...), vec3_sub(...);
  float func_0012EA60(...), func_0012E8C0(...);
  extern int g_player;
  float v[3];
  float p[2][4];
  __declspec(align(16)) float m[2][16];
  float *a = p[0], *b = p[1];

  node_copy_front_matrix(*(int *)(param_1 + 0x2c), m[1]);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), m[0]);
  a[0] = *(float *)(param_1 + 0xe8);
  a[1] = *(float *)(param_1 + 0xec);
  a[2] = *(float *)(param_1 + 0xf0);
  b[0] = *(float *)(g_player + 0xe8);
  b[1] = *(float *)(g_player + 0xec);
  b[2] = *(float *)(g_player + 0xf0);
  a[1] = 0.0f;
  b[1] = 0.0f;
  func_0012F7A0(a, m[1]);
  func_0012F7A0(b, m[0]);
  vec3_sub(v, a, b);
  func_0012EA60(v);
  return func_0012E8C0(&m[0][8], v);
}

float standIn_0001F630(int param_1)
{
  void standInUse(int);
  float d = func_0001F630(param_1);
  standInUse(param_1);
  d += func_0001F630(param_1);
  standInUse(param_1);
  return d;
}

void func_0001F710(EnemyObject *obj)
{
  extern EnemyObject *D_00307DF8;
  extern char D_00307D6C;
  extern float frame_time;
  void node_get_front_matrix(int, EnemyMatrix **);
  void node_copy_front_matrix(int, EnemyMatrix *);
  void func_0012F7A0(EnemyVec *, EnemyMatrix *);
  void func_00045D00(EnemyPath *, EnemyVec *);
  void func_00045C20(EnemyPath *, int, bool);
  int path_update_target(EnemyPath *, EnemyVec *, float);
  void func_00046EB0(EnemyPath *, float, float, float, float, EnemyVec *);
  void func_00046F90(EnemyPath *, float, float, float, float, int);
  bool func_000471B0(EnemyPath *, EnemyVec *, int);
  void func_00047040(EnemyPath *);
  float angle_from_xz(float, float);
  unsigned int func_00047960(EnemyObject *, char *, float, float, int, int);
  void func_000A22B0(char *, int, int, int, float, float);
  int func_000A2370(char *);
  void func_000A1D10(EnemyAction *, int, int, int, float, float);
  int func_000A1F50(EnemyAction *);
  void object_release_group_slot(EnemyObject *);
  int func_0004F910(EnemyObject *, EnemyState *, EnemyPath *);
  void func_0004ECC0(EnemyObject *, EnemyState *);
  float func_0004EF90(EnemyObject *);
  float func_00012070(float, float);
  void func_000124E0(EnemyObject *, EnemyMatrix *, float, float);
  bool func_0004F1D0(EnemyObject *);
  void object_start_reaction_timer(char *, float, int, int);
  void func_00056C00(EnemyObject *, EnemyState *);
  void func_0012F120(EnemyMatrix *);
  void func_000475E0(EnemyMatrix *, EnemyVec *, EnemyVec *, float, EnemyVec *);
  void func_0004F0F0(EnemyObject *, EnemyMatrix *, EnemyState *);
  void node_set_matrix(int, EnemyMatrix *, int);
  void func_0004ED30(EnemyObject *, EnemyState *, bool);
  float object_get_scaled_damage(EnemyObject *);
  void func_0004F310(EnemyObject *, EnemyState *);
  __declspec(align(16)) EnemyMatrix matrix;
  EnemyState *s = obj->state;
  EnemyMatrix *node;
  EnemyVec4 target;
  EnemyAnim *anim;
  bool behind, sensed;

  node_get_front_matrix(D_00307DF8->model, &node);
  target.x = D_00307DF8->pos.x;
  target.y = D_00307DF8->pos.y;
  target.z = D_00307DF8->pos.z;
  if (func_0001F630((int)obj) >= 0.707f) {
    behind = true;
  } else {
    behind = false;
    target.z += s->radius * 2.0f;
  }
  func_0012F7A0(&target, node);
  sensed = false;
  switch (s->state) {
  case 0x65:
    if (D_00307D6C) {
      object_release_group_slot(obj);
      s->state = 0x63;
      break;
    }
    func_00045D00(s->path, &s->goal);
    func_00045C20(s->path, 1, !behind);
    s->lastHeading = s->heading;
    if (!path_update_target(s->path, &target, s->radius)) {
      anim = s->runAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
      func_00046EB0(s->path, *s->runSpeed, frame_time, s->turnRate, 0.5f, &target);
      s->state = 0x66;
    } else {
      object_release_group_slot(obj);
      anim = s->walkAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
      s->state = 0x64;
    }
    break;
  case 0x66: {
    if (D_00307D6C) {
      object_release_group_slot(obj);
      s->state = 0x63;
      break;
    }
    unsigned int senses = func_00047960(obj, s->senses, s->sight, s->hearing, 1, 0);
    sensed = true;
    if (!func_000A2370(obj->anim)) {
      anim = s->runAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
    }
    if (func_000471B0(s->path, &s->goal, 0)) {
      if ((senses & 4) && behind) {
        s->state = 0x67;
        break;
      }
      if (D_00307DF8->hidden || !(senses & 0x20)) {
        object_release_group_slot(obj);
        s->state = 0x63;
      }
    }
    switch (func_0004F910(obj, s, s->path)) {
    case 3:
      s->targetHeading = angle_from_xz(s->path->dir.x, s->path->dir.z);
      s->fastTurn = 1;
      s->state = 0x80;
      break;
    case 1:
    case 2:
      func_00045D00(s->path, &s->goal);
      func_00045C20(s->path, 1, !behind);
      if (!path_update_target(s->path, &target, s->radius)) {
        func_00046EB0(s->path, *s->runSpeed, frame_time, s->turnRate, 0.5f, &target);
      } else {
        object_release_group_slot(obj);
        s->state = 0x63;
      }
      break;
    }
    func_0004ECC0(obj, s);
    break;
  }
  case 0x67:
    if (D_00307D6C) {
      object_release_group_slot(obj);
      s->state = 0x63;
      break;
    }
    func_000A1D10(s->attack, 1, 10, 0xffff, 40.0f, 0.2f);
    s->state = 0x68;
    break;
  case 0x68: {
    if (D_00307D6C) {
      object_release_group_slot(obj);
      s->state = 0x63;
      break;
    }
    float heading = func_0004EF90(obj);
    float turn = func_00012070(s->heading, heading);
    if (turn > 0.1f)
      s->heading += 0.1f;
    else if (turn < -0.1f)
      s->heading -= 0.1f;
    else
      s->heading = heading;
    if (!func_000A1F50(s->attack)) {
      if ((func_00047960(obj, s->senses, s->sight, s->hearing, 1, 0) & 4) && behind) {
        s->state = 0x67;
      } else {
        anim = s->runAnim;
        func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        func_00047040(s->path);
        s->state = 0x66;
      }
    } else {
      node_copy_front_matrix(obj->model, &matrix);
      func_000124E0(obj, &matrix, *s->reach, 15.0f);
    }
    break;
  }
  case 0x6d:
    if (!func_000A1F50(s->fade)) {
      obj->hidden = 0;
      func_00045D00(s->path, &s->goal);
      func_00045C20(s->path, 1, !behind);
      s->lastHeading = s->heading;
      if (func_0004F1D0(obj)) {
        if (!path_update_target(s->path, &target, s->radius)) {
          anim = s->runAnim;
          func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
          func_00046F90(s->path, *s->runSpeed, frame_time, s->turnRate, 0.0f, 0);
          s->state = 0x66;
          break;
        }
        object_release_group_slot(obj);
      }
      anim = s->walkAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
      s->state = 0x63;
    }
    break;
  case 0x81:
    obj->flags |= 0x80;
    func_000A1D10(s->vanish, 1, 0, 0xffff, 24.0f, 0.2f);
    object_start_reaction_timer(obj->fader, (float)(*s->vanish->clip)->frames * (1.0f / 24.0f), 0, 0);
    s->state = 0x82;
    break;
  default:
    func_00056C00(obj, s);
    break;
  }

  if (s->state == 0x65 || s->state == 0x66 || s->state == 0x67 || s->state == 0x68) {
    func_0012F120(&matrix);
    EnemyVec pos;
    pos.x = obj->pos.x;
    pos.z = obj->pos.z;
    pos.y = 0.0f;
    func_000475E0(&matrix, &pos, &s->goal, s->heading, &s->offset);
    func_0004F0F0(obj, &matrix, s);
    node_set_matrix(obj->model, &matrix, 1);
    if (s->weapon)
      func_0004ED30(obj, s, sensed);
    if (obj->shadow) {
      if (object_get_scaled_damage(obj) >= 0.00001)
        func_0004F310(obj, s);
      else
        obj->shadow = 0;
      if (s->state != 0x81) {
        s->state = 0x6d;
        func_000A1D10(s->fade, 1, 0, 0xffff, 24.0f, 0.0f);
        object_start_reaction_timer(obj->fader, (float)(*s->fade->clip)->frames * (1.0f / 24.0f), 1, 1);
      }
    }
  }
}

void func_0001FEC0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x68));
  func_000A1C00(*(undefined4 *)(iVar1 + 600));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x254));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x25c));
  heap_free(iVar1);
  return;
}

/* Allocates the 0x330-byte state block for an actor, stores it in actor+0x110, loads the actor's
   asset list into it, copies its four base vectors, and fills in the default flags and the three
   name-derived handles from the actor's property strings. */
void init_actor_state(int actor)
{
    int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int func_0012E750(...);
    int object_get_property(...); int sound_find_by_path(...); int func_0013E469(...);
    extern int D_00307D10;
    extern char D_001D321C, D_001D3214, D_001D320C, D_001D3204;
    char name_buf[256];
    unsigned int *state;
    float *f;
    int q = actor;
    unsigned int *w = (unsigned int *)(actor + 0x130);

    state = (unsigned int *)func_00116A90(0x330, 1, 1);
    *(unsigned int **)(q + 0x110) = state;
    asset_list_load(q, state + 2);
    state[0] = w[1];
    state[0x97] = w[0];
    *(V4_1FF10 *)(state + 0x9d) = *(V4_1FF10 *)state[0x16];
    *(V4_1FF10 *)(state + 0xa5) = *(V4_1FF10 *)state[0x14];
    *(V4_1FF10 *)(state + 0xa1) = *(V4_1FF10 *)state[0x17];
    *(V4_1FF10 *)(state + 0xa9) = *(V4_1FF10 *)state[0x15];
    state[0x1c] = func_00048720(D_00307D10, 7, state[0], q);
    state[1] = 0;
    state[0x98] = 0x3f800000;
    state[0x19] = (unsigned int)(state + 0x98);
    state[0x9c] = 0xbf800000;
    func_0012E750(state + 0x1d);
    *((char *)state + 0x17a) = 1;
    *(char *)(q + 0x13) = 0x4b;
    f = (float *)object_get_property(q, &D_001D321C, 0);
    if (f) state[199] = (int)*f; else state[199] = 0;
    *(char *)(state + 200) = 0;
    func_0013E469(name_buf, &D_001D3214, *(int *)(q + 0xc));
    state[0xc9] = sound_find_by_path(name_buf);
    func_0013E469(name_buf, &D_001D320C, *(int *)(q + 0xc));
    state[0xca] = sound_find_by_path(name_buf);
    func_0013E469(name_buf, &D_001D3204, *(int *)(q + 0xc));
    state[0xcb] = sound_find_by_path(name_buf);
}

#pragma optimize("y", on)
/* Runs one frame of an enemy's brain. The brain (at self+0x110) is a small state machine:
   0 starts a walk, 1 walks along the path (switching to 3 once it is near the next point),
   2 waits for the hit animation to finish and then picks the next path, 3 starts the
   run-along animation, 4 steers toward the path and draws the actor, 5 is idle.
   A hit plays a sound and, if there is a hit animation, fires the hit event. */
void enemy_brain_update(int self)
{
    struct Vec3 { float x, y, z; };
    struct Vec2 { float x, y; };
    struct Event { int id; int obj; Vec3 pos; Vec3 dir; };
    struct Anim { int start, end, speed; };
    struct Path { int count; float *pts; };
    struct Msg { Vec3 pos; int pad0; int id; int pad1[4]; char flag; };
    struct Brain {
        int unk0;
        int state;
        int move;
        char pad0C[0x18];
        Anim *hitAnim;
        char pad28[0x2c];
        int *unk54;
        float *unk58;
        float *unk5C;
        char pad60[0x10];
        int unk70;
        Vec3 unk74;
    };

    Brain *brain = *(Brain **)(self + 0x110);
    char hit = _func_0007D5B0(self);
    bool started = false;
    if (hit && !*((char *)brain + 0x321))
        started = true;
    *((char *)brain + 0x321) = hit;
    if (started)
    {
        unsigned int r = _func_00131310();
        sound_play(*(int *)((char *)brain + 0x324 + (r % 3) * 4), 0);
    }
    Msg *msg = (Msg *)(self + 0x150);
    if (*(char *)(self + 0x174)) {
        if (*(int *)(brain->unk70 + 0x604) != 0 || _func_000471B0(brain->unk70, (char *)brain + 0x140, 1)) {
            object_start_reaction_timer(msg, 0x3f800000, 0, 0);
            if (g_objectEventCallback) {
                Event ev;
                ev.pos.x = msg->pos.x;
                ev.pos.y = msg->pos.y;
                ev.pos.z = msg->pos.z;
                ev.dir.x = ev.dir.y = ev.dir.z = 0.0f;
                ev.id = *(int *)(self + 0x160);
                ev.obj = self;
                g_objectEventCallback(&ev);
            }
            Anim *a = brain->hitAnim;
            if (a) {
                brain->state = 2;
                anim_play(self + 0x64, 1, a->start, a->end, a->speed, 0x3e4ccccd);
            }
        }
    }
    msg->flag = 0;
    switch ((unsigned int)brain->state) {
    case 2:
        if (!anim_is_playing(self + 0x64)) {
            int *v = (int *)(_func_0009CC90(self, &str_seen_heard_attack) + 0x54);
            ((int *)&brain->unk74)[0] = v[0];
            ((int *)&brain->unk74)[1] = v[1];
            ((int *)&brain->unk74)[2] = v[2];
            *(int *)((char *)brain + 0x260) = 0;
            *(int *)((char *)brain + 0x270) = 0;
            brain->move = 8;
            state_enter(self, &brain->move);
            brain->unk58 = (float *)((char *)brain + 0x274);
            brain->unk5C = (float *)((char *)brain + 0x284);
            brain->state = 1;
            return;
        }
        break;
    case 0:
        brain->move = 8;
        state_enter(self, &brain->move);
        if (_D_00313B54 == 8) {
            brain->unk58 = (float *)((char *)brain + 0x274);
            brain->unk5C = (float *)((char *)brain + 0x284);
        } else {
            brain->unk58 = (float *)((char *)brain + 0x294);
            brain->unk5C = (float *)((char *)brain + 0x2a4);
        }
        brain->state = 1;
    case 1: {
        if (*(int *)((char *)brain + 0x270) != (int)0xbf800000) {
            if ((*(float *)((char *)brain + 0x270) = frame_time + *(float *)((char *)brain + 0x270)) > _D_001D2808) {
                *(int *)((char *)brain + 0x270) = 0xbf800000;
                *(int *)((char *)brain + 0x260) = 0x3f800000;
                if (_D_00313B54 != 8) {
                    brain->unk58 = (float *)((char *)brain + 0x294);
                    brain->unk5C = (float *)((char *)brain + 0x2a4);
                }
            }
        }
        char old = _D_00307CF8;
        _D_00307CF8 = 1;
        _func_00056C00(self, &brain->move);
        _D_00307CF8 = old;
        Vec2 p;
        Vec2 q;
        p.x = *(float *)((char *)brain + 0x140);
        p.y = *(float *)((char *)brain + 0x148);
        Path *path = *(Path **)((char *)brain + 0x25c);
        q.x = path->pts[0];
        q.y = path->pts[2];
        if (_func_0012E840(&p, &q) < _D_001D322C) {
            brain->state = 3;
            return;
        }
        break;
    }
    case 3: {
        brain->state = 4;
        Path *path = *(Path **)((char *)brain + 0x25c);
        _func_00047DA0((char *)brain + 0x2b4, path, 0x42480000, path->count - 1, *brain->unk54, (char *)brain + 0x140);
        Anim *a = (Anim *)((char *)brain + 0x294);
        anim_play(self + 0x64, 2, a->start, a->end, a->speed, 0x3e4ccccd);
    }
    case 4: {
        if (_func_0004F7D0(self, &brain->move, (char *)brain + 0x2b4)) {
            brain->state = 5;
            brain->move = 0;
            state_enter(self, &brain->move);
            *((char *)brain + 0x320) = 1;
        }
        __declspec(align(16)) float m[16];
        _func_0012F120(m);
        Vec3 pos;
        pos.x = *(float *)(self + 0xe8);
        pos.z = *(float *)(self + 0xf0);
        pos.y = 0.0f;
        _func_000475E0(m, &pos, (char *)brain + 0x140, *(int *)((char *)brain + 0x160), (char *)brain + 0x14c);
        _func_0004F0F0(self, m, &brain->move);
        node_set_matrix(*(int *)(self + 0x2c), m, 1);
        return;
    }
    case 5:
        _func_00056C00(self, &brain->move);
    }
}
#pragma optimize("", on)

void _func_000204C0(int arg) { extern int _D_00307D10; extern void _func_000487A0(int, int); extern void heap_free(int); _func_000487A0(_D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x70)); heap_free(*(int*)(arg + 0x110)); }

