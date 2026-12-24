/* 14 functions from 0x00125560 to 0x0012632D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Mat16 { float f[16]; };

#pragma optimize("b", on)
#pragma optimize("y", on)
bool func_00125560(char *a, char *b)
{
#define C1(i) dst[i] = acc[i];
#define C16 C1(0) C1(1) C1(2) C1(3) C1(4) C1(5) C1(6) C1(7) C1(8) C1(9) C1(10) C1(11) C1(12) C1(13) C1(14) C1(15)
#define A1(i) acc[i] += w * m[i];
  int func_0012F0B0(...);
  char *func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  extern float D_0032923C;
  int func_00110330(...);
  int func_0012F120(...);
  int func_0012F250(...);
  extern int D_00329238;
  float rem = 1.0f;
  __declspec(align(16)) float acc[16];
  func_0012F0B0(acc);
  acc[15] = 1.0f;
  float total = 0.0f;
  for (int **node = *(int ***)(a + 4); node != (int **)(a + 0x10); node = (int **)*node) {
    char *o = (char *)node[2];
    char *r = func_0011BDD0(*(int *)(o + 0x30), 0);
    if (r != 0) {
      __declspec(align(16)) volatile float m[16];
      __declspec(align(16)) int tbl[4];
      volatile float w;
      func_00116490(o, *(unsigned short *)(r + 2), tbl);
      func_0012B140(*(int *)(r + 4), tbl, m);
      if (*(float *)(o + 0x2c) < 0.0f) {
        float weight = -*(float *)(o + 0x2c);
        if (weight > rem) weight = rem;
        w = weight;
        rem -= weight;
      } else {
        float f;
        if (*(float *)(o + 0x2c) == 0.0f || (char *)*node == a + 0x10 ||
            (f = (D_0032923C - *(float *)(o + 0x28)) / *(float *)(o + 0x2c)) > 1.0f)
          f = 1.0f;
        w = rem * f;
        rem *= 1.0f - f;
      }
      A1(0) A1(1) A1(2) A1(4) A1(5) A1(6) A1(8) A1(9) A1(10) A1(12) A1(13) A1(14)
      total += w;
      if (!(*(unsigned char *)(a + 0x1c) & 2) && node == *(int ***)(a + 4)) {
        if (*((char *)tbl[0] + *(int *)(r + 8)))
          func_00110330(b, 0);
        else
          func_00110330(b, 1);
      }
      (*(short *)(*(char **)(o + 0x30) + 0x2a))--;
      if (rem <= 0.0f) break;
    }
  }
  if (total == 0.0f) {
    func_0012F120(acc);
  } else {
    float w = 1.0f / total;
    acc[0] *= w; acc[1] *= w; acc[2] *= w;
    acc[4] *= w; acc[5] *= w; acc[6] *= w;
    acc[8] *= w; acc[9] *= w; acc[10] *= w;
    acc[12] *= w; acc[13] *= w; acc[14] = *(volatile float *)&acc[14] * w;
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
    func_0012F250(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  i1 = 1 - i1;
  if (*(int *)(s + 0x14) == D_00329238) i0 = 1 - i0;
  if (*(int *)(*(char **)s + 0xd4) == D_00329238) i2 = 1 - i2;
  { float *dst = (float *)(s + 0x20 + i0 * 0x40); C16 }
  if (*(unsigned char *)(a + 0x1c) & 1)
    { float *dst = (float *)(b + (i1 + 1) * 0x40); C16 }
  else
    func_0012F250(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  ((Obj *)s)->dirty = 0;
  return true;
}
#pragma optimize("", on)
