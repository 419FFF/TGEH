/* 6 functions from 0x00013B60 to 0x00014A23, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec13B60 { float x, y, z; };

#include "actor_colour.h"

/* what func_00013FB0's object keeps at +0x110 */
struct S_00013FB0 {
  int state;
  int unk4[5];
  Vec13B60 *anim18, *anim1C;
  int unk20[4];
  int *unk30;
  int unk34[8];
  Vec13B60 *anim54;
  float *unk58;
  int unk5C[4];
  char *path;
  int unk70[6];
  int unk88, unk8C, unk90, unk94;
  char unk98, pad99[3];
  int behaviour;
  int unkA0[36];
  char pad130, unk131, pad132[2];
  float unk134;
  int unk138;
  Vec13B60 target, unk148;
  float timer, timeout, angle, speed;
  int unk164[61];
  Vec13B60 *anim258, *anim25C, *anim260;
  int unk264, unk268;
  float unk26C;
  int unk270, count, sound;
  char unk27C;
};

#pragma optimize("t", on)
/* Enemy attack state machine, run once per frame. State 0 starts the wind-up animation, 1 waits
   and watches for the player (falling through to 2 once it sees them), 2 aims at the player and
   plays the strike animation, and 3 waits for it to finish, then hits the player if it lands. */
void func_00013B60(int enemy)
{
  int func_0007E470(int);
  void anim_play(int, int, float, float, float, float);
  int enemy_sense_player(int, int *, int, int, int, int);
  void node_get_front_matrix(int, int *);
  void func_0012F7A0(float *, int);
  float func_0012EA60(float *);
  void vec3_scale_in_place(float *, float);
  int anim_is_playing(int);
  void node_copy_front_matrix(int, float *);
  float *object_get_property(int, char *, int);
  char func_00012120(int, float *, float *, float *, int);
  void func_0003F820(int, int *);
  extern float float_0_0, frame_time;
  extern int g_player;
  extern char D_001D2878[];
  int *s = *(int **)(enemy + 0x110);

  if (!*(int *)(enemy + 0x60))
    func_0007E470(enemy);
  switch (*s) {
  case 0: {
    float *v = (float *)s[2];
    anim_play(enemy + 0x64, 2, v[0], v[1], v[2], 0.2f);
    *s = 1;
  }
  case 1:
    if (*(float *)(s + 10) <= float_0_0) {
      if (enemy_sense_player(enemy, s + 4, 0, 0, 25, 0) & 1)
        *s = 2;
      else
        *(char *)(s + 12) = 1;
    } else {
      *(float *)(s + 10) -= frame_time;
    }
    break;
  case 2: {
    if (*(char *)(s + 12)) {
      int a, b;
      __declspec(align(16)) float target[3];
      __declspec(align(16)) float origin[3];
      float *v;
      *(char *)(s + 12) = 0;
      node_get_front_matrix(*(int *)(enemy + 0x2c), &a);
      v = (float *)(s[3] + 0x48);
      origin[0] = v[0];
      origin[1] = v[1];
      origin[2] = v[2];
      func_0012F7A0(origin, a);
      v = (float *)(g_player + 0xe8);
      target[0] = v[0];
      target[1] = v[1];
      target[2] = v[2];
      node_get_front_matrix(*(int *)(g_player + 0x2c), &b);
      func_0012F7A0(target, b);
      *(float *)(s + 7) = target[0] - origin[0];
      *(float *)(s + 8) = 0.0f;
      *(float *)(s + 9) = target[2] - origin[2];
      func_0012EA60((float *)(s + 7));
      vec3_scale_in_place((float *)(s + 7), 500.0f);
    }
    float *v = (float *)s[1];
    anim_play(enemy + 0x64, 1, v[0], v[1], v[2], 0.2f);
    *s = 3;
    break;
  }
  case 3: {
    __declspec(align(16)) float m[16];
    if (!anim_is_playing(enemy + 0x64)) {
      *s = 0;
      s[10] = s[11];
      break;
    }
    node_copy_front_matrix(*(int *)(enemy + 0x2c), m);
    float *v = object_get_property(enemy, D_001D2878, 0);
    if (func_00012120(enemy, (float *)(s[3] + 0x48), (float *)(s[3] + 0x54), m, v ? (unsigned char)*v : 1)) {
      int *q = *(int **)(g_player + 0x110);
      float *hit_dir = (float *)(q + 0x53);
      hit_dir[0] = *(float *)(s + 7);
      hit_dir[1] = *(float *)(s + 8);
      hit_dir[2] = *(float *)(s + 9);
      switch (*q) {
      case 5:
        if (q[0xc4] < 5)
          *((char *)q + 0x347) = 1;
        else
          *((char *)q + 0x1a5) = 1;
        break;
      default:
        func_0003F820(g_player, q);
        *q = 4;
        *(float *)(q + 0x104) = 1.0f;
        *((char *)q + 0x1a5) = 1;
        break;
      }
      q[0x26] = 0;
      q[0x27] = 0;
      q[0x28] = 0;
    }
    break;
  }
  }
  *(char *)(enemy + 0x174) = 0;
}
#pragma optimize("", on)
int _func_00013E30(void *arg)
{
    int heap_free(...);
    return heap_free(*(int *)((char *)arg + 0x110));
}

void func_00013E50(int p)
{
  int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
  int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...); int object_get_property(...);
  extern int D_00307D10;
  extern char D_001D29D0, D_001D29C8, D_001D29C7, D_001D29B0, D_001D2998, D_001D2980;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x280, 1, 1);
  unsigned int *y;
  int n;
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0xa0; i++) x[i] = 0;
  y = x + 1;
  asset_list_load(p, y);
  w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
  w[1] = 0x3f800000; w[8] = 0x3f800000;
  x[0xd] = x[7];
  *((char*)x + 0x99) = 0;
  x[0x1a] = *(unsigned int*)(p + 0x134);
  n = (int)((long double)*(float*)(p + 0x138) / *(float*)(x[0x1a] + 0x74)) << 1;
  x[0x21] = n;
  x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
  x[0x19] = *(unsigned int*)(p + 0x130);
  x[1] = 5;
  state_enter(p, y);
  x[0x9c] = 0;
  set_actor_model_path(p);
  x[0x99] = actor_build_anim_set(p, &D_001D29D0);
  x[0x9a] = actor_build_anim_set(p, &D_001D29C8);
  set_asset_path(&D_001D29C7);
  x[0x96] = object_get_property(p, &D_001D29B0, 0);
  x[0x97] = object_get_property(p, &D_001D2998, 0);
  y = (unsigned int*)object_get_property(p, &D_001D2980, 0);
  *((char*)x + 0x27c) = 0;
  x[0x98] = (unsigned int)y;
  x[0x9e] = 0xffffffff;
}

/* func_00013FB0's shorthands */
#define ANIM (param_1 + 0x64)
#define MODEL (*(int *)(param_1 + 0x2c))
#define HIT (*(char *)(param_1 + 0x174))
#define PLAY(n, v, blend) anim_play(ANIM, n, (v)->x, (v)->y, (v)->z, blend)

void func_00013FB0(int param_1)
{
  extern char D_001D29E4[];
  extern char D_0000FFFF[];
  extern float float_epsilon_1e_6;
  extern float frame_time;
  extern int g_player;
  int func_00115100(int, char *);
  int enemy_sense_player(int, int *, int, int, int, int);
  int func_00131310();
  void func_000A1D10(int, int, int, char *, float, float);
  float object_get_scaled_damage(int);
  void anim_play(int, int, float, float, float, float);
  int anim_is_playing(int);
  void object_release_group_slot(int);
  void func_00056C00(int, int *);
  int func_000A1F50(int);
  void node_get_front_matrix(int, int *);
  void func_000124E0(int, int, int, float);
  float angle_to_player(int);
  float func_00012070(float, float);
  void func_00047040(char *);
  void vec3_scale(Vec13B60 *, int, float);
  void vec3_add(Vec13B60 *, Vec13B60 *, Vec13B60 *);
  Vec13B60 *new_var2;
  bool func_00047260(int, int, Vec13B60 *, Vec13B60 *);
  bool func_000471B0(char *, Vec13B60 *, int);
  void func_00045CC0(char *, Vec13B60 *);
  void func_00045D00(char *, Vec13B60 *);
  void func_00045C20(char *, int, int);
  void node_copy_front_matrix(int, float *);
  int func_00045F80(char *, float *);
  void func_00046F90(char *, float, float, int, float, int);
  void func_0004ECA0(int, int *);
  void func_0004ECC0(int, int *);
  int func_0004F910(int, int *, char *);
  float angle_from_xz(int, int);
  Vec13B60 *new_var;
  char func_0004F1D0(int);
  void func_0007C3F0(float, unsigned int, int, int);
  void func_00045AF0(int, Vec13B60 *, int);
  void func_0012F120(float *);
  void func_000475E0(float *, Vec13B60 *, Vec13B60 *, float, Vec13B60 *);
  void func_0004F0F0(int, float *, int *);
  void node_set_matrix(int, float *, int);
  void func_0004F310(int, int *);
  void func_0007C4C0(int);
  S_00013FB0 *s = *((S_00013FB0 **) (param_1 + 0x110));
  __declspec(align(16)) float matrix[16];
  if (s->sound == (-1))
  {
    s->sound = func_00115100(*((int *) (param_1 + 0x98)), D_001D29E4);
  }
  if (s->state == 0)
  {
    switch (s->behaviour)
    {
      case 0x32:
        if ((!s->unk27C) && (enemy_sense_player(param_1, s->unk70, s->unk94, s->unk88, 1, 0) & 0x10))
      {
        if ((func_00131310() % 2) == 0)
        {
          func_000A1D10(s->unk264, 1, 0, D_0000FFFF, 24.0f, 0.2f);
          s->state = 1;
        }
        s->unk27C = 1;
      }
        break;

      case 0x2f:
        s->unk27C = 1;
        break;

      case 0x3c:
        s->state = 4;
        break;

      case 0x35:
        s->state = 2;
        break;

      case 0x39:
        s->state = 0xb;
        break;

    }

  }
  if (HIT)
  {
    if ((s->state != 5) && (s->state != 4))
    {
      if ((*((int *) (param_1 + 0x178))) == 5)
      {
        if (((((s->state == 6) || (s->state == 7)) || (s->state == 2)) || (s->state == 3)) || (((s->state == 0) && (s->behaviour != 0x2f)) && (s->behaviour != 0x30)))
        {
          PLAY(1, s->anim18, 0.2f);
          s->state = 0xc;
        }
        else
          if (((s->state == 0) || (s->state == 8)) || (s->state == 9))
        {
          goto update;
        }
        else
        {
          object_release_group_slot(param_1);
          s->state = 8;
          s->unk26C = 1.5f;
        }
      }
      else
        if (object_get_scaled_damage(param_1) < float_epsilon_1e_6)
      {
        func_000A1D10(s->unk268, 1, 0, D_0000FFFF, 24.0f, 0.05f);
        s->state = 0xd;
      }
      else
      {
        goto update;
      }
    }
    HIT = 0;
  }
  update:
  switch (s->state)
  {
    case 0xc:

    case 0xd:
      if (func_000A1F50(*((int *) (param_1 + 0x84))) == 0)
    {
      if (func_0004F1D0(param_1))
      {
        s->state = 0;
        s->behaviour = 0x31;
        return;
      }
      else
      {
        s->state = 0;
        s->behaviour = 0x33;
        return;
      }
    }
      break;

    case 1:
      if (func_000A1F50(s->unk264) == 0)
    {
      PLAY(2, s->anim54, 0.2f);
      s->state = 0;
      func_00056C00(param_1, s->unk4);
    }
      break;

    case 2:
      PLAY(1, s->anim1C, 0.2f);
      s->state = 3;

    case 3:
    {
      float angle;
      int position;
      node_get_front_matrix(MODEL, &position);
      func_000124E0(param_1, position, *s->unk30, 15.0f);
      angle = angle_to_player(param_1);
      float turn = func_00012070(s->angle, angle);
      if (turn > 0.1f)
      {
        s->angle += 0.1f;
      }
      else
        if (turn < (-0.1f))
      {
        s->angle -= 0.1f;
      }
      else
      {
        s->angle = angle;
      }
      if (anim_is_playing(ANIM))
      {
        break;
      }
      object_release_group_slot(param_1);
      s->state = 6;
      break;
    }

    case 4:
      PLAY(1, s->anim258, 0.0f);
      s->state = 5;
      s->count = 0;
      s->speed = ((*s->unk58) * (*((float *) (s->path + 0x600)))) * 0.8f;
      *((float *) (s->path + 0x600)) = 0.0f;
      s->behaviour = 0x3d;
      func_00047040(s->path);

    case 5:
    {
      int node;
      int position;
      Vec13B60 step;
      Vec13B60 point;
      Vec13B60 normal;
      node_get_front_matrix(MODEL, &position);
      func_000124E0(param_1, position, *s->unk30, 15.0f);
      node_get_front_matrix(MODEL, &node);
      vec3_scale(&step, node + 0x20, frame_time * s->speed);
      new_var2 = &step;
      vec3_add(&point, &s->target, new_var2);
      if ((!func_00047260(param_1, *((int *) (s->path + 8)), &point, &normal)) && func_000471B0(s->path, &point, 0))
      {
        s->target = point;
      }
      if (anim_is_playing(ANIM))
      {
        break;
      }
      if ((++s->count) == 4)
      {
        object_release_group_slot(param_1);
        s->state = 8;
      }
      else
      {
        PLAY(1, s->anim258, 0.0f);
      }
      break;
    }

    case 8:
      PLAY(2, s->anim25C, 0.2f);
      func_000204F0(param_1);
      s->unk26C = 1.5f;
      func_0007C3F0(1.5f, 0xff00ff00, param_1, s->sound);
      s->state = 9;

    case 9:
      s->unk26C -= frame_time;
      if (!(s->unk26C <= 0.0f))
    {
      break;
    }
      PLAY(1, s->anim260, 0.2f);
      func_0001E500(param_1);
      s->state = 10;

    case 10:
      if (anim_is_playing(ANIM))
    {
      break;
    }
      s->state = 6;

    case 11:
      if (anim_is_playing(ANIM))
    {
      break;
    }
      *((char *) (param_1 + 0x175)) = 0;
      func_00045AF0(param_1, s->anim54, 1);
      s->state = 6;
      break;

    case 6:
      *((int *) (s->path + 0x600)) = 0;
      s->timer = 0.0f;
      s->timeout = 3.0f;
      func_00045CC0(s->path, &s->target);
      func_00045D00(s->path, &s->target);
      func_00045C20(s->path, 1, 0);
      node_copy_front_matrix(*((int *) (g_player + 0x2c)), matrix);
      if (func_00045F80(s->path, &matrix[12]) == 0)
    {
      func_00046F90(s->path, *s->unk58, frame_time, s->unk8C, 10.0f, 0);
      s->state = 7;
    }
    else
    {
      func_0004ECA0(param_1, s->unk4);
      s->behaviour = 0x33;
      s->state = 0;
      func_00056C00(param_1, s->unk4);
      break;
    }

    case 7:
      s->timer += frame_time;
      if (s->timer >= s->timeout)
    {
      func_0004ECA0(param_1, s->unk4);
      s->behaviour = (func_0004F1D0(param_1)) ? (0x31) : (0x33);
      s->state = 0;
      func_00056C00(param_1, s->unk4);
      break;
    }
      if (!anim_is_playing(ANIM))
    {
      PLAY(2, s->anim54, 0.2f);
    }
      switch (func_0004F910(param_1, s->unk4, s->path))
    {
      case 3:
        s->behaviour = 0x80;
        s->state = 0;
        s->unk134 = angle_from_xz(*((int *) (s->path + 0x608)), *((int *) (s->path + 0x610)));
        s->unk131 = 1;
        break;

      case 2:
        new_var = &s->target;
        func_00045CC0(s->path, &s->target);
        func_00045D00(s->path, new_var);
        func_00045C20(s->path, 1, 0);
        node_copy_front_matrix(*((int *) (g_player + 0x2c)), matrix);
        if (func_00045F80(s->path, &matrix[12]) == 0)
      {
        func_00046F90(s->path, *s->unk58, frame_time, s->unk8C, 10.0f, 0);
      }
      else
      {
        object_release_group_slot(param_1);
        func_0004ECA0(param_1, s->unk4);
        s->behaviour = 0x33;
        s->state = 0;
      }
        break;

    }

      func_0004ECC0(param_1, s->unk4);
      break;

    case 0:
      func_00056C00(param_1, s->unk4);
      break;

  }


  if (s->state != 0)
  {
    Vec13B60 point;
    func_0012F120(matrix);
    point.x = *((float *) (param_1 + 0xe8));
    point.z = *((float *) (param_1 + 0xf0));
    point.y = 0.0f;
    func_000475E0(matrix, &point, &s->target, s->angle, (s->unk98) ? (&s->unk148) : (0));
    func_0004F0F0(param_1, matrix, s->unk4);
    node_set_matrix(MODEL, matrix, 1);
    if (HIT)
    {
      func_0004F310(param_1, s->unk4);
      func_0001E500(param_1);
      func_0007C4C0(param_1);
      s->state = 0;
    }
  }
}
