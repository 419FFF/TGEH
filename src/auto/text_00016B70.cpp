#include "common.h"
#include <xmmintrin.h>
#include <string.h>
#include "ghidra.h"
#include "spawner_18200.h"

/* 11 functions from 0x00016B70 to 0x00017A18, found by Ghidra. */

extern int D_00313B60;
extern void node_copy_front_matrix(void*,void*);
extern int vec3_sub(void*,void*,void*);
struct Vec3_16B70 { float x, y, z; };
struct Vec4_16B70 { float x, y, z, w; };
struct Matrix_16B70 { __declspec(align(16)) float m[16]; };

/* An actor, as far as the falling chandelier code reads it */
struct Actor_16B70 {
  char unk_0x00[0xC];
  char *name;
  char unk_0x10[2];
  unsigned char kind;
  unsigned char unk_0x13;
  unsigned char unk_0x14;
  char unk_0x15[0x17];
  int node;
  char unk_0x30[0xB8];
  Vec4_16B70 pos;
  char unk_0xF8[0x58];
  Vec3_16B70 hitPos;
  char unk_0x15C[4];
  Actor_16B70 *hitBy;
  char unk_0x164[4];
  float hitForce;
  char unk_0x16C[8];
  char hit;
  char unk_0x175[3];
  int hitType;
};

struct ActorLink_16B70 { ActorLink_16B70 *next; int unk_0x04; Actor_16B70 *actor; };

/* An object about to drop: where it hangs, when it goes and its warning lights */
struct Dropper_16B70 {
  Actor_16B70 *actor;
  float dropTime;
  int sway;
  float speed;
  char unk_0x10[0x14];
  char dropSound;
  char unk_0x25[3];
  int lights[4];
  int sound;
  char unk_0x3C;
  char breaksPillars;
};
void func_00016B70(void *param_1)
{
  extern float g_game_time;
  extern int g_scene, D_003251B8, D_00308158, D_00313B54, g_player;
  float func_0012EA60(void *);
  void vec3_cross(void *, void *, void *);
  void func_0012F0F0(void *);
  void func_0012F7A0(void *, void *);
  int node_get_scene(int);
  void func_0005C520(void *, void *, void *, int, int, float);
  int func_0013E469(char *, const char *, ...);
  int sound_find_by_path(char *);
  void func_001031A0(int, float);
  int sound_find(void *, const char *);
  void sound_play(int, int);
  void func_0012F5B0(void *, void *, void *);
  void vec3_sub_in_place(void *, void *);
  void sound_stop(int);
  void node_get_front_matrix(int, void *);
  void Burst_Spawn(float, void *);
  char func_00011D20(void *);
  float vec3_point_distance(void *, void *);
  void func_00107C40(int, void *, int);
  void func_000ECB20(int, float, float);
  short *func_0009CB40(int, const char *);
  void func_00107BF0(void *, int);
  void func_000688D0(void *);
  void func_000ACE50(void *);
  void func_00012D60(void *, int);
  char func_000B5650(int);
  void func_0001B520(void *, int, int);
  int func_0013F2E9(char *, const char *);
  void func_000B7810(void);
  int floor_float_to_int(float);
  void node_set_enabled(int, int);
  void node_set_matrix(int, void *, int);

  Dropper_16B70 *p = (Dropper_16B70 *)param_1;
  Matrix_16B70 matrix, camera;
  Vec3_16B70 dir, up, right, moved;
  float swing[2];
  Vec4_16B70 local;

  node_copy_front_matrix((void *)p->actor->node, &matrix);
  node_copy_front_matrix((void *)D_00313B60, &camera);
  vec3_sub(&dir, &camera.m[12], &matrix.m[12]);
  dir.y = 0.0f;
  func_0012EA60(&dir);
  up.x = 0.0f;
  up.y = 1.0f;
  up.z = 0.0f;
  vec3_cross(&right, &up, &dir);
  func_0012EA60(&right);
  vec3_cross(&up, &dir, &right);
  func_0012EA60(&up);
  func_0012F0F0(&matrix);
  memset(swing, 0, sizeof(swing));
  swing[0] = -5.0f;
  Actor_16B70 *actor = p->actor;
  *(Vec3_16B70 *)&local = *(Vec3_16B70 *)&actor->pos;
  func_0012F7A0(&local, &matrix);
  swing[1] = p->actor->pos.w;
  func_0005C520(&p->sway, swing, &local, 1, node_get_scene(p->actor->node), 200.0f);
  if (p->speed > 0.0f) {
    if (!p->dropSound) {
      char name[50];
      p->dropSound = 1;
      func_0013E469(name, "%s.drop", p->actor->name);
      int sound = sound_find_by_path(name);
      float volume = p->speed * 0.02f;
      if (volume > 1.0f)
        volume = 1.0f;
      func_001031A0(sound, volume);
      sound_play(sound, 0);
    }
  } else if (p->speed < 0.0f) {
    p->dropSound = 0;
  }
  func_0012F5B0(&moved, &p->actor->pos, &matrix);
  vec3_sub_in_place(&local, &moved);
  *(Vec3_16B70 *)&matrix.m[12] = *(Vec3_16B70 *)&local;
  if (p->dropTime < g_game_time) {
    char *model;
    char *other;
    sound_stop(p->sound);
    int sound = sound_find(p->actor, "explode");
    sound_play(sound, 0);
    node_get_front_matrix(p->actor->node, &model);
    Burst_Spawn(300.0f, model + 0x30);
    for (unsigned int i = 0; i < *(unsigned int *)(g_scene + 0xe4); i++) {
      for (ActorLink_16B70 *link = *(ActorLink_16B70 **)(*(int *)(g_scene + i * 8 + 0xe8) + 0x294); link; link = link->next) {
        Actor_16B70 *actor = link->actor;
        if (actor->kind == 1) {
          if ((actor->unk_0x14 == 2 || actor->unk_0x14 == 1) && !func_00011D20(actor)) {
            if (!(*(unsigned char *)(actor->node + 0x20) & 1)) {
              Vec4_16B70 pos;
              node_get_front_matrix(actor->node, &other);
              if (actor->unk_0x14 == 1) {
                Vec3_16B70 *at = (Vec3_16B70 *)actor->node;
                pos.x = at->x;
                pos.y = at->y;
                pos.z = at->z;
              } else {
                pos.x = actor->pos.x;
                pos.y = actor->pos.y;
                pos.z = actor->pos.z;
                pos.w = actor->pos.w;
              }
              func_0012F7A0(&pos, other);
              float range = 300.0f;
              if (actor->unk_0x13 == 0x57)
                range = 800.0f;
              if (vec3_point_distance(model + 0x30, &pos) < range) {
                func_00107C40(D_003251B8, actor, g_player);
                Vec3_16B70 *hit = &actor->hitPos;
                memset(hit, 0, 0x2c);
                actor->hit = 1;
                actor->hitBy = p->actor;
                actor->hitType = 8;
                Vec3_16B70 *from = (Vec3_16B70 *)(other + 0x30);
                hit->x = from->x;
                hit->y = from->y;
                hit->z = from->z;
                actor->hitForce = 1.0f;
                func_000ECB20(0, 60.0f, 0.2f);
                if (actor->unk_0x13 == 0x57) {
                  short *dangler = func_0009CB40(D_00308158, "MonkeyDangler");
                  if (*dangler != 0)
                    func_00107BF0(dangler, 0);
                  *dangler = 0;
                  memset(hit, 0, 0x2c);
                }
              }
            }
          }
        } else if (actor->kind == 0xb) {
          node_get_front_matrix(actor->node, &other);
          if (vec3_point_distance(model + 0x30, other + 0x30) < 300.0f) {
            if (!func_000B5650(0xe)) {
              func_00107C40(D_003251B8, actor, g_player);
              func_0001B520(actor, 2, 8);
            } else if (!func_0013F2E9(actor->name, "pillar1_stone") || !func_0013F2E9(actor->name, "pillar2_stone") ||
                       !func_0013F2E9(actor->name, "pillar3_stone")) {
              if (p->breaksPillars) {
                func_00107C40(D_003251B8, actor, g_player);
                func_0001B520(actor, 2, 8);
                func_000B7810();
              }
            }
          }
        }
      }
    }
    func_000688D0(model);
    if (D_00313B54 == 8)
      func_000ACE50(model + 0x30);
    func_00012D60(p->actor, 0);
  } else {
    extern float D_001D27B4, float_5_0, D_001D2B60;
    float left = p->dropTime - g_game_time;
    float fade = left * D_001D27B4;
    int ticks = floor_float_to_int(left * D_001D2B60 * float_5_0);
    int period = 1;
    while (period < ticks)
      period += period;
    period >>= 6;
    if (period < 2)
      period = 2;
    if (ticks <= 200 && ticks % period == 0) {
      if (p->lights[0]) node_set_enabled(p->lights[0], 0);
      if (p->lights[2]) node_set_enabled(p->lights[2], 0);
      if (p->lights[1]) node_set_enabled(p->lights[1], 1);
      if (p->lights[3]) node_set_enabled(p->lights[3], 1);
    } else {
      if (p->lights[0]) node_set_enabled(p->lights[0], 1);
      if (p->lights[2]) node_set_enabled(p->lights[2], 1);
      if (p->lights[1]) node_set_enabled(p->lights[1], 0);
      if (p->lights[3]) node_set_enabled(p->lights[3], 0);
    }
    func_001031A0(p->sound, 1.0f - fade);
    *(Vec3_16B70 *)&matrix.m[0] = right;
    *(Vec3_16B70 *)&matrix.m[4] = up;
    *(Vec3_16B70 *)&matrix.m[8] = dir;
    node_set_matrix(p->actor->node, &matrix, 1);
  }
}

#pragma optimize("y", on)
int func_000172A0(int *p)
{
  extern int D_002EB030;
  int func_00016B70(int *);
  p = &D_002EB030;
  return func_00016B70(p);
}
#pragma optimize("", on)

#pragma optimize("y", on)
void func_000172B0(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int matrix_set_euler_rotation(void*,float,float,float); int node_set_enabled(...); int node_set_matrix(...); int node_commit_matrix(...); int func_00110550(...); int func_0010FBA0(...); int object_activate(...); extern int _D_002EB038; extern int _D_001D2BD8; extern int _D_001D2BC4; extern float _D_001D2BC0; extern int _D_002EB058; extern int _D_002EB060; extern int _D_002EB05C; extern int _D_002EB064; extern int _D_003080B0; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB038); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local) [12]=p[0]; ((int*)local) [13]=p[1]; ((int*)local) [14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); matrix_set_euler_rotation(local,q[0] * 0.0174532942f,q[1] * 0.0174532942f,q[2] * 0.0174532942f); if (_D_002EB058) node_set_enabled(_D_002EB058,1); if (_D_002EB060) node_set_enabled(_D_002EB060,1); if (_D_002EB05C) node_set_enabled(_D_002EB05C,0); if (_D_002EB064) node_set_enabled(_D_002EB064,0); node_set_matrix(*(int*)(param_1+0x2c),local,0); node_commit_matrix(*(int*)(param_1+0x2c)); func_00110550(*(int*)(_D_003080B0+0x2c),*(int*)(param_1+0x2c),8); func_0010FBA0(*(int*)(param_1+0x2c),**(int**)(param_1+0x58)); object_activate(param_1); }
#pragma optimize("y", on)
void func_000173D0(int param_1) { int func_0006B5A0(int,int*); int node_copy_front_matrix(int,float*); int node_commit_matrix(int); int func_0012F7A0(int*,float*); int node_get_scene(int); int func_0005C500(int*,int,int*,float); int func_0012F610(...); int func_001031C0(int,int*); int func_00103990(...); int func_001031A0(...); int func_00016970(...); extern int _D_001D2B50; extern int g_totemState; extern int _D_002EB070; extern int _D_002EB078; extern int _D_002EB07C; extern int _D_002EB080; extern float g_game_time; extern float float_3_0; extern int _D_001D2B28; extern float _D_002EB074; extern int _D_002EB0A8; extern char _D_002EB094; extern char _D_002EB0AD; __declspec(align(16)) float m[16]; int v[4]; func_0006B5A0(param_1,&_D_001D2B50); *(char*)(g_totemState+0x19e0)=1; _D_002EB070=param_1; node_copy_front_matrix(*(int*)(param_1+0x2c),m); node_commit_matrix(*(int*)(param_1+0x2c)); v[0]=*(int*)(param_1+0xe8); v[1]=*(int*)(param_1+0xec); v[2]=*(int*)(param_1+0xf0); func_0012F7A0(v,m); func_0005C500(&_D_002EB078,node_get_scene(*(int*)(param_1+0x2c)),v,10000.0f); _D_002EB078=0; _D_002EB07C=0x41f00000; _D_002EB080=0x41900000; func_0012F610(&_D_002EB078,g_totemState+0x27c0); _D_002EB074=float_3_0+g_game_time; _D_002EB0A8=func_001031C0(param_1,&_D_001D2B28); func_00103990(_D_002EB0A8,1); func_001031A0(_D_002EB0A8,0); _D_002EB094=0; _D_002EB0AD=1; func_00016970(&_D_002EB070); }
#pragma optimize("", on)
extern int D_002EB070;
int func_00016B70(int *);
int func_000174F0(int *p)
{
  p = &D_002EB070;
  return func_00016B70(p);
}

#pragma optimize("y", on)
void func_00017500(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int matrix_set_euler_rotation(float*,float,float,float); int node_set_matrix(...); int node_commit_matrix(...); extern int _D_002EB078; extern int _D_001D2BD8; extern int _D_001D2BC4; extern int g_totemState; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB078); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); matrix_set_euler_rotation(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f); node_set_matrix(*(int*)(param_1+0x2c),local,0); node_commit_matrix(*(int*)(param_1+0x2c)); *(char*)(g_totemState+0x19e0)=0; }
#pragma optimize("y", on)
void func_000175B0(int param_1)
{
  int func_0006B5A0(...);
  extern char D_001D2B50, D_001D2B28;
  extern int g_totemState;
  extern char D_002EB0B0[], D_002EB0B8[], D_002EB0BC[], D_002EB0C0[], D_002EB0B4[], D_002EB0E8[], D_002EB0D4[], D_002EB0ED[];
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int node_get_scene(...);
  int func_0005C500(...);
  float func_00131760(void);
  extern float g_game_time;
  int sound_find(...);
  int sound_play(...);
  int func_001031A0(...);
  int func_00016970(...);
  __declspec(align(16)) float m[16];
  int v[4];
  int i;
  int *e;
  int *entry;

  func_0006B5A0(param_1, &D_001D2B50);
  i = 0;
  e = (int *)(g_totemState + 0x1b30);
  do {
    if (*e == param_1) break;
    i++;
    e += 0x28;
  } while (i < 20);
  i = 0;
  e = (int *)(g_totemState + 0x1b30);
  do {
    if (*e == param_1) goto found;
    i++;
    e += 0x28;
  } while (i < 20);
  i = -1;
found:
  i = i * 0x40;
  entry = (int *)(D_002EB0B0 + i);
  *entry = param_1;
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), m);
  v[0] = *(int *)(param_1 + 0xe8);
  v[1] = *(int *)(param_1 + 0xec);
  v[2] = *(int *)(param_1 + 0xf0);
  func_0012F7A0(v, m);
  func_0005C500(D_002EB0B8 + i, node_get_scene(*(int *)(param_1 + 0x2c)), v, 0x461c4000);
  *(int *)(D_002EB0B8 + i) = 0;
  *(int *)(D_002EB0BC + i) = 0;
  *(int *)(D_002EB0C0 + i) = 0;
  *(float *)(D_002EB0B4 + i) = func_00131760() * 2.0f + g_game_time + 3.0f;
  *(int *)(D_002EB0E8 + i) = sound_find(param_1, &D_001D2B28);
  sound_play(*(int *)(D_002EB0E8 + i), 1);
  func_001031A0(*(int *)(D_002EB0E8 + i), 0);
  D_002EB0D4[i] = 0;
  D_002EB0ED[i] = 0;
  func_00016970(entry);
}
int func_00016B70(...);
#pragma optimize("y", on)
void func_000176F0(int param_1)
{
  char *new_var;
  extern volatile unsigned int g_totemState;
  char *new_var2;
  extern char D_002EB0B0[];
  extern char D_002EB0BC[];
  extern float D_001D2BE8;
  int i = 0;
  int *p = (int *) (g_totemState + 0x1b30);
  int *q = p;
  do
  {
    if ((*q) == param_1)
    {
      break;
    }
    ++i;
    q += 0x28;
  }
  while (i < 0x14);
  i = 0;
  do
  {
    if ((*p) == param_1)
    {
      goto found;
    }
    ++i;
    p += 0x28;
  }
  while (i < 0x14);
  i = -1;
  found:
  ;

  int off = i << 6;
  func_00016B70(D_002EB0B0 + off);
  new_var2 = D_002EB0BC;
  if ((*((float *) (new_var2 + off))) < D_001D2BE8)
  {
    *((unsigned int *) ((new_var = D_002EB0BC) + off)) = 0xc3480000;
  }
}

void func_00017760(int param_1)
{
    int func_0005C5E0(...);
    int func_0012F120(...);
    int object_get_property(...);
    int matrix_set_euler_rotation(float*,float,float,float);
    int node_set_matrix(...);
    int node_commit_matrix(...);
    extern char _D_002EB0B8[];
    extern int g_totemState;
    extern int _D_001D2BD8;
    extern int _D_001D2BC4;
    __declspec(align(16)) float local[16];
    int i;
    int *e;
    i = 0;
    e = (int*)(g_totemState + 0x1b30);
    do {
        if (*e == param_1) break;
        i++;
        e += 0x28;
    } while (i < 20);
    i = 0;
    e = (int*)(g_totemState + 0x1b30);
    do {
        if (*e == param_1) goto found;
        i++;
        e += 0x28;
    } while (i < 20);
    i = -1;
found:
    func_0005C5E0(_D_002EB0B8 + i * 0x40);
    func_0012F120(local);
    int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0);
    ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2];
    float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0);
    matrix_set_euler_rotation(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f);
    node_set_matrix(*(int*)(param_1+0x2c),local,0);
    node_commit_matrix(*(int*)(param_1+0x2c));
}

#pragma optimize("", on)

#pragma optimize("y", on)
void func_00017840(int p)
{
    int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
    int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...);
    extern int D_00307D10;
    extern char D_001D2BEC, D_001D29C8, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x270, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x9c; i++) x[i] = 0;
    asset_list_load(p, x + 1);
    *((char *)x + 0x99) = 0;
    x[0xd] = 0;
    x[0x1a] = *(unsigned int *)(p + 0x134);
    n = (int)((double)*(float *)(p + 0x138) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[0x19] = *(unsigned int *)(p + 0x130);
    x[1] = 5;
    state_enter(p, x + 1);
    w[0] = 0;
    w[1] = 0x3f800000; w[2] = 0x3f800000; w[3] = 0x3f800000; w[4] = 0x3f800000;
    w[5] = 0x3f800000; w[6] = 0x3f800000; w[7] = 0x3f800000; w[8] = 0x3f800000;
    w[9] = 0;
    x[0] = 0;
    set_actor_model_path(p);
    x[0x96] = actor_build_anim_set(p, &D_001D2BEC);
    x[0x97] = actor_build_anim_set(p, &D_001D29C8);
    set_asset_path(&D_001D29C7);
    x[0x9a] = 0xffffffff;
}
#pragma optimize("", on)
float fabs_f(float);
extern float _D_001D2BF4;
extern float float_0_0;
#pragma optimize("p", on)
static __declspec(noinline) void func_00017960(char *s, float a)
{
  if (fabs_f(a) >= _D_001D2BF4) {
    if (*(float *)(s + 0x260) != 0.0f && !(s[0x26c] && a < 0.0f) && !(!s[0x26c] && a > 0.0f)) {
      *(float *)(s + 0x260) += fabs_f(a);
    } else {
      s[0x26c] = (a > 0.0f) ? 1 : 0;
      *(float *)(s + 0x260) = fabs_f(a);
    }
  } else {
    *(float *)(s + 0x260) = 0.0f;
  }
}
#pragma optimize("", on)

/* 6 functions from 0x00017A20 to 0x000188D9, found by Ghidra. */

static undefined4 D_002EB5B0;
static undefined4 D_002EB5B4;

#pragma optimize("y", on)
// Enemy AI state machine, run every frame for one enemy. ai->state (the first int)
// is: 0 idle/patrol, 1 alert, 2 aim, 3 fire wait, 4 chase, 5 turn toward the player,
// 6 stunned, 7 recover. Senses the player, turns to face them and sets the animation.
void enemy_ai_update(int enemy)
{
  int func_00115100(...);
  extern char D_001D29E4[];
  int enemy_sense_player(...);
  extern float D_001D2BF8, float_6_0, D_001D2C04, D_001D2C00, D_001D2BFC, frame_time, D_001D29F4, D_001D2868;
  int func_000A1D10(int, int, unsigned int, ...);
  int func_00056C00(...);
  float func_00047C90(...);
  float func_00048A60(...);

  float func_000A1EE0(...);
  int func_000A1F10(...);
  unsigned int _ftol2(float);
  extern char D_0000FFFF[];
  char func_0004F1D0(...);
  int func_000A1F50(...);
  extern char D_00307D6C;
  int anim_play(...);
  int object_release_group_slot(...);
  float angle_to_player(...);
  float func_00012070(...);
  int anim_is_playing(...);
  int node_copy_front_matrix(...);
  int func_000124E0(...);
  int func_0007C3F0(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int node_set_matrix(...);
  int func_0004F310(...);
  int func_0007C4C0(...);
  int *ai;
  int *anim;
  int kind;
  unsigned int sense;
  float timer, dist, value;
  float offset[3];
  __declspec(align(16)) char mat[64];
  __declspec(align(16)) char aim_mat[64];

  ai = *(int **)(enemy + 0x110);
  if (*(char *)(enemy + 0x174) != 0 && *ai != 7 && *(int *)(enemy + 0x178) != 8)
    *(char *)(enemy + 0x174) = 0;
  if (ai[0x9a] == -1)
    ai[0x9a] = func_00115100(*(int *)(*(int *)(ai[0x96] + 0x18) + 0x34), D_001D29E4);
  switch (*ai) {
  case 1: {
    char dir[12];
    func_00047C90(enemy, 0, dir);
    dist = func_00048A60(ai + 0x57, dir, 0x3e4ccccd);
    func_00017960((char *)ai, dist);
    dist = func_000A1EE0(ai[0x97]);
    if (dist >= float_6_0) {
      func_000A1D10(ai[0x97], 2, 6, 0xc, 0x41000000, 0);
      func_000A1F10(ai[0x97], *(int *)&dist);
      *ai = 2;
    }
    break;
  }
  case 2: {
    char dir[12];
    dist = func_00047C90(enemy, 0, dir);
    value = func_00048A60(ai + 0x57, dir, 0x3e4ccccd);
    func_00017960((char *)ai, value);
    if (*(float *)&ai[0x1e] * 2.6f < dist) {
      value = func_000A1EE0(ai[0x97]);
      func_000A1D10(ai[0x97], 1, (unsigned int)value, D_0000FFFF, 0x41c00000, 0);
      func_000A1F10(ai[0x97], *(int *)&value);
      *ai = 3;
    }
    if (dist <= *(float *)&ai[0x1e] && func_0004F1D0(enemy) != 0) *ai = 4;
    break;
  }
  case 4:
    if (D_00307D6C != 0) {
      object_release_group_slot(enemy);
      *ai = 2;
    } else {
      anim = (int *)ai[7];
      anim_play(enemy + 100, 1, anim[0], anim[1], anim[2], 0x3e4ccccd);
      *ai = 5;
    }
    break;
  case 5:
    if (D_00307D6C != 0) {
      object_release_group_slot(enemy);
      func_000A1D10(ai[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *ai = 1;
      break;
    }
    dist = angle_to_player(enemy);
    value = func_00012070(ai[0x57], *(int *)&dist);
    if (value > D_001D2C00) {
      *(float *)&ai[0x57] = *(float *)&ai[0x57] + 0.2f;
      func_00017960((char *)ai, 0.2f);
    } else if (value < D_001D2BFC) {
      *(float *)&ai[0x57] = *(float *)&ai[0x57] - 0.2f;
      func_00017960((char *)ai, -0.2f);
    } else {
      *(float *)&ai[0x57] = dist;
      func_00017960((char *)ai, value);
    }
    if (anim_is_playing(enemy + 100) == 0) {
      if (enemy_sense_player(enemy, ai + 0x1c, ai[0x25], 0, 1, 0) & 4) {
        *ai = 4;
      } else {
        object_release_group_slot(enemy);
        func_000A1D10(ai[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
        *ai = 1;
      }
    } else {
      node_copy_front_matrix(*(int *)(enemy + 0x2c), aim_mat);
      func_000124E0(enemy, aim_mat, *(int *)ai[0xc], 0x41700000);
    }
    break;
  case 6:
    func_000A1D10(ai[0x96], 2, 0, D_0000FFFF, 0x41c00000, 0x3e4ccccd);
    func_0007C3F0(0x40000000, 0xff00ff00, enemy, ai[0x9a]);
    ai[0x98] = 0;
    ai[0x99] = 0;
    *ai = 7;
    break;
  case 7:
    timer = frame_time + *(float *)&ai[0x99];
    *(float *)&ai[0x99] = timer;
    if (timer >= D_001D29F4) {
      func_000A1D10(ai[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *ai = 1;
    }
    break;
  case 3:
    if (func_000A1F50(ai[0x97]) == 0) {
      *ai = 0;
      ai[0x27] = 0x33;
    }
    break;
  case 0:
    kind = ai[0x27];
    if (kind != 0x81 && kind != 0x82 && kind != 0x83 && kind != 0x39 && kind != 0x32 && kind != 0x31) {
      if (kind == 0x35 || kind == 0x36) {
        ai[0x98] = 0;
        *ai = 4;
      } else {
        sense = enemy_sense_player(enemy, ai + 0x1c, 0, 0, 9, &dist);
        if ((sense & 3) != 0 && dist < *(float *)&ai[0x1e] * 2.5f) {
          func_000A1D10(ai[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
          ai[0x98] = 0;
          *ai = 1;
          break;
        }
      }
    }
    func_00056C00(enemy, ai + 1);
    break;
  }
  if (*(float *)&ai[0x98] > D_001D2868 && *ai != 5) *ai = 6;
  func_0012F120(mat);
  *(int *)&offset[0] = *(int *)(enemy + 0xe8);
  *(int *)&offset[2] = *(int *)(enemy + 0xf0);
  offset[1] = 0.0f;
  func_000475E0(mat, offset, ai + 0x4f, ai[0x57], 0);
  node_set_matrix(*(int *)(enemy + 0x2c), mat, 1);
  if (*(char *)(enemy + 0x174) != 0) {
    func_0004F310(enemy, ai + 1);
    func_0007C4C0(enemy);
    *ai = 0;
  }
}

void func_00017FB0(int param_1) { int func_000487A0(...),func_000A1C00(...),heap_free(...); extern undefined4 D_00307D10; int p=*(int*)(param_1+0x110); func_000487A0(D_00307D10,*(undefined4*)(p+0x6c));func_000A1C00(*(undefined4*)(p+0x25c));func_000A1C00(*(undefined4*)(p+0x258));heap_free(p); }

/* Sets up an object's combat state: a 0x4c-byte block at object+0x110 holding its
   position (the target's, else the SeenHeardAttack property, else a default), the
   AttackDamage property, the animation and hit-back ids, and CurrentHealth. Also
   records the spike objects in a global list the first time any object sets up combat. */
void object_setup_combat_state(int object)
{
  int func_00116A90(...);
  int object_get_property(...);
  int object_find_named_target(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  int strnicmp_ci(...);
  int heap_realloc(...);
  int node_copy_front_matrix(...);
  float angle_from_xz(float, float);
  extern char D_001D2C4C, D_001D2C3C, str_seen_heard_attack, D_001D2878, D_001D2C2C, D_001D2C1C, D_001D2C10, D_001D29C7, D_001D2C08, str_CurrentHealth;
  extern undefined4 D_002EB5B0;
  extern undefined4 D_002EB5B4;
  extern undefined4 D_002EB5B8;
  extern unsigned int D_003104B4;
  extern int g_objects[];
  int state;
  int target;
  int *position;
  float *attack_damage;
  __declspec(align(16)) float matrix[16];

  state = func_00116A90(0x4c, 1, 1);
  *(int *)(object + 0x110) = state;
  *(int *)(state + 4) = object_get_property(object, &D_001D2C4C, 0);
  target = object_find_named_target(object, &D_001D2C3C);
  if (target) {
    *(int *)(state + 0x18) = *(int *)(target + 0x54);
    *(int *)(state + 0x1c) = *(int *)(target + 0x58);
    *(int *)(state + 0x20) = *(int *)(target + 0x5c);
  } else {
    *(float *)(state + 0x18) = 800.0f;
    *(float *)(state + 0x1c) = 600.0f;
    *(float *)(state + 0x20) = 200.0f;
  }
  position = (int *)object_get_property(object, &str_seen_heard_attack, 0);
  if (position) {
    *(int *)(state + 0x18) = position[0];
    *(int *)(state + 0x1c) = position[1];
    *(int *)(state + 0x20) = position[2];
  }
  attack_damage = (float *)object_get_property(object, &D_001D2878, 0);
  if (attack_damage)
    *(char *)(state + 0x48) = (unsigned int)*attack_damage;
  else
    *(char *)(state + 0x48) = 1;
  *(int *)(state + 0x28) = 0;
  node_copy_front_matrix(*(int *)(object + 0x2c), matrix);
  *(float *)(state + 0x2c) = angle_from_xz(matrix[8], matrix[10]);
  set_actor_model_path(object);
  *(int *)(state + 8) = actor_build_anim_set(object, &D_001D2C2C);
  *(int *)(state + 0x10) = actor_build_anim_set(object, &D_001D2C1C);
  *(int *)(state + 0xc) = actor_build_anim_set(object, &D_001D2C10);
  set_asset_path(&D_001D29C7);
  if (D_002EB5B0 == 0) {
    for (unsigned int i = 0; i < D_003104B4; i++) {
      int entry = g_objects[i];
      if (entry && *(char *)(entry + 0x13) == 'L' && strnicmp_ci(*(int *)(entry + 0xc), &D_001D2C08, 5) == 0) {
        D_002EB5B0 = heap_realloc(D_002EB5B0, D_002EB5B4 * 4 + 4, 1, 1);
        ((int *)D_002EB5B0)[D_002EB5B4] = g_objects[i];
        D_002EB5B4++;
      }
    }
  }
  D_002EB5B8++;
  *(int *)(state + 0x14) = object_get_property(object, &str_CurrentHealth, 2);
}

undefined4 func_000181C0(void)
{
  extern undefined4 D_002EB5B4;
  int func_00014D70(...);
  extern undefined4 D_002EB5B0;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5B4 != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5B0 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5B0 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5B4);
  }
  return 0;
}

#pragma optimize("y", on)
#pragma optimize("", on)
