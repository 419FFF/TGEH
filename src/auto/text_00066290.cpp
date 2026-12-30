/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct Fader66290 { int obj; float alpha; unsigned char hidden; };
#define FADERS_66290 ((Fader66290 *)&D_002F773C)

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)
// Fades the four occluder objects: each is hidden while the line from the camera
// to the player (or to either side of the player, 100 units out) is blocked, and
// its alpha then eases toward 0.4 over ten frames, otherwise back toward 1.0.
// Only runs when func_0013F294 reports this name isn't in the list at D_001D55E4.
void func_00066290(int name)
{
  struct Vec { float x, y, z; };
  int func_0013F294(...);
  void node_copy_front_matrix(...);
  char func_0011B020(...);
  void node_set_opacity(int, float, int);
  extern char D_001D55E4[];
  extern int D_00307DF8, D_00313B60;
  extern Fader66290 D_002F773C[4];
  __declspec(align(16)) float hit[16];
  __declspec(align(16)) float m[16];
  Vec player_pos, camera_pos, left_pos, right_pos, hit_point;
  int i;

  if (func_0013F294(name, D_001D55E4, 14) == 0) {
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
    player_pos.x = m[12];
    player_pos.y = m[13];
    player_pos.z = m[14];
    node_copy_front_matrix(D_00313B60, m);
    camera_pos.x = m[12];
    camera_pos.y = m[13];
    camera_pos.z = m[14];
    left_pos.x = player_pos.x - m[0] * 100.0f;
    left_pos.y = player_pos.y - m[1] * 100.0f;
    left_pos.z = player_pos.z - m[2] * 100.0f;
    right_pos.x = m[0] * 100.0f + player_pos.x;
    right_pos.y = m[1] * 100.0f + player_pos.y;
    right_pos.z = m[2] * 100.0f + player_pos.z;
    for (i = 0; i < 4; i++) {
      D_002F773C[i].hidden = 0;
      if (func_0011B020(D_002F773C[i].obj, &camera_pos, &player_pos, &hit_point, 0, hit) ||
          func_0011B020(D_002F773C[i].obj, &camera_pos, &left_pos, &hit_point, 0, hit) ||
          func_0011B020(D_002F773C[i].obj, &camera_pos, &right_pos, &hit_point, 0, hit))
        D_002F773C[i].hidden = 1;
      if (D_002F773C[i].hidden) {
        D_002F773C[i].alpha -= 0.1f;
        if (D_002F773C[i].alpha < 0.4f) D_002F773C[i].alpha = 0.4f;
      } else {
        D_002F773C[i].alpha += 0.1f;
        if (D_002F773C[i].alpha > 1.0f) D_002F773C[i].alpha = 1.0f;
      }
      node_set_opacity(D_002F773C[i].obj, D_002F773C[i].alpha, 1);
    }
  }
}
