/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000630D0(void)
{
  extern int D_002EEC00, D_003080AC, D_002EF494, D_002EF47C, D_002EF41C;
  extern char D_002EF470, D_002EF4C8;
  extern float D_002EF4D0, D_002EF4D4;
  int node_build_render_matrix(...);
  int render_apply_material(...);
  int render_disable_lights(...);
  int draw_screen_quad(float, float, float, float, float *, float *, int, float);
  __declspec(align(16)) float m[16];
  struct { float x, y; } pos; float px, py;
  float uv[4];
  int cfg[21];
  float x;

  if (D_002EEC00 == 4 && D_002EF470 != 0 && D_003080AC != 2) {
    node_build_render_matrix(D_002EF494, m);
    px = D_002EF4D0 + m[12]; py = D_002EF4D4 + m[13]; pos.x = px - 32.0f + 320.0f;
    pos.y = py - 32.0f + 240.0f;
    uv[0] = 0.0f;
    uv[1] = 0.0f;
    uv[2] = 1.0f;
    uv[3] = 1.0f;
    cfg[0] = 1;
    cfg[1] = 1;
    cfg[2] = D_002EF4C8 ? D_002EF41C : D_002EF47C;
    cfg[6] = 3;
    cfg[10] = 4;
    cfg[11] = 5;
    cfg[12] = 0;
    cfg[18] = 6;
    cfg[17] = 0;
    cfg[19] = 0;
    render_apply_material(cfg);
    render_disable_lights();
    x = pos.x + 32.0f;
    draw_screen_quad(x - 32.0f, pos.y, x + 32.0f, pos.y + 64.0f, uv, uv + 2, 0, 1.0f);
  }
}
