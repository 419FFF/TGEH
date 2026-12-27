/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", off)

#pragma optimize("", on)
#pragma optimize("y", on)
void func_00032DB0(int obj, int s)
{
  extern unsigned char func_000A21A0(int);
  extern int *object_get_property(int, void *, int);
  extern unsigned char D_001D3D68, D_001D3DE0;
  extern void func_000A1D10(int, int, int, int, int, int);
  extern void func_00115170(int, int, void *);
  extern float D_001D27EC, trail_min_life;
  extern void func_000A1F10(int, float);
  extern void anim_play(int, int, int, int, int, int);
  void func_00011CB0(int *, int *);
  extern void func_00110060(int, void *);
  extern int D_00307D0C;
  int *p;

  if (*(float *)(s + 0xe4) == trail_min_life && func_000A21A0(*(int *)(s + 0x238))) {
    __declspec(align(16)) float b[16];
    __declspec(align(16)) float a[16];
    int anim = *(int *)(obj + 0x84);
    int flags = *(unsigned short *)(obj + 0x8e);
    int from = *(unsigned short *)(obj + 0x88);
    int to = *(unsigned short *)(obj + 0x8a);
    int speed = *(int *)(obj + 0x90);
    float frame = *(unsigned short *)(obj + 0x8c);

    p = object_get_property(obj, &D_001D3D68, 0);
    func_000A1D10(*(int *)(s + 0x238), 1, p[1], p[1], p[2], 0);
    func_00115170(*(int *)(*(int *)(*(int *)(s + 0x238) + 0x18) + 0x34), *(int *)(s + 0x1cc), a);
    func_00115170(*(int *)(*(int *)(*(int *)(s + 0x238) + 0x18) + 0x34), *(int *)(s + 0x1c8), b);
    *(float *)(s + 0xe0) = (b[12] + a[12]) * D_001D27EC;
    *(float *)(s + 0xe4) = (b[13] + a[13]) * D_001D27EC;
    *(float *)(s + 0xe8) = (b[14] + a[14]) * D_001D27EC;
    func_000A1D10(anim, flags, from, to, speed, 0);
    func_000A1F10(anim, frame);
  }
  p = object_get_property(obj, &D_001D3DE0, 0);
  anim_play(obj + 100, 2, p[0], p[1], p[2], 0x3f000000);
  func_00011CB0((int *)(s + 0x310), (int *)(s + 0x410));
  func_00011CB0((int *)(s + 0x10), (int *)(s + 0x410));
  *(int *)(s + 0x350) = 0;
  *(int *)(s + 0x354) = 0;
  func_00110060(D_00307D0C, (void *)(s + 0x3c0));
}
