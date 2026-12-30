#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "math.h"
#include "xmmintrin.h"

/* 11 functions from 0x0003F990 to 0x0004098B, found by Ghidra. */

// Tears down an actor: releases the resources and sound handles held in its
// state block (at +0x110), runs the type-specific cleanup, then frees the block.
void func_0003F990(int actor)
{
  extern int D_00307CFC,D_00307D00,D_003080B0,g_player;
  extern char D_001D3BCC,D_001D3BE4;
  int func_0002DF20(...);
  int func_000A1C00(...);
  int func_00089320(...);
  int func_0013E469(...);
  int sound_find_by_path(...);
  int sound_stop(...);
  extern undefined4 D_00313B54;
  int func_001160B0(...);
  int func_00110760(...);
  int func_00036970(...);
  int func_00036B00(...);
  int heap_free(...);
  int *state;
  int sound;
  char path[256];

  state = *(int **)(actor + 0x110);
  if (*state == 0x43) {
    func_0002DF20(actor);
  }
  func_000A1C00(state[0x8e]);
  func_000A1C00(state[0x8f]);
  func_000A1C00(state[0x90]);
  if (actor == D_00307CFC) {
    func_000A1C00(state[0x91]);
    func_000A1C00(state[0x94]);
    func_000A1C00(state[0x95]);
    func_000A1C00(state[0x96]);
    func_000A1C00(state[0x93]);
    func_000A1C00(state[0x92]);
  }
  func_000A1C00(state[0x97]);
  func_000A1C00(state[0x98]);
  func_000A1C00(state[0x99]);
  func_000A1C00(state[0x9a]);
  func_000A1C00(state[0xac]);
  func_000A1C00(state[0xad]);
  func_000A1C00(state[0xae]);
  func_000A1C00(state[0xaf]);
  func_000A1C00(state[0xb0]);
  func_000A1C00(state[0xb1]);
  func_000A1C00(state[0xb2]);
  func_000A1C00(state[0xb3]);
  func_000A1C00(state[0xb4]);
  func_000A1C00(state[0xb5]);
  func_000A1C00(state[0xb6]);
  func_000A1C00(state[0xb7]);
  func_000A1C00(state[0x9d]);
  func_000A1C00(state[0x9e]);
  func_000A1C00(state[0x9f]);
  func_000A1C00(state[0xa0]);
  func_000A1C00(state[0xa1]);
  func_000A1C00(state[0xa2]);
  func_000A1C00(state[0xa3]);
  func_000A1C00(state[0xa4]);
  if (actor == D_00307CFC) {
    func_000A1C00(state[0xa5]);
  }
  if (actor == D_00307D00) {
    func_000A1C00(state[0xa6]);
    func_000A1C00(state[0xb8]);
  }
  if (actor == D_003080B0) {
    func_000A1C00(state[0xa8]);
    func_000A1C00(state[0xa9]);
    func_000A1C00(state[0xaa]);
    func_000A1C00(state[0xab]);
  }
  func_00089320(0,1);
  func_0013E469(path,&D_001D3BCC,*(undefined4 *)(g_player + 0xc),&D_001D3BE4);
  sound = sound_find_by_path(path);
  if (sound != 0) {
    sound_stop(sound);
  }
  if ((D_00313B54 == 5) || (D_00313B54 == 9)) {
    sound = *(int *)(actor + 0x110);
    func_001160B0(*(undefined4 *)(sound + 0x208));
    func_00110760(*(undefined4 *)(sound + 0x20c));
  }
  state = *(int **)(actor + 0x110);
  if (state != (int *)0x0) {
    switch(*state) { case 0x15: func_00036970(actor,state);break; case 0x17:func_00036B00(actor,state);break; }
    heap_free(*(undefined4 *)(actor + 0x110));
    *(undefined4 *)(actor + 0x110) = 0;
  }
  return;
}

// Loads the model folder for a character variant and looks up the asset
// handles of its parts into the actor's slots (offsets from its start). The
// variant selects which parts exist: the first group is the main body, the
// second is the extra set for one variant, and the third for another.
void _func_0003FC90(int variant, char *actor)
{
  extern int D_00307CFC, D_00307D00, D_003080B0;
  extern int D_001D42F8, D_001D42FC, D_001D42F0;
  extern short D_001D4300, D_001D42F4;
  extern char D_001D4A80, D_001D4A74, D_001D4A68, D_001D4A5C, D_001D4A50, D_001D4A44, D_001D4A38, D_001D4A2C, D_001D4A20, D_001D4A14, D_001D4A08, D_001D49FC, D_001D49F0, D_001D49E4, D_001D49D8, D_001D49D0, D_001D49C4, D_001D49B8, D_001D49AC, D_001D49A0, D_001D498C, D_001D4980, D_001D4974, D_001D4968, D_001D4958, D_001D494C, D_001D493C, D_001D492C, D_001D491C, D_001D490C, D_001D4904, D_001D48FC, D_001D48F4, D_001D48E4, D_001D48D8, D_001D48C8, D_001D48C0;
  extern char D_001D461C, D_001D48B4, D_001D48A8, D_001D489C, D_001D488C, D_001D4880, D_001D29C7;
  extern int actor_build_anim_set(int, const char *);
  extern void set_asset_path(const char *);
  char name[64];
  char path[128];
  if (variant == D_003080B0) {
    *(int *)name = D_001D42F8;
    *(int *)(name + 4) = D_001D42FC;
    *(short *)(name + 8) = D_001D4300;
  } else if (variant == D_00307D00) {
    *(int *)name = D_001D42F0;
    *(short *)(name + 4) = D_001D42F4;
  } else {
    *(int *)name = 0x746f64;
  }
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  set_asset_path(path);
  *(int *)(actor + 0x238) = actor_build_anim_set(variant, &D_001D4A80);
  *(int *)(actor + 0x23c) = actor_build_anim_set(variant, &D_001D4A74);
  *(int *)(actor + 0x240) = actor_build_anim_set(variant, &D_001D4A68);
  if (variant == D_00307CFC) {
    *(int *)(actor + 0x244) = actor_build_anim_set(variant, &D_001D4A5C);
    *(int *)(actor + 0x250) = actor_build_anim_set(variant, &D_001D4A50);
    *(int *)(actor + 0x254) = actor_build_anim_set(variant, &D_001D4A44);
    *(int *)(actor + 0x258) = actor_build_anim_set(variant, &D_001D4A38);
    *(int *)(actor + 0x24c) = actor_build_anim_set(variant, &D_001D4A2C);
    *(int *)(actor + 0x248) = actor_build_anim_set(variant, &D_001D4A20);
  }
  *(int *)(actor + 0x25c) = actor_build_anim_set(variant, &D_001D4A14);
  *(int *)(actor + 0x260) = actor_build_anim_set(variant, &D_001D4A08);
  *(int *)(actor + 0x264) = actor_build_anim_set(variant, &D_001D49FC);
  *(int *)(actor + 0x268) = actor_build_anim_set(variant, &D_001D49F0);
  *(int *)(actor + 0x26c) = actor_build_anim_set(variant, &D_001D49E4);
  *(int *)(actor + 0x270) = actor_build_anim_set(variant, &D_001D49D8);
  *(int *)(actor + 0x2b0) = actor_build_anim_set(variant, &D_001D49D0);
  *(int *)(actor + 0x2b4) = actor_build_anim_set(variant, &D_001D49C4);
  *(int *)(actor + 0x2b8) = actor_build_anim_set(variant, &D_001D49B8);
  *(int *)(actor + 0x2bc) = actor_build_anim_set(variant, &D_001D49AC);
  *(int *)(actor + 0x2c0) = actor_build_anim_set(variant, &D_001D49A0);
  *(int *)(actor + 0x2c4) = actor_build_anim_set(variant, &D_001D498C);
  *(int *)(actor + 0x2c8) = actor_build_anim_set(variant, &D_001D4980);
  *(int *)(actor + 0x2cc) = actor_build_anim_set(variant, &D_001D4974);
  *(int *)(actor + 0x2d0) = actor_build_anim_set(variant, &D_001D4968);
  *(int *)(actor + 0x2d4) = actor_build_anim_set(variant, &D_001D4958);
  *(int *)(actor + 0x2d8) = actor_build_anim_set(variant, &D_001D494C);
  *(int *)(actor + 0x2dc) = actor_build_anim_set(variant, &D_001D493C);
  *(int *)(actor + 0x274) = actor_build_anim_set(variant, &D_001D492C);
  *(int *)(actor + 0x278) = actor_build_anim_set(variant, &D_001D491C);
  *(int *)(actor + 0x27c) = actor_build_anim_set(variant, &D_001D490C);
  *(int *)(actor + 0x280) = actor_build_anim_set(variant, &D_001D4904);
  *(int *)(actor + 0x284) = actor_build_anim_set(variant, &D_001D48FC);
  *(int *)(actor + 0x288) = actor_build_anim_set(variant, &D_001D48F4);
  *(int *)(actor + 0x28c) = actor_build_anim_set(variant, &D_001D48E4);
  *(int *)(actor + 0x290) = actor_build_anim_set(variant, &D_001D48D8);
  if (variant == D_00307CFC) {
    *(int *)(actor + 0x294) = actor_build_anim_set(variant, &D_001D48C8);
    *(int *)(actor + 0x29c) = actor_build_anim_set(variant, &D_001D48C0);
  }
  if (variant == D_00307D00) {
    *(int *)(actor + 0x298) = actor_build_anim_set(variant, &D_001D461C);
    *(int *)(actor + 0x2e0) = actor_build_anim_set(variant, &D_001D48B4);
  }
  if (variant == D_003080B0) {
    *(int *)(actor + 0x2a0) = actor_build_anim_set(variant, &D_001D48A8);
    *(int *)(actor + 0x2a4) = actor_build_anim_set(variant, &D_001D489C);
    *(int *)(actor + 0x2a8) = actor_build_anim_set(variant, &D_001D488C);
    *(int *)(actor + 0x2ac) = actor_build_anim_set(variant, &D_001D4880);
  }
  set_asset_path(&D_001D29C7);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("s", on)
void _func_00040000(int key, char *self) { extern int D_00307D00, D_003080B0; extern char D_001D461C, D_001D48B4, D_001D48A8, D_001D489C, D_001D488C, D_001D4880, D_001D29C7; extern int actor_build_anim_set(int, const char *); extern void set_asset_path(const char *); if (key == D_00307D00) { int a = actor_build_anim_set(key,&D_001D461C); *(int *)(self+0x298) = a; int b = actor_build_anim_set(key,&D_001D48B4); *(int *)(self+0x2e0) = b; } if (key == D_003080B0) { int a = actor_build_anim_set(key,&D_001D48A8); *(int *)(self+0x2a0) = a; int b = actor_build_anim_set(key,&D_001D489C); *(int *)(self+0x2a4) = b; int c = actor_build_anim_set(key,&D_001D488C); *(int *)(self+0x2a8) = c; int d = actor_build_anim_set(key,&D_001D4880); *(int *)(self+0x2ac) = d; } set_asset_path(&D_001D29C7); }
#pragma optimize("", on)
void func_000400A0(char a0) {
    extern char D_002EEAA2;
    D_002EEAA2 = a0;
}

void func_000400B0(char a0) {
    extern char D_002EEAA3;
    D_002EEAA3 = a0;
}

void func_000400C0(char a0) {
    extern char D_002EEAA4;
    D_002EEAA4 = a0;
}

bool func_000400D0(void)
{
  extern undefined4 g_player;
  return **(int **)(g_player + 0x110) == 0x20;
}

bool _func_000400F0(void) { extern undefined4 g_player; return **(int **)(g_player + 0x110) == 0x19; }

unsigned char _func_00040110(void) { extern undefined4 g_player; extern float D_001D28C0; extern float D_001D3E00; int p = *(int *)(g_player + 0x110); if (*(int *)(p + 0x320) == 2 && *(float *)(p + 0x324) > D_001D28C0 && *(float *)(p + 0x324) < D_001D3E00) return 1; return 0; }

// Sets up a new actor object (param_1): clears its state block, allocates and
// initializes the 0x460-byte state at actor+0x110, and reads the actor's
// properties, animation, sounds and child objects from the level's object list.
void func_00040390(int param_1)
{
  extern char D_002EEAAC;
  float Cos(int);
  extern float D_002EE7CC;
  extern int D_002EEA60, D_002EEA64, D_002EEA68, D_002EEA6C, D_002EEA70, D_002EEA74, D_002EEA78, D_002EEA7C, D_002EEA80, D_002EEA84;
  extern int D_002F82F4;
  extern int D_00307D04;
  int func_00116800(...);
  int func_00116A90(...);
  int func_00116820(...);
  extern char D_002EEAA2, D_002EEAA3, D_002EEAA4;
  int func_0003FC90(...);
  int actor_update_ik_targets(...);
  int func_0006B5A0(...);
  int func_0013E469(...);
  int find_object_by_name(...);
  int object_activate(...);
  int func_0002D030(...);
  extern int D_00307D0C, D_002EEEE4, g_cameraLedgeBlend;
  int object_get_property(...);
  int anim_play(...);
  extern char D_00307D6C, D_002EDCD0, D_002EE758;
  int object_find_descendant(...);
  int func_00089320(...);
  int heap_realloc(...);
  int func_000A1D10(...);
  int func_00115100(...);
  int func_00115AB0(...);
  int func_0010FBA0(...);
  int func_00110300(...);
  int node_set_enabled(...);
  extern int D_00313B54;
  int func_0002F950(...);
  int func_0009CC90(...);
  extern char D_001D3CC4, D_001D3CB8, sAnimationFramesStand, D_001D4C58, D_001D3B8C, D_001D4C38, D_001D4C18, D_001D4BFC, D_001D4BDC;
  extern char D_001D4BBC, D_001D4B9C, D_001D31B8, D_001D29E4, D_001D3BB0, D_001D4B7C, D_001D4B5C, D_001D4B3C, D_001D4B1C;
  extern char D_001D3BA4, D_001D3B94, D_001D4B08, D_001D4AF4, D_001D4AE0, D_001D4AD0, D_001D4ABC, D_001D4AA8, D_001D4A90;
  int *o;
  int *r;
  int t;
  char buf[128];
  char buf2[64];

  D_002EEAAC = 0;
  D_002EE7CC = Cos(0x3f44980a);
  int self = *(volatile int *)&param_1;
  D_002F82F4 = 0x3f44980a;
  memset(&D_002EEA60, 0, 40);
  func_00116800(D_00307D04);
  *(int *)(self + 0x110) = func_00116A90(0x460, 1, 1);
  param_1 = self;
  func_00116820();
  D_002EEAA2 = 0;
  D_002EEAA3 = 0;
  D_002EEAA4 = 0;
  for (t = 0; t < 6; t++)
    ((int *)(param_1 + 0x184))[t] = 0;
  *(int *)(param_1 + 0x1a0) = 0;
  *(int *)(param_1 + 0x17c) = 0x3f800000;
  *(int *)(param_1 + 0x180) = 0x3f800000;
  for (t = 0; t < 2; t++)
    ((int *)(param_1 + 0x19c))[t * 2] = 0x3f800000;
  o = *(int **)(param_1 + 0x110);
  memset(o, 0, 0x460);
  o[0] = 2;
  for (t = 0; t < 3; t++)
    o[0x26 + t] = 0;
  for (t = 0; t < 3; t++)
    o[0x2c + t] = 0;
  *(char *)((char *)o + 0x1a0) = 0;
  *(char *)((char *)o + 0x1a1) = 0;
  func_0003FC90(param_1, o);
  actor_update_ik_targets(param_1);
  o[0x47] = 0;
  o[0x48] = 0x49742400;
  for (t = 0; t < 4; t++)
    o[0x49 + t] = 0;
  o[0x77] = 0xbf800000;
  o[0x6e] = -1;
  *((char *)o + 0x1a2) = 0;
  *((char *)o + 0x1a5) = 0;
  o[0x78] = 0xbf800000;
  func_0006B5A0(param_1, &D_001D3CC4);
  o[0x6f] = 0;
  func_0013E469(buf2, &D_001D3CB8, *(int *)(param_1 + 0xc));
  object_activate(find_object_by_name(buf2));
  func_0002D030(param_1);
  *((char *)o + 0x1a7) = 0;
  D_00307D0C = 0;
  o[0x7a] = 0;
  o[0x71] = -1;
  *((char *)o + 0x1aa) = 1;
  D_002EEEE4 = 0;
  g_cameraLedgeBlend = 0;
  r = (int *)object_get_property(param_1, &sAnimationFramesStand, 0);
  anim_play(param_1 + 100, 1, r[0], r[1], r[2], 0);
  D_00307D6C = 0;
  D_002EDCD0 = 0;
  r = (int *)object_get_property(param_1, &D_001D4C58, 0);
  if (r != 0)
    o[0x7c] = *r;
  else
    o[0x7c] = 0x40000000;
  o[0x6d] = object_find_descendant(param_1, &D_001D3B8C);
  func_00089320(0, 1);
  o[0xb9] = object_get_property(param_1, &D_001D4C38, 0);
  o[0xba] = object_get_property(param_1, &D_001D4C18, 0);
  o[0xbb] = object_get_property(param_1, &D_001D4BFC, 0);
  o[0xbc] = object_get_property(param_1, &D_001D4BDC, 0);
  o[0xbd] = object_get_property(param_1, &D_001D4BBC, 0);
  o[0xbe] = object_get_property(param_1, &D_001D4B9C, 0);
  o[0x74] = *(unsigned char *)(o[0x6d] + 0x56);
  (*(unsigned char *)(o[0x6d] + 0x56))++;
  *(int *)(o[0x6d] + 0x58) = heap_realloc(*(int *)(o[0x6d] + 0x58), *(unsigned char *)(o[0x6d] + 0x56) << 2, 1, 1);
  r = (int *)o[0xbb];
  if (r != 0) {
    func_000A1D10(o[0x8f], 1, r[0], r[0], r[2], 0);
    o[0x75] = func_00115100(*(int *)(*(int *)(o[0x8f] + 0x18) + 0x34), &D_001D31B8);
    o[0x76] = func_00115100(*(int *)(*(int *)(o[0x8f] + 0x18) + 0x34), &D_001D29E4);
    (*(int **)(o[0x6d] + 0x58))[o[0x74]] = func_00115AB0(*(int *)(*(int *)(o[0x8f] + 0x18) + 0x34), o[0x75]);
    func_0010FBA0(*(int *)(o[0x6d] + 0x2c), (*(int **)(o[0x6d] + 0x58))[o[0x74]]);
  }
  object_activate(o[0x6d]);
  t = func_00110300(*(int *)(param_1 + 0x2c), &D_001D3BB0, 0x18);
  o[0x84] = t;
  *((char *)o + 0x1ac) = 0;
  if (t != 0)
    node_set_enabled(t, 0);
  o[0xbf] = object_get_property(param_1, &D_001D4B7C, 0);
  o[0xc0] = object_get_property(param_1, &D_001D4B5C, 0);
  o[0xc1] = object_get_property(param_1, &D_001D4B3C, 0);
  o[0xc2] = object_get_property(param_1, &D_001D4B1C, 0);
  if (D_00313B54 == 5 || D_00313B54 == 9)
    func_0002F950(param_1);
  t = func_00110300(*(int *)(param_1 + 0x2c), &D_001D3BA4, 0x18);
  o[0x85] = t;
  if (t != 0)
    node_set_enabled(t, 0);
  t = func_00110300(*(int *)(param_1 + 0x2c), &D_001D3B94, 0x18);
  o[0x86] = t;
  if (t != 0)
    node_set_enabled(t, 0);
  o[0xc3] = func_0009CC90(param_1, &D_001D4B08);
  func_0013E469(buf, &D_001D4AF4, *(int *)(param_1 + 0xc));
  t = find_object_by_name(buf);
  o[0x88] = t;
  if (t != 0)
    node_set_enabled(*(int *)(t + 0x2c), 0);
  func_0013E469(buf, &D_001D4AE0, *(int *)(param_1 + 0xc));
  t = find_object_by_name(buf);
  o[0x89] = t;
  if (t != 0)
    node_set_enabled(*(int *)(t + 0x2c), 0);
  func_0013E469(buf, &D_001D4AD0, *(int *)(param_1 + 0xc));
  t = find_object_by_name(buf);
  o[0x8a] = t;
  if (t != 0)
    node_set_enabled(*(int *)(t + 0x2c), 0);
  func_0013E469(buf, &D_001D4ABC, *(int *)(param_1 + 0xc));
  t = find_object_by_name(buf);
  o[0x8b] = t;
  if (t != 0)
    node_set_enabled(*(int *)(t + 0x2c), 0);
  func_0013E469(buf, &D_001D4AA8, *(int *)(param_1 + 0xc));
  t = find_object_by_name(buf);
  o[0x8c] = t;
  if (t != 0)
    node_set_enabled(*(int *)(t + 0x2c), 0);
  func_0013E469(buf, &D_001D4A90, *(int *)(param_1 + 0xc));
  o[0x8d] = find_object_by_name(buf);
  D_002EE758 = 0;
}
#pragma optimize("", on)

extern int D_00307D08;
extern char D_001D3BE4;
extern int D_00307D00;
extern int D_003080B0;
extern int D_00307CFC;
extern char D_001D37C0;
extern char D_001D460C;
extern char D_001D46D8;
#define D_00307D08 (*(WalkPad * *)&D_00307D08)
#define D_001D3BE4 ((char *)&D_001D3BE4)
#define D_00307D00 (*(char * *)&D_00307D00)
#define D_003080B0 (*(char * *)&D_003080B0)
#define D_00307CFC (*(char * *)&D_00307CFC)
#define D_001D37C0 ((char *)&D_001D37C0)
#define D_001D460C ((char *)&D_001D460C)
#define D_001D46D8 ((char *)&D_001D46D8)
/* 1 function from 0x00040990 to 0x00042148, found by Ghidra. */
extern float _D_001D2D4C;
extern float frame_time;
extern float _D_001D2C00;
extern int _D_002EEC00;
extern int _D_002EECA0;

int _func_0002F450(int, int *);

#pragma intrinsic(memset, memcpy, fabs)

struct WalkState;
struct WalkObject;

struct WalkVec { float x, y, z; };
struct WalkVec2 { float x, z; };
struct WalkVec4 : WalkVec { float w; };
struct WalkMatrix { float m[16]; };
/* A property of the object: a range of frames and a speed. */
struct WalkClip { unsigned int start, end; float speed; };
struct WalkNode { char pad00[0x54]; WalkVec size; };
struct WalkObject {
    char pad00[0x34];
    float height;                   /* 0x34 */
    char pad38[0x2c];
    char anim[0x34];                /* 0x64 */
    int model;                      /* 0x98 */
    char pad9C[0x4c];
    WalkVec feet;                   /* 0xe8 */
    WalkVec size;                   /* 0xf4 */
    char pad100[0x50];
    char effect[4];                 /* 0x150 */
};
struct WalkSurface { float m[3][4]; int unk30[3]; int type; };
struct WalkHit { char pad00[0x12]; char group; char kind; char pad14[0xfc]; int *data; char pad114[0x3c]; char effect[4]; };
struct WalkTrace { int unk00[0x18]; };

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct WalkQuery {
    int type;
    WalkVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    WalkVec unk1C, unk28;
    int unk34[3];
    unsigned int flags;             /* 0x40 */
    int unk44[3];
    WalkMatrix rope;                /* 0x50 */
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    WalkVec normal;                 /* 0x9c */
    WalkSurface surface;            /* 0xa8 */
    int unkE8;
    WalkHit *hit;                   /* 0xec */
    WalkMatrix carrier;             /* 0xf0 */
    int unk130;
    int grab;                       /* 0x134 */
    int grabNode;                   /* 0x138 */
    int unk13C;
    int unk140;
    int unk144;
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

struct WalkState {
    int state;
    int unk04[3];
    WalkMatrix mtx;                 /* 0x10 */
    WalkMatrix home;                /* 0x50 */
    float minX, minZ;               /* 0x90 */
    WalkVec vel;                    /* 0x98 */
    int unkA4[3];
    WalkVec move;                   /* 0xb0 */
    int unkBC[0x18];
    WalkVec lastPos;                /* 0x11c */
    int unk128[9];
    WalkVec unk14C;
    int unk158[6];
    int unk170;
    int gait;                       /* 0x174 */
    int unk178[7];
    float idleTime;                 /* 0x194 */
    int unk198[2];
    char dead;                      /* 0x1a0 */
    char unk1A1, onRamp, unk1A3, unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6, unk1A7;
    char bumped;                    /* 0x1a8 */
    char blocked;                   /* 0x1a9 */
    char unk1AA, unk1AB;
    char carrying;                  /* 0x1ac */
    char unk1AD[0xf];
    int inWater;                    /* 0x1bc */
    int wading;                     /* 0x1c0 */
    int unk1C4;
    int unk1C8[8];
    float speed;                    /* 0x1e8 */
    float unk1EC;
    int unk1F0;
    float unk1F4;
    int unk1F8;
    int unk1FC;
    float stepPhase;                /* 0x200 */
    int unk204[3];
    int shadow;                     /* 0x210 */
    int unk214[0x14];
    int anims[2];                   /* 0x264 */
    int unk26C[0x2a];
    char onGround;                  /* 0x314 */
    int groundTime;                 /* 0x318 */
    WalkSurface floor;              /* 0x31c */
    char sliding;                   /* 0x35c */
    int pushTime;                   /* 0x360 */
    int unk364[3];
    float timer;                    /* 0x370 */
    float airTime;                  /* 0x374 */
    char jump;                      /* 0x378 */
    int unk37C[0x25];
    union { int i; float f; char c; } arg;  /* 0x410 */
    union { int i; float f; } arg2; /* 0x414 */
};
struct WalkInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct WalkPad { char pad00[0xc]; unsigned int count; WalkInput *inputs; };

/* Takes a life unless lives are infinite; false when none are left. */
static __forceinline unsigned char walk_lose_life(void)
{
    extern char D_00311512;
    extern unsigned char D_0031151C;
    void func_000A4010(int);
    if (D_00311512 & 2)
        return 1;
    func_000A4010(D_0031151C - 1);
    return D_0031151C;
}
static __forceinline float walk_max(float a, float b) { return b < a ? a : b; }
struct WalkState;
/* text_0002DF20.cpp's function: its body has to be visible here (the callers keep values in st across it). */
static __declspec(noinline) void func_0002E000(WalkState *volatile p, WalkVec *volatile a, WalkVec *volatile b, float length, volatile int loop)
{
    /* volatile: all five arguments stay on the stack, as the original passes them. */
    ((float *)p)[0x1e4 / 4] = length;
    ((float *)p)[0x1e0 / 4] = 0;
    ((float *)p)[0x134 / 4] = a->x;
    ((float *)p)[0x138 / 4] = a->y;
    ((float *)p)[0x13c / 4] = a->z;
    ((float *)p)[0x140 / 4] = b->x;
    ((float *)p)[0x144 / 4] = b->y;
    ((float *)p)[0x148 / 4] = b->z;
    ((char *)p)[0x1ae] = loop;
    if (loop)
        ((char *)p)[0x1ad] = 1;
}
static __forceinline void walk_zero(WalkVec *v) { v->x = 0; v->y = 0; v->z = 0; }
static __forceinline void walk_copy(WalkVec *to, const WalkVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }

/* Turns the distance really moved back into a fall speed when something stopped the fall. */
static __forceinline void walk_stop_fall(WalkState *self, float moved)
{
    extern float frame_time;
    extern unsigned int frame_rate;
    if (frame_time * -40000.0f > self->vel.y && frame_time * self->vel.y < moved)
        self->vel.y = frame_rate * moved;
}

/* The function in text_0002CF30.cpp: a static, its argument goes in a register. */
static __declspec(noinline) bool func_0002D4F0(WalkState *self)
{

    extern int D_00313B20;
    extern int D_00313AEC;
    extern int D_00313B5C;
    extern WalkHit * D_003080FC;
    extern int D_00307DF8;

    bool func_000B5850(void);
    unsigned int func_0009F820(void);
    bool func_00089430(void);
    void func_00089320(int, int);
    void func_0002D450(char *);
    void node_set_enabled(int, int);

    if (D_00307D08->inputs[D_00313B20].pressed && func_000B5850() && (func_0009F820() & 0x200)) {
        if (func_00089430()) {
            self->state = 0x50;
            self->groundTime = 2;
            return true;
        }
        if (self->carrying) {
            self->state = 0x54;
            self->groundTime = 0x4e;
            return true;
        }
        self->state = 0x4e;
        return true;
    }
    if (D_00307D08->inputs[D_00313AEC].pressed && func_000B5850() && (func_0009F820() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->groundTime = 2;
            return true;
        }
        if (func_00089430()) {
            self->state = 0x50;
            self->groundTime = 0x52;
            return true;
        }
        self->state = 0x52;
        return true;
    }
    if (D_00307D08->inputs[D_00313B5C].pressed && func_000B5850() && (func_0009F820() & 0x40)) {
        char *hit = (char *)D_003080FC;
        if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
            self = *(WalkState **)(D_00307DF8 + 0x110);
            func_00089320(0, 1);
            func_0002D450(D_001D3BE4);
            node_set_enabled(self->shadow, 0);
            self->carrying = 0;
            self->state = 0x57;
            return true;
        }
    }
    return false;
}

/* Checks the walk/action input for the current object. When the press lands on
 * a nearby target in range, it locks onto that target and sets the walk state;
 * a press with the matching object also starts a carry, and a press with
 * another flag sets the drop state. Returns true when it locked onto a target. */
static __declspec(noinline) bool func_00040150(int gait, WalkState *self, char *object)
{
    struct Entry { Entry *next; int unk4; char *object; };
    struct Offset { float x, y, z, w; };
    extern int D_00313AF4, g_scene;
    unsigned int func_0009F820(void);
    void node_get_front_matrix(int, WalkMatrix **);
    float func_0012E870(float *, float *);
    char **func_0009C7A0(char *, char *, int);
    char *find_object_by_name(char *);
    void node_copy_front_matrix(int, void *);
    int func_00110300(int, char *, int);
    void func_00100270(int, int, Offset *, float, int);
    void node_set_enabled(int, int);
    bool func_0003C260(char *, WalkState *, char *);

    if (gait == 0 && D_00307D08->inputs[D_00313AF4].pressed) {
        if (object == D_00307D00 && (func_0009F820() & 2)) {
            WalkMatrix *mine, *other;
            node_get_front_matrix(*(int *)(object + 0x2c), &mine);
            for (Entry *entry = *(Entry **)(g_scene + 0x2ac); entry; entry = entry->next) {
                char *target = entry->object;
                if (target[0x13] == '-') {
                    node_get_front_matrix(*(int *)(target + 0x2c), &other);
                    if (func_0012E870(&other->m[12], &mine->m[12]) < 4900.0f) {
                        Offset offset;
                        *(char **)((char *)self + 0x450) = target;
                        char *marker = find_object_by_name(*func_0009C7A0(target, D_001D37C0, 0));
                        node_copy_front_matrix(*(int *)(marker + 0x2c), &self->arg);
                        *(int *)((char *)self + 0x454) = **(int **)(*(int *)(object + 0x2c) + 0x2c);
                        if (marker[0x13] != 4)
                            *(int *)((char *)self + 0x458) = **(int **)(*(int *)(marker + 0x2c) + 0x2c);
                        self->state = 0x32;
                        offset.x = 0;
                        offset.y = -60.0f;
                        offset.z = 0;
                        func_00100270(func_00110300(*(int *)(target + 0x2c), D_001D460C, 0x18), 0, &offset, 0.8f, 0);
                        node_set_enabled(self->shadow, 0);
                        return true;
                    }
                } else {
                    self->state = 0x34;
                    node_set_enabled(self->shadow, 0);
                }
            }
        }
        if (object == D_003080B0 && (func_0009F820() & 1)) {
            char *target = find_object_by_name(D_001D46D8);
            if ((*(char *)(*(int *)(target + 0x2c) + 0x20) & 1) && func_0003C260(object, self, target)) {
                self->state = 0x39;
                node_set_enabled(self->shadow, 0);
                self->carrying = 0;
            }
        }
    }
    if (D_00307D08->inputs[D_00313AF4].pressed && (func_0009F820() & 4) && object == D_00307CFC) {
        self->state = 0x40;
        node_set_enabled(self->shadow, 0);
        self->carrying = 0;
    }
    return false;
}

/* Something threw the character up. */
static __forceinline void walk_throw(WalkState *self, float power)
{
    void func_0012ED20(WalkVec *, WalkVec *, float);
    void node_set_enabled(int, int);
    self->thrown = 1;
    func_0012ED20(&self->unk14C, (WalkVec *)&self->mtx.m[8], power);
    self->state = 4;
    self->arg.f = 1.0f;
    *((char *)self + 0x346) = 0;
    node_set_enabled(self->shadow, 0);
}
#pragma optimize("y", on)
void _func_00040990(WalkObject *object, WalkState *self)
{
#define K 0
typedef WalkVec Box1Start; typedef WalkVec4 Box1End; typedef WalkVec Stick;
typedef WalkVec Box2Start; typedef WalkVec4 Box2End;
typedef WalkVec Wade; typedef WalkVec4 RayStart; typedef WalkVec4 RayEnd;
typedef WalkVec Input; typedef WalkVec4 Normal;
#include "walk_body.h"
}
#pragma optimize("", on)
#pragma optimize("", on)
#undef D_00307D08
#undef D_001D3BE4
#undef D_00307D00
#undef D_003080B0
#undef D_00307CFC
#undef D_001D37C0
#undef D_001D460C
#undef D_001D46D8
