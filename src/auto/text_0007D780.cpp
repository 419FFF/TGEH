/* 17 functions from 0x0007D780 to 0x0007E71E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct V3 { float x, y, z; };
extern float D_0033273C, D_00332740;

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// Draws a spinning two-sided quad marker (the pickup's glow): advances the spin
// angle by the time since the last draw, then draws the two crossed quads of the
// marker with the world matrix of the object it's attached to. draw == 0 only
// runs the object's own draw routine.
void func_0007D780(int obj, int param_2, char draw)
{
  struct Spin { char unk0[0xe0]; float angle; float time; float size; };
  void func_0011FF70(int, int);
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(int *);
  void func_00110060(int, float *);
  void func_00011CB0(float *, int);
  void func_001364D0(float *);
  void func_00131270(float, float *, float *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  void func_00137A90(float, float);
  void func_00137AB0(void);
  extern float trail_min_life, D_0032923C, D_001D4F8C, D_001D2868;
  extern int D_002FADF0, D_00313B60;
  extern V3 D_00332738;
  Spin *spin = (Spin *)obj;
  int render_state[0x15];
  __declspec(align(16)) float view_mtx[16];
  __declspec(align(16)) float world_mtx[16];
  float sin_a, cos_a;
  float sin_sz, cos_sz;
  float corners[8];
  float step;

  if (draw == 0) {
    func_0011FF70(obj, param_2);
    return;
  }
  if (spin->time < trail_min_life) {
    spin->time = D_0032923C;
    return;
  }
  step = D_0032923C - spin->time;
  step = step + step;
  if (step > D_001D4F8C) step = D_001D4F8C;
  spin->angle += step;
  spin->time = D_0032923C;
  if (spin->angle > D_001D2868) spin->angle -= D_001D2868;
  func_001383B0();
  memset(render_state, 0, sizeof(render_state));
  render_state[0] = 1;
  render_state[1] = 1;
  render_state[2] = func_0011BDD0(D_002FADF0, 0);
  render_state[6] = 3;
  render_state[10] = 1;
  render_state[11] = 1;
  render_state[18] = 0;
  render_state[17] = 0;
  render_state[19] = 2;
  func_00133F30(render_state);
  func_00110060(D_00313B60, view_mtx);
  func_00011CB0(world_mtx, param_2);
  world_mtx[0] = view_mtx[0]; world_mtx[1] = view_mtx[1]; world_mtx[2] = view_mtx[2];
  world_mtx[4] = view_mtx[4]; world_mtx[5] = view_mtx[5]; world_mtx[6] = view_mtx[6];
  world_mtx[8] = view_mtx[8]; world_mtx[9] = view_mtx[9]; world_mtx[10] = view_mtx[10];
  func_001364D0(world_mtx);

  func_00131270(spin->angle, &sin_a, &cos_a);
  sin_sz = sin_a * spin->size;
  cos_sz = cos_a * spin->size;
  sin_a = sin_a * spin->size;
  cos_a = cos_a * spin->size;
  corners[0] = -sin_sz - cos_sz; corners[1] = cos_a - sin_a;
  corners[2] = cos_sz - sin_sz; corners[3] = sin_a + cos_a;
  corners[4] = cos_sz + sin_sz; corners[5] = sin_a - cos_a;
  corners[6] = sin_sz - cos_sz; corners[7] = -sin_a - cos_a;
  func_001378E0(3, 5);
  func_00137A20(); D_00332738.x = corners[0]; D_0033273C = corners[1]; D_00332740 = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137A20(); D_00332738.x = corners[2]; D_0033273C = corners[3]; D_00332740 = 0.0f; func_00137A90(0.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[4]; D_0033273C = corners[5]; D_00332740 = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[4]; D_0033273C = corners[5]; D_00332740 = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[6]; D_0033273C = corners[7]; D_00332740 = 0.0f; func_00137A90(1.0f, 0.0f);
  func_00137A20(); D_00332738.x = corners[0]; D_0033273C = corners[1]; D_00332740 = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137AB0();

  func_00131270(D_001D2868 - spin->angle, &sin_a, &cos_a);
  sin_sz = sin_a * spin->size;
  cos_sz = cos_a * spin->size;
  sin_a = sin_a * spin->size;
  cos_a = cos_a * spin->size;
  corners[0] = -sin_sz - cos_sz; corners[1] = cos_a - sin_a;
  corners[2] = cos_sz - sin_sz; corners[3] = sin_a + cos_a;
  corners[4] = cos_sz + sin_sz; corners[5] = sin_a - cos_a;
  corners[6] = sin_sz - cos_sz; corners[7] = -sin_a - cos_a;
  func_001378E0(3, 5);
  func_00137A20(); D_00332738.x = corners[0]; D_0033273C = corners[1]; D_00332740 = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137A20(); D_00332738.x = corners[2]; D_0033273C = corners[3]; D_00332740 = 0.0f; func_00137A90(0.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[4]; D_0033273C = corners[5]; D_00332740 = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[4]; D_0033273C = corners[5]; D_00332740 = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = corners[6]; D_0033273C = corners[7]; D_00332740 = 0.0f; func_00137A90(1.0f, 0.0f);
  func_00137A20(); D_00332738.x = corners[0]; D_0033273C = corners[1]; D_00332740 = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137AB0();
  (*(short *)(D_002FADF0 + 0x2a))--;
}
