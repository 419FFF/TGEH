/* 10 functions from 0x000DA370 to 0x000DB0CF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_000DA370 {
  float unk_0x0, f4, f8, fc;
  float x10, x14;
  float t18;
  float samples[16];
  char idx;
};

struct M_000DA570 { int v[16]; };
extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
inline void *operator new(unsigned int, void *place) { return place; }
/* The part of S_000DA370 that is cleared together. */
struct Samples_000DA370 { float samples[16]; char idx; };

extern void _func_000DA570(void);
extern int _D_001D8018;
extern int _D_0031E510;
extern int find_object_by_name(int);
extern void object_deactivate(int);
extern void func_0009D780(int);
extern void func_0009D8D0(int);
extern void func_0009D9E0(int);

void func_000DA800(void)
{
  extern char *D_0031E514;
  extern int D_0031E510, D_0031B864, D_00313B60, D_00307DF8, D_002EECA0;
  extern int *D_0031B8F0;
  extern float g_game_time, D_0031E518, D_0031E51C, D_0031E520;
  extern float D_0031E530[16];
  extern M_000DA570 D_0031B870;
  static char D_0031E6B0, D_0031E6B1, D_0031E6B2;
  extern unsigned short D_0031151E;
  int find_object_by_name(const char *);
  int func_0009CBE0(const char *);
  void object_deactivate(int);
  void func_0009D780(int);
  void func_0009D8D0(int);
  void func_0009D9E0(int);
  char *func_00116A90(int, int, int);
  void func_000D52C0(char *, const char *, char *);
  int func_0013E469(char *, const char *, ...);
  int func_00110300(int, const char *, int);
  void func_000A3020(char *, const char *, const char *, int, float, float, float, float);
  void func_000D54E0(int, int, int);
  int *object_get_property(int, const char *, int);
  void anim_play(int, int, int, int, int, float);
  void vec3_rotate(float *, float *);
  void func_0012E590(float *, float *);
  void func_000D5170(float *, int);
  void node_commit_matrix(int);
  void func_0012E730(float *);
  void func_0002D7B0(int, int);
  void node_unlink(int, int);
  void node_link(int, int, int);
  void vec3_scale_in_place(float *, float);
  void node_set_enabled(int, int);
  void func_000A29C0(int);
  void func_000A2810(void);
  void func_000687C0(const char *);
  void func_000B5520(int);
  void func_000A2E30(int);
  void _func_000DA570(void);

  D_0031E510 = 0;
  object_deactivate(find_object_by_name("patbglassroom"));
  func_0009D780(find_object_by_name("patbglassroom"));
  func_0009D8D0(find_object_by_name("patbglassroom"));
  func_0009D9E0(find_object_by_name("patbglassroom"));

  char *game = func_00116A90(0xc70, 1, 1);
  D_0031E514 = game;
  char *scene = game + 0x10;
  *(int *)scene = find_object_by_name("PatBGlassRoom");
  func_000D52C0(scene, "lev3miniscene", scene);

  char *wheel = game + 0xa0;
  *(int *)wheel = find_object_by_name("PatBGlassRoom.mousewheel");
  func_000D52C0(wheel, "lev3miniwheel", wheel);
  for (unsigned int i = 0; i < 5; i++) {
    char name[256];
    func_0013E469(name, "lev3miniroller0%d", i + 1);
    func_000D52C0(wheel, name, game + 0x130 + i * 0x90);
  }

  char *grinders = game + 0x400;
  *(int *)grinders = find_object_by_name("PatBGlassRoom.grinders");
  func_000D52C0(grinders, "lev3minigrind01", grinders);
  func_000D52C0(grinders, "lev3minigrind02", game + 0x540);
  func_000D52C0(grinders, "lev3minigrindpost", game + 0x4b0);
  *(int *)(game + 0x4a0) = 0;

  char *marble = game + 0x6c0;
  *(int *)marble = find_object_by_name("PatBGlassRoom.marble");
  func_000D52C0(marble, "lev3minimarble", marble);
  *(game + 0x774) = 0;

  char *lens = game + 0x790;
  *(int *)lens = find_object_by_name("PatBGlassRoom.lens");
  func_000D52C0(lens, "lev3minilens", lens);

  char *bomb = game + 0x5f0;
  *(int *)bomb = find_object_by_name("PatBGlassRoom.bomb");
  func_000D52C0(bomb, "bomb", bomb);
  *(int *)(game + 0x5f4) = *(int *)(*(int *)(game + 0x5f0) + 0x2c);
  *(game + 0x6a4) = 1;
  *(int *)(game + 0xc14) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "bomb", 0x18);
  *(int *)(game + 0xc18) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "bombred", 0x18);
  *(int *)(game + 0xc1c) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "glow", 0x18);
  *(int *)(game + 0xc20) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "glowred", 0x18);

  char *sun = game + 0x840;
  *(int *)sun = find_object_by_name("PatBGlassRoom.suneclipse");
  func_000D52C0(sun, "lev3minisun", sun);
  if (!D_0031E6B1) {
    float *matrix = (float *)(game + 0x850);
    D_0031E530[0] = matrix[0];
    D_0031E530[1] = matrix[1];
    D_0031E530[2] = matrix[2];
    D_0031E530[3] = matrix[3];
    D_0031E530[4] = matrix[4];
    D_0031E530[5] = matrix[5];
    D_0031E530[6] = matrix[6];
    D_0031E530[7] = matrix[7];
    D_0031E530[8] = matrix[8];
    D_0031E530[9] = matrix[9];
    D_0031E530[10] = matrix[10];
    D_0031E530[11] = matrix[11];
    D_0031E530[12] = matrix[12];
    D_0031E530[13] = matrix[13];
    D_0031E530[14] = matrix[14];
    D_0031E530[15] = matrix[15];
  }

  char *bowl = game + 0xad0;
  *(int *)bowl = func_0009CBE0("PatBGlassRoom.BowlCentre");
  func_000D52C0(bowl, "dummy", bowl);
  char *below = game + 0xb60;
  *(int *)below = func_0009CBE0("PatBGlassRoom.BelowTable");
  func_000D52C0(below, "dummy", below);

  func_000A3020(D_0031E514 + 0x9ec, "models\\textures\\Alevel513.tga", "models\\textures\\Alevel512.tga", 1, 556.0f, 160.0f, 128.0f, 256.0f);
  func_000D54E0(*(int *)scene, 0x21, 0x22);
  int *run = object_get_property(D_0031B864, "AnimationFramesWheelRun", 0);
  D_0031B8F0 = run;
  anim_play(D_0031B864 + 0x64, 1, run[0], run[0], run[2], 0.2f);

  *(int *)(game + 0x49c) = 2;
  *(int *)(game + 0x5e4) = 1;
  float *grind = (float *)(game + 0x410);
  float lift[3];
  lift[0] = 0.0f;
  lift[1] = 400.0f;
  lift[2] = 0.0f;
  vec3_rotate(lift, grind);
  func_0012E590((float *)(game + 0x440), lift);
  func_000D5170(grind, *(int *)(game + 0x404));
  node_commit_matrix(*(int *)(game + 0x404));

  *(int *)(game + 0x8) = *object_get_property(*(int *)scene, "NumLensesRequired", 0);
  *(int *)(game + 0xc) = *object_get_property(*(int *)scene, "SecsUntilEclipse", 0);
  *(int *)(game + 0x770) = 0;
  *(int *)(game + 0x6a0) = 0;
  if (!D_0031E6B1) {
    D_0031E518 = *(float *)(game + 0x700);
    D_0031E51C = *(float *)(game + 0x704);
    D_0031E520 = *(float *)(game + 0x708);
  }

  S_000DA370 *stick = (S_000DA370 *)(game + 0x910);
  func_0012E730(&stick->x10);
  *(int *)&stick->t18 = 0;
  for (unsigned int row = 0; row < 4; row++)
    for (unsigned int col = 0; col < 4; col++)
      stick->samples[row * 4 + col] = 0.0f;
  stick->idx = 0;
  *(int *)(game + 0x830) = 0;
  *(int *)(game + 0xbf4) = 0;
  *(int *)(game + 0xbf0) = 0;
  func_0002D7B0(D_00307DF8, 1);
  D_002EECA0 = 0;
  node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  node_link(*(int *)(*(int *)scene + 0x2c), D_00313B60, 8);
  game[3] = 0;
  game[2] = 0;
  game[1] = 0;
  game[0] = 0;
  D_0031151E |= 0x800;
  if (!D_0031E6B0) {
    vec3_scale_in_place((float *)(game + 0x640), 2.0f);
    vec3_scale_in_place((float *)(game + 0x650), 2.0f);
    vec3_scale_in_place((float *)(game + 0x660), 2.0f);
    D_0031E6B0 = 1;
    *(float *)(*(int *)(game + 0x5f4) + 0x10) *= 2.0f;
    *(float *)(*(int *)(game + 0x5f4) + 0x14) *= 2.0f;
    *(float *)(*(int *)(game + 0x5f4) + 0x18) *= 2.0f;
  }
  object_deactivate(*(int *)(game + 0x5f0));
  node_set_enabled(*(int *)(game + 0x5f4), 1);
  _func_000DA570();
  *(float *)(game + 0xbf8) = g_game_time;
  func_000A29C0(1);
  func_000A2810();
  D_0031E6B2 = 0;
  *(float *)(game + 0xc08) = 1.0f;
  *(int *)(game + 0xc10) = 0;
  *(int *)(game + 0xc0c) = 0;
  func_000687C0("OTRunning");
  *(M_000DA570 *)(game + 0xc30) = D_0031B870;
  func_000B5520(1);
  func_000A2E30(1);
  D_0031E6B1 = 1;
}

#pragma intrinsic(memcpy)
void *memcpy(void *, const void *, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
