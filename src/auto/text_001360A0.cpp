/* 19 functions from 0x001360A0 to 0x00137090, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "render_state.h"

extern int g_vertex_x, g_vertex_y, g_vertex_z;
extern int g_texture_lock, D_003323A0, D_0033244C, D_00332340, D_003326D0;
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(int *);
extern void __stdcall __imp__RtlEnterCriticalSection(int *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(int *);
int func_001378E0(...);
int flush_vertex(...);
int end_vertex_batch(...);
int func_0014B050(void);
int __stdcall func_0014AF40(int);
int func_0012F310(...);
int __stdcall func_0014ADB0(int, int *);
int MatrixStore(...);

extern short D_00332320, D_00332318;
extern float D_001DF788, D_001DF784, D_001DF780, float_1_0, float_half;
extern int g_render_target_width, g_render_target_height, D_00332454, D_00332434, D_00332438, D_0033243C, D_00332440, D_00332444, D_00332448;
extern int D_003321C0;
int floor_float_to_int(float);
void func_0012F120(float *);
void __stdcall func_0014B4E0(void*);
int func_00131460(float);
static inline unsigned int pack_color_001360A0(float *color) {
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 return c;
}

#pragma optimize("p", off)
#pragma optimize("a", on)
// Selects the render target: `target` is a surface to draw into (or NULL for the screen),
// and `clear_color` (or NULL) clears it. Stores the target's size and current texture.
void func_001360A0(float *clear_color, int *target)
{
  extern int D_00332454, D_003326A8, g_render_target_width, g_render_target_height, D_003291CC, D_003291D0;
  extern int D_003326A0, D_00332328, D_00332434, D_00332714;
  extern char D_00332711;
  int __stdcall func_0014E340(int *, int);
  void __stdcall func_0014B1D0(int, int);
  void __stdcall func_0014B4E0(void *);
  void __stdcall func_0014E4A0(int, void *, int, unsigned int, float, int);
  int func_00131460(float);
  int func_0010BA93(void);
  struct VP { int x, y, w, h; float minz, maxz; };
  struct C { static __forceinline unsigned int Pack(float *col) {
    return (((((func_00131460(col[3] * 255.0f) << 8) | (func_00131460(col[0] * 255.0f) & 255)) << 8)
      | (func_00131460(col[1] * 255.0f) & 255)) << 8) | (func_00131460(col[2] * 255.0f) & 255); } };
  RtlEnterCriticalSection(&g_texture_lock);
  if (target) {
    D_00332454 = func_0014E340(target + 8, 0);
    int tex = target[4] ? func_0014E340(target + 13, 0) : 0;
    D_003326A8 = tex;
    func_0014B1D0(D_00332454, tex);
    g_render_target_width = target[0];
    g_render_target_height = target[1];
  } else {
    D_00332454 = 0;
    g_render_target_width = D_003291CC;
    g_render_target_height = D_003291D0;
  }
  if (clear_color) {
    if (target) {
      if (target[4]) {
        unsigned int c = C::Pack(clear_color);
        func_0014E4A0(0, 0, 0xf1, c, 1.0f, 0);
      } else {
        unsigned int c = C::Pack(clear_color);
        func_0014E4A0(0, 0, 0xf0, c, 1.0f, 0);
      }
    } else {
      VP viewport;
      viewport.x = 0;
      viewport.y = 0;
      viewport.w = D_003326A0;
      viewport.h = D_00332328;
      viewport.minz = 0.0f;
      viewport.maxz = 1.0f;
      func_0014B4E0(&viewport);
      unsigned int c = C::Pack(clear_color);
      func_0014E4A0(0, 0, 0xf3, c, 1.0f, 0);
      func_0014B4E0(&D_00332434);
    }
  } else if (!target)
    func_0014E4A0(0, 0, 3, 0, 1.0f, 0);
  D_00332711 = 1;
  D_00332714 = func_0010BA93();
}
#pragma optimize("", on)
