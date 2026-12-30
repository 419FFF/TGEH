/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
struct S6C_0011FD80 { int d[27]; };
#include "ghidra.h"
#include <xmmintrin.h>
struct Slot80 { int ent; float w; unsigned pri; };
struct Blk9 { int v[9]; };

#pragma intrinsic(memcpy)

void func_0011FCC0(int *param_1, unsigned int param_2)
{
  int render_disable_lights(...);
  void node_build_render_matrix(int, __m128 *);
  void func_00137EF0(int, __m128 *, int);
  unsigned int i;
  __m128 local[4];

  render_disable_lights();
  for (i = 0; i < param_2; i++) {
    node_build_render_matrix(param_1[i], local);
    func_00137EF0(*(int *)(param_1[i] + 0xe0), local, 1);
  }
}

void func_0011FD20(void) {
    extern int D_003291B8;
    D_003291B8 = 0;
}

void light_set_mask(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return;
}

extern int _D_003291B8;
extern int _D_003291BC;
extern int _D_00328200;
extern int __cdecl _func_00110370(void*);
extern void _func_0011F900(void);
void __cdecl _func_0011FD40(void)
{
    if (_D_003291BC == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011F900;
        _D_00328200 = _func_00110370(local);
    }
    ++_D_003291BC;
}

char func_0011FD80(struct S6C_0011FD80 *p)
{
  extern struct S6C_0011FD80 D_003291C8;
  int func_0013AEC0(...);
  int func_00117370(...);
  int render_init(...);
  extern int g_nodeTraversalStamp;
  int func_00128D90(...);
  extern int D_003291F4;
  extern int D_003291F0;
  int func_0011FEA0(...);
  extern char D_00329278;
  D_003291C8 = *p;
  func_0013AEC0();
  func_00117370(&D_003291C8);
  render_init(&D_003291C8);
  g_nodeTraversalStamp = 1;
  func_00128D90(D_003291F4);
  if (D_003291F0 == 0) {
    D_003291F0 = 0x400;
  }
  func_0011FEA0(D_003291F0);
  D_00329278 = 1;
  return 1;
}

void func_0011FDF0(float p)
{
    extern unsigned int D_00329238;
    extern float D_00329234, g_time;
    extern int D_001E7D28;
    D_001E7D28 = *(int *)&p;
    g_time = ((float)D_00329238 + D_00329234) / p;
}
extern unsigned short D_001D290C;
extern unsigned short D_001D2D4C;
