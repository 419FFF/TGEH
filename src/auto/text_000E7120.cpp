/* 6 functions from 0x000E7120 to 0x000E7E3D, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct Slot { int a; int state; int obj; float t; int u; float f; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

struct JointTrackingFrame {
    int reserved;
    float direction[3];
    float axis[4];
    int playerPos[4];
    int jointPos[4];
    float rotation[16];
    float jointMatrix[16];
    float actorMatrix[16];
    float playerMatrix[16];
};

void *memcpy(void *, const void *, unsigned int);
struct S7300 { int h; int one; int z; float m[16]; int pad0; int z2; int z3; float r; int pad; };
#pragma optimize("y", on)
void func_000E7120(void)
{
  struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
  struct Game { int header[8]; Target targets[16]; };
  extern char D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323AB0;
  extern int D_003234E0, D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04;
  extern unsigned int D_00323AF4;
  extern float D_00323AE4, D_00323AF8;
  int func_0013E469(...); int func_0009CBE0(...); int node_copy_front_matrix(...);
  int object_activate(...); int node_set_enabled(...); int find_object_by_name(...); int func_000E7E40(...);
  __declspec(align(16)) float m[16];
  char buf[256];
  int obj, i;
  Target *target;
  Game *game = (Game *)&D_003234E0;
  for (i = 0; i < 15; i++) {
    func_0013E469(buf, &D_001DC494, i + 1);
    obj = func_0009CBE0(buf);
    game->targets[i].obj = obj;
    game->targets[i].state = 1;
    game->targets[i].timer = 0;
    game->targets[i].z2 = 0;
    game->targets[i].z3 = 0;
    node_copy_front_matrix(*(int *)(obj + 0x2c), game->targets[i].m);
    func_0013E469(buf, &D_001DC484, i + 1);
    obj = func_0009CBE0(buf);
    node_copy_front_matrix(*(int *)(obj + 0x2c), m);
    game->targets[i].height = game->targets[i].m[13] - m[13];
    object_activate(obj);
    node_set_enabled(*(int *)(obj + 0x2c), 0);
  }
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  *(float *)&D_00323AA8 = 0.0f;
  *(float *)&D_00323AF0 = 0.0f;
  *(float *)&D_00323AF4 = -200.0f;
  node_copy_front_matrix(*(int *)(D_00323AA0 + 0x2c), &D_00323AB0);
  obj = func_0009CBE0(&D_001DC460);
  node_copy_front_matrix(*(int *)(obj + 0x2c), m);
  D_00323AF8 = D_00323AE4 - m[13];
  node_set_enabled(*(int *)(obj + 0x2c), 0);
  D_00323B04 = find_object_by_name(&D_001DC450);
  node_copy_front_matrix(*(int *)(D_00323B04 + 0x2c), &D_00323B10);
  target = game->targets;
  do {
    func_000E7E40(target);
    target++;
  } while ((int)target < (int)&D_00323AA0);
  func_000E7E40(&D_00323AA0);
}
void func_000E72A0(void)
{
 extern float D_00323B00; extern unsigned int D_00323B10; extern int D_00323B04;
 int node_set_matrix(...); int func_00086AA0(...);
 struct Blk { unsigned int v[16]; };
 __declspec(align(16)) Blk local = *(Blk *)&D_00323B10;
 *(float *)&local.v[13] = *(float *)&local.v[13] + D_00323B00;
 node_set_matrix(*(int *)(D_00323B04+0x2c),local.v,0);
 func_00086AA0(*(int *)&D_00323B00);
}

#pragma optimize("y", on)
void func_000E7300(void)
{
  struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
  struct Game { int header[8]; Target targets[15]; };
  extern char D_00323504, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323E41, D_00323E48;
  extern int D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04, D_003234E0, D_003234E8, D_00323B50, D_003234F0, D_00323E44;
  extern unsigned int D_00323AF4;
  int func_0013E469(...); int func_0009CBE0(...); int node_set_matrix(...); int node_copy_front_matrix(...);
  int object_activate(...); int node_set_enabled(...); int find_object_by_name(...);
  __declspec(align(16)) float m[16];
  char buf[256];
  int obj, i, cnt;
  Game *game = (Game *)&D_003234E0;
  for (i = 0; i < 15; i++) {
    func_0013E469(buf, &D_001DC494, i + 1);
    obj = func_0009CBE0(buf);
    game->targets[i].obj = obj;
    game->targets[i].state = 1;
    game->targets[i].timer = 0;
    game->targets[i].z2 = 0;
    game->targets[i].z3 = 0;
    node_set_matrix(*(int *)(obj + 0x2c), game->targets[i].m, 0);
    func_0013E469(buf, &D_001DC484, i + 1);
    obj = func_0009CBE0(buf);
    node_copy_front_matrix(*(int *)(obj + 0x2c), m);
    game->targets[i].height = game->targets[i].m[13] - m[13];
    object_activate(obj);
    node_set_enabled(*(int *)(obj + 0x2c), 0);
  }
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  *(float *)&D_00323AA8 = 0.0f;
  *(float *)&D_00323AF0 = 0.0f;
  *(float *)&D_00323AF4 = -200.0f;
  obj = func_0009CBE0(&D_001DC460);
  node_copy_front_matrix(*(int *)(obj + 0x2c), m);
  D_00323B04 = find_object_by_name(&D_001DC450);
  node_set_matrix(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
  D_003234E0 = 0;
  D_003234E8 = 0;
  D_00323B50 = 0;
  D_003234F0 = 0;
  D_00323E44 = 0;
  D_00323E41 = 0;
  D_00323E48 = 0;
}
extern "C" float frame_time, D_001D27EC;
static __forceinline void approachAngle(float& angle, float desired, char& done)
{
    if (angle < desired) {
        angle += frame_time * D_001D27EC;
        if (angle > desired) angle = desired;
    }
    if (angle > desired) {
        angle -= frame_time * D_001D27EC;
        if (angle < desired) angle = desired;
    }
    if (angle != desired) done = 0;
}
