/* 14 functions from 0x00125560 to 0x0012632D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Mat16 { float f[16]; };

#pragma optimize("s", on)
static __forceinline void ClearMatrixFlag(char *state)
{
    state[6] &= ~1;
}
#pragma optimize("", on)

static __forceinline bool IsZeroWeight(float weight)
{
    extern volatile float D_001D27B8;
    return (double)D_001D27B8 == weight;
}

#pragma optimize("f", on)
#pragma optimize("y", on)
bool func_00125560(char *a, char *b)
{
  int func_0012F0B0(...);
  char *func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  extern float D_0032923C;
  extern volatile float D_001D27B8;
  int func_00110330(...);
  int func_0012F120(...);
  void func_0012F250(char *, char *, char *);
  extern int D_00329238;
  __declspec(align(16)) float acc[16];
  __declspec(align(16)) volatile float m[16];
  float total;
  float rem;
  volatile float w;
  __declspec(align(16)) int tbl[4];
  int **node;
  char *o;
  char *r;
  char *s;
  int i0, i1, i2;

  rem = 1.0f;
  func_0012F0B0(acc);
  acc[15] = 1.0f;
  total = 0.0f;
  node = *(int ***)(a + 4);
  if (node == (int **)(a + 0x10)) goto identity;
  while (node != (int **)(a + 0x10)) {
    o = (char *)node[2];
    r = func_0011BDD0(*(int *)(o + 0x30), 0);
    if (r != 0) {
      func_00116490(o, *(unsigned short *)(r + 2), tbl);
      func_0012B140(*(int *)(r + 4), tbl, m);
      if (*(volatile float *)(o + 0x2c) < 0.0f) {
        float weight = -*(volatile float *)(o + 0x2c);
        if (weight > rem) weight = rem;
        w = weight;
        rem -= weight;
      } else {
        float f;
        if ((long double)D_001D27B8 == (long double)*(volatile float *)(o + 0x2c) || (char *)*node == a + 0x10 ||
            (f = (D_0032923C - *(float *)(o + 0x28)) / *(volatile float *)(o + 0x2c)) > 1.0f)
          f = 1.0f;
        w = rem * f;
        rem = (1.0f - f) * rem;
      }
      acc[0] += w * m[0];
      acc[1] += w * m[1];
      acc[2] += w * m[2];
      acc[4] += w * m[4];
      acc[5] += w * m[5];
      acc[6] += w * m[6];
      acc[8] += w * m[8];
      acc[9] += w * m[9];
      acc[10] += w * m[10];
      acc[12] += w * m[12];
      acc[13] += w * m[13];
      acc[14] += w * m[14];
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
    node = (int **)*node;
  }
  if ((long double)D_001D27B8 == (long double)total) {
identity:
    func_0012F120(acc);
  } else {
    float w = 1.0f / total;
    acc[0] *= w; acc[1] *= w; acc[2] *= w;
    acc[4] *= w; acc[5] *= w; acc[6] *= w;
    acc[8] *= w; acc[9] *= w; acc[10] *= w;
    acc[12] *= w; acc[13] *= w; acc[14] = *(volatile float *)&acc[14] * w;
  }
  s = *(char **)(b + 0x2c);
  i0 = *(int *)(s + 0x18);
  i1 = *(unsigned char *)(b + 0x23);
  i2 = *(unsigned char *)(*(char **)s + 0x23);
  {
    float *dst = (float *)(s + 0x20 + i0 * 0x40);
    dst[0] = acc[0]; dst[1] = acc[1]; dst[2] = acc[2]; dst[3] = acc[3];
    dst[4] = acc[4]; dst[5] = acc[5]; dst[6] = acc[6]; dst[7] = acc[7];
    dst[8] = acc[8]; dst[9] = acc[9]; dst[10] = acc[10]; dst[11] = acc[11];
    dst[12] = acc[12]; dst[13] = acc[13]; dst[14] = acc[14]; dst[15] = acc[15];
  }
  if (*(unsigned char *)(a + 0x1c) & 1)
    {
      float *dst = (float *)(b + (i1 + 1) * 0x40);
      dst[0] = acc[0]; dst[1] = acc[1]; dst[2] = acc[2]; dst[3] = acc[3];
      dst[4] = acc[4]; dst[5] = acc[5]; dst[6] = acc[6]; dst[7] = acc[7];
      dst[8] = acc[8]; dst[9] = acc[9]; dst[10] = acc[10]; dst[11] = acc[11];
      dst[12] = acc[12]; dst[13] = acc[13]; dst[14] = acc[14]; dst[15] = acc[15];
    }
  else
    func_0012F250(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  i1 = 1 - i1;
  if (*(int *)(s + 0x14) == D_00329238) i0 = 1 - i0;
  if (*(int *)(*(char **)s + 0xd4) == D_00329238) i2 = 1 - i2;
  {
    float *dst = (float *)(s + 0x20 + i0 * 0x40);
    dst[0] = acc[0]; dst[1] = acc[1]; dst[2] = acc[2]; dst[3] = acc[3];
    dst[4] = acc[4]; dst[5] = acc[5]; dst[6] = acc[6]; dst[7] = acc[7];
    dst[8] = acc[8]; dst[9] = acc[9]; dst[10] = acc[10]; dst[11] = acc[11];
    dst[12] = acc[12]; dst[13] = acc[13]; dst[14] = acc[14]; dst[15] = acc[15];
  }
  if (*(unsigned char *)(a + 0x1c) & 1)
    {
      float *dst = (float *)(b + (i1 + 1) * 0x40);
      dst[0] = acc[0]; dst[1] = acc[1]; dst[2] = acc[2]; dst[3] = acc[3];
      dst[4] = acc[4]; dst[5] = acc[5]; dst[6] = acc[6]; dst[7] = acc[7];
      dst[8] = acc[8]; dst[9] = acc[9]; dst[10] = acc[10]; dst[11] = acc[11];
      dst[12] = acc[12]; dst[13] = acc[13]; dst[14] = acc[14]; dst[15] = acc[15];
    }
  else
    func_0012F250(b + (i1 + 1) * 0x40, s + 0x20 + i0 * 0x40, *(char **)s + (i2 + 1) * 0x40);
  s[6] = (unsigned char)(s[6] & 0xfeu);
  return true;
}
#pragma optimize("", on)
