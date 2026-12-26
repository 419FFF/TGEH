/* 13 functions from 0x00026990 to 0x0002794C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
struct PathCell { unsigned short cost; union { unsigned char flags; struct { unsigned char weight : 4; unsigned char walkable : 1; unsigned char b5 : 1; unsigned char done : 1; unsigned char b7 : 1; }; }; unsigned char pad; };
struct PathNode { unsigned char x, y; unsigned short idx; PathNode *next; PathNode *prev; };
struct PathGrid { unsigned char width; unsigned char pad1[3]; PathCell *cells; unsigned char pad8; unsigned char startX; unsigned char startY; unsigned char padB; unsigned short start; };
static inline unsigned short PathIndex(unsigned char *grid, unsigned char x, unsigned char y) { return (unsigned short)grid[0] * (unsigned short)y + (unsigned short)x; }
static inline PathCell *PathGetCell(unsigned char *grid, unsigned int i) { return &(*(PathCell **)(grid + 4))[i]; }
static inline int PathTest(unsigned char *bits, unsigned int n) { return bits[n >> 3] & (1 << (n & 7)); }
static inline void PathSet(unsigned char *bits, int n) { bits[n >> 3] |= 1 << (n & 7); }
static inline void PathSetU(unsigned char *bits, unsigned int n) { bits[n >> 3] |= 1 << (n & 7); }

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

extern unsigned char D_0000FFFF;

void func_000276E0(int *p)
{
  extern char *D_00313B60;
  extern int D_00313B54;
  extern float D_001D3328, D_001D27B0, D_001D3324, D_001D3320;
  int func_001100A0(char *, int *);
  void func_000A2B20(float *);
  void func_000A2B40(float *);
  void func_000A2B60(float *);
  void func_000A2B80(float *);
  void func_000A2BA0(float *);
  void func_000A2BC0(float *);
  void func_000A2AE0(int, float *);
  void func_000A2B00(int, float *);
  void func_000A2AA0(int, float *);
  void func_000A2AC0(int, float *);
  void func_000A2A00(float *);
  void func_000A2A50(float *);
  int a, b;
  float v[2];
  float w[2];
  char *s;
  int e;
  s = D_00313B60;
  func_001100A0(D_00313B60, &a);
  func_001100A0((char *)p[0xb], &b);
  if (p[0x118 / 4] >= 4 && p[0x118 / 4] <= 7)
    ((float *)p)[0x134 / 4] = 2000.0f;
  else
    ((float *)p)[0x134 / 4] = 1000.0f;
  switch (p[0x118 / 4]) {
  case 1:
    func_000A2B20(v);
    func_000A2B40(w);
    break;
  case 2:
    func_000A2B60(v);
    func_000A2B80(w);
    break;
  case 3:
    func_000A2BA0(v);
    func_000A2BC0(w);
    break;
  case 4: case 5: case 6: case 7:
    func_000A2AE0(p[0x118 / 4] - 4, v);
    func_000A2B00(p[0x118 / 4] - 4, w);
    break;
  case 14:
    func_000A2A00(v);
    func_000A2A50(w);
    break;
  case 8: case 9: case 10: case 11: case 12: case 13: case 0x16:
    e = 0;
    switch (D_00313B54) {
    case 3:
    case 4:
      e = 0;
      break;
    case 5:
      e = p[0x118 / 4] - 8;
      break;
    case 6:
      if (p[0x118 / 4] == 8) e = 1;
      if (p[0x118 / 4] == 9) e = 0;
      if (p[0x118 / 4] == 10) e = 2;
      break;
    case 7:
      if (p[0x118 / 4] == 8) e = 0;
      if (p[0x118 / 4] == 9) e = 1;
      if (p[0x118 / 4] == 10) e = 2;
      break;
    case 8:
      if (p[0x118 / 4] == 8) e = 0;
      if (p[0x118 / 4] == 9) e = 0;
      if (p[0x118 / 4] == 10) e = 1;
      if (p[0x118 / 4] == 11) e = 2;
      if (p[0x118 / 4] == 12) e = 3;
      if (p[0x118 / 4] == 13) e = 4;
      if (p[0x118 / 4] == 0x16) e = 5;
      break;
    }
    func_000A2AA0(e, v);
    func_000A2AC0(e, w);
    break;
  }
  ((float *)p)[0x128 / 4] = ((v[0] + v[0]) * D_001D3328 - D_001D27B0) / *(float *)(s + 0xe4) * ((float *)p)[0x134 / 4];
  float scale = ((float *)p)[0x134 / 4];
  ((float *)p)[0x12c / 4] = (*(volatile float *)&v[1] * D_001D3320 * D_001D3324 + D_001D27B0) / *(float *)(s + 0xe8) * ((float *)p)[0x134 / 4];
  ((float *)p)[0x130 / 4] = scale;
}

