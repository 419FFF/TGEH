/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "screen_tint.h"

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

// Multiply the screen by the average queued tint, then clear the queue.
void draw_screen_tint(void)
{
  extern float float_0_0, float_1_0;
  extern V3_7ED60 g_screen_tints[];
  extern unsigned int g_screen_tint_count;
  void render_disable_lights(void);
  void render_apply_material(TintRenderState *);
  void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
  unsigned int i;

  queue_distance_tint();
  if (g_screen_tint_count != 0) {
    float red = float_0_0;
    float green = float_0_0;
    float blue = float_0_0;
    TintRenderState state;
    float color[4];
    float uvTopLeft[2];
    float uvBottomRight[2];

    for (i = 0; i < g_screen_tint_count; i++) {
      red += g_screen_tints[i].x;
      green += g_screen_tints[i].y;
      blue += g_screen_tints[i].z;
    }
    red *= float_1_0 / g_screen_tint_count;
    green *= float_1_0 / g_screen_tint_count;
    blue *= float_1_0 / g_screen_tint_count;
    render_disable_lights();
    state.colorMode = 0;
    state.alphaMode = 0;
    state.textures[0] = 0;
    state.sourceBlend = TintBlendZero;
    state.destinationBlend = TintBlendSourceColor;
    state.textureOptions[0] = 0;
    state.alphaTest = 0;
    state.depthCompare = TintDepthAlways;
    state.depthWrite = 0;
    state.cullMode = 0;
    render_apply_material(&state);
    color[0] = red;
    color[1] = green;
    color[2] = blue;
    color[3] = 1.0f;
    draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, uvTopLeft, uvBottomRight, color, 1.0f);
  }
  g_screen_tint_count = 0;
}
