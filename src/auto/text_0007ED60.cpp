/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)

#pragma optimize("", on)

void queue_distance_tint(void)
{
  extern int D_002FB3DC;
  char func_00061610(...);
  extern char D_002F7318, camera_ground_hit;
  extern float D_002F731C, camera_ground_dist, D_001E3F68, D_001E3F6C, D_001E3F70;
  void func_00095650(int, float);
  extern unsigned int g_screen_tint_count;
  extern V3_7ED60 g_screen_tints[];
  V3_7ED60 color;
  float value;

  D_002FB3DC = 0;
  if (func_00061610()) {
    if (camera_ground_hit) {
      D_002FB3DC = 1;
      value = camera_ground_dist;
    }
  } else if (D_002F7318) {
    D_002FB3DC = 1;
    value = D_002F731C;
  }
  if (D_002FB3DC == 1) {
    if (value > 50.0f) {
      if (g_screen_tint_count < 0x10) {
        g_screen_tints[g_screen_tint_count].x = D_001E3F68;
        g_screen_tints[g_screen_tint_count].y = D_001E3F6C;
        g_screen_tints[g_screen_tint_count].z = D_001E3F70;
        g_screen_tint_count++;
      }
    } else {
      float t = 1.0f - value * 0.02f;
      color.x = (1.0f - D_001E3F68) * t + D_001E3F68;
      color.y = (1.0f - D_001E3F6C) * t + D_001E3F6C;
      color.z = (1.0f - D_001E3F70) * t + D_001E3F70;
      if (g_screen_tint_count < 0x10) {
        g_screen_tints[g_screen_tint_count].x = color.x;
        g_screen_tints[g_screen_tint_count].y = color.y;
        g_screen_tints[g_screen_tint_count].z = color.z;
        g_screen_tint_count++;
      }
    }
    func_00095650(1, value);
  } else {
    func_00095650(0, 0.0f);
  }
}

void draw_screen_tint(void)
{
  extern float float_0_0, float_1_0;
  extern V3_7ED60 g_screen_tints[];
  extern unsigned int g_screen_tint_count;
  struct RenderState {
    int f00, f04, f08, pad0c[3], f18, pad1c[3], f28, f2c, f30, pad34[4], f44, f48, f4c, pad50;
  };
  void render_disable_lights(void);
  void render_apply_material(RenderState *);
  void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
  unsigned int i;

  queue_distance_tint();
  if (g_screen_tint_count != 0) {
    float r = float_0_0;
    float g = float_0_0;
    float b = float_0_0;
    RenderState state;
    float color[4];
    float uv0[2];
    float uv1[2];

    for (i = 0; i < g_screen_tint_count; i++) {
      r += g_screen_tints[i].x;
      g += g_screen_tints[i].y;
      b += g_screen_tints[i].z;
    }
    r *= float_1_0 / g_screen_tint_count;
    g *= float_1_0 / g_screen_tint_count;
    b *= float_1_0 / g_screen_tint_count;
    render_disable_lights();
    state.f00 = 0;
    state.f04 = 0;
    state.f08 = 0;
    state.f28 = 0;
    state.f2c = 2;
    state.f18 = 0;
    state.f30 = 0;
    state.f48 = 6;
    state.f44 = 0;
    state.f4c = 0;
    render_apply_material(&state);
    color[0] = r;
    color[1] = g;
    color[2] = b;
    color[3] = 1.0f;
    draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
  }
  g_screen_tint_count = 0;
}
