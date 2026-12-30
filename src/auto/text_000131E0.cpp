/* 12 functions from 0x00012DC0 to 0x00013B52, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "ghidra.h"
struct V4_13790 { int a, b, c, d; };
struct Param13790 { int id; unsigned short kind; unsigned short type; V4_13790 value; };
struct Defaults13790 { int unk0; unsigned short count; Param13790 *params; };
struct Overrides13790 { char unk0[0xe]; unsigned short count; Param13790 *params; };
struct Actor13790
{
    char unk0[0x11];
    unsigned char flags;
    char unk12[3];
    unsigned char state;
    char unk16[6];
    Defaults13790 *defaults;
    Overrides13790 *overrides;
    V4_13790 *values;
    int unk28;
    int model;
    char unk30[0x120];
    int unk150[11];
};
struct StateFuncs13790 { void (*enter)(Actor13790 *); void (*update)(Actor13790 *); void (*leave)(Actor13790 *); };
struct Slot13790 { unsigned short used; unsigned short id; Actor13790 *actor; char unk8[0x38]; };
struct SlotInfo13790 { char unk0[0x14]; unsigned int count; };
struct Slots13790 { char unk0[0x1c]; SlotInfo13790 *info; char unk20[8]; Slot13790 *slots; };

/* func_00012D60, as it is inlined here */
static __forceinline void set_state_13790(Actor13790 *actor, unsigned int next)
{
    extern int g_player;
    extern void *D_001E3628[], *D_001E3620[];
    void func_000F8FA0(int);
    if ((int)actor == g_player && next != 0x15 && next != 0)
        return;
    if (D_001E3628[actor->state * 3])
        ((void (*)(Actor13790 *))D_001E3628[actor->state * 3])(actor);
    actor->state = (unsigned char)next;
    if (D_001E3620[(unsigned char)next * 3])
        ((void (*)(Actor13790 *))D_001E3620[(unsigned char)next * 3])(actor);
    func_000F8FA0((int)actor);
}

void func_000131E0(float*p){extern float float_0_0,D_001D28AC;if(*p<float_0_0)*p=(float)((double)*p+D_001D28AC);if(*p>D_001D28AC)*p-=D_001D28AC;}

void func_00013220(int param_1)
{
  int func_00110300(...);
  extern undefined D_001D28B0;
  int node_copy_front_matrix(...);
  undefined4 uVar1;
  
  uVar1 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D28B0),0x18);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  node_copy_front_matrix(uVar1,param_1 + 0x120);
  return;
}

void func_00013250(int p)
{
  int MatrixStore(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int node_set_matrix(...);
  __declspec(align(16)) float v[3];
  __declspec(align(16)) float dir[4];
  __declspec(align(16)) char mat[64];
  volatile float *ang = (volatile float *)(p + 0x114);
  float *src;
  MatrixStore(mat, p + 0x120);
  *ang = *ang + 0.3f;
  if (*ang < 0.0f) *ang = *ang + 6.283185f;
  if (*ang > 6.283185f) *ang = *ang - 6.283185f;
  *(unsigned int *)&dir[3] = *(volatile unsigned int *)ang;
  dir[0] = 0.0f;
  dir[1] = 0.0f;
  dir[2] = -1.0f;
  src = *(float **)(p + 0x110);
  ((unsigned int *)v)[0] = ((unsigned int *)src)[0];
  ((unsigned int *)v)[1] = ((unsigned int *)src)[1];
  ((unsigned int *)v)[2] = ((unsigned int *)src)[2];
  func_0012F7A0(v, mat);
  func_00068DA0(mat, dir, v);
  node_set_matrix(*(int *)(p + 0x110), mat, 0);
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void func_00013350(int arg)
{
  extern char D_001D28F0;
  extern char D_001D28D0;
  extern char D_001D28C4;
  extern float D_001D28E4;
  extern float D_001D28E0;
  extern float D_001D28DC;
  double new_var4;
  extern float D_001D2868;
  extern float frame_time;
  int func_00116A90(int, int, int);
  char **object_get_property(int, char *, int);
  int func_00110300(int, char *, int);
  float func_00131760(void);
  float new_var2;
  unsigned int func_00131310(void);
  int node_copy_front_matrix(int, int);
  int func_0013E469(char *, char *, ...);
  unsigned int new_var3;
  int *new_var;
  int sound_find_by_path(char *);
  char buf[0x80];
  float f;
  long double p;
  int s;
  new_var3 = arg + 0xc;
  s = func_00116A90(0x60, 1, 1);
  *((int *) (arg + 0x110)) = s;
  strcpy(buf, *object_get_property(arg, &D_001D28F0, 0));
  strcat(buf, "spin");
  *((int *) (s + 0x40)) = func_00110300(*((int *) (arg + 0x2c)), buf, 0x18);
  new_var = (int *) new_var3;
  f = (((long double) func_00131760()) * D_001D28E4) + D_001D28E0;
  if (func_00131310() & 1)
  {
    p = ((long double) frame_time) * f;
    *((float *) (s + 0x48)) = (float) (p * D_001D2868);
  }
  else
  {
    p = ((long double) frame_time) * f;
    new_var4 = p * D_001D28DC;
    new_var2 = (float) new_var4;
    *((float *) (s + 0x48)) = new_var2;
  }
  *((int *) (s + 0x44)) = 0;
  node_copy_front_matrix(*((int *) (s + 0x40)), s);
  func_0013E469(buf, &D_001D28D0, *((int *) new_var3));
  *((int *) (s + 0x4c)) = sound_find_by_path(buf);
  func_0013E469(buf, &D_001D28C4, *new_var);
  *((int *) (s + 0x50)) = sound_find_by_path(buf);
  *((char *) (s + 0x54)) = 0;
}

#pragma optimize("y", on)
void func_00013470(int p)
{
    int MatrixStore(...);
    float fabs_f(float);
    int func_00103990(...);
    int func_0012F7A0(...);
    int func_00068DA0(...);
    int node_set_matrix(...);
    __declspec(align(16)) int position[3];
    __declspec(align(16)) float direction[4];
    __declspec(align(16)) char matrix[64];
    extern float float_0_0;
    int state = *(int *)(p + 0x110);
    if (*(int *)(state + 0x40) && (double)float_0_0 != (double)*(float *)(state + 0x48)) {
        MatrixStore(matrix, state);
        float *angle = (float *)(state + 0x44);
        float value = (float)((double)angle[1] + angle[0]);
        *angle = value;
        if (fabs_f(value) > 6.28318548f) {
            func_00103990(*(int *)(state + 0x4c), 0);
            *(char *)(state + 0x54) = 0;
        } else if (fabs_f(*angle) > 3.14159274f && !*(char *)(state + 0x54)) {
            func_00103990(*(int *)(state + 0x50), 0);
            *(char *)(state + 0x54) = 1;
        }
        func_000131E0(angle);
        double rotation = *angle;
        int *src = *(int **)(p + 0x2c);
        direction[3] = (float)rotation;
        direction[0] = 0.0f;
        direction[1] = 1.0f;
        direction[2] = 0.0f;
        position[0] = src[0];
        position[1] = src[1];
        position[2] = src[2];
        func_0012F7A0(position, matrix);
        func_00068DA0(matrix, direction, position);
        node_set_matrix(*(int *)(state + 0x40), matrix, 0);
    }
}
#pragma optimize("", on)
void func_000135A0(char *a)
{
  int object_get_property(...);
  int anim_play(...);
  int func_00099E70(...);
  extern char prop_animation_frames_death;
  extern char str_CurrentHealth;
  unsigned int *new_var;
  unsigned int *p = (unsigned int *) object_get_property(a, &prop_animation_frames_death, 0);
  anim_play(a + 100, 1, *(new_var = &p[0]), p[1], p[2], 0x3e4ccccd);
  a[0x110] = 0;
  float *f = (float *) (a + 0x114);
  *f = ((float) (p[1] - (*new_var))) / (*((float *) (&p[2])));
  f[1] = 0.0f;
  *((float *) (a + 0x164)) = (float) ((double) (*f));
  a[0x175] = 1;
  func_00099E70(a + 0x170, 0, 0);
  *((unsigned short *) (a + 0x10)) |= 0x80;
  *((int *) object_get_property(a, &str_CurrentHealth, 3)) = 0;
}

void _func_00013650(int param_1)
{
  extern float frame_time;
  extern int D_00307DF8;
  extern char D_001E3628;
  extern void (*D_001E3698)(int);
  int func_000A2370(...);
  int func_0007A4D0(...);
  int node_set_enabled(...);
  int func_0007A5C0(...);
  int func_000F8FA0(...);
  int find_area_by_name(...);
  int node_unlink(...);
  int node_link(...);
  int object_activate(...);
  int anim;
  void (*fn)(int);
  switch (*(unsigned char *)(param_1 + 0x110)) {
  case 0:
    if (func_000A2370(param_1 + 100) == 0) {
      func_0007A4D0(param_1, param_1);
      node_set_enabled(*(int *)(param_1 + 0x2c), 0);
      *(float *)(param_1 + 0x118) = 0.0f;
      *(float *)(param_1 + 0x114) = 2.0f;
      *(unsigned char *)(param_1 + 0x110) = 1;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 0x114) != 0xbf800000) {
      *(float *)(param_1 + 0x118) += frame_time;
      if (*(float *)(param_1 + 0x118) > *(float *)(param_1 + 0x114)) {
        func_0007A5C0(*(int *)(param_1 + 0x2c), param_1);
        *(int *)(param_1 + 0x114) = 0xbf800000;
        if (param_1 != D_00307DF8) {
          fn = *(void (**)(int))(&D_001E3628 + *(unsigned char *)(param_1 + 0x15) * 12);
          if (fn)
            fn(param_1);
          *(unsigned char *)(param_1 + 0x15) = 10;
          if (D_001E3698)
            D_001E3698(param_1);
          func_000F8FA0(param_1);
        }
        anim = find_area_by_name(*(int *)(*(int *)(param_1 + 0x20) + 8));
        node_unlink(*(int *)(param_1 + 0x2c), **(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
        node_link(*(int *)(anim + 0xe0), *(int *)(param_1 + 0x2c), 8);
        object_activate(param_1);
        *(unsigned short *)(param_1 + 0x10) = (*(unsigned short *)(param_1 + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  }
}

// Resets an actor for a new spawn: copies its kind-2 parameter defaults into the value
// slots, applies the overrides (all but type 1), places the model from the actor's
// matrix, clears the unk150 block, and marks the actor's slot in D_00308158 as used.
void func_00013790(Actor13790 *actor)
{
  void func_0009C8B0(Actor13790 *, int, V4_13790);
  char func_0009D110(Actor13790 *, float *);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int node_set_opacity(...);
  int object_deactivate(...);
  extern Slots13790 *D_00308158;
  extern int D_003251D4;
  __declspec(align(16)) float matrix[13];
  unsigned int i;
  int valueCount;

  valueCount = 0;
  for (i = 0; i < actor->defaults->count; i++) {
    if (actor->defaults->params[i].kind == 2) {
      switch (actor->defaults->params[i].type) {
      case 0:
        actor->values[valueCount].a = actor->defaults->params[i].value.a;
        break;
      case 2:
        actor->values[valueCount].a = actor->defaults->params[i].value.a;
        actor->values[valueCount].b = actor->defaults->params[i].value.b;
        actor->values[valueCount].c = actor->defaults->params[i].value.c;
        actor->values[valueCount].d = actor->defaults->params[i].value.d;
        break;
      case 3:
        actor->values[valueCount].a = actor->defaults->params[i].value.a;
        actor->values[valueCount].b = actor->defaults->params[i].value.b;
        actor->values[valueCount].c = actor->defaults->params[i].value.c;
        break;
      }
      valueCount++;
    }
  }
  if (actor->overrides) {
    for (i = 0; i < actor->overrides->count; i++) {
      if (actor->overrides->params[i].type != 1)
        func_0009C8B0(actor, actor->overrides->params[i].id, actor->overrides->params[i].value);
    }
  }
  if (func_0009D110(actor, matrix)) {
    node_set_matrix(actor->model, matrix, 1);
    node_commit_matrix(actor->model);
  }
  memset(actor->unk150, 0, sizeof(actor->unk150));
  node_set_opacity(actor->model, 0x3f800000, 1);
  object_deactivate(actor);
  set_state_13790(actor, *(volatile unsigned char *)&actor->state);
  actor->flags &= ~1;
  for (i = 0; i < D_00308158->info->count; i++) {
    if (D_00308158->slots[i].id == D_003251D4 && D_00308158->slots[i].actor == actor)
      D_00308158->slots[i].used = 1;
  }
}

void func_000139C0(float*p,undefined4 q){float sqrt_f(float);int sincos_f(...);extern float float_1_0;float u[2];float c,s;float w[2];float d=p[0]*p[0]+p[1]*p[1];float len=sqrt_f(d);float inv=float_1_0/len;p[0]*=inv;p[1]*=inv;w[0]=p[0];w[1]=p[1];u[0]=-p[1];u[1]=p[0];sincos_f(q,&c,&s);p[0]=(c*u[0]+s*w[0])*len;p[1]=(c*u[1]+s*w[1])*len;}

void _func_00013A70(int param_1)
{
  int func_00116A90(...);
  int object_get_property(...);
  extern char sAnimationFramesStand, D_001D2950, str_seen_heard_attack, D_001D2934, D_001D2928;
  int object_find_named_target(...);
  int func_0009CC90(...);
  int *puVar1;
  int uVar2;
  int *puVar3;
  int iVar4;
  int **s = (int **)(param_1 + 0x110);

  puVar1 = (int *)func_00116A90(0x34, 1, 1);
  *s = puVar1;
  param_1 = (int)s - 0x110;
  memset(puVar1, 0, 0x34);
  uVar2 = object_get_property(param_1, &sAnimationFramesStand, 0);
  puVar1[2] = uVar2;
  uVar2 = object_get_property(param_1, &D_001D2950, 0);
  puVar1[1] = uVar2;
  iVar4 = object_find_named_target(param_1, &str_seen_heard_attack);
  if (iVar4 != 0) {
    puVar1[4] = *(int *)(iVar4 + 0x54);
    puVar1[5] = *(int *)(iVar4 + 0x58);
    puVar1[6] = *(int *)(iVar4 + 0x5c);
  } else {
    puVar1[4] = 0x44480000;
    puVar1[5] = 0x44160000;
    puVar1[6] = 0x43480000;
  }
  puVar3 = (int *)object_get_property(param_1, &str_seen_heard_attack, 0);
  if (puVar3 != 0) {
    puVar1[4] = *puVar3;
    puVar1[5] = puVar3[1];
    puVar1[6] = puVar3[2];
  }
  uVar2 = func_0009CC90(param_1, &D_001D2934);
  puVar1[3] = uVar2;
  iVar4 = object_get_property(param_1, &D_001D2928, 0);
  if (iVar4 == 0) {
    puVar1[0xb] = 0x3f800000;
  }
  *puVar1 = 0;
  puVar1[10] = 0;
  *(char *)(puVar1 + 0xc) = 1;
}

