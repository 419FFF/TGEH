/* 2 functions from 0x000E8AB0 to 0x000E996D, found by Ghidra. */
#include "common.h"
static int D_00323EA8;
struct Ent_00323500 { int obj; int state; int unk8; int unkC; float m[16]; float f50; int f54; int unk58; int unk5C; };
struct Mat_00323AB0 { float m[16]; };
struct ByteFlag { bool on; };
/* The minigame's globals from D_003234E0 on, as one object. */
struct WhackGame { int state; int actor; float timer; int unkC; int frame; int pad14[3]; Ent_00323500 ents[15]; };
#define WHACK (*(WhackGame *)&D_003234E0)
static __forceinline int object_node(int obj)
{
 return *(int *)(obj + 0x2c);
}
static __forceinline int find_node(const void *name)
{
 int find_object_by_name(...);
 return *(int *)(find_object_by_name(name) + 0x2c);
}


#pragma optimize("y", on)
#pragma optimize("y", on)
void func_000E8AB0(void)
{
 typedef Ent_00323500 Ent;
 typedef Mat_00323AB0 Mat;
 int func_000A1D10(int,int,int,void*,float,int); int node_set_matrix(...); int object_deactivate(...); int func_0001B3F0(...);
 float func_000A1EE0(int); int sound_find_by_path(...); int sound_play(...); int node_copy_front_matrix(...);
 int effect_set_x_rotation_minus_90(...); int effect_start(...); int func_00063F60(int,float,float); int sound_find(...);
 int func_001031A0(int,float); float func_00131760(void); int node_set_enabled(...); int *object_get_property(...);
 int anim_play(int,int,int,int,int,float); float func_000A2310(int); int func_00102E80(...); int func_000E7E00(int,int,float);
 int anim_is_playing(...); int func_0005CCC0(...); int func_00103F20(...); int func_000A05D0(...);
 int func_0001B520(...); int node_commit_matrix(...); int func_000A0690(...); int func_00107C40(...);
 int func_000B6600(...); int func_000E72A0(...); int find_object_by_name(...); int func_000E8A70(...);
 int func_000E7E40(...); int func_000E7460(...);
 extern float D_003234E8, frame_time;
 extern float float_0_0, D_00323B00, D_00323B54, D_00323B58;
 extern float D_00323AA8, D_00323E44, D_00323AF0, D_00323AF4;
 extern int D_003234F0, D_003234E0, D_003234EC, D_003234E4, D_00323B50, D_00323B60, D_00323E34;
 extern int g_player, D_00323E4C, D_00323E50, D_00323E54, D_00323E58, D_00323AA4;
 extern int D_00325168, D_00308158, D_001E5938[], D_001E5944[], D_001E592C[];
 extern char D_00323E40, D_00323B5C, D_00323E41, D_00323E60, D_00323E49;
 extern ByteFlag D_00323E48;
 extern char D_0000FFFF, D_001DC644, D_001D70B4, D_001DC518, D_001DC62C, D_001DC620, D_001DC55C;
 extern char D_001DC61C, D_001DC604, D_001DC5F8, D_001DC5E4, D_001DC5D8, D_001DC5C8, D_001D2C4C;
 extern char D_001DC4D8, D_001DC5B4, D_001D5448;
 extern Ent_00323500 D_00323500[], D_00323AA0;
 extern Mat_00323AB0 D_00323AB0;
 int i, last;
 int *v;
 float t;
 __declspec(align(16)) float a[16];
 __declspec(align(16)) Mat b;
 __declspec(align(16)) float c[16];

 D_003234E8 += 0.0399999991f;
 D_003234F0++;
 switch (D_003234E0) {
 case 0:
  D_003234E0 = 1;
  D_003234E8 = 0.0f;
  D_00323E40 = 0;
  break;
 case 1:
  if (D_003234E8 > 2.0f) {
   D_003234E0 = 2;
   func_000A1D10(D_003234EC, 1, 0, &D_0000FFFF, 24.0f, 0);
   D_003234E8 = 0.0f;
   node_set_matrix(object_node(D_00323AA0.obj), &D_00323AB0, 0);
   object_deactivate(D_00323AA0.obj);
   func_0001B3F0(D_00323AA0.obj);
   *(char *)(D_00323AA0.obj + 0x14) = 1;
   D_00323AF4 = 0.0f;
   last = D_001E5944[D_00323B50];
   for (i = D_001E5938[D_00323B50]; i < last; i++) {
    D_00323500[i].state = 0;
    node_set_matrix(object_node(D_00323500[i].obj), D_00323500[i].m, 0);
    object_deactivate(D_00323500[i].obj);
    func_0001B3F0(D_00323500[i].obj);
    *(char *)(D_00323500[i].obj + 0x14) = 1;
    D_00323500[i].f54 = 0;
   }
  }
  break;
 case 2:
  if (func_000A1EE0(D_003234EC) >= 22.0f) {
   sound_play(sound_find_by_path(&D_001DC644), 0);
   node_copy_front_matrix(object_node(D_003234E4), a);
   effect_set_x_rotation_minus_90(a);
   a[14] += a[10] * 100.0f - a[2] * 150.0f;
   effect_start(&D_001D70B4, D_003234E4, a, 0, 0);
   func_00063F60(0, 10.0f, 1.0f);
   D_003234E0 = 3;
   D_003234E8 = 0.0f;
   last = D_001E5944[D_00323B50];
   for (i = D_001E5938[D_00323B50]; i < last; i++) {
    D_00323500[i].state = 2;
    func_001031A0(sound_find(D_00323500[i].obj, &D_001DC518), 0.5f);
    sound_play(sound_find(D_00323500[i].obj, &D_001DC518), 1);
    D_00323500[i].f50 = func_00131760() * 500.0f;
    D_00323500[i].f54 = 0;
    node_set_enabled(object_node(D_00323500[i].obj), 1);
   }
   D_00323B00 = 0.0f;
  }
  break;
 case 3:
  if (D_003234E8 > 3.0f) {
   D_003234E0 = 4;
   v = object_get_property(D_003234E4, &D_001DC62C, 0);
   anim_play(D_003234E4 + 100, 1, v[0], v[1], v[2], 0.2f);
   v = object_get_property(D_003234E4, &D_001DC620, 0);
   D_00323B54 = (float)(unsigned int)v[0];
   D_00323B58 = (float)(unsigned int)v[1];
   D_00323B5C = 0;
   D_00323B60 = 0;
  }
  break;
 case 4:
  t = func_000A2310(D_003234E4 + 100);
  if (t >= D_00323B54) {
   if (D_00323B00 == float_0_0)
    sound_play(sound_find_by_path(&D_001DC55C), 1);
   D_00323B00 += frame_time * 125.0f;
   if (D_00323B00 > 250.0f) {
    D_00323B00 = 250.0f;
    D_003234E0 = 5;
    D_003234E8 = 0.0f;
    D_00323E40 = 0;
    D_00323E34 = 0;
    func_00102E80(sound_find_by_path(&D_001DC55C));
   }
  }
  D_00323E41 = 0;
  if (t >= D_00323B54 && t <= D_00323B58) {
   D_00323E41 = 1;
   if (!D_00323B5C) {
    D_00323B5C = 1;
    int sound = sound_find(D_003234E4, &D_001DC61C);
    sound_play(sound, 1);
   }
   if (D_00323B5C)
    func_000E7E00(D_003234E4, 1, (t - D_00323B54) / (D_00323B58 - D_00323B54));
  } else if (D_00323B5C) {
   D_00323B5C = 0;
   func_00102E80(sound_find(D_003234E4, &D_001DC61C));
  }
  break;
 case 5:
  if (D_00323E40) {
   D_003234E0 = 6;
   v = object_get_property(D_003234E4, &D_001DC604, 0);
   anim_play(D_003234E4 + 100, 1, v[0], v[1], v[2], 0.2f);
   v = object_get_property(D_003234E4, &D_001DC5F8, 0);
   D_00323B54 = (float)(unsigned int)v[0];
   D_00323B58 = (float)(unsigned int)v[1];
  }
  node_copy_front_matrix(object_node(g_player), c);
  D_00323E4C = *(int *)&c[12];
  D_00323E50 = *(int *)&c[13];
  D_00323E54 = *(int *)&c[14];
  D_00323E58 = *(int *)&c[15];
  break;
 case 6:
  D_00323E41 = 0;
  t = func_000A2310(D_003234E4 + 100);
  if (t >= D_00323B54 && t <= D_00323B58) {
   D_00323E41 = 1;
   if (!(D_003234F0 & 1))
    func_000E7E00(D_003234E4, 0, 0);
  }
  if (!D_00323E41) {
   node_copy_front_matrix(object_node(g_player), c);
   D_00323E4C = *(int *)&c[12];
   D_00323E50 = *(int *)&c[13];
   D_00323E54 = *(int *)&c[14];
   D_00323E58 = *(int *)&c[15];
  }
  if (anim_is_playing(D_003234E4 + 100) == 0) {
   D_00323E34++;
   D_003234E8 = 0.0f;
   if (D_00323E34 >= D_001E592C[D_00323B50]) {
    D_003234E0 = 7;
    D_00323E60 = 0;
    v = object_get_property(D_003234E4, &D_001DC5E4, 0);
    anim_play(D_003234E4 + 100, 2, v[0], v[1], v[2], 0.2f);
   } else {
    D_003234E0 = 5;
    D_00323E40 = 0;
   }
  }
  break;
 case 7:
  if (D_003234E8 > 3.0f) {
   func_0005CCC0(0x15);
   D_003234E0 = 8;
   D_003234E8 = 0.0f;
   D_00323E44 = 0.0f;
  }
  break;
 case 8:
  if (D_003234E8 > 8.0f && D_00323AA4 != 6) {
   func_0005CCC0(0x16);
   v = object_get_property(D_003234E4, &D_001D2C4C, 0);
   anim_play(D_003234E4 + 100, 2, v[0], v[1], v[2], 0.2f);
   D_003234E0 = 0xb;
   D_003234E8 = 0.0f;
  } else if (D_00323E48.on) {
   if (D_00323AA4 != 6) {
    D_00323E44 += frame_time;
    if (D_00323E44 > 3.0f) {
     func_0005CCC0(0x16);
     D_00323E48.on = 0;
     sound_play(sound_find(D_003234E4, &D_001DC5D8), 0);
     sound_play(sound_find(D_00323AA0.obj, &D_001DC518), 1);
     D_00323AA4 = 6;
     D_00323AA8 = 0.0f;
     D_00323AF0 = 500.0f;
     D_00323AF4 = 0.0f;
    }
   }
  } else {
   D_00323E44 = 0.0f;
  }
  func_00103F20(sound_find(D_003234E4, &D_001DC5C8), D_00323E48);
  break;
 case 9:
  func_000A05D0(0);
  D_00323E48.on = 0;
  func_00103F20(sound_find(D_003234E4, &D_001DC5C8), 0);
  D_00323B00 -= frame_time * 125.0f;
  if (func_000A2310(D_003234E4 + 100) >= 375.0f && D_00323AA4 != 4) {
   func_0001B520(D_00323AA0.obj, 0xff, 1);
   D_00323AA4 = 4;
   D_00323AF4 = -200.0f;
   node_copy_front_matrix(object_node(D_00323AA0.obj), a);
   a[13] += 100.0f;
   b = D_00323AB0;
   b.m[13] -= D_00323AF4;
   node_set_matrix(object_node(D_00323AA0.obj), &b, 0);
   node_commit_matrix(object_node(D_00323AA0.obj));
  }
  if (D_00323B00 < 0.0f) {
   func_00102E80(sound_find_by_path(&D_001DC4D8));
   D_00323B00 = 0.0f;
   D_003234E8 = 0.0f;
   for (i = 0; i < 15; i++) {
    if (WHACK.ents[i].state == 3) {
     WHACK.ents[i].state = 8;
     sound_play(sound_find(WHACK.ents[i].obj, &D_001DC5B4), 0);
     WHACK.ents[i].unk8 = 0;
     WHACK.timer = 0.0f;
     func_0001B520(WHACK.ents[i].obj, 0xff, 1);
    }
   }
   D_00323B50++;
   if (D_00323B50 == 3) {
    D_003234E0 = 0xc;
   } else {
    D_003234E0 = 10;
    D_003234E8 = 0.0f;
   }
  }
  break;
 case 10:
  if (D_003234E8 > 3.0f) {
   D_003234E0 = 1;
   D_003234E8 = 0.0f;
  }
 case 11:
  func_000A05D0(0);
  D_00323E48.on = 0;
  func_00103F20(sound_find(D_003234E4, &D_001DC5C8), 0);
  D_00323B00 -= frame_time * 125.0f;
  if (D_00323B00 < 0.0f) {
   D_00323B00 = 0.0f;
   D_003234E8 = 0.0f;
   D_003234E0 = 1;
   for (i = 0; i < 15; i++) {
    if (D_00323500[i].state == 3) {
     D_00323500[i].state = 8;
     D_00323500[i].unk8 = 0;
     func_0001B520(D_00323500[i].obj, 0xff, 1);
    }
   }
  }
  break;
 case 12:
  D_003234E0 = 0xd;
  D_003234E8 = 0.0f;
  func_000A0690(0);
  break;
 case 13:
  if (!D_00323E49) {
   func_00102E80(sound_find(D_00323AA0.obj, &D_001DC518));
   func_00102E80(sound_find_by_path(&D_001DC4D8));
   for (i = 0; i < 15; i++)
    func_00102E80(sound_find(D_00323500[i].obj, &D_001DC518));
   func_00102E80(sound_find(D_003234E4, &D_001DC61C));
   func_00107C40(D_00325168, D_00308158, D_00308158);
   D_00323E49 = 1;
   func_000B6600(0xc);
   return;
  }
  break;
 }
 func_000E72A0();
 func_000E8A70(find_object_by_name(&D_001D5448));
 for (i = 0; i < 15; i++)
  func_000E7E40(&D_00323500[i]);
 func_000E7E40(&D_00323AA0);
 if (D_003234E0 == 5)
  func_000E7460(D_003234E4, 1);
 else if (D_003234E0 != 6)
  func_000E7460(D_003234E4, 0);
}
#pragma optimize("", on)

// Sets up the two scene objects this stage uses: looks up each object and its node, places their transforms, loads
// their animation and sound data, records the start poses and rotation constants, and activates the player.
void func_000E9740(void)
{
  int func_0005CCC0(...);
  int find_object_by_name(...);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, const float *, int);
  void set_asset_path(...);
  int actor_build_anim_set(...);
  void object_activate(...);
  float Cos(float);
  float Sin(float);
  extern char D_001DC6D4, D_001D95B0, D_001D958C, D_001DC6C8, D_001DC6BC, D_001D9508, D_001D9480, D_001D29C7, D_001D94E4, D_001DC6B0;
  extern int D_00323E88, D_00323EAC, D_00323E9C, D_00323EA0, D_00323EA4, D_00323EA8, D_00323EB8, D_00323EBC, D_00323EC0, D_00323EC4, g_player;
  extern int D_00323E6C, D_00323E70, D_00323E74;
  extern float D_00323E8C, D_00323EB0, D_00323EB4, D_00323E84, D_00323E80, D_00323ECC, D_00323ED0, D_00323ED4, D_00323E68;
  __declspec(align(16)) float camera_xform[16], object_xform[16];
  int obj;

  func_0005CCC0(17);
  node_copy_front_matrix(*(int *)(find_object_by_name(&D_001DC6D4) + 44), camera_xform);
  D_00323E6C = *(int *)&camera_xform[12];
  D_00323E70 = *(int *)&camera_xform[13];
  D_00323E74 = *(int *)&camera_xform[14];

  D_00323E88 = find_object_by_name(&D_001D95B0);
  D_00323E8C = 0;
  D_00323EAC = find_object_by_name(&D_001D958C);
  D_00323EB0 = 0;
  D_00323EB4 = 0;

  obj = D_00323E88;
  node_copy_front_matrix(find_node(&D_001DC6C8), object_xform);
  node_set_matrix(object_node(obj), object_xform, 1);
  obj = D_00323EAC;
  node_copy_front_matrix(find_node(&D_001DC6BC), object_xform);
  node_set_matrix(object_node(obj), object_xform, 1);

  set_asset_path(&D_001D9508);
  D_00323E9C = actor_build_anim_set(D_00323E88, &D_001D9480);
  D_00323EA0 = actor_build_anim_set(D_00323E88, &D_001D9480);
  D_00323EA4 = actor_build_anim_set(D_00323E88, &D_001D9480);
  D_00323EA8 = actor_build_anim_set(D_00323E88, &D_001D9480);
  set_asset_path(&D_001D29C7);
  set_asset_path(&D_001D94E4);
  D_00323EB8 = actor_build_anim_set(D_00323EAC, &D_001D9480);
  D_00323EBC = actor_build_anim_set(D_00323EAC, &D_001DC6B0);
  D_00323EC0 = actor_build_anim_set(D_00323EAC, &D_001DC6B0);
  D_00323EC4 = actor_build_anim_set(D_00323EAC, &D_001D9480);
  set_asset_path(&D_001D29C7);

  D_00323E84 = 0;
  D_00323E80 = 0;
  D_00323ECC = Cos(1.22173047f);
  D_00323ED0 = Sin(1.22173047f);
  D_00323ED4 = Cos(0.52359879f);
  D_00323E68 = Sin(0.52359879f);

  object_activate(g_player);
}
#pragma optimize("", on)
