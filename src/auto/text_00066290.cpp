/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct Fader66290 { int obj; float alpha; unsigned char hidden; };
#define FADERS_66290 ((Fader66290 *)&D_002F773C)

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

void func_00066290(int name)
{
  struct Vec { float x, y, z; };
  struct Item { int obj; float alpha; unsigned char hidden; };
  int func_0013F294(...);
  void func_00110060(...);
  char func_0011B020(...);
  void func_00088A50(int, float, int);
  extern char D_001D55E4[];
  extern int D_00307DF8, D_00313B60;
  extern float D_001D27FC, D_001D29E0, D_001D27B0, D_001D3E00;
  extern int D_002F773C;
  Item *const items = (Item *)&D_002F773C;
  __declspec(align(16)) float hit[16];
  __declspec(align(16)) float m[16];
  Vec player, camera, left, right, point;
  double ox, oy, oz;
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
    ox = (double)m[0] * D_001D27FC;
    oy = (double)m[1] * D_001D27FC;
    oz = (double)m[2] * D_001D27FC;
    left.x = player.x - ox;
    left.y = player.y - oy;
    left.z = player.z - oz;
    right.x = ox + player.x;
    right.y = oy + player.y;
    right.z = oz + player.z;
    for (i = 0; i < 4; i++) {
      items[i].hidden = 0;
      if (func_0011B020(items[i].obj, &camera, &player, &point, 0, hit) ||
          func_0011B020(items[i].obj, &camera, &left, &point, 0, hit) ||
          func_0011B020(items[i].obj, &camera, &right, &point, 0, hit))
        items[i].hidden = 1;
      if (items[i].hidden) {
        items[i].alpha = (double)items[i].alpha - D_001D29E0;
        if ((double)items[i].alpha < D_001D3E00) items[i].alpha = 0.4f;
      } else {
        items[i].alpha = (double)items[i].alpha + D_001D29E0;
        if ((double)items[i].alpha > D_001D27B0) items[i].alpha = 1.0f;
      }
      func_00088A50(items[i].obj, items[i].alpha, 1);
    }
  }
}

