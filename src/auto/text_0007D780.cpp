/* 17 functions from 0x0007D780 to 0x0007E71E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct V3 { float x, y, z; };
extern float g_vertex_y, g_vertex_z;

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
  void render_disable_lights(void);
  int func_0011BDD0(int, int);
  void render_apply_material(int *);
  void node_copy_front_matrix(int, float *);
  void MatrixStore(float *, int);
  void func_001364D0(float *);
  void sincos_f(float, float *, float *);
  void func_001378E0(int, int);
  void flush_vertex(void);
  void func_00137A90(float, float);
  void end_vertex_batch(void);
  extern float float_0_0, g_time, D_001D4F8C, D_001D2868;
  extern int D_002FADF0, D_00313B60;
  extern V3 g_vertex_x;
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
  if (spin->time < float_0_0) {
    spin->time = g_time;
    return;
  }
  step = g_time - spin->time;
  step = step + step;
  if (step > D_001D4F8C) step = D_001D4F8C;
  spin->angle += step;
  spin->time = g_time;
  if (spin->angle > D_001D2868) spin->angle -= D_001D2868;
  render_disable_lights();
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
  render_apply_material(render_state);
  node_copy_front_matrix(D_00313B60, view_mtx);
  MatrixStore(world_mtx, param_2);
  world_mtx[0] = view_mtx[0]; world_mtx[1] = view_mtx[1]; world_mtx[2] = view_mtx[2];
  world_mtx[4] = view_mtx[4]; world_mtx[5] = view_mtx[5]; world_mtx[6] = view_mtx[6];
  world_mtx[8] = view_mtx[8]; world_mtx[9] = view_mtx[9]; world_mtx[10] = view_mtx[10];
  func_001364D0(world_mtx);

  sincos_f(spin->angle, &sin_a, &cos_a);
  sin_sz = sin_a * spin->size;
  cos_sz = cos_a * spin->size;
  sin_a = sin_a * spin->size;
  cos_a = cos_a * spin->size;
  corners[0] = -sin_sz - cos_sz; corners[1] = cos_a - sin_a;
  corners[2] = cos_sz - sin_sz; corners[3] = sin_a + cos_a;
  corners[4] = cos_sz + sin_sz; corners[5] = sin_a - cos_a;
  corners[6] = sin_sz - cos_sz; corners[7] = -sin_a - cos_a;
  func_001378E0(3, 5);
  flush_vertex(); g_vertex_x.x = corners[0]; g_vertex_y = corners[1]; g_vertex_z = 0.0f; func_00137A90(0.0f, 0.0f);
  flush_vertex(); g_vertex_x.x = corners[2]; g_vertex_y = corners[3]; g_vertex_z = 0.0f; func_00137A90(0.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[4]; g_vertex_y = corners[5]; g_vertex_z = 0.0f; func_00137A90(1.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[4]; g_vertex_y = corners[5]; g_vertex_z = 0.0f; func_00137A90(1.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[6]; g_vertex_y = corners[7]; g_vertex_z = 0.0f; func_00137A90(1.0f, 0.0f);
  flush_vertex(); g_vertex_x.x = corners[0]; g_vertex_y = corners[1]; g_vertex_z = 0.0f; func_00137A90(0.0f, 0.0f);
  end_vertex_batch();

  sincos_f(D_001D2868 - spin->angle, &sin_a, &cos_a);
  sin_sz = sin_a * spin->size;
  cos_sz = cos_a * spin->size;
  sin_a = sin_a * spin->size;
  cos_a = cos_a * spin->size;
  corners[0] = -sin_sz - cos_sz; corners[1] = cos_a - sin_a;
  corners[2] = cos_sz - sin_sz; corners[3] = sin_a + cos_a;
  corners[4] = cos_sz + sin_sz; corners[5] = sin_a - cos_a;
  corners[6] = sin_sz - cos_sz; corners[7] = -sin_a - cos_a;
  func_001378E0(3, 5);
  flush_vertex(); g_vertex_x.x = corners[0]; g_vertex_y = corners[1]; g_vertex_z = 0.0f; func_00137A90(0.0f, 0.0f);
  flush_vertex(); g_vertex_x.x = corners[2]; g_vertex_y = corners[3]; g_vertex_z = 0.0f; func_00137A90(0.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[4]; g_vertex_y = corners[5]; g_vertex_z = 0.0f; func_00137A90(1.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[4]; g_vertex_y = corners[5]; g_vertex_z = 0.0f; func_00137A90(1.0f, 1.0f);
  flush_vertex(); g_vertex_x.x = corners[6]; g_vertex_y = corners[7]; g_vertex_z = 0.0f; func_00137A90(1.0f, 0.0f);
  flush_vertex(); g_vertex_x.x = corners[0]; g_vertex_y = corners[1]; g_vertex_z = 0.0f; func_00137A90(0.0f, 0.0f);
  end_vertex_batch();
  (*(short *)(D_002FADF0 + 0x2a))--;
}
