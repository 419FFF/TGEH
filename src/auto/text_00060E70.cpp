/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Pos60 { float x,y,z; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct ListSwap60 {
  int count, list;
  ListSwap60() {
    extern int D_002EEF74, D_002EEF78, D_00307C08, D_00307C04;
    count = D_002EEF78; list = D_002EEF74;
    D_002EEF74 = D_00307C08; D_002EEF78 = D_00307C04;
  }
  ~ListSwap60() {
    extern int D_002EEF74, D_002EEF78;
    void func_00060AA0();
    D_002EEF74 = list; D_002EEF78 = count;
    func_00060AA0();
  }
};
struct Point60 { float x,y,z,w; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

void func_00060E70(void) { extern int D_00326110,D_002EEF80,D_002EEFF0; extern float camera_last_hit,D_002EEFDC,D_002EEFE0,D_002EEFE4; extern char D_001D5424; int object_create(...); D_002EEF80=0; D_002EEFF0=object_create(&D_001D5424,D_00326110,0xe0); camera_last_hit=0.0f; D_002EEFDC=0.0f; D_002EEFE0=0.0f; D_002EEFE4=1.0f; }

void func_00060EC0(void) {
    extern int D_002EEFF0;
    int func_00110760(...);
    func_00110760(D_002EEFF0);
}

void func_00060ED0(void)
{
  extern int D_00313B60, D_002EF008, g_game_time, D_002EF010, D_002EF000;
  extern char camera_ground_dirty;
  int func_00110420(...);
  int func_0009DAC0(...);
  int func_00110480(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  __declspec(align(16)) float mat[16];

  int parent = **(int **)(D_00313B60 + 0x2c);
  if (parent)
    func_00110420(parent, D_00313B60);
  int node = func_0009DAC0(D_002EF008);
  func_00110480(node, D_00313B60, 0);
  node_copy_front_matrix(*(int *)(D_002EF008 + 0x2c), mat);
  node_set_matrix(D_00313B60, mat, 0);
  node_commit_matrix(D_00313B60);
  *(float *)&D_002EF010 = *(float *)&g_game_time;
  *(float *)&D_002EF000 = *(float *)&g_game_time;
  camera_ground_dirty = 1;
}

void func_00060F60(void)
{
  int func_00101360(...);
  int func_000A7B80(...);
  int func_00060ED0(...);
  func_00101360();
  func_000A7B80();
  func_00060ED0();
  return;
}

#pragma optimize("p", on)
