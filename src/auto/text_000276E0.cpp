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

// Recomputes the camera's zoom (the field at +0x134: 2000 for modes 4 to 7, otherwise 1000)
// and its two scale factors (+0x128, +0x12c) from the screen size and the camera's
// current mode, which picks the pair of table entries v and w.
void func_000276E0(int *cam)
{
  extern char *D_00313B60;
  extern int D_00313B54;
  extern float D_001D3328, float_1_0, D_001D3324, D_001D3320;
  int node_get_front_matrix(char *, int *);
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
  char *screen;
  int e;
  screen = D_00313B60;
  node_get_front_matrix(D_00313B60, &a);
  node_get_front_matrix((char *)cam[0xb], &b);
  if (cam[0x118 / 4] >= 4 && cam[0x118 / 4] <= 7)
    ((float *)cam)[0x134 / 4] = 2000.0f;
  else
    ((float *)cam)[0x134 / 4] = 1000.0f;
  switch (cam[0x118 / 4]) {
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
    func_000A2AE0(cam[0x118 / 4] - 4, v);
    func_000A2B00(cam[0x118 / 4] - 4, w);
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
      e = cam[0x118 / 4] - 8;
      break;
    case 6:
      if (cam[0x118 / 4] == 8) e = 1;
      if (cam[0x118 / 4] == 9) e = 0;
      if (cam[0x118 / 4] == 10) e = 2;
      break;
    case 7:
      if (cam[0x118 / 4] == 8) e = 0;
      if (cam[0x118 / 4] == 9) e = 1;
      if (cam[0x118 / 4] == 10) e = 2;
      break;
    case 8:
      if (cam[0x118 / 4] == 8) e = 0;
      if (cam[0x118 / 4] == 9) e = 0;
      if (cam[0x118 / 4] == 10) e = 1;
      if (cam[0x118 / 4] == 11) e = 2;
      if (cam[0x118 / 4] == 12) e = 3;
      if (cam[0x118 / 4] == 13) e = 4;
      if (cam[0x118 / 4] == 0x16) e = 5;
      break;
    }
    func_000A2AA0(e, v);
    func_000A2AC0(e, w);
    break;
  }
  ((float *)cam)[0x128 / 4] = ((v[0] + v[0]) * D_001D3328 - float_1_0) / *(float *)(screen + 0xe4) * ((float *)cam)[0x134 / 4];
  float scale = ((float *)cam)[0x134 / 4];
  ((float *)cam)[0x12c / 4] = (*(volatile float *)&v[1] * D_001D3320 * D_001D3324 + float_1_0) / *(float *)(screen + 0xe8) * ((float *)cam)[0x134 / 4];
  ((float *)cam)[0x130 / 4] = scale;
}

