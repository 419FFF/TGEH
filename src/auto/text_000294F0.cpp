/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

float __cdecl _func_000293B0(int p, int q);

void func_000294F0(int param_1)
{
  struct Event { int msg; int obj; int pos[3]; float vel[3]; };
  typedef void (*Handler)(Event *);
  extern Handler g_objectEventCallback;
  extern char D_001D387C[], D_001D3870[], str_CurrentHealth[];
  extern float frame_time, D_001D27B4, float_0_0, D_001D288C, float_epsilon_1e_6, D_001D314C;
  int func_0007E470(...);
  int *func_0009C7A0(int, void *, int);
  int func_00115100(int, int);
  void spawn_sleepy_zs(int, int, float);
  void func_000A1D10(int, int, int, int, float, float);
  int func_00047960(...);
  void func_000912B0(int);
  int func_000A1F50(int);
  void func_000A22B0(int, int, int, int, int, float);
  int func_000A2370(int);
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
  float object_get_scaled_damage(int);
  void object_try_spawn_drop(int);
  int p = param_1;
  int *s = *(int **)(p + 0x110);

  if (*(int *)(p + 0x60) == 0)
    func_0007E470(p);

  switch (s[0]) {
  case 0: {
    func_000A1D10(s[7], 1, 9, 0x1c, 12.0f, 0.0f);
    if (s[0x20] == -1)
      s[0x20] = func_00115100(*(int *)(p + 0x98), *func_0009C7A0(p, D_001D387C, 1));
    if (s[0x21] == -1)
      s[0x21] = func_00115100(*(int *)(p + 0x98), (int)D_001D3870);
    s[0] = 1;
    spawn_sleepy_zs(p, s[0x21], *((char *)s + 0x88) ? 0.0f : 80.0f);
    break;
  }
  case 1:
    if (func_00047960(p, s + 0x18, 0, 0, 0x30, 0) & 2) {
      func_000A1D10(s[7], 1, 0x1d, 0x27, 24.0f, 0.1f);
      s[0] = 4;
      func_000912B0(p);
    }
    if (!func_000A1F50(s[7])) {
      spawn_sleepy_zs(p, s[0x21], *((char *)s + 0x88) ? 0.0f : 80.0f);
      func_000A1D10(s[7], 1, 9, 0x1c, 12.0f, 0.0f);
    }
    break;
  case 2: {
    _func_000293B0(p, (int)s);
    int *a = (int *)s[1];
    func_000A22B0(p + 0x64, 2, a[0], a[1], a[2], 0.0f);
    s[0] = 3;
    *(float *)&s[0x1d] = 1.0f;
    break;
  }
  case 3: {
    _func_000293B0(p, (int)s);
    int events = func_00047960(p, s + 0x18, 0, 0, 0x31, 0);
    if (events & 4) {
      s[0] = 6;
    } else if (events & 3) {
      *(float *)&s[0x1d] = 1.0f;
    } else {
      *(float *)&s[0x1d] -= frame_time;
      if (*(float *)&s[0x1d] <= float_0_0) {
        func_000A1D10(s[7], 1, 0, 8, 12.0f, 0.1f);
        s[0] = 1;
      }
    }
    break;
  }
  case 4: {
    _func_000293B0(p, (int)s);
    int events = func_00047960(p, s + 0x18, 0, 0, 0x31, 0);
    if (!func_000A1F50(s[7])) {
      int *a = (int *)s[2];
      func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
      s[0] = 5;
    }
    if (events & 4)
      s[0] = 6;
    break;
  }
  case 5: {
    _func_000293B0(p, (int)s);
    int events = func_00047960(p, s + 0x18, 0, 0, 0x31, 0);
    if (!func_000A2370(p + 0x64))
      s[0] = 2;
    if (events & 4)
      s[0] = 6;
    break;
  }
  case 6: {
    _func_000293B0(p, (int)s);
    int *a = (int *)s[3];
    func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
    s[0] = 7;
    break;
  }
  case 7: {
    __declspec(align(16)) float matrix[16];
    _func_000293B0(p, (int)s);
    node_copy_front_matrix(*(int *)(p + 0x2c), matrix);
    func_000124E0(p, matrix, *(int *)s[6], *(float *)&s[0x1a] * 0.33333334f);
    if (!func_000A2370(p + 0x64))
    {
      signed char flags = func_00047960(p, s + 0x18, 0, 0, 0x31, 0);
      if (flags & 4)
        s[0] = 6;
      else
        s[0] = 2;
    }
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
    int *a = (int *)s[5];
    func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
    a = (int *)s[5];
    object_start_reaction_timer(p + 0x150, (float)(unsigned int)(a[1] - a[0]) / *(float *)&a[2], 0, 0);
    *(unsigned short *)(p + 0x10) |= 0x80;
    s[0] = 0xa;
    break;
  }
  case 10:
    if (!*(char *)(p + 0x175)) {
      s[0] = 0xb;
      func_0007A4D0(p, p);
      node_set_enabled(*(int *)(p + 0x2c), 0);
      s[0x1d] = 0;
      s[0x1e] = 0x40000000;
    }
    break;
  case 11:
    if (s[0x1e] != 0xbf800000) {
      *(float *)&s[0x1d] += frame_time;
      if (*(float *)&s[0x1d] > *(float *)&s[0x1e]) {
        func_0007A5C0(*(int *)(p + 0x2c), p);
        s[0x1e] = 0xbf800000;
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

  if (*((char *)s + 0x88) && s[0] == 1) {
    if (*(char *)(p + 0x174)) {
      func_000912B0(p);
      *(char *)(p + 0x174) = 0;
      *(int *)(p + 0x160) = 0;
      if (g_objectEventCallback) {
        Event e;
        e.vel[2] = 0;
        e.vel[1] = 0;
        e.vel[0] = 0;
        e.pos[0] = *(int *)(p + 0x150);
        e.pos[1] = *(int *)(p + 0x154);
        e.pos[2] = *(int *)(p + 0x158);
        e.msg = *(int *)(p + 0x160);
        e.obj = p;
        g_objectEventCallback(&e);
      }
      float *health = (float *)func_0009C7A0(p, str_CurrentHealth, 0);
      if (health) {
        float damage = object_get_scaled_damage(p);
        if (*health > D_001D288C && damage > float_epsilon_1e_6) {
          *health -= damage;
          if (*health < D_001D314C) {
            object_try_spawn_drop(p);
            s[0] = 9;
            object_start_reaction_timer(p + 0x150, -1.0f, 0, 0);
            *health = 0;
          }
        }
      }
      if (s[0] != 9) {
        int *a = (int *)s[4];
        func_000A22B0(p + 0x64, 1, a[0], a[1], a[2], 0.2f);
        s[0] = 8;
        object_start_reaction_timer(p + 0x150, -1.0f, 0, 0);
      }
    }
  } else {
    *(char *)(p + 0x174) = 0;
  }
}

void func_00029B40(int param_1)
{
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x1c));
  heap_free(iVar1);
  return;
}
