/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern float float_1_0, D_002F7780, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_001D5724, float_0_1, float_0_0;

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)

#pragma optimize("p", off)
/*
 * Draws the scrolling text list (credits-style): each line sits at a height
 * that moves up with the scroll position, highlighted lines are drawn in red,
 * and the list fades out once it has scrolled off. Lines past the bottom of
 * the screen are skipped. The header object is D_002F77AC.
 */
void text_scroll_draw(void) {
    struct Vec2 { float x, y; };
    struct Vec4 { float x, y, z, w; };
    struct Line { char *text; unsigned char highlight; };
    extern float D_002F7780, D_002F77A4, D_00329234, D_002F7794;
    extern char *D_002F77AC;
    extern int D_002F77A8, D_00313A74, D_002F77A0;
    extern char *D_002F779C;
    extern char D_002F778C;
    void func_00066C20();
    void render_disable_lights();
    int func_0011BDD0(...);
    void render_apply_material(...);
    void draw_screen_quad(float, float, float, float, void *, void *, void *, float);
    void func_000688D0();
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    float func_00121A30(const char *, ...);
    void func_00120E70(float, float, float, float);
    void func_00120E50(float, float);
    void func_00121990(const char *, ...);
    Vec4 fade_color;
    Vec2 quad_uv[2];
    int draw_state[21];
    int line;
    float line_height;
    float line_base;

    if (D_002F77AC) {
        render_disable_lights();
        memset(draw_state, 0, sizeof(draw_state));
        draw_state[0] = 1;
        draw_state[1] = 1;
        draw_state[2] = func_0011BDD0(D_002F77AC, 0);
        draw_state[6] = 3;
        draw_state[10] = 2;
        draw_state[11] = 0;
        draw_state[12] = 0;
        draw_state[18] = 6;
        draw_state[17] = 0;
        draw_state[19] = 2;
        render_apply_material(draw_state);
        fade_color.x = 0.0f;
        fade_color.y = 0.0f;
        fade_color.z = 0.0f;
        fade_color.w = 1.0f;
        quad_uv[0].x = 0.0f;
        quad_uv[0].y = 0.0f;
        quad_uv[1].x = 1.0f;
        quad_uv[1].y = 1.0f;
        draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, &quad_uv[0], &quad_uv[1], &fade_color, 1.0f);
        --*(unsigned short *)(D_002F77AC + 0x2a);
        func_000688D0();
        if (D_002F77A8 != 6 && D_002F77A8 != 5) {
            func_00120E00(D_00313A74);
            func_00120EA0(1, 1, 1, 0);
            func_00120ED0(4, 5);
            func_00120F60(1.0f);
            func_00120F70(1.0f);
            func_00120F80(2.0f, 2.0f);
            line_height = func_00121A30("A") + 5.0f;
            line_base = D_002F7780 * D_00329234 + (1.0f - D_00329234) * D_002F77A4;
            for (line = 0; line < D_002F77A0; line++) {
                float line_y = line * line_height + line_base;
                if (line_y > 0.0f) {
                    if (((Line *)D_002F779C)[line].highlight) {
                        func_00120E70(1.0f, 0.4f, 0.4f, 1.0f);
                        func_00120F60(1.0f);
                        func_00120F70(1.0f);
                    } else {
                        func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
                        func_00120F60(0.8f);
                        func_00120F70(0.8f);
                    }
                    func_00120E50(320.0f, line_y);
                    func_00121990(((Line *)D_002F779C)[line].text);
                }
                if (line_y > 480.0f) break;
            }
            if (D_002F77A0 * line_height + line_base < 0.0f) D_002F778C = 1;
        } else {
            func_00066C20();
        }
        if (D_002F7794 <= 1.0f) {
            draw_state[0] = 0;
            draw_state[1] = 0;
            draw_state[2] = 0;
            draw_state[6] = 0;
            draw_state[10] = 4;
            draw_state[11] = 5;
            render_apply_material(draw_state);
            fade_color.w = 1.0f - D_002F7794;
            draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, &quad_uv[0], &quad_uv[1], &fade_color, 1.0f);
        }
    }
}
