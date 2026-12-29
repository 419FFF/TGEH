/* 16 functions from 0x00056D50 to 0x0005775B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
#include "frenzy_enemy.h"

static inline unsigned int *NewState_56D50(int p)
{
    int func_00116A90(...);
    unsigned int *q = (unsigned int *)func_00116A90(0x254, 1, 1);
    *(unsigned int **)(p + 0x110) = q;
    return q;
}

int func_00116A90(...);

struct StateData_56D50
{
    static void *operator new(unsigned int n) { return (void *)func_00116A90(n, 1, 1); }
    unsigned int f[0x95];
};

static inline unsigned int *AllocInto_56D50(unsigned int **slot)
{
    unsigned int *r = (unsigned int *)func_00116A90(0x254, 1, 1);
    *slot = r;
    return r;
}

static inline unsigned int *AllocRef_56D50(unsigned int *&slot)
{
    slot = (unsigned int *)func_00116A90(0x254, 1, 1);
    return slot;
}

/* Enters a state for obj: stores the object's current heading and position in the state
   record, clears obj's flag at 0x174, then runs the handler for the state's kind (state[0]). */
void state_enter(int obj, int *state)
{
    int node_copy_front_matrix(...), _func_0012F7A0(...);
    float angle_from_xz(int, int);
    void _func_000500D0(...), _func_00051170(...), _func_00051C80(...), _func_00052C10(...), _func_00053350(...), _func_00054550(...), _func_00054620(...), _func_00054CE0(...), _func_00055E30(...);
    __declspec(align(16)) struct { int v[4]; int m[12]; int pad[4]; } xf;

    int *pos;

    node_copy_front_matrix(*(int *)(obj + 0x2c), xf.m);
    state[0x51] = 0;
    state[0x52] = 0x3f800000;
    state[0x53] = 0;
    *(float *)&state[0x56] = angle_from_xz(xf.m[8], xf.m[10]);
    xf.v[0] = *(int *)(obj + 0xe8);
    xf.v[2] = *(int *)(obj + 0xf0);
    xf.v[1] = 0;
    _func_0012F7A0(xf.v, xf.m);
    pos = &state[0x4e];
    pos[0] = xf.v[0];
    pos[1] = xf.v[1];
    pos[2] = xf.v[2];
    *(char *)(obj + 0x174) = 0;
    switch (state[0]) {
    case 0: state[0x26] = 0; return;
    case 12: _func_000500D0(obj, state); return;
    case 1: _func_00051170(obj, state); return;
    case 4: state[0x26] = 0xb; state[0x7e] = *(int *)state[0x13]; return;
    case 2: _func_00051C80(obj, state); return;
    case 3: _func_00052C10(obj, state); return;
    case 5: _func_00053350(obj, state); return;
    case 7: _func_00054550(obj, state); return;
    case 8: _func_00054620(obj, state); return;
    case 10: _func_00054CE0(obj, state); return;
    case 11: _func_00055E30(obj, state); return;
    }
}

void func_00056F00(int p){ int func_00116A90(...); int asset_list_load(...); int func_0013F2E9(...); int state_enter(...); extern char D_001D5168; int **s=(int **)(p+0x110); unsigned int*q=(unsigned int*)func_00116A90(0x254,1,1); *s=(int*)q; *q=0; p=(int)(s-0x44); asset_list_load(p,q); *((unsigned char*)q+0x174)=(func_0013F2E9(**(int**)(p+0x1c),(int)&D_001D5168)==0); if(q[0x1e]==0x41200000&&q[0x1f]==0x41200000){q[0x1e]=0x40800000;q[0x1f]=0x40000000;} state_enter(p,q); }

void func_00056F80(int param_1)
{
  int func_00056C00(...);
  func_00056C00(param_1,*(undefined4 *)(param_1 + 0x110));
  return;
}

void func_00056FA0(int p) {
 int asset_list_load(...);
 int object_get_property(...);
 extern undefined D_001D387C;
 void state_enter(int, int *);
 int **s=(int **)(p+0x110);
 int *o=(int *)func_00116A90(0x254,1,1); *s=o; *o=1;
 p=(int)(s-0x44);
 asset_list_load(p,o);
 o[10]=object_get_property(p,&D_001D387C,0);
 state_enter(p,o);
}

void func_00056FF0(int p){ int func_00116A90(...); int asset_list_load(...); int state_enter(...); int **s=(int**)(p+0x110); int *q=(int*)func_00116A90(0x254,1,1); *s=q; p=(int)(s-0x44); q[0x18]=*(int*)(p+0x130); asset_list_load(p,q); *q=4; state_enter(p,q); }

void func_00057030(int p) {
 int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
 extern int D_00307D10;
 int **s=(int **)(p+0x110);
 int *o=(int *)func_00116A90(0x254,1,1); *s=o; *o=2;
 p=(int)(s-0x44);
 asset_list_load(p,o); o[0x19]=*(int *)(p+0x134); o[0x20]=(unsigned int)(*(float *)(p+0x138) / *(float *)(o[0x19]+0x74))*2;
 o[0x1a]=func_00048720(D_00307D10,o[0x20],o[0x19],p); state_enter(p,o);
}

void func_000570A0(int p) {
 int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
 extern int D_00307D10;
 int **s=(int **)(p+0x110);
 int *o=(int *)func_00116A90(0x254,1,1); *s=o; *o=3;
 p=(int)(s-0x44);
 asset_list_load(p,o); o[0x19]=*(int *)(p+0x134); o[0x20]=(unsigned int)(*(float *)(p+0x138) / *(float *)(o[0x19]+0x74))*2;
 o[0x1a]=func_00048720(D_00307D10,o[0x20],o[0x19],p); state_enter(p,o);
}

void func_00057110(int p) {
 int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
 extern int D_00307D10;
 int *o=(int *)func_00116A90(0x254,1,1); *(int **)(p+0x110)=o; *o=5;
 asset_list_load(p,o); o[0x19]=*(int *)(p+0x134); o[0x18]=*(int *)(p+0x130);
 o[0x20]=(unsigned int)(*(float *)(p+0x138) / *(float *)(o[0x19]+0x74))*2;
 o[0x1a]=func_00048720(D_00307D10,o[0x20],o[0x19],p); state_enter(p,o);
}

void func_00057190(int p) {
 int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
 extern int D_00307D10;
 int **s=(int **)(p+0x110);
 int *o=(int *)func_00116A90(0x254,1,1); *s=o; *o=6;
 p=(int)(s-0x44);
 asset_list_load(p,o); o[0x19]=*(int *)(p+0x134); o[0x18]=*(int *)(p+0x130);
 int q=o[0x19];
 o[0x20]=(unsigned int)(*(float *)(p+0x138) / *(float *)(q+0x74))*2;
 o[0x1a]=func_00048720(D_00307D10,o[0x20],q,p); state_enter(p,o);
}

int _func_00116A90(...);
int asset_list_load(...);
int __ftol2(...);
int _func_00048720(...);
int state_enter(...);
int _func_0013F2E9(...);
int _func_00048820(...);
extern int _D_00307D10;
extern char _D_001D5180;
extern char _D_001D5174;
void _func_00057210(int p) {
 int **s=(int **)(p+0x110);
 int *o=(int *)_func_00116A90(0x254,1,1); *s=o; *o=7;
 p=(int)(s-0x44);
 asset_list_load(p,o); o[0x19]=*(int *)(p+0x134); o[0x20]=(unsigned int)(*(float *)(o+0x1b) / *(float *)(o[0x19]+0x74))*2;
 o[0x1a]=_func_00048720(_D_00307D10,o[0x20],o[0x19],p); state_enter(p,o);
}

void func_00057280(int param_1)
{
  int func_00116A90(...);
  int asset_list_load(...);
  int func_00048720(...);
  extern int D_00307D10;
  int state_enter(...);
  int *p;
  int n;
  int **s;

  s = (int **)(param_1 + 0x110);
  p = (int *)func_00116A90(0x254,1,1);
  *s = p;
  *p = 8;
  param_1 = (int)(s - 0x44);
  asset_list_load(param_1,p);
  p[0x19] = *(int *)(param_1 + 0x134);
  n = (int)(*(float *)(p + 0x1b) / *(float *)(*(int *)(param_1 + 0x134) + 0x74)) << 1;
  p[0x20] = n;
  p[0x1a] = func_00048720(D_00307D10,n,p[0x19],param_1);
  state_enter(param_1,p);
}

void _func_000572F0(int p) {
 int **s=(int **)(p+0x110);
 int *o=(int *)_func_00116A90(0x254,1,1); *s=o; *o=10;
 p=(int)(s-0x44);
 asset_list_load(p,o);
 if (_func_0013F2E9(**(int **)(p+0x1c),&_D_001D5180)==0 || _func_0013F2E9(**(int **)(p+0x1c),&_D_001D5174)==0) { o[2]=0; o[1]=0; o[5]=0; }
 o[0x19]=*(int *)(p+0x134);
 int q=o[0x19];
 o[0x20]=(unsigned int)(*(float *)(p+0x138) / *(float *)(q+0x74))*2;
 o[0x1a]=_func_00048720(_D_00307D10,o[0x20],o[0x19],p);
 state_enter(p,o); _func_00048820(*(int *)(o[0x1a]+8),o+0x4e);
}

void func_000573B0(int p) {
 int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...); int func_00048820(...);
 extern int D_00307D10;
 int **s=(int **)(p+0x110);
 int *o=(int *)func_00116A90(0x254,1,1); *s=o;
 p=(int)(s-0x44);
 asset_list_load(p,o);
 float f=*(float *)(p+0x138);
 o[0x1a]=func_00048720(D_00307D10,(unsigned int)((f+f) / *(float *)(*(int *)(p+0x134)+0x74)),*(int *)(p+0x134),p);
 *o=0xb;
 state_enter(p,o);
 *((char*)o+0x174)=1;
 func_00048820(*(int*)(o[0x1a]+8),o+0x4e);
}

void func_00057430(int param_1)
{
  int func_00116A90(...);
  int asset_list_load(...);
  int state_enter(...);
  int **s = (int **)(param_1 + 0x110);
  int *q = (int *)func_00116A90(0x254, 1, 1);
  *s = q;
  param_1 = (int)(s - 0x44);
  q[0x18] = *(int *)(param_1 + 0x130);
  asset_list_load(param_1, q);
  *q = 4;
  state_enter(param_1, q);
  q[0x26] = 0xb;
}

// Load the enemy animations and let SeenHeardAttack override the target or default ranges.
void init_frenzy_enemy(int actor)
{
  extern char str_animation_frames_death, str_animation_frames_hit, str_animation_frames_alert, str_animation_frames_warning, str_attack_item, str_attack_length;
  extern char str_attack_frenzy, str_sleep_to_awake, D_001D29C7, str_seen_heard_attack;
  int func_00116A90(...);
  int object_get_property(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  int object_find_named_target(...);
  int node_copy_front_matrix(...);
  float angle_from_xz(float, float);
  float *weights = (float *)(actor + 0x17c);
  FrenzyEnemyState *enemy = (FrenzyEnemyState *)func_00116A90(sizeof(FrenzyEnemyState), 1, 1);
  float *ranges;

  *(FrenzyEnemyState **)(actor + 0x110) = enemy;
  memset(enemy, 0, sizeof(FrenzyEnemyState));
  enemy->deathFrames = object_get_property(actor, &str_animation_frames_death, 1);
  enemy->hitFrames = object_get_property(actor, &str_animation_frames_hit, 1);
  enemy->alertFrames = object_get_property(actor, &str_animation_frames_alert, 1);
  enemy->warningFrames = object_get_property(actor, &str_animation_frames_warning, 1);
  enemy->attackItem = object_get_property(actor, &str_attack_item, 1);
  enemy->attackLength = object_get_property(actor, &str_attack_length, 1);
  set_actor_model_path(actor);
  enemy->frenzyAnimation = actor_build_anim_set(actor, &str_attack_frenzy);
  enemy->wakeAnimation = actor_build_anim_set(actor, &str_sleep_to_awake);
  set_asset_path(&D_001D29C7);
  ranges = (float *)object_find_named_target(actor, &str_seen_heard_attack);
  if (ranges != 0) {
    enemy->sightRange = ranges[0x15];
    enemy->hearingRange = ranges[0x16];
    enemy->attackRange = ranges[0x17];
  } else {
    enemy->sightRange = 800.0f;
    enemy->hearingRange = 600.0f;
    enemy->attackRange = 200.0f;
  }
  ranges = (float *)object_get_property(actor, &str_seen_heard_attack, 0);
  if (ranges != 0) {
    enemy->sightRange = ranges[0];
    enemy->hearingRange = ranges[1];
    enemy->attackRange = ranges[2];
  }
  weights[1] = 1.0f;
  weights[2] = 1.0f;
  weights[3] = 1.0f;
  weights[4] = 1.0f;
  weights[5] = 1.0f;
  weights[6] = 1.0f;
  weights[7] = 1.0f;
  weights[8] = 1.0f;
  weights[0] = 0;
  weights[9] = 0;
  enemy->unk_0x90 = -1;
  enemy->unk_0x94 = -1;
  node_copy_front_matrix(*(int *)(actor + 0x2c), enemy->initialTransform);
  enemy->initialHeading = angle_from_xz(enemy->initialTransform[2][0], enemy->initialTransform[2][2]);
}

float func_00057610(int a, int p)
{
  float angle_to_player(...);
  float func_00012070(float, float);
  int func_0012F120(...), mesh_get_bone_matrix(...), MatrixMultiplyInPlace(...), func_00068DA0(...), node_set_matrix(...);
  float t, d;
  __declspec(align(16)) float dir[4];
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float rot[16];
  t = angle_to_player(a);
  d = func_00012070(t, *(float *)(p + 0x8c));
  if (d > 0.0f) {
    d -= 0.15f;
    if (d > 0.0f) {
      *(float *)(p + 0x8c) = *(float *)(p + 0x8c) - 0.15f;
      t = d;
    } else {
      *(float *)(p + 0x8c) = t;
      t = 0;
    }
  } else {
    d += 0.15f;
    if (d < 0.0f) {
      *(float *)(p + 0x8c) = *(float *)(p + 0x8c) + 0.15f;
      t = d;
    } else {
      *(float *)(p + 0x8c) = t;
      t = 0;
    }
  }
  func_0012F120(m);
  m[12] = *(float *)(p + 0x60);
  m[13] = *(float *)(p + 0x64);
  m[14] = *(float *)(p + 0x68);
  dir[3] = *(float *)(p + 0x8c);
  dir[0] = 0; dir[1] = 1.0f; dir[2] = 0;
  mesh_get_bone_matrix(*(int *)(a + 0x98), *(int *)(p + 0x90), rot);
  MatrixMultiplyInPlace(rot, m);
  func_00068DA0(m, dir, 0);
  node_set_matrix(*(int *)(a + 0x2c), m, 0);
  return t;
}

