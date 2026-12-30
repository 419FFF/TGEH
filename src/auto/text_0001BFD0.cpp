#include "common.h"
#include "ghidra.h"

/* 8 functions from 0x0001BE60 to 0x0001CC08, found by Ghidra. */
struct Inner_1CB60 { unsigned short tag; char pad2[0x4c]; int res; char sub[4]; char pad58[0x104]; unsigned int count; char *buf; };
struct Mid_1CB60 { char pad0[0x14c]; char *buf; int kind; int unk154; Inner_1CB60 *in; };
struct Obj_1CB60 { char pad0[0x2c]; Mid_1CB60 *m; };

/* Copies of the two animation-flag resets: static with their caller here, they take the object in eax. */
static __declspec(noinline) void func_0001BE10(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0;
  q[9] = 0;
}

static __declspec(noinline) void func_00024580(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0;
  q[9] = 0;
}

#pragma optimize("y", on)
#pragma optimize("p", off)
/* Move the object up or down by the distance its rise animation covers this frame. */
static __forceinline void func_0001BFD0_slide(char *o, char *s, int up)
{
  extern float frame_time;
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  __declspec(align(16)) float m[16];

  node_copy_front_matrix(*(int *)(o + 0x2c), m);
  if (up)
    m[13] += *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  else
    m[13] -= *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  node_set_matrix(*(int *)(o + 0x2c), m, 1);
}

static __forceinline void func_0001BFD0_state(char *o, char *s, int state)
{
  void object_release_group_slot(char *);
  void anim_play(char *, int, float, float, float, float);
  float *p = 0;
  if (state == 0x33)
    object_release_group_slot(o);
  switch (state)
  {
  case 0x32: p = *(float **)(s + 0x54); break;
  case 0x33: p = *(float **)(s + 0x4c); break;
  }
  anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
  *(int *)(s + 0x9c) = state;
}

static __forceinline float *func_0001BFD0_world(int node)
{
  void node_get_front_matrix(int, float **);
  float *world;
  node_get_front_matrix(node, &world);
  return world;
}

static __forceinline void func_0001BFD0_update(char *o)
{
  extern char D_001D2CA0, D_0000FFFF, D_001D2F14, str_CurrentHealth, D_001D2F04, D_001D2878;
  extern float D_001D2F24, frame_time, float_0_0, float_0_1, float_half;
  extern char *g_player;
  int func_00115100(int, void *);
  void object_release_group_slot(char *);
  void func_000A1D10(int, int, int, void *, float, float);
  int func_000A1F50(int);
  void particle_system_stop(int);
  void particle_system_restart(int);
  int sound_find(char *, void *);
  void sound_stop(int);
  void sound_play(int, int);
  void func_0007C3F0(float, int, char *, int);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  void func_0007C4C0(char *);
  float object_get_scaled_damage(char *);
  float *object_get_property(char *, void *, int);
  void object_start_reaction_timer(char *, float, int, int);
  void node_get_front_matrix(int, float **);
  void func_0012F7A0(float *, float *);
  void func_00045D00(int, char *);
  void func_00045C20(int, int, int);
  char func_0004F1D0(char *);
  int path_update_target(int, float *, float);
  void anim_play(char *, int, float, float, float, float);
  void func_00046F90(int, int, float, int, int, int);
  void func_00046EB0(int, int, float, int, float, float *);
  void func_0007A4D0(char *, char *);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, char *);
  void object_activate(char *);
  int func_0004F910(char *, char *, int);
  float angle_from_xz(int, int);
  void func_0004ECC0(char *, char *);
  void func_00056C00(char *, char *);
  int heap_realloc(int, int, int, int);
  int func_00115AB0(int, int);
  void func_0010FBA0(int, int);
  void MatrixStore(float *, float *);
  void func_0012F310(float *, float *);
  void matrix_multiply(float *, float *, float *);
  char obb_overlap_test(float *, float *, float *);
  char func_00011D20(char *);
  char *s = *(char **)(o + 0x110);
  float v[4];
  __declspec(align(16)) float m[16];
  float *p;
  char *b;
  int r;

  if (*(int *)(s + 0x268) == -1)
    *(int *)(s + 0x268) = func_00115100(*(int *)(o + 0x98), &D_001D2CA0);

  switch (*(int *)s)
  {
  case 1:
    object_release_group_slot(o);
    func_000A1D10(*(int *)(s + 0x270), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    *(int *)s = 2;
    *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x270) + 0x10) + 0x1a) * D_001D2F24;
    if (*(char *)(s + 0x264))
    {
      particle_system_stop(*(int *)(s + 0x260));
      sound_stop(sound_find(o, &D_001D2F14));
      *(char *)(s + 0x264) = 0;
    }
    break;
  case 2:
    if (func_000A1F50(*(int *)(s + 0x270)) == 0)
    {
      func_0001BE10(o);
      func_000A1D10(*(int *)(s + 0x274), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
      *(int *)s = 3;
      *(float *)(s + 0x258) = 2.5f;
      func_0007C3F0(2.5f, 0xff00ff00, o, *(int *)(s + 0x268));
    }
    else
    {
      func_0001BFD0_slide(o, s, 0);
      return;
    }
    break;
  case 3:
    *(float *)(s + 0x258) -= frame_time;
    if (*(float *)(s + 0x258) <= 0.0f)
    {
      func_000A1D10(*(int *)(s + 0x278), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
      *(int *)s = 4;
      func_00024580(o);
      *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x278) + 0x10) + 0x1a) * D_001D2F24;
    }
    else
    {
      b = o + 0x150;
      if (*(o + 0x174))
      {
        b[0x24] = 0;
        func_0007C4C0(o);
        float f = object_get_scaled_damage(o);
        p = object_get_property(o, &str_CurrentHealth, 2);
        *p = *p - f;
        if (*p <= float_0_1)
          *(int *)s = 5;
        else
          object_start_reaction_timer(b, 1.0f, 1, 1);
      }
    }
    break;
  case 4:
    r = func_000A1F50(*(int *)(s + 0x278));
    if (r == 0)
    {
      float *world;
      *(int *)s = r;
      node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, world);
      func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
      func_00045C20(*(int *)(s + 0x6c), 1, 0);
      *(int *)(s + 0x178) = *(int *)(s + 0x15c);
              if (func_0004F1D0(o))
        {
          if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78)) == 0)
          {
            p = *(float **)(s + 0x54);
            anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
            func_00046F90(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0, 0);
            *(int *)(s + 0x9c) = 0x32;
            return;
          }
          object_release_group_slot(o);
        }
      p = *(float **)(s + 0x4c);
      anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
      *(int *)(s + 0x9c) = 0x33;
      return;
    }
    func_0001BFD0_slide(o, s, 1);
    break;
  case 5:
    func_000A1D10(*(int *)(s + 0x27c), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    object_start_reaction_timer(o + 0x150, *(unsigned short *)(**(int **)(*(int *)(s + 0x27c) + 0x10) + 0x1a) * D_001D2F24, 0, 0);
    *(int *)s = 6;
    *(unsigned short *)(o + 0x10) |= 0x80;
    break;
  case 6:
    if (!*(o + 0x175))
    {
      *(int *)s = 7;
      func_0007A4D0(o, o);
      node_set_enabled(*(int *)(o + 0x2c), 0);
      *(float *)(s + 0x154) = 0.0f;
      *(float *)(s + 0x158) = 2.0f;
    }
    break;
  case 7:
    if (*(int *)(s + 0x158) != 0xbf800000)
    {
      *(float *)(s + 0x154) = frame_time + *(float *)(s + 0x154);
      if (*(float *)(s + 0x154) > *(float *)(s + 0x158))
      {
        func_0007A5C0(*(int *)(o + 0x2c), o);
        *(int *)(s + 0x158) = 0xbf800000;
        object_activate(o);
        *(unsigned short *)(o + 0x10) = (*(unsigned short *)(o + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  case 0:
    switch (*(int *)(s + 0x9c))
    {
    case 0x36:
      {
        float *world;
        node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
        v[0] = *(float *)(g_player + 0xe8);
        v[1] = *(float *)(g_player + 0xec);
        v[2] = *(float *)(g_player + 0xf0);
        func_0012F7A0(v, world);
      }
      r = func_0004F910(o, s + 4, *(int *)(s + 0x6c));
      if (r > 0)
      {
        if (r > 2)
        {
          if (r == 3)
          {
            int *a = *(int **)(s + 0x6c);
            *(float *)(s + 0x134) = angle_from_xz(a[0x182], a[0x184]);
            *(char *)(s + 0x131) = 1;
            *(int *)(s + 0x9c) = 0x80;
          }
        }
        else
        {
          func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
          func_00045C20(*(int *)(s + 0x6c), 1, 0);
          if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78) * 0.5f) == 0)
            func_00046EB0(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0.5f, v);
          else
          {
            object_release_group_slot(o);
            *(int *)(s + 0x9c) = 0x33;
          }
        }
      }
      func_0004ECC0(o, s + 4);
      func_00056C00(o, s + 4);
      break;
    case 0x35:
      if (!*(char *)(s + 0x265))
      {
        if (!(*(o + 0x10) & 8))
        {
          p = object_get_property(o, &D_001D2F04, 0);
          r = func_00115100(*(int *)(o + 0x98), *(void **)p);
          if (r > -1)
          {
            int k = (*(unsigned char *)(*(char **)(s + 0x25c) + 0x56))++;
            *(int *)(*(char **)(s + 0x25c) + 0x58) = heap_realloc(*(int *)(*(char **)(s + 0x25c) + 0x58), *(unsigned char *)(*(char **)(s + 0x25c) + 0x56) * 4, 1, 1);
            (*(int **)(*(char **)(s + 0x25c) + 0x58))[k] = func_00115AB0(*(int *)(o + 0x98), r);
            func_0010FBA0(*(int *)(*(char **)(s + 0x25c) + 0x2c), (*(int **)(*(char **)(s + 0x25c) + 0x58))[k]);
          }
        }
        *(char *)(s + 0x265) = 1;
      }
      if (*(char *)(s + 0x265))
      {
        particle_system_restart(*(int *)(s + 0x260));
        sound_play(sound_find(o, &D_001D2F14), 1);
        *(char *)(s + 0x264) = 1;
      }
      func_00056C00(o, s + 4);
      break;
    default:
      if (*(char *)(s + 0x264))
      {
        particle_system_stop(*(int *)(s + 0x260));
        sound_stop(sound_find(o, &D_001D2F14));
        *(char *)(s + 0x264) = 0;
      }
      func_00056C00(o, s + 4);
      break;
    }
    if (*(char *)(s + 0x264))
    {
      float center[4];
      float size[3];
      float playerSize[3];
      float *world = func_0001BFD0_world(*(int *)(*(char **)(s + 0x25c) + 0x2c));
      __declspec(align(16)) float m[16];
      __declspec(align(16)) float playerMatrix[16];
      __declspec(align(16)) float inverse[16];
      size[0] = 30.0f;
      size[1] = 40.0f;
      size[2] = 60.0f;
      MatrixStore(m, world);
      center[0] = 0.0f;
      center[1] = 0.0f;
      center[2] = 60.0f;
      func_0012F7A0(center, world);
      m[12] = center[0];
      m[13] = center[1];
      m[14] = center[2];
      node_copy_front_matrix(*(int *)(g_player + 0x2c), playerMatrix);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, playerMatrix);
      playerMatrix[12] = v[0];
      playerMatrix[13] = v[1];
      playerMatrix[14] = v[2];
      playerSize[0] = *(float *)(g_player + 0xf4);
      playerSize[1] = *(float *)(g_player + 0xf8);
      playerSize[2] = *(float *)(g_player + 0xfc);
      func_0012F310(inverse, playerMatrix);
      matrix_multiply(playerMatrix, m, inverse);
      if (obb_overlap_test(playerSize, playerMatrix, size) && !func_00011D20(g_player))
      {
        int *cs = *(int **)(g_player + 0x110);
        if (*cs != 0x25 && *cs != 0x26)
        {
          *cs = 0x25;
          p = object_get_property(o, &D_001D2878, 0);
          if (p)
            cs[0x104] = *(int *)p;
          cs[0x105] = (int)o;
        }
      }
    }
    break;
  }
}

void _func_0001BFD0(char *o)
{
  extern char D_001D2CA0, D_0000FFFF, D_001D2F14, str_CurrentHealth, D_001D2F04, D_001D2878;
  extern float D_001D2F24, frame_time, float_0_0, float_0_1, float_half;
  extern char *g_player;
  int func_00115100(int, void *);
  void object_release_group_slot(char *);
  void func_000A1D10(int, int, int, void *, float, float);
  int func_000A1F50(int);
  void particle_system_stop(int);
  void particle_system_restart(int);
  int sound_find(char *, void *);
  void sound_stop(int);
  void sound_play(int, int);
  void func_0007C3F0(float, int, char *, int);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  void func_0007C4C0(char *);
  float object_get_scaled_damage(char *);
  float *object_get_property(char *, void *, int);
  void object_start_reaction_timer(char *, float, int, int);
  void node_get_front_matrix(int, float **);
  void func_0012F7A0(float *, float *);
  void func_00045D00(int, char *);
  void func_00045C20(int, int, int);
  char func_0004F1D0(char *);
  int path_update_target(int, float *, float);
  void anim_play(char *, int, float, float, float, float);
  void func_00046F90(int, int, float, int, int, int);
  void func_00046EB0(int, int, float, int, float, float *);
  void func_0007A4D0(char *, char *);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, char *);
  void object_activate(char *);
  int func_0004F910(char *, char *, int);
  float angle_from_xz(int, int);
  void func_0004ECC0(char *, char *);
  void func_00056C00(char *, char *);
  int heap_realloc(int, int, int, int);
  int func_00115AB0(int, int);
  void func_0010FBA0(int, int);
  void MatrixStore(float *, float *);
  void func_0012F310(float *, float *);
  void matrix_multiply(float *, float *, float *);
  char obb_overlap_test(float *, float *, float *);
  char func_00011D20(char *);
  char *s = *(char **)(o + 0x110);
  float v[4];
  __declspec(align(16)) float m[16];
  float *p;
  char *b;
  int r;

  if (*(int *)(s + 0x268) == -1)
    *(int *)(s + 0x268) = func_00115100(*(int *)(o + 0x98), &D_001D2CA0);

  switch (*(int *)s)
  {
  case 1:
    object_release_group_slot(o);
    func_000A1D10(*(int *)(s + 0x270), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    *(int *)s = 2;
    *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x270) + 0x10) + 0x1a) * D_001D2F24;
    if (*(char *)(s + 0x264))
    {
      particle_system_stop(*(int *)(s + 0x260));
      sound_stop(sound_find(o, &D_001D2F14));
      *(char *)(s + 0x264) = 0;
    }
    break;
  case 2:
    if (func_000A1F50(*(int *)(s + 0x270)) == 0)
    {
      func_0001BE10(o);
      func_000A1D10(*(int *)(s + 0x274), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
      *(int *)s = 3;
      *(float *)(s + 0x258) = 2.5f;
      func_0007C3F0(2.5f, 0xff00ff00, o, *(int *)(s + 0x268));
    }
    else
    {
      func_0001BFD0_slide(o, s, 0);
      return;
    }
    break;
  case 3:
    *(float *)(s + 0x258) -= frame_time;
    if (*(float *)(s + 0x258) <= 0.0f)
    {
      func_000A1D10(*(int *)(s + 0x278), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
      *(int *)s = 4;
      func_00024580(o);
      *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x278) + 0x10) + 0x1a) * D_001D2F24;
    }
    else
    {
      b = o + 0x150;
      if (*(o + 0x174))
      {
        b[0x24] = 0;
        func_0007C4C0(o);
        float f = object_get_scaled_damage(o);
        p = object_get_property(o, &str_CurrentHealth, 2);
        *p = *p - f;
        if (*p <= float_0_1)
          *(int *)s = 5;
        else
          object_start_reaction_timer(b, 1.0f, 1, 1);
      }
    }
    break;
  case 4:
    r = func_000A1F50(*(int *)(s + 0x278));
    if (r == 0)
    {
      float *world;
      *(int *)s = r;
      node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, world);
      func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
      func_00045C20(*(int *)(s + 0x6c), 1, 0);
      *(int *)(s + 0x178) = *(int *)(s + 0x15c);
      if (func_0004F1D0(o))
      {
        if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78)) == 0)
        {
          p = *(float **)(s + 0x54);
          anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
          func_00046F90(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0, 0);
          *(int *)(s + 0x9c) = 0x32;
          return;
        }
        object_release_group_slot(o);
      }
      p = *(float **)(s + 0x4c);
      anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
      *(int *)(s + 0x9c) = 0x33;
      return;
    }
    func_0001BFD0_slide(o, s, 1);
    break;
  case 5:
    func_000A1D10(*(int *)(s + 0x27c), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    object_start_reaction_timer(o + 0x150, *(unsigned short *)(**(int **)(*(int *)(s + 0x27c) + 0x10) + 0x1a) * D_001D2F24, 0, 0);
    *(int *)s = 6;
    *(unsigned short *)(o + 0x10) |= 0x80;
    break;
  case 6:
    if (!*(o + 0x175))
    {
      *(int *)s = 7;
      func_0007A4D0(o, o);
      node_set_enabled(*(int *)(o + 0x2c), 0);
      *(float *)(s + 0x154) = 0.0f;
      *(float *)(s + 0x158) = 2.0f;
    }
    break;
  case 7:
    if (*(int *)(s + 0x158) != 0xbf800000)
    {
      *(float *)(s + 0x154) = frame_time + *(float *)(s + 0x154);
      if (*(float *)(s + 0x154) > *(float *)(s + 0x158))
      {
        func_0007A5C0(*(int *)(o + 0x2c), o);
        *(int *)(s + 0x158) = 0xbf800000;
        object_activate(o);
        *(unsigned short *)(o + 0x10) = (*(unsigned short *)(o + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  case 0:
    switch (*(int *)(s + 0x9c))
    {
    case 0x36:
      {
        float *world;
        node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
        v[0] = *(float *)(g_player + 0xe8);
        v[1] = *(float *)(g_player + 0xec);
        v[2] = *(float *)(g_player + 0xf0);
        func_0012F7A0(v, world);
      }
      r = func_0004F910(o, s + 4, *(int *)(s + 0x6c));
      if (r > 0)
      {
        if (r > 2)
        {
          if (r == 3)
          {
            int *a = *(int **)(s + 0x6c);
            *(float *)(s + 0x134) = angle_from_xz(a[0x182], a[0x184]);
            *(char *)(s + 0x131) = 1;
            *(int *)(s + 0x9c) = 0x80;
          }
        }
        else
        {
          func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
          func_00045C20(*(int *)(s + 0x6c), 1, 0);
          if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78) * 0.5f) == 0)
            func_00046EB0(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0.5f, v);
          else
          {
            object_release_group_slot(o);
            *(int *)(s + 0x9c) = 0x33;
          }
        }
      }
      func_0004ECC0(o, s + 4);
      func_00056C00(o, s + 4);
      break;
    case 0x35:
      if (!*(char *)(s + 0x265))
      {
        if (!(*(o + 0x10) & 8))
        {
          p = object_get_property(o, &D_001D2F04, 0);
          r = func_00115100(*(int *)(o + 0x98), *(void **)p);
          if (r > -1)
          {
            int k = (*(unsigned char *)(*(char **)(s + 0x25c) + 0x56))++;
            *(int *)(*(char **)(s + 0x25c) + 0x58) = heap_realloc(*(int *)(*(char **)(s + 0x25c) + 0x58), *(unsigned char *)(*(char **)(s + 0x25c) + 0x56) * 4, 1, 1);
            (*(int **)(*(char **)(s + 0x25c) + 0x58))[k] = func_00115AB0(*(int *)(o + 0x98), r);
            func_0010FBA0(*(int *)(*(char **)(s + 0x25c) + 0x2c), (*(int **)(*(char **)(s + 0x25c) + 0x58))[k]);
            *(char *)(s + 0x265) = 1;
          }
        }
      }
      if (*(char *)(s + 0x265))
      {
        particle_system_restart(*(int *)(s + 0x260));
        sound_play(sound_find(o, &D_001D2F14), 1);
        *(char *)(s + 0x264) = 1;
      }
      func_00056C00(o, s + 4);
      break;
    default:
      if (*(char *)(s + 0x264))
      {
        particle_system_stop(*(int *)(s + 0x260));
        sound_stop(sound_find(o, &D_001D2F14));
        *(char *)(s + 0x264) = 0;
      }
      func_00056C00(o, s + 4);
      break;
    }
    if (*(char *)(s + 0x264))
    {
      float center[4];
      float size[3];
      float playerSize[3];
      float *world = func_0001BFD0_world(*(int *)(*(char **)(s + 0x25c) + 0x2c));
      __declspec(align(16)) float m[16];
      __declspec(align(16)) float playerMatrix[16];
      __declspec(align(16)) float inverse[16];
      size[0] = 30.0f;
      size[1] = 40.0f;
      size[2] = 60.0f;
      MatrixStore(m, world);
      center[0] = 0.0f;
      center[1] = 0.0f;
      center[2] = 60.0f;
      func_0012F7A0(center, world);
      m[12] = center[0];
      m[13] = center[1];
      m[14] = center[2];
      node_copy_front_matrix(*(int *)(g_player + 0x2c), playerMatrix);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, playerMatrix);
      playerMatrix[12] = v[0];
      playerMatrix[13] = v[1];
      playerMatrix[14] = v[2];
      playerSize[0] = *(float *)(g_player + 0xf4);
      playerSize[1] = *(float *)(g_player + 0xf8);
      playerSize[2] = *(float *)(g_player + 0xfc);
      func_0012F310(inverse, playerMatrix);
      matrix_multiply(playerMatrix, m, inverse);
      if (obb_overlap_test(playerSize, playerMatrix, size) && !func_00011D20(g_player))
      {
        int *cs = *(int **)(g_player + 0x110);
        if (*cs != 0x25 && *cs != 0x26)
        {
          *cs = 0x25;
          p = object_get_property(o, &D_001D2878, 0);
          if (p)
            cs[0x104] = *(int *)p;
          cs[0x105] = (int)o;
        }
      }
    }
    break;
  }
}
#pragma optimize("", on)
#if 0
#pragma optimize("", on)
#pragma optimize("", on)

/* 8 functions from 0x0001BE60 to 0x0001CC08, found by Ghidra. */
struct Inner_1CB60 { unsigned short tag; char pad2[0x4c]; int res; char sub[4]; char pad58[0x104]; unsigned int count; char *buf; };
struct Mid_1CB60 { char pad0[0x14c]; char *buf; int kind; int unk154; Inner_1CB60 *in; };
struct Obj_1CB60 { char pad0[0x2c]; Mid_1CB60 *m; };

/* Copies of the two animation-flag resets: static with their caller here, they take the object in eax. */
static __declspec(noinline) void func_0001BE10(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0;
  q[9] = 0;
}

static __declspec(noinline) void func_00024580(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0;
  q[9] = 0;
}

#pragma optimize("y", on)
#pragma optimize("p", off)
/* Move the object up or down by the distance its rise animation covers this frame. */
static __forceinline void func_0001BFD0_slide(char *o, char *s, int up)
{
  extern float frame_time;
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  __declspec(align(16)) float m[16];

  node_copy_front_matrix(*(int *)(o + 0x2c), m);
  if (up)
    m[13] += *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  else
    m[13] -= *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  node_set_matrix(*(int *)(o + 0x2c), m, 1);
}

static __forceinline void func_0001BFD0_state(char *o, char *s, int state)
{
  void object_release_group_slot(char *);
  void anim_play(char *, int, float, float, float, float);
  float *p = 0;
  if (state == 0x33)
    object_release_group_slot(o);
  switch (state)
  {
  case 0x32: p = *(float **)(s + 0x54); break;
  case 0x33: p = *(float **)(s + 0x4c); break;
  }
  anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
  *(int *)(s + 0x9c) = state;
}

static __forceinline float *func_0001BFD0_world(int node)
{
  void node_get_front_matrix(int, float **);
  float *world;
  node_get_front_matrix(node, &world);
  return world;
}

static __forceinline void func_0001BFD0_update(char *o)
{
  extern char D_001D2CA0, D_0000FFFF, D_001D2F14, str_CurrentHealth, D_001D2F04, D_001D2878;
  extern float D_001D2F24, frame_time, float_0_0, float_0_1, float_half;
  extern char *g_player;
  int func_00115100(int, void *);
  void object_release_group_slot(char *);
  void func_000A1D10(int, int, int, void *, float, float);
  int func_000A1F50(int);
  void particle_system_stop(int);
  void particle_system_restart(int);
  int sound_find(char *, void *);
  void sound_stop(int);
  void sound_play(int, int);
  void func_0007C3F0(float, int, char *, int);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  void func_0007C4C0(char *);
  float object_get_scaled_damage(char *);
  float *object_get_property(char *, void *, int);
  void object_start_reaction_timer(char *, float, int, int);
  void node_get_front_matrix(int, float **);
  void func_0012F7A0(float *, float *);
  void func_00045D00(int, char *);
  void func_00045C20(int, int, int);
  char func_0004F1D0(char *);
  int path_update_target(int, float *, float);
  void anim_play(char *, int, float, float, float, float);
  void func_00046F90(int, int, float, int, int, int);
  void func_00046EB0(int, int, float, int, float, float *);
  void func_0007A4D0(char *, char *);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, char *);
  void object_activate(char *);
  int func_0004F910(char *, char *, int);
  float angle_from_xz(int, int);
  void func_0004ECC0(char *, char *);
  void func_00056C00(char *, char *);
  int heap_realloc(int, int, int, int);
  int func_00115AB0(int, int);
  void func_0010FBA0(int, int);
  void MatrixStore(float *, float *);
  void func_0012F310(float *, float *);
  void matrix_multiply(float *, float *, float *);
  char obb_overlap_test(float *, float *, float *);
  char func_00011D20(char *);
  char *s = *(char **)(o + 0x110);
  float v[4];
  __declspec(align(16)) float m[16];
  float *p;
  char *b;
  int r;

  if (*(int *)(s + 0x268) == -1)
    *(int *)(s + 0x268) = func_00115100(*(int *)(o + 0x98), &D_001D2CA0);

  switch (*(int *)s)
  {
  case 1:
    object_release_group_slot(o);
    func_000A1D10(*(int *)(s + 0x270), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    *(int *)s = 2;
    *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x270) + 0x10) + 0x1a) * D_001D2F24;
    if (*(char *)(s + 0x264))
    {
      particle_system_stop(*(int *)(s + 0x260));
      sound_stop(sound_find(o, &D_001D2F14));
      *(char *)(s + 0x264) = 0;
    }
    break;
  case 2:
    if (func_000A1F50(*(int *)(s + 0x270)) == 0)
    {
      func_0001BE10(o);
      func_000A1D10(*(int *)(s + 0x274), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
      *(int *)s = 3;
      *(float *)(s + 0x258) = 2.5f;
      func_0007C3F0(2.5f, 0xff00ff00, o, *(int *)(s + 0x268));
    }
    else
    {
      node_copy_front_matrix(*(int *)(o + 0x2c), m);
      m[13] -= *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
      node_set_matrix(*(int *)(o + 0x2c), m, 1);
    }
    break;
  case 3:
    *(float *)(s + 0x258) = *(float *)(s + 0x258) - frame_time;
    if (*(float *)(s + 0x258) <= float_0_0)
    {
      func_000A1D10(*(int *)(s + 0x278), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
      *(int *)s = 4;
      func_00024580(o);
      *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x278) + 0x10) + 0x1a) * D_001D2F24;
    }
    else
    {
      b = o + 0x150;
      if (*(o + 0x174))
      {
        b[0x24] = 0;
        func_0007C4C0(o);
        float f = object_get_scaled_damage(o);
        p = object_get_property(o, &str_CurrentHealth, 2);
        *p = *p - f;
        if (*p <= float_0_1)
          *(int *)s = 5;
        else
          object_start_reaction_timer(b, 1.0f, 1, 1);
      }
    }
    break;
  case 4:
    r = func_000A1F50(*(int *)(s + 0x278));
    if (r == 0)
    {
      float *world;
      *(int *)s = r;
      node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, world);
      func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
      func_00045C20(*(int *)(s + 0x6c), 1, 0);
      *(int *)(s + 0x178) = *(int *)(s + 0x15c);
      if (func_0004F1D0(o))
      {
        if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78)) == 0)
        {
          p = *(float **)(s + 0x54);
          anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
          func_00046F90(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0, 0);
        }
        *(int *)(s + 0x9c) = 0x32;
      }
      else
      {
        object_release_group_slot(o);
        p = *(float **)(s + 0x4c);
        anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
        *(int *)(s + 0x9c) = 0x33;
      }
    }
    else
    {
      node_copy_front_matrix(*(int *)(o + 0x2c), m);
      m[13] += *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
      node_set_matrix(*(int *)(o + 0x2c), m, 1);
    }
    break;
  case 5:
    func_000A1D10(*(int *)(s + 0x27c), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    object_start_reaction_timer(o + 0x150, *(unsigned short *)(**(int **)(*(int *)(s + 0x27c) + 0x10) + 0x1a) * D_001D2F24, 0, 0);
    *(int *)s = 6;
    *(unsigned short *)(o + 0x10) |= 0x80;
    break;
  case 6:
    if (!*(o + 0x175))
    {
      *(int *)s = 7;
      func_0007A4D0(o, o);
      node_set_enabled(*(int *)(o + 0x2c), 0);
      *(float *)(s + 0x154) = 0.0f;
      *(float *)(s + 0x158) = 2.0f;
    }
    break;
  case 7:
    if (*(int *)(s + 0x158) != 0xbf800000)
    {
      *(float *)(s + 0x154) = frame_time + *(float *)(s + 0x154);
      if (*(float *)(s + 0x154) > *(float *)(s + 0x158))
      {
        func_0007A5C0(*(int *)(o + 0x2c), o);
        *(int *)(s + 0x158) = 0xbf800000;
        object_activate(o);
        *(unsigned short *)(o + 0x10) = (*(unsigned short *)(o + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  case 0:
    switch (*(int *)(s + 0x9c))
    {
    case 0x36:
      {
        float *world;
        node_get_front_matrix(*(int *)(g_player + 0x2c), &world);
        v[0] = *(float *)(g_player + 0xe8);
        v[1] = *(float *)(g_player + 0xec);
        v[2] = *(float *)(g_player + 0xf0);
        func_0012F7A0(v, world);
      }
      r = func_0004F910(o, s + 4, *(int *)(s + 0x6c));
      if (r > 0)
      {
        if (r > 2)
        {
          if (r == 3)
          {
            int *a = *(int **)(s + 0x6c);
            *(float *)(s + 0x134) = angle_from_xz(a[0x182], a[0x184]);
            *(char *)(s + 0x131) = 1;
            *(int *)(s + 0x9c) = 0x80;
          }
        }
        else
        {
          func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
          func_00045C20(*(int *)(s + 0x6c), 1, 0);
          if (path_update_target(*(int *)(s + 0x6c), v, *(float *)(s + 0x78) * 0.5f) == 0)
            func_00046EB0(*(int *)(s + 0x6c), **(int **)(s + 0x58), frame_time, *(int *)(s + 0x8c), 0.5f, v);
          else
          {
            object_release_group_slot(o);
            *(int *)(s + 0x9c) = 0x33;
          }
        }
      }
      func_0004ECC0(o, s + 4);
      func_00056C00(o, s + 4);
      break;
    case 0x35:
      if (!*(char *)(s + 0x265))
      {
        if (!(*(o + 0x10) & 8))
        {
          p = object_get_property(o, &D_001D2F04, 0);
          r = func_00115100(*(int *)(o + 0x98), *(void **)p);
          if (r > -1)
          {
            int k = (*(unsigned char *)(*(char **)(s + 0x25c) + 0x56))++;
            *(int *)(*(char **)(s + 0x25c) + 0x58) = heap_realloc(*(int *)(*(char **)(s + 0x25c) + 0x58), *(unsigned char *)(*(char **)(s + 0x25c) + 0x56) * 4, 1, 1);
            (*(int **)(*(char **)(s + 0x25c) + 0x58))[k] = func_00115AB0(*(int *)(o + 0x98), r);
            func_0010FBA0(*(int *)(*(char **)(s + 0x25c) + 0x2c), (*(int **)(*(char **)(s + 0x25c) + 0x58))[k]);
          }
        }
        *(char *)(s + 0x265) = 1;
      }
      if (*(char *)(s + 0x265))
      {
        particle_system_restart(*(int *)(s + 0x260));
        sound_play(sound_find(o, &D_001D2F14), 1);
        *(char *)(s + 0x264) = 1;
      }
      func_00056C00(o, s + 4);
      break;
    default:
      if (*(char *)(s + 0x264))
      {
        particle_system_stop(*(int *)(s + 0x260));
        sound_stop(sound_find(o, &D_001D2F14));
        *(char *)(s + 0x264) = 0;
      }
      func_00056C00(o, s + 4);
      break;
    }
    if (*(char *)(s + 0x264))
    {
      float center[4];
      float size[3];
      float playerSize[3];
      float *world = func_0001BFD0_world(*(int *)(*(char **)(s + 0x25c) + 0x2c));
      __declspec(align(16)) float m[16];
      __declspec(align(16)) float playerMatrix[16];
      __declspec(align(16)) float inverse[16];
      size[0] = 30.0f;
      size[1] = 40.0f;
      size[2] = 60.0f;
      MatrixStore(m, world);
      center[0] = 0.0f;
      center[1] = 0.0f;
      center[2] = 60.0f;
      func_0012F7A0(center, world);
      m[12] = center[0];
      m[13] = center[1];
      m[14] = center[2];
      node_copy_front_matrix(*(int *)(g_player + 0x2c), playerMatrix);
      v[0] = *(float *)(g_player + 0xe8);
      v[1] = *(float *)(g_player + 0xec);
      v[2] = *(float *)(g_player + 0xf0);
      func_0012F7A0(v, playerMatrix);
      playerMatrix[12] = v[0];
      playerMatrix[13] = v[1];
      playerMatrix[14] = v[2];
      playerSize[0] = *(float *)(g_player + 0xf4);
      playerSize[1] = *(float *)(g_player + 0xf8);
      playerSize[2] = *(float *)(g_player + 0xfc);
      func_0012F310(inverse, playerMatrix);
      matrix_multiply(playerMatrix, m, inverse);
      if (obb_overlap_test(playerSize, playerMatrix, size) && !func_00011D20(g_player))
      {
        int *cs = *(int **)(g_player + 0x110);
        if (*cs != 0x25 && *cs != 0x26)
        {
          *cs = 0x25;
          p = object_get_property(o, &D_001D2878, 0);
          if (p)
            cs[0x104] = *(int *)p;
          cs[0x105] = (int)o;
        }
      }
    }
    break;
  }
}

#endif

void func_0001C930(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x27c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x270));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x278));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x274));
  heap_free(iVar1);
  return;
}

extern unsigned short D_003281E4;
extern char D_001D2F4C, D_001D2F40, D_001D2F38, D_001D2F30, D_001D2F28;
int stricmp_ci(int, const void *);
int func_0011E7E0(int);
void func_000688D0(int);
int func_0011D310(int, int, int);
void _func_0001C990(int p)
{
  int *o = *(int **)(*(int *)(p + 0x2c) + 0x158);
  if (*(unsigned short *)o == *(int *)&D_003281E4)
  {
    if (!stricmp_ci(o[0x14], &D_001D2F4C) || !stricmp_ci(o[0x14], &D_001D2F40) || !stricmp_ci(o[0x14], &D_001D2F38) || !stricmp_ci(o[0x14], &D_001D2F30) || !stricmp_ci(o[0x14], &D_001D2F28))
    {
      return;
    }
  }
  func_0011E7E0(*(int *)(p + 0x2c));
}

int func_0011E800(int);
void func_0001CA30(int p)
{
  int q = *((int *) (p + 0x2c));
  int new_var2;
  int *new_var;
  unsigned char *s = *((unsigned char **) (q + 0x158));
  unsigned int d = *((unsigned int *) (&D_003281E4));
  new_var2 = 0x50;
  if (((*((unsigned short *) s)) != d) || ((((stricmp_ci(*((int *) (s + new_var2)), &D_001D2F4C) && stricmp_ci(*((int *) (s + new_var2)), &D_001D2F40)) && stricmp_ci(*((int *) (s + new_var2)), &D_001D2F38)) && stricmp_ci(*((int *) (s + 0x50)), &D_001D2F30)) && stricmp_ci(*((int *) (s + new_var2)), &D_001D2F28)))
  {
    func_0011E800(*((int *) (p + 0x2c)));
    if (((*((int *) (q + 0x150))) != 0x30) && ((*((unsigned short *) s)) == (*((unsigned int *) (&D_003281E4)))))
    {
      unsigned int i;
      new_var = (int *) (q + 0x14c);
      *((int *) (s + 0x160)) = *new_var;
      for (i = 0; i < (*((unsigned int *) (s + 0x15c))); i++)
      {
        func_0011D310((*((int *) (s + 0x160))) + (i * 0x58), *((int *) ((*((int *) (s + new_var2))) + 0x2c)), (int) (s + 0x54));
        *((int *) (((i * 0x58) + (*((int *) (s + 0x160)))) + 0x20)) = 0;
      }

    }
  }
}

int _func_0001CB50(void *arg)
{
    int _func_000688D0(...);
    return _func_000688D0(*(void **)((char *)arg + 0x2c));
}

void func_0001CB60(Obj_1CB60 *o)
{
  extern unsigned short D_003281E4;
  int func_000688D0(...);
  int func_0011D310(...);
  struct Elem_1CB60
  {
    char pad[0x20];
    int unk_0x20;
    char pad2[0x34];
  };
  Inner_1CB60 *s;
  unsigned int i;
  func_000688D0(o->m);
  if (o->m->kind != 0x30)
  {
    s = o->m->in;
    if ((s && (s->tag == (*((unsigned int *) (&D_003281E4))))) != 0U)
    {
      s->buf = o->m->buf;
      for (i = 0; i < s->count; i++)
      {
        func_0011D310(&((Elem_1CB60 *) s->buf)[i], *((int *) (s->res + 0x2c)), s->sub);
        ((Elem_1CB60 *) s->buf)[i].unk_0x20 = 0;
      }

    }
  }
}

void func_0001CBF0(int param)
{
  void func_001160B0(...);
  int value = *(int *)(param + 0x110);
  if (value)
    func_001160B0(value);
}
#pragma optimize("", on)
