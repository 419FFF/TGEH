/* 9 functions from 0x0004F9B0 to 0x00050858, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct GuardVec { float x, y, z; };
struct GuardMatrix { float m[16]; };
struct GuardAnim { int start, end; float rate; };
struct GuardPath { char pad0[0x600]; int step; char pad604[4]; GuardVec dir; };
struct GuardObject {
  char pad0[0x10];
  unsigned char flags;
  char pad11[0x1b];
  int model;
  char pad30[0x34];
  char anim[0x84];
  GuardVec pos;
  char padF4[0x80];
  char shadow;
};
struct GuardState {
  int pad0;
  GuardAnim *idleAnim;
  char pad8[0x40];
  GuardAnim *walkAnim;
  float *speed;
  char pad50[0x18];
  GuardPath *path;
  char pad6C[0xc];
  float waitRange, waitMin;
  char pad80[8];
  float turnRate;
  char pad8C[0xc];
  int state;
  char pad9C[0x91];
  char fastTurn;
  char pad12E[2];
  float targetHeading;
  int pad134;
  GuardVec goal;
  GuardVec offset;
  float timer, wait;
  float heading;
};

char func_0004F9B0(int param_1, int param_2, unsigned char param_3)
{
  struct Anims { int unk0[2]; int *normal[3]; int unk14[9]; int *alt[3]; };
  unsigned int func_00131310(void);
  int func_000A22B0(int, int, int, int, int, int);
  Anims *anims = (Anims *)param_2;
  bool alt = false;
  unsigned int n = 0;

  if (param_3 & 0x10) {
    alt = true;
    if (anims->alt[0]) {
      n++;
      if (anims->alt[1]) {
        n++;
        if (anims->alt[2])
          n++;
      }
    }
  }
  if (n == 0) {
    if (anims->normal[0]) {
      n++;
      if (anims->normal[1]) {
        n++;
        if (anims->normal[2])
          n++;
      }
    }
  }
  if (n == 0)
    return 0;
  int *anim = 0;
  unsigned int pick = func_00131310() % n;
  if (alt) {
    if (pick == 0) anim = anims->alt[0];
    else if (pick == 1) anim = anims->alt[1];
    else if (pick == 2) anim = anims->alt[2];
  }
  if (anim == 0) {
    if (pick == 0) anim = anims->normal[0];
    else if (pick == 1) anim = anims->normal[1];
    else if (pick == 2) anim = anims->normal[2];
  }
  func_000A22B0(param_1 + 0x64, 1, anim[0], anim[1], anim[2], 0x3e4ccccd);
  return 1;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// Fills the object's asset pointers and default values from the named entries in the
// loader's table: each lookup returns the entry's data or 0 when it is missing.
void asset_list_load(int loader, int obj)
{
  int *func_0009C7A0(int, char *, int);
  char *object_find_named_target(int, char *);
  int func_00115100(int, int);
  extern char str_animation_frames_death[], D_001D5124[], str_animation_frames_hit[], D_001D4DDC[], D_001D4DC4[], D_001D4DAC[];
  extern char D_001D2ACC[], sAnimationFramesStand[], D_001D2A60[], str_animation_frames_warning[], str_attack_item[], D_001D2950[];
  extern char D_001D3314[], D_001D2A30[], D_001D5114[], D_001D5108[], D_001D50F0[], D_001D50D8[];
  extern char D_001D50C0[], str_seen_heard_attack[], D_001D2AA4[], D_001D3304[], D_001D32F4[], D_001D50B4[];
  extern char D_001D5098[], D_001D507C[], D_001D4F48[], D_001D5074[], D_001D5060[], str_CurrentHealth[];
  int *v;
  char *o;

  *(int **)(obj + 0x24) = func_0009C7A0(loader, str_animation_frames_death, 0);
  *(int **)(obj + 0x20) = func_0009C7A0(loader, D_001D5124, 0);
  *(int **)(obj + 0x1c) = func_0009C7A0(loader, str_animation_frames_hit, 0);
  *(int **)(obj + 0x8) = func_0009C7A0(loader, D_001D4DDC, 0);
  *(int **)(obj + 0xc) = func_0009C7A0(loader, D_001D4DC4, 0);
  *(int **)(obj + 0x10) = func_0009C7A0(loader, D_001D4DAC, 0);
  *(int **)(obj + 0x50) = func_0009C7A0(loader, D_001D2ACC, 0);
  *(int **)(obj + 0x4) = func_0009C7A0(loader, sAnimationFramesStand, 0);
  *(int **)(obj + 0x48) = func_0009C7A0(loader, D_001D2A60, 0);
  *(int **)(obj + 0x14) = func_0009C7A0(loader, str_animation_frames_warning, 0);
  *(int **)(obj + 0x2c) = func_0009C7A0(loader, str_attack_item, 0);
  *(int **)(obj + 0x18) = func_0009C7A0(loader, D_001D2950, 0);
  *(int **)(obj + 0x54) = func_0009C7A0(loader, D_001D3314, 0);
  *(int **)(obj + 0x4c) = func_0009C7A0(loader, D_001D2A30, 0);
  *(int **)(obj + 0x5c) = func_0009C7A0(loader, D_001D5114, 0);
  *(int **)(obj + 0x58) = func_0009C7A0(loader, D_001D5108, 0);
  *(int **)(obj + 0x38) = func_0009C7A0(loader, D_001D50F0, 0);
  *(int **)(obj + 0x3c) = func_0009C7A0(loader, D_001D50D8, 0);
  *(int **)(obj + 0x40) = func_0009C7A0(loader, D_001D50C0, 0);

  o = object_find_named_target(loader, str_seen_heard_attack);
  if (o != 0) {
    *(int *)(obj + 0x6c) = *(int *)(o + 0x54);
    *(int *)(obj + 0x70) = *(int *)(o + 0x58);
    *(int *)(obj + 0x74) = *(int *)(o + 0x5c);
  } else {
    *(float *)(obj + 0x6c) = 800.0f;
    *(float *)(obj + 0x70) = 600.0f;
    *(float *)(obj + 0x74) = 200.0f;
  }
  v = func_0009C7A0(loader, str_seen_heard_attack, 0);
  if (v != 0) {
    *(int *)(obj + 0x6c) = v[0];
    *(int *)(obj + 0x70) = v[1];
    *(int *)(obj + 0x74) = v[2];
  }

  v = func_0009C7A0(loader, D_001D2AA4, 0);
  if (v != 0)
    *(int *)(obj + 0x84) = *v;
  else
    *(int *)(obj + 0x84) = 0;

  *(char *)(obj + 0x94) = 0;
  v = func_0009C7A0(loader, D_001D3304, 0);
  if (v != 0) {
    *(char *)(obj + 0x94) = 1;
    *(int *)(obj + 0x8c) = *v;
  }

  v = func_0009C7A0(loader, D_001D32F4, 0);
  if (v != 0)
    *(int *)(obj + 0x88) = *v;
  else
    *(char *)(obj + 0x172) = 1;

  v = func_0009C7A0(loader, D_001D50B4, 0);
  if (v != 0) {
    *(float *)(obj + 0x78) = (float)((unsigned int)v[1] - (unsigned int)v[0]);
    _ReadWriteBarrier();
    *(float *)(obj + 0x7c) = (float)(unsigned int)v[0];
  } else {
    *(float *)(obj + 0x7c) = *(float *)(obj + 0x78) = 10.0f;
  }

  *(int **)(obj + 0x30) = func_0009C7A0(loader, D_001D5098, 0);
  *(int **)(obj + 0x34) = func_0009C7A0(loader, D_001D507C, 0);

  v = func_0009C7A0(loader, D_001D4F48, 0);
  if (v != 0)
    *(int *)(obj + 0x90) = *v;
  else
    *(int *)(obj + 0x90) = 0;

  v = func_0009C7A0(loader, D_001D5074, 0);
  if (v != 0)
    *(int *)(obj + 0x16c) = func_00115100(*(int *)(loader + 0x98), *v);
  else
    *(int *)(obj + 0x16c) = 0;

  *(char *)(obj + 0x173) = 0;
  v = func_0009C7A0(loader, D_001D5060, 0);
  if (v != 0 && *v == 0x3f800000)
    *(char *)(obj + 0x173) = 1;

  *(int **)(obj + 0x134) = func_0009C7A0(loader, str_CurrentHealth, 2);
  *(char *)(obj + 0x95) = 0;
  *(int *)(obj + 0x164) = 0;
  *(char *)(obj + 0x96) = 1;

  *(float *)(loader + 0x17c) = 0;
  *(float *)(loader + 0x180) = 1.0f;
  *(float *)(loader + 0x184) = 1.0f;
  *(float *)(loader + 0x188) = 1.0f;
  *(float *)(loader + 0x18c) = 1.0f;
  *(float *)(loader + 0x190) = 0;
  *(float *)(loader + 0x194) = 1.0f;
  *(float *)(loader + 0x198) = 1.0f;
  *(float *)(loader + 0x19c) = 1.0f;
  *(float *)(loader + 0x1a0) = 1.0f;
}
void func_0004FDE0(int *param_1)
{
  extern int g_player;
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  int *dst = param_1;
  int *src = (int *)(g_player + 0xe8);
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[1] = 0;
  node_get_front_matrix(*(int *)(g_player + 0x2c), &param_1);
  func_0012F7A0(dst, param_1);
}

void func_0004FE30(int p, int q)
{
  int anim_play(...);
  int object_start_reaction_timer(int, float, int, int);
  unsigned int *v = *(unsigned int **)(q + 0x24);
  if (v) {
    anim_play(p + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
    v = *(unsigned int **)(q + 0x24);
    object_start_reaction_timer(p + 0x150, (float)(v[1] - v[0]) / *(float *)&v[2], 0, 0);
  } else {
    object_start_reaction_timer(p + 0x150, 1.0f, 0, 0);
  }
  *(unsigned short *)(p + 0x10) |= 0x80;
  *(int *)(q + 0x98) = 0x82;
}

void func_0004FEC0(int param_1, int param_2)
{
  int func_0007A4D0(...);
  int node_set_enabled(...);
  if (*(char *)(param_1 + 0x175) == '\0') {
    func_0007A4D0(param_1,param_1);
    node_set_enabled(*(undefined4 *)(param_1 + 0x2c),0);
    *(undefined4 *)(param_2 + 0x150) = 0;
    *(undefined4 *)(param_2 + 0x154) = 0x40000000;
    *(undefined4 *)(param_2 + 0x98) = 0x83;
  }
  return;
}

void func_0004FF10(int p,int q) {
 extern float frame_time; int func_0007A5C0(...),find_area_by_name(...),node_unlink(...),node_link(...),object_activate(...);
 if(*(int*)(q+0x154)==0xbf800000)return;
 float t=frame_time+*(float*)(q+0x150); *(float*)(q+0x150)=t;
 if(!(t>*(float*)(q+0x154)))return;
 func_0007A5C0(*(int*)(p+0x2c),p); *(int*)(q+0x154)=0xbf800000;
 int r=find_area_by_name(*(int*)(*(int*)(p+0x20)+8)); int x=*(int*)(p+0x2c);
 node_unlink(x,**(int**)(x+0x2c)); x=*(int*)(p+0x2c);
 node_link(*(int*)(r+0xe0),x,8); object_activate(p);
 *(unsigned short*)(p+0x10)=(*(unsigned short*)(p+0x10)&0xff7f)|0x100;
}

void func_0004FFB0(int param_1, int param_2)
{
  char func_000A24B0(...);
  int func_00115100(...);
  extern char D_001D3600;
  int spawn_sleepy_zs(...);
  float func_00131760(...);
  int anim_play(...);
  int anim_is_playing(...);
  extern float frame_time;
  char func_0004F9B0(...);
  int func_0004F310(...);
  int *puVar1;
  float fVar2;
  char cVar3;
  int iVar4;

  if (*(char *)(param_2 + 0x174) != 0) {
    cVar3 = func_000A24B0(param_1 + 100);
    if (cVar3 != 0) {
      iVar4 = func_00115100(*(int *)(param_1 + 0x98), &D_001D3600);
      if (iVar4 != -1) {
        spawn_sleepy_zs(param_1, iVar4, 0);
      }
      *(char *)(param_2 + 0x174) = 0;
    }
  }
  switch (*(int *)(param_2 + 0x98)) {
  case 2:
    iVar4 = anim_is_playing(param_1 + 100);
    if (iVar4 == 0) {
      *(int *)(param_2 + 0x98) = 0;
    }
    break;
  case 0:
    puVar1 = *(int **)(param_2 + 4);
    *(float *)(param_2 + 0x150) = 0.0f;
    *(float *)(param_2 + 0x154) = (long double)func_00131760() * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x7c);
    anim_play(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
    *(int *)(param_2 + 0x98) = 1;
  case 1:
    fVar2 = frame_time + *(float *)(param_2 + 0x150);
    *(float *)(param_2 + 0x150) = fVar2;
    if (*(float *)(param_2 + 0x154) < fVar2) {
      cVar3 = func_0004F9B0(param_1, param_2, 0);
      if (cVar3 != 0) {
        *(int *)(param_2 + 0x98) = 2;
      }
    }
    break;
  }
  if (*(char *)(param_1 + 0x174) != 0) {
    func_0004F310(param_1, param_2);
  }
}

void func_000500D0(int param_1, int param_2)
{
  int iVar1;
  int new_var;
  int iVar2;
  int iVar3;
  iVar2 = *((int *) (param_2 + 0x68));
  *((undefined4 *) (param_2 + 0x98)) = 0x79;
  *((undefined1 *) (param_2 + 300)) = 0xff;
  new_var = 300;
  iVar3 = *((int *) (iVar2 + 8));
  iVar1 = 0;
  if ((*((int *) (iVar3 + 0xd4))) != 0)
  {
    do
    {
      if (param_1 == (*((int *) ((*((int *) ((*((int *) (iVar2 + 8))) + 0xd8))) + (iVar1 * 8)))))
      {
        *((char *) (param_2 + new_var)) = (char) iVar1;
      }
      iVar1 = iVar1 + 1;
    }
    while (iVar1 != (*((int *) ((*((int *) ((*((int *) (param_2 + 0x68))) + 8))) + 0xd4))));
  }
  return;
}

void func_00050130(GuardObject *obj, GuardState *s)
{
  extern float frame_time;
  float func_00131760(void);
  unsigned int func_00131310(void);
  void func_000A22B0(char *, int, int, int, float, float);
  int func_000A2370(char *);
  void func_00045CC0(GuardPath *, GuardVec *);
  void func_00045D00(GuardPath *, GuardVec *);
  void func_00045C20(GuardPath *, int, int);
  int path_find_to_target(GuardPath *, GuardVec *);
  void func_00046F90(GuardPath *, float, float, float, float, int);
  bool func_000471B0(GuardPath *, GuardVec *, int);
  void func_00047040(GuardPath *);
  float angle_from_xz(float, float);
  float func_00012070(float, float);
  bool func_00045E00(GuardPath *, char *, GuardVec *, char *, float, int, float, int);
  bool func_0004F9B0(GuardObject *, GuardState *, int);
  int func_0004F910(GuardObject *, GuardState *, GuardPath *);
  void func_0004ECC0(GuardObject *, GuardState *);
  void func_0004FE30(GuardObject *, GuardState *);
  void func_0004FEC0(GuardObject *, GuardState *);
  void func_0004FF10(GuardObject *, GuardState *);
  bool func_0004F750(GuardObject *, GuardState *);
  void node_get_front_matrix(int, char **);
  void func_0012F120(GuardMatrix *);
  void func_000475E0(GuardMatrix *, GuardVec *, GuardVec *, float, GuardVec *);
  void func_0004F0F0(GuardObject *, GuardMatrix *, GuardState *);
  void node_set_matrix(int, GuardMatrix *, int);
  void func_0004F310(GuardObject *, GuardState *);
  __declspec(align(16)) GuardMatrix matrix;
  GuardAnim *anim;

  switch (s->state) {
  case 0x79:
    s->path->step = 0;
    s->timer = 0;
    s->wait = func_00131760() * s->waitRange + s->waitMin;
    anim = s->idleAnim;
    if (anim) {
      s->state = 0x7a;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
      s->wait *= 0.5f;
      func_00045CC0(s->path, &s->goal);
      func_00045D00(s->path, &s->goal);
    } else {
      anim = s->walkAnim;
      s->state = 0x7c;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
    }
    break;
  case 0x7a:
    if (!(obj->flags & 0x20))
      s->timer = frame_time + s->timer;
    if (s->timer >= s->wait) {
      if (!(func_00131310() & 1) && func_0004F9B0(obj, s, 0)) {
        s->state = 0x7b;
      } else {
        anim = s->walkAnim;
        s->state = 0x7c;
        func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        s->timer = 0;
        s->wait = func_00131760() * s->waitRange + s->waitMin;
      }
    }
    break;
  case 0x7b:
    if (!func_000A2370(obj->anim)) {
      if (func_00131310() % 3 == 0 && s->idleAnim) {
        s->state = 0x79;
      } else {
        anim = s->walkAnim;
        s->state = 0x7c;
        func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        s->path->step = 0;
      }
    }
    break;
  case 0x7c:
    s->path->step = 0;
    func_00045CC0(s->path, &s->goal);
    func_00045D00(s->path, &s->goal);
    func_00045C20(s->path, 1, 0);
    if (path_find_to_target(s->path, &s->goal))
      break;
    s->state = 0x7d;
    s->timer = 0;
    s->wait = func_00131760() * s->waitRange + s->waitMin;
    anim = s->walkAnim;
    func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
    func_00046F90(s->path, *s->speed, frame_time, s->turnRate, 10.0f, 0);
  case 0x7d:
    s->timer = frame_time + s->timer;
    if (s->timer >= s->wait && func_000471B0(s->path, &s->goal, 0) && func_0004F9B0(obj, s, 0)) {
      s->state = 0x7b;
      return;
    }
    if ((obj->flags & 0x20) && s->idleAnim) {
      func_00047040(s->path);
      s->state = 0x79;
      break;
    }
    if (!func_000A2370(obj->anim)) {
      anim = s->walkAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
    }
    switch (func_0004F910(obj, s, s->path)) {
    case 3:
      s->state = 0x80;
      s->targetHeading = angle_from_xz(s->path->dir.x, s->path->dir.z);
      break;
    case 2:
      func_00045CC0(s->path, &s->goal);
      func_00045D00(s->path, &s->goal);
      func_00045C20(s->path, 1, 0);
      if (!path_find_to_target(s->path, &s->goal))
        func_00046F90(s->path, *s->speed, frame_time, s->turnRate * 0.5f, 10.0f, 0);
      else
        s->state = 0x79;
      break;
    }
    func_0004ECC0(obj, s);
    break;
  case 0x80: {
    float turn = func_00012070(s->heading, s->targetHeading);
    if (!s->fastTurn)
      turn *= 0.5f;
    if (turn > 0.16f) {
      s->heading += 0.16f;
    } else if (turn < -0.16f) {
      s->heading -= 0.16f;
    } else {
      s->path->step = 0;
      s->heading = s->targetHeading;
      s->state = 0x7c;
    }
    break;
  }
  case 0x7e:
    if (!func_000A2370(obj->anim)) {
      GuardVec next;
      s->path->step = 0;
      func_00045CC0(s->path, &s->goal);
      func_00045D00(s->path, &s->goal);
      func_00045C20(s->path, 1, 0);
      if (!path_find_to_target(s->path, &next)) {
        s->path->step = 0;
        s->timer = 0;
        s->wait = func_00131760() * s->waitRange + s->waitMin;
        func_00046F90(s->path, *s->speed, frame_time, s->turnRate * 0.5f, 10.0f, 0);
        anim = s->walkAnim;
        func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        s->state = 0x7d;
      } else {
        char *node;
        node_get_front_matrix(obj->model, &node);
        if (!func_00045E00(s->path, s->pad9C, &s->goal, node + 0x20, *s->speed, 0, s->turnRate, 0)) {
          anim = s->walkAnim;
          s->state = 0x7f;
          func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        } else {
          s->state = 0x81;
        }
      }
    }
    break;
  case 0x81:
    func_0004FE30(obj, s);
    break;
  case 0x82:
    func_0004FEC0(obj, s);
    break;
  case 0x83:
    func_0004FF10(obj, s);
    break;
  case 0x7f:
    if (!func_000A2370(obj->anim)) {
      anim = s->walkAnim;
      func_000A22B0(obj->anim, 2, anim->start, anim->end, anim->rate, 0.1f);
    }
    if (func_0004F750(obj, s))
      s->state = 0x7c;
    break;
  }

  func_0012F120(&matrix);
  GuardVec pos;
  pos.x = obj->pos.x;
  pos.z = obj->pos.z;
  pos.y = 0.0f;
  func_000475E0(&matrix, &pos, &s->goal, s->heading, &s->offset);
  func_0004F0F0(obj, &matrix, s);
  node_set_matrix(obj->model, &matrix, 1);
  if (obj->shadow)
    func_0004F310(obj, s);
}
