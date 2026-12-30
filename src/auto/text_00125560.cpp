/* 14 functions from 0x00125560 to 0x0012632D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Mat16 { float f[16]; };

#pragma optimize("b", on)
#pragma optimize("y", on)
// Blends the weighted poses of the active clips in list `a` into a 4x4 matrix
// and writes the result into the output block `b`. Clips are consumed by their
// weight budget (`remaining`); a clip with a negative weight is a fixed-weight clip.
bool func_00125560(char *a, char *b)
{
#define C1(i) dst[i] = accum[i];
#define C16 C1(0) C1(1) C1(2) C1(3) C1(4) C1(5) C1(6) C1(7) C1(8) C1(9) C1(10) C1(11) C1(12) C1(13) C1(14) C1(15)
#define A1(i) accum[i] += w * pose[i];
  int func_0012F0B0(...);
  char *func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  extern float g_time;
  int node_set_enabled(...);
  int func_0012F120(...);
  int matrix_multiply(...);
  extern int D_00329238;
  float remaining = 1.0f;
  __declspec(align(16)) float accum[16];
  func_0012F0B0(accum);
  accum[15] = 1.0f;
  float total_weight = 0.0f;
  for (int **entry = *(int ***)(a + 4); entry != (int **)(a + 0x10); entry = (int **)*entry) {
    char *clip = (char *)entry[2];
    char *anim = func_0011BDD0(*(int *)(clip + 0x30), 0);
    if (anim != 0) {
      __declspec(align(16)) volatile float pose[16];
      __declspec(align(16)) int bones[4];
      volatile float w;
      func_00116490(clip, *(unsigned short *)(anim + 2), bones);
      func_0012B140(*(int *)(anim + 4), bones, pose);
      if (*(float *)(clip + 0x2c) < 0.0f) {
        float weight = -*(float *)(clip + 0x2c);
        if (weight > remaining) weight = remaining;
        w = weight;
        remaining -= weight;
      } else {
        float f;
        if (*(float *)(clip + 0x2c) == 0.0f || (char *)*entry == a + 0x10 ||
            (f = (g_time - *(float *)(clip + 0x28)) / *(float *)(clip + 0x2c)) > 1.0f)
          f = 1.0f;
        w = remaining * f;
        remaining *= 1.0f - f;
      }
      A1(0) A1(1) A1(2) A1(4) A1(5) A1(6) A1(8) A1(9) A1(10) A1(12) A1(13) A1(14)
      total_weight += w;
      if (!(*(unsigned char *)(a + 0x1c) & 2) && entry == *(int ***)(a + 4)) {
        if (*((char *)bones[0] + *(int *)(anim + 8)))
          node_set_enabled(b, 0);
        else
          node_set_enabled(b, 1);
      }
      (*(short *)(*(char **)(clip + 0x30) + 0x2a))--;
      if (remaining <= 0.0f) break;
    }
  }
  if (total_weight == 0.0f) {
    func_0012F120(accum);
  } else {
    float inv = 1.0f / total_weight;
    accum[0] *= inv; accum[1] *= inv; accum[2] *= inv;
    accum[4] *= inv; accum[5] *= inv; accum[6] *= inv;
    accum[8] *= inv; accum[9] *= inv; accum[10] *= inv;
    accum[12] *= inv; accum[13] *= inv; accum[14] = *(volatile float *)&accum[14] * inv;
  }
  struct Obj { char *parent; char pad[2]; unsigned short dirty : 1; };
  char *s = *(char **)(b + 0x2c);
  int i1 = *(unsigned char *)(b + 0x23);
  int i0 = *(int *)(s + 0x18);
  int i2 = *(unsigned char *)(*(char **)s + 0x23);
  { float *dst = (float *)(s + 0x20 + i0 * 0x40); C16 }
  if (*(unsigned char *)(a + 0x1c) & 1)
    { float *dst = (float *)(b + (i1 + 1) * 0x40); C16 }
  else
    matrix_multiply(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  i1 = 1 - i1;
  if (*(int *)(s + 0x14) == D_00329238) i0 = 1 - i0;
  if (*(int *)(*(char **)s + 0xd4) == D_00329238) i2 = 1 - i2;
  { float *dst = (float *)(s + 0x20 + i0 * 0x40); C16 }
  if (*(unsigned char *)(a + 0x1c) & 1)
    { float *dst = (float *)(b + (i1 + 1) * 0x40); C16 }
  else
    matrix_multiply(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  ((Obj *)s)->dirty = 0;
  return true;
}
#pragma optimize("", on)
