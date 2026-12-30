/* 3 functions from 0x000D3A60 to 0x000D4920, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Vec3_000D44A0 { float x, y, z; };
struct Piece_000D44A0 {
  int handle;
  char state;
  char pad5[3];
  Vec3_000D44A0 pos;
  Vec3_000D44A0 vel;
  float angle;
  float axisY;
  float axisZ;
  float targetAngle;
  int pad30[2];
  float spin;
  float spinSpeed;
};

struct Vec3_000D3A60 { float x, y, z; };
struct Light_000D3A60 {
  int type;
  float r, g, b;
  int unk_0x10;
  int unk_0x14;
  float unk_0x18;
  int unk_0x1c;
  int unk_0x20;
};
struct Peg_000D3A60 { int handle; Vec3_000D3A60 pos; int unk_0x10[2]; };
struct Shoe_000D3A60 { int handle; int unk_0x04[15]; };
struct Horse_000D3A60 { int model; int actor; int unk_0x08[66]; };

extern int D_0031ACB0;
extern float D_001D3418;
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C++" void object_deactivate(int);
extern "C++" void func_0009D780(int);
extern "C++" void func_0009D8D0(int);
extern "C++" void func_0009D9E0(int);
extern "C++" void func_000D3550(void);
extern "C++" void node_copy_front_matrix(int, void *);
extern "C++" void node_set_matrix(int, void *, int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C++" void node_commit_matrix(int);

/* The minigame's state from its root model on: one object, so a horse's store may alias the root. */
struct MagnetRoom_000D3A60 {
  int root;
  char unk_0x04[0x3dc];
  Horse_000D3A60 horses[3];
};
#define MAGNET_ROOM_000D3A60 (*(MagnetRoom_000D3A60 *)&D_0031ACB0)

/* Moves a model to the root's position, lowered to the floor (func_000D3780 inlined). */
static __forceinline void place_model_000D3A60(int model)
{
  __declspec(align(16)) float world[16];
  __declspec(align(16)) float root[16];
  node_copy_front_matrix(*(volatile int *)&D_0031ACB0, root);
  node_copy_front_matrix(model, world);
  world[12] = root[12];
  world[13] = root[13] - D_001D3418;
  world[14] = root[14];
      extern void node_set_matrix(int, void *, bool);
    node_set_matrix(model, world, false);
    node_commit_matrix(model);
}

/* A copy of text_000D2FF0.cpp's function, which was in this function's file: the compiler sees what it leaves alone. */
inline __declspec(noinline) void func_000D3780(int model)
{
  __declspec(align(16)) float world[16];
  __declspec(align(16)) float root[16];
  node_copy_front_matrix(D_0031ACB0, root);
  node_copy_front_matrix(model, world);
  world[12] = root[12];
  world[13] = root[13] - D_001D3418;
  world[14] = root[14];
  node_set_matrix(model, world, 0);
  node_commit_matrix(model);
}

#pragma optimize("y", on)
void func_000D3A60(void)
{
  extern int D_0031ACB4, D_0031AD00, D_0031AD04, D_0031ADF0, D_0031AE80, D_0031B7C0, D_0031B860;
  extern char D_0031ACC0[], D_0031AD10[], D_0031AD50[], D_0031AE00[], D_0031AE40[], D_0031AE90[], D_0031AED0[];
  extern char D_0031B7F0[], D_0031B870[], D_0031ADA0[];
  extern Vec3_000D3A60 D_0031AD40, D_0031AD90, D_0031B8A0, D_0031B8F4;
  extern int D_0031ADC0, D_0031ADC4, D_0031ADC8, D_0031ADD0, D_0031ADD4;
  extern float D_0031ADCC, D_0031ACAC;
  // the hook that lists what a caster may hit; the old one is kept to put back later
  extern int (*g_scene_callback)(int, int, int, int *), (*D_0031B848)(int, int, int, int *);
  int func_000D39E0(int, int, int, int *);
  extern int D_0031B7D0, D_0031B7D4, D_0031B7E0, D_0031B7E4, D_0031B7E8, D_0031B7CC, D_0031ACA4, D_0031ACA8;
  extern int D_0031B7DC, D_0031B7D8, D_0031B7C4, D_0031ADDC, D_0031ADD8, D_0031ADE4, D_0031ADE0;
  extern char D_0031ADB8, D_0031AD9C, D_0031ACA0;
  extern unsigned char D_0031151E;
  extern int D_0031B864, g_game_time, D_00307DF8, D_002EECA0, D_0031B844, D_0031B900;
  extern float D_001E52E4, D_001E52E8;
  extern Peg_000D3A60 D_0031AF10[16];
  extern Shoe_000D3A60 D_0031B3C0[16];
  extern Horse_000D3A60 D_0031B090[3];
  int find_object_by_name(const char *);
  int func_0009CBE0(const char *);
  int *func_0009C7A0(int, const char *, int);
  int func_00110300(int, const char *, int);
  void node_set_enabled(int, int);
  void func_000D5250(int, void *);
  void func_0012F120(void *);
  void func_0010FF70(int, void *);
  void func_000D54E0(int, int, int);
  void matrix_set_euler_rotation(void *, float, float, float);
  void func_000D2F90(void *);
  void func_000D51E0(void *, int);
  void vec3_local_to_world(void *, void *, void *);
  void func_000D3780(int);
  int func_0013E469(char *, const char *, ...);
  void func_000A29C0(int);
  void func_000A2810(void);
  void func_0012E750(void *);
  void func_0002D7B0(int, int);
  void mesh_set_subtree_field_124(int, int);
  int light_create(const char *, void *);
  void light_set_mask(int, int);
  int func_001031C0(int, const char *);
  void func_001031A0(int, float);
  void func_00103990(int, int);
  void func_00105280(void);
  void func_001052C0(void);
  void func_000D2FF0(void);
  void func_000687C0(const char *);
  void func_000B5520(int);

  __declspec(align(16)) float spawn[16];
  __declspec(align(16)) float matrix[16];
  __declspec(align(16)) float lightMatrix[16];
  char name[256];
  int i;
  int sound;

  object_deactivate(find_object_by_name("magnetroom"));
  func_0009D780(find_object_by_name("magnetroom"));
  func_0009D8D0(find_object_by_name("magnetroom"));
  func_0009D9E0(find_object_by_name("magnetroom"));
  func_000D3550();

  D_0031ACB4 = find_object_by_name("magnetroom");
  D_0031ACB0 = func_00110300(*(int *)(D_0031ACB4 + 0x2c), "magnetroom", 0x18);
  node_copy_front_matrix(D_0031ACB0, spawn);
  func_000D5250(D_0031ACB0, D_0031ACC0);

  int magnet = func_0009CBE0("magnetroom.magnet");
  D_0031AD00 = func_00110300(*(int *)(magnet + 0x2c), "magnet", 0x18);
  D_0031ADF0 = func_00110300(*(int *)(magnet + 0x2c), "magnetpulley", 0x18);
  D_0031AD04 = func_00110300(*(int *)(magnet + 0x2c), "magnetzap", 0x18);
  func_0012F120(matrix);
  func_0010FF70(D_0031AD00, matrix);
  func_0010FF70(D_0031ADF0, matrix);
  func_0010FF70(D_0031AD04, matrix);
  func_000D5250(D_0031AD00, D_0031AD10);
  D_0031AD90 = D_0031AD40;
  func_000D5250(D_0031ADF0, D_0031AE00);
  D_0031ADC0 = 1;
  D_0031ADC4 = *func_0009C7A0(magnet, "OnVibrateFrequency", 0);
  D_0031ADC8 = *func_0009C7A0(magnet, "OnVibrateDuration", 0);
  D_0031ADCC = 0.0f;
  D_0031ADD0 = *func_0009C7A0(magnet, "HitVibrateFrequency", 0);
  D_0031ADD4 = *func_0009C7A0(magnet, "HitVibrateDuration", 0);
  D_0031ACAC = 0.0f;

  D_0031AE80 = func_00110300(*(int *)(magnet + 0x2c), "magnetzap", 0x18);
  func_000D5250(D_0031AE80, D_0031AE90);
  D_0031B7D0 = *func_0009C7A0(magnet, "OnWobbleBase", 0);
  D_0031B7D4 = *func_0009C7A0(magnet, "OnWobbleRange", 0);
  node_set_enabled(D_0031AE80, 0);
  node_copy_front_matrix(D_0031AD00, D_0031AD50);
  node_copy_front_matrix(D_0031ADF0, D_0031AE40);
  node_copy_front_matrix(D_0031AE80, D_0031AED0);

  D_0031B7C0 = func_00110300(*(int *)(D_0031ACB4 + 0x2c), "town", 0x18);
  func_000D5250(*(int *)(D_0031ACB4 + 0x2c), D_0031ACC0);
  func_000D54E0(D_0031ACB4, 6, 8);
  matrix_set_euler_rotation(D_0031B870, 0.0f, -1.5707964f, 0.0f);
  func_000D2F90(&D_0031B8A0);
  D_0031B8F4 = D_0031B8A0;
  func_000D51E0(D_0031B870, D_0031B864);
  node_commit_matrix(D_0031B860);

  for (i = 0; i < 16; i++) {
    func_0013E469(name, "peg%d", i + 1);
    int peg = func_00110300(*(int *)(D_0031ACB4 + 0x2c), name, 0x18);
    D_0031AF10[i].handle = peg;
    node_copy_front_matrix(peg, matrix);
    vec3_local_to_world(&D_0031AF10[i].pos, (void *)peg, matrix);
    func_0013E469(name, "magnetroom.horseshoe%d", i + 1);
    int actor = func_0009CBE0(name);
    int shoe = func_00110300(*(int *)(actor + 0x2c), "horseshoe", 0x18);
    D_0031B3C0[i].handle = shoe;
    func_000D3780(shoe);
  }

  D_0031B7E0 = *func_0009C7A0(D_0031ACB4, "HorseshoeAdhesionBase", 0);
  D_0031B7E4 = *func_0009C7A0(D_0031ACB4, "HorseshoeAdhesionRange", 0);

  int number = 0;
  for (Horse_000D3A60 *horse = D_0031B090; (int)horse < (int)&D_0031B090[3]; horse++) {
    number++;
    func_0013E469(name, "magnetroom.horse%d", number);
    int actor = func_0009CBE0(name);
    horse->actor = actor;
    int model = *(int *)(actor + 0x2c);
    *(volatile int *)&horse->model = model;
    place_model_000D3A60(model);
  }

  D_0031B7E8 = find_object_by_name("magnetroom.edgar");
  node_copy_front_matrix(*(int *)(D_0031B7E8 + 0x2c), D_0031B7F0);
  D_0031ACA4 = *func_0009C7A0(D_0031ACB4, "GameDurationSecs", 0);
  D_0031ACA8 = g_game_time;
  D_0031B7CC = *func_0009C7A0(D_0031ACB4, "HorseshoeAccel", 0);
  func_000A29C0(1);
  func_000A2810();
  *(float *)&D_0031B7DC = 0.0f;
  *(float *)&D_0031B7D8 = 0.0f;
  D_0031B7C4 = 0;
  D_0031ADB8 = 0;
  *(float *)&D_0031ADDC = 0.0f;
  *(float *)&D_0031ADD8 = 0.0f;
  D_0031ADE4 = 0;
  D_0031ADE0 = 0;
  D_0031AD9C = 0;
  D_0031ACA0 = 0;
  func_0012E750(D_0031ADA0);
  func_0002D7B0(D_00307DF8, 1);
  *(unsigned short *)&D_0031151E |= 2;
  D_002EECA0 = 0;
  mesh_set_subtree_field_124(D_0031ACB0, -1);

  void *memset(void *, int, unsigned int);
  Light_000D3A60 light;
  memset(&light, 0, sizeof(light));
  light.type = 1;
  light.unk_0x14 = 0;
  light.unk_0x18 = 1.0f;
  *(float *)&light.unk_0x1c = 0.0f;
  *(float *)&light.unk_0x20 = 0.0f;
  light.r = 1.0f;
  light.g = 1.0f;
  light.b = 1.0f;
  D_0031B844 = light_create("light", &light);
  light_set_mask(D_0031B844, 0x10000000);
  func_0012F120(lightMatrix);
  matrix_set_euler_rotation(lightMatrix, D_001E52E4, D_001E52E8, 0.0f);
  node_set_matrix(D_0031B844, lightMatrix, 0);
  D_0031B848 = g_scene_callback;
  g_scene_callback = func_000D39E0;

  sound = func_001031C0(D_0031ACB4, "shoepulley");
  func_001031A0(sound, 0);
  func_00103990(sound, 1);
  sound = func_001031C0(D_0031ACB4, "shoeattract");
  func_001031A0(sound, 0);
  func_00103990(sound, 1);
  func_00105280();
  func_001052C0();
  D_0031B900 = 6;
  func_000D2FF0();
  func_000687C0("WWMazeRanch");
  func_000B5520(1);
}
#pragma optimize("", on)
