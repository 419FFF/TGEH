/* 9 functions from 0x00057760 to 0x00058603, found by Ghidra. */
#include "common.h"

struct ActorBase { char pad[0x110]; int *ext; char pad2[0x17c - 0x114]; int tail[10]; };
#include "ghidra.h"

extern void func_0007E470(void*);
void func_00057760(void *self)
{
  struct Event { int msg; int obj; int pos[3]; float vel[3]; };
  typedef void (*Handler)(Event *);
  extern Handler g_objectEventCallback;
  extern char D_001D387C[], D_001D2CA0[], str_CurrentHealth[];
  extern float frame_time, D_001D3F8C, float_0_0, D_001D288C, float_epsilon_1e_6, D_001D314C, float_half;
  int *func_0009C7A0(int, void *, int);
  int func_00115100(int, int);
  void spawn_sleepy_zs(int, int, int);
  void func_000A1D10(int, int, int, int, float, float);
  int func_00047960(...);
  float func_000A1EE0(int);
  void func_000912B0(int);
  int func_000A1F50(int);
  float func_00057610(int, int *);
  void func_000A22B0(int, int, int, int, int, float);
  char func_0004F1D0(int);
  void func_0007C3F0(float, int, int, int);
  int func_000A2370(int);
  void func_000A1E60(int);
  void object_release_group_slot(int);
  void node_copy_front_matrix(int, float *);
  void func_000124E0(int, float *, int, float);
  void object_start_reaction_timer(int, float, int, int);
  void func_0007A4D0(int, int);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, int);
  int find_area_by_name(int);
  void node_unlink(int, int);
  void node_link(int, int, int);
  void object_activate(int);
  void func_0007C4C0(int);
  float object_get_scaled_damage(int);
  void object_try_spawn_drop(int);
  int p = (int)self;
  int *s = *(int **)(p + 0x110);

  if (*(int *)(p + 0x60) == 0)
    func_0007E470(self);

  switch (s[0]) {
  case 0:
    func_000A1D10(s[5], 2, 0, 0xb, 12.0f, 0.0f);
    if (s[0x24] == -1)
      s[0x24] = func_00115100(*(int *)(p + 0x98), *func_0009C7A0(p, D_001D387C, 0));
    if (s[0x25] == -1)
      s[0x25] = func_00115100(*(int *)(p + 0x98), (int)D_001D2CA0);
    s[0] = 1;
    *((char *)s + 0x98) = 0;
    spawn_sleepy_zs(p, s[0x25], 0);
    break;
  case 1:
    if (func_00047960(p, s + 0x1c, 0, 0, 0x30, 0) & 2) {
      float frame = D_001D3F8C;
      if (*((char *)s + 0x98))
        frame = func_000A1EE0(s[5]);
      func_000A1D10(s[5], 1, (int)(frame + 0.5f), 0xffff, 24.0f, 0.0f);
      s[0] = 2;
      func_000912B0(p);
    }
    if (*((char *)s + 0x98) && !func_000A1F50(s[5])) {
      *((char *)s + 0x98) = 0;
      spawn_sleepy_zs(p, s[0x25], 0);
      func_000A1D10(s[5], 2, 0, 0xb, 12.0f, 0.0f);
    }
    break;
  case 2:
    func_00057610(p, s);
    if (!func_000A1F50(s[6]) && !func_000A1F50(s[5])) {
      int *a = (int *)s[1];
      func_000A22B0(p + 0x64, 2, a[0], a[1], a[2], 0.0f);
      s[0] = 3;
    }
    *(float *)&s[0x21] = 4.0f;
    break;
  case 3: {
    func_00057610(p, s);
    int events = func_00047960(p, s + 0x1c, 0, 0, 0x31, 0);
    if ((events & 4) && func_0004F1D0(p)) {
      s[0] = 6;
    } else if (events & 3) {
      *(float *)&s[0x21] = 4.0f;
    } else {
      *(float *)&s[0x21] -= frame_time;
      if (*(float *)&s[0x21] <= float_0_0) {
        func_000A1D10(s[5], 4, 0xc, 0xffff, 24.0f, 0.0f);
        s[0] = 1;
        *((char *)s + 0x98) = 1;
      }
    }
    break;
  }
  case 4: {
    func_00057610(p, s);
    int *a = (int *)s[2];
    func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
    a = (int *)s[2];
    func_0007C3F0((float)(unsigned int)(a[1] - a[0]) / *(float *)&a[2], 0xff00ff00, p, s[0x25]);
    s[0] = 5;
    break;
  }
  case 5: {
    func_00057610(p, s);
    int events = func_00047960(p, s + 0x1c, 0, 0, 0x31, 0);
    if (!func_000A2370(p + 0x64)) {
      if (events & 4) {
        s[0] = 6;
      } else {
        func_000A1E60(s[6]);
        s[0] = 2;
        object_release_group_slot(p);
      }
    }
    break;
  }
  case 6:
    func_00057610(p, s);
    func_000A1D10(s[6], 1, 0, 3, 24.0f, 0.0f);
    s[0] = 7;
    s[0x21] = *(int *)s[8];
    break;
  case 7: {
    __declspec(align(16)) float matrix[16];
    node_copy_front_matrix(*(int *)(p + 0x2c), matrix);
    func_000124E0(p, matrix, *(int *)s[7], 15.0f);
    func_00057610(p, s);
    *(float *)&s[0x21] -= frame_time;
    if (*(float *)&s[0x21] <= float_0_0)
      s[0] = 4;
    if (!func_000A1F50(s[6]))
      func_000A1D10(s[6], 2, 4, 0x2f, 24.0f, 0.0f);
    break;
  }
  case 8:
    if (!func_000A2370(p + 0x64)) {
      *(char *)(p + 0x174) = 0;
      *(int *)(p + 0x160) = 0;
      *(char *)(p + 0x175) = 0;
      s[0] = 4;
    }
    break;
  case 9: {
    int *a = (int *)s[4];
    func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
    a = (int *)s[4];
    object_start_reaction_timer(p + 0x150, (float)(unsigned int)(a[1] - a[0]) / *(float *)&a[2], 1, 1);
    *(unsigned short *)(p + 0x10) |= 0x80;
    s[0] = 0xa;
    break;
  }
  case 10:
    if (!*(char *)(p + 0x175)) {
      s[0] = 0xb;
      func_0007A4D0(p, p);
      node_set_enabled(*(int *)(p + 0x2c), 0);
      s[0x21] = 0;
      s[0x22] = 0x40000000;
    }
    break;
  case 11:
    if (s[0x22] != 0xbf800000) {
      *(float *)&s[0x21] += frame_time;
      if (*(float *)&s[0x21] > *(float *)&s[0x22]) {
        func_0007A5C0(*(int *)(p + 0x2c), p);
        s[0x22] = 0xbf800000;
        int model = find_area_by_name(*(int *)(*(int *)(p + 0x20) + 8));
        int object = *(int *)(p + 0x2c);
        node_unlink(object, **(int **)(object + 0x2c));
        node_link(*(int *)(model + 0xe0), *(int *)(p + 0x2c), 8);
        object_activate(p);
        *(unsigned short *)(p + 0x10) = (*(unsigned short *)(p + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  }

  if (s[0] != 7) {
  if (*(char *)(p + 0x174)) {
    *(char *)(p + 0x174) = 0;
    *(int *)(p + 0x160) = 0;
    object_release_group_slot(p);
    func_0007C4C0(p);
    func_000912B0(p);
    if (g_objectEventCallback) {
      Event e;
      e.pos[0] = *(int *)(p + 0x150);
      e.pos[1] = *(int *)(p + 0x154);
      e.pos[2] = *(int *)(p + 0x158);
      e.vel[2] = 0;
      e.vel[1] = 0;
      e.vel[0] = 0;
      e.msg = *(int *)(p + 0x160);
      e.obj = p;
      g_objectEventCallback(&e);
    }
    float damage = object_get_scaled_damage(p);
    float *health = (float *)func_0009C7A0(p, str_CurrentHealth, 0);
    if (health && *health > D_001D288C && damage > float_epsilon_1e_6) {
      *health -= damage;
      if (*health < D_001D314C) {
        object_try_spawn_drop(p);
        s[0] = 9;
        object_start_reaction_timer(p + 0x150, -1.0f, 0, 0);
        *health = 0;
      }
    }
    if (s[0] != 9 && (damage != 0.0f || *(int *)(p + 0x178) != 9)) {
      int *a = (int *)s[3];
      func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
      s[0] = 8;
      object_start_reaction_timer(p + 0x150, -1.0f, 0, 0);
    }
  }
  } else {
    *(char *)(p + 0x174) = 0;
  }
}
