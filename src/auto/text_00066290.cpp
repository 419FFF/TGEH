/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct Fader66290 { int obj; float alpha; unsigned char hidden; };
#define FADERS_66290 ((Fader66290 *)&D_002F773C)

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)
void func_00066290(int name)
{
  struct Vec { float x, y, z; };
  int func_0013F294(...);
  void func_00110060(...);
  char func_0011B020(...);
  void func_00088A50(int, float, int);
  extern char D_001D55E4[];
  extern int D_00307DF8, D_00313B60;
  extern Fader66290 D_002F773C[4];
  __declspec(align(16)) float hit[16];
  __declspec(align(16)) float m[16];
  Vec player, camera, left, right, point;
  int i;

  if (func_0013F294(name, D_001D55E4, 14) == 0) {
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
    player.x = m[12];
    player.y = m[13];
    player.z = m[14];
    func_00110060(D_00313B60, m);
    camera.x = m[12];
    camera.y = m[13];
    camera.z = m[14];
    left.x = player.x - m[0] * 100.0f;
    left.y = player.y - m[1] * 100.0f;
    left.z = player.z - m[2] * 100.0f;
    right.x = m[0] * 100.0f + player.x;
    right.y = m[1] * 100.0f + player.y;
    right.z = m[2] * 100.0f + player.z;
    for (i = 0; i < 4; i++) {
      D_002F773C[i].hidden = 0;
      if (func_0011B020(D_002F773C[i].obj, &camera, &player, &point, 0, hit) ||
          func_0011B020(D_002F773C[i].obj, &camera, &left, &point, 0, hit) ||
          func_0011B020(D_002F773C[i].obj, &camera, &right, &point, 0, hit))
        D_002F773C[i].hidden = 1;
      if (D_002F773C[i].hidden) {
        D_002F773C[i].alpha -= 0.1f;
        if (D_002F773C[i].alpha < 0.4f) D_002F773C[i].alpha = 0.4f;
      } else {
        D_002F773C[i].alpha += 0.1f;
        if (D_002F773C[i].alpha > 1.0f) D_002F773C[i].alpha = 1.0f;
      }
      func_00088A50(D_002F773C[i].obj, D_002F773C[i].alpha, 1);
    }
  }
}
