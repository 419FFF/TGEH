/* 3 functions from 0x00071D50 to 0x000727EC, found by Ghidra. */
#include "common.h"
#include "string.h"

extern float func_001219C0(const char *);

/* This file's own static copy of func_000598D0 (text_00059610.cpp), folded by the linker. */
static __declspec(noinline) void func_000598D0(const char *a, const char *b, const char *c, const char *d,
                                               const char *all, float *out)
{
    out[0] = a ? func_001219C0(a) : 0.0f;
    out[1] = b ? func_001219C0(b) : 0.0f;
    out[2] = c ? func_001219C0(c) : 0.0f;
    out[3] = d ? func_001219C0(d) : 0.0f;
    if (c) out[2] = func_001219C0(" / ") + out[2];
    if (d) out[3] = func_001219C0(" / ") + out[3];
    out[4] = func_001219C0(all);
}

extern float _D_001D527C;
extern float _D_001D27B4;
extern float _D_001D27EC;
extern float _D_001D2E1C;
extern void func_00120F60(float);
extern void func_00120F70(float);
extern float func_00121A30(const char *);
extern float func_001219C0(const char *);
void func_00071D50(const char *title, const char *a, const char *b, const char *c, float offset, float limit)
{
    void func_00120F80(int, int);
    void func_00120E50(float, float);
    void func_00120EA0(int, int, int, int);
    void func_00121990(const char *, ...);
    void func_00070D70(void);
    void func_00070FD0(void);
    void func_0006F4D0(int);
    extern int D_002FA320, D_002FA318;
    extern void (*D_0032B70C)(void);
    bool flag = false;
    float h[4];
    float &h0 = h[0], &h1 = h[1], &y = h[3];
    float w[5];
    int buffer[0x80];
    char *line = (char *)buffer;

    a = *(const char *volatile *)&a;
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    if (title) h0 = func_00121A30(title); else h0 = 0.0f;
    if (a) h1 = func_00121A30(a); else h1 = 0.0f;
    y = (260.0f - h0 + h1) * (1.0f / 3.0f) + h1 + h0;
    w[0] = title ? func_001219C0(title) : 0.0f;
    w[1] = a ? func_001219C0(a) : 0.0f;
    w[2] = b ? func_001219C0(b) : 0.0f;
    w[3] = c ? func_001219C0(c) : 0.0f;
    line[0] = 0;
    if (a) strcpy(line, a);
    if (b) {
        strcat(line, " / ");
        strcat(line, b);
        w[2] += func_001219C0(" / ");
    }
    if (c) {
        strcat(line, " / ");
        strcat(line, c);
        w[3] += func_001219C0(" / ");
    }
    w[4] = func_001219C0(line);
    if (!a && !b && !c)
        func_00120E50(190.0f, 130.0f);
    else
        func_00120E50(190.0f, 130.0f - y * 0.5f + h0 * 0.5f);
    func_00120EA0(1, 1, 1, 0);
    if (w[4] > limit) {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
        float wide = limit + 40.0f;
        flag = w[4] > wide ? true : false;
        func_000598D0(title, a, b, c, line, w);
        if (flag) {
            h0 -= h1;
            func_00120E50(190.0f, 130.0f - y * 0.5f + h0 * 0.5f);
        }
    }
    func_00120F80(0, 0);
    D_002FA320 = 0;
    D_0032B70C = func_00070D70;
    func_00121990(title);
    D_0032B70C = 0;
    if (D_002FA320)
        func_00070FD0();
    if (flag)
        y -= h1 + h1;
    if (a) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f - offset);
        } else {
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(190.0f - w[4] * 0.5f, y * 0.5f + 130.0f - h1 * 0.5f - offset);
        }
        if (!b && !c) {
            D_002FA320 = 0;
            D_0032B70C = func_00070D70;
            func_00121990(a);
            D_0032B70C = 0;
            if (D_002FA320)
                func_00070FD0();
        } else {
            if (D_002FA318 == 0)
                func_0006F4D0(1);
            func_00121990("%s", a);
        }
        func_0006F4D0(0);
    }
    if (b) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f + h1 - offset);
        } else {
            func_00120EA0(0, 1, 1, 0);
            float yy = y * 0.5f + 130.0f - h1 * 0.5f - offset;
            float x = 190.0f - w[4] * 0.5f;
            func_00120E50(x + w[1], yy);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(func_001219C0(" / ") + x + w[1], yy);
        }
        if (D_002FA318 == 1)
            func_0006F4D0(1);
        func_00121990("%s", b);
        func_0006F4D0(0);
    }
    if (c) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f + (h1 + h1) - offset);
        } else {
            func_00120EA0(0, 1, 1, 0);
            float yy = y * 0.5f + 130.0f - h1 * 0.5f - offset;
            float x = 190.0f - w[4] * 0.5f;
            func_00120E50(func_001219C0(" ") + x + w[2] + w[1], yy);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(func_001219C0(" / ") + x + w[2] + w[1], yy);
        }
        if (D_002FA318 == 2)
            func_0006F4D0(1);
        func_00121990("%s", c);
        func_0006F4D0(0);
    }
}

void func_00072400(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002FA318;
    int func_000716D0(...);
    D_002FA318 = a4;
    func_000716D0(a0, a1, a2, a3);
}

#pragma optimize("t", on)
// Draws the menu's outline as 2-tone translucent quads at fixed screen positions:
// it sets up the material block, then for each edge sets the vertex position and
// draws the quad in the dark (state[4..7]) or blue (state[0..3]) colour style.
void Menu_DrawRects(void)
{
  int render_apply_material(...);
  int func_001378E0(...);
  int flush_vertex(...);
  extern float g_vertex_x;
  extern float g_vertex_y;
  extern float g_vertex_z;
  int draw_quad(...);
  int end_vertex_batch(...);
  unsigned state[29];

  /* material block at state[8]; colour styles at state[0..7] */
  state[8] = 0;
  state[9] = 0;
  state[10] = 0;
  state[14] = 0;
  state[20] = 0;
  state[25] = 0;
  state[4] = 0;
  state[5] = 0;
  state[6] = 0;
  state[18] = 4;
  state[19] = 5;
  state[26] = 6;
  state[27] = 2;
  *(float *)&state[7] = 0.6f;
  *(float *)&state[0] = 0.1f;
  *(float *)&state[1] = 0.5f;
  *(float *)&state[2] = 0.8f;
  *(float *)&state[3] = 0.6f;
  render_apply_material(&state[8]);
  func_001378E0(8, 3);
  flush_vertex();
  g_vertex_x = 110.0f;
  g_vertex_y = 110.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 110.0f;
  g_vertex_y = 370.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 110.0f;
  g_vertex_y = 370.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 130.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 90.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 530.0f;
  g_vertex_y = 110.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  flush_vertex();
  g_vertex_x = 510.0f;
  g_vertex_y = 390.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 530.0f;
  g_vertex_y = 370.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[0]);
  flush_vertex();
  g_vertex_x = 530.0f;
  g_vertex_y = 110.0f;
  g_vertex_z = 0.5f;
  draw_quad(&state[4]);
  end_vertex_batch();
  return;
}
#pragma optimize("", on)
