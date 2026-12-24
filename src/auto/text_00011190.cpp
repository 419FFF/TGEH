/* 8 functions from 0x00011000 to 0x00011E2E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* One of the 3D icons that circle each other and merge on screen. */
struct Icon {
    float x, y, w, h;
    int mesh;
    int unk14[3];
    float matrix[16];
    int visible;
};
extern Icon _D_002EAEE0; /* the merged icon */
static Icon *D_002EAF64, *D_002EAF68, *D_002EAF6C, *D_002EAF70, *D_002EAF74;
void func_000843B0(int, float *, float, float, float, float, float, float, float);
static inline void draw_icon(Icon *icon, float dt, float depth)
{
    func_000843B0(icon->mesh, icon->matrix, dt, 1.3333334f, depth, icon->x, icon->y, icon->w, icon->h);
}
static inline void draw_icon_ref(Icon *icon, const float &dt, float depth)
{
    func_000843B0(icon->mesh, icon->matrix, dt, 1.3333334f, depth, icon->x, icon->y, icon->w, icon->h);
}
static int D_002EAEC8;                                                /* state */
static float D_002EAEA8, D_002EAE9C;                                  /* time in the state, spin */
static float D_002EAE8C, D_002EAED0, D_002EAE94, D_002EAEB4;          /* depths */
static float D_002EAF60, D_002EAECC, D_002EAF54, D_002EAF50;          /* first depths */
static float D_002EAE70, D_002EAF58, D_002EAEAC, D_002EAE60;          /* last depths */
static float D_002EAEA0, D_002EAE88, D_002EAEA4, D_002EAE84;          /* first places */
static float D_002EAF5C, D_002EAE68, D_002EAEB0, D_002EAE74;
static float D_002EAEBC, D_002EAEC4, D_002EAE90, D_002EAE98;          /* last places */
static float D_002EAEB8, D_002EAE7C, D_002EAE80, D_002EAED4;
static float D_002EAEC0, D_002EAE6C, D_002EAE78, D_002EAE64;

extern void __cdecl func_00011000(float);

int func_00011190(float dt, float drawTime)
{
    extern int D_002EAEF0;
    extern float D_002EAF00[];
    extern char D_001D27BC[];
    float func_00131250(float);
    float func_00131230(float);
    int func_00103210(void *);
    void sound_play(int, int);
    int done = 0;
    float k;
    float size;

    switch (D_002EAEC8) {
    case 0:
        D_002EAE70 = 1000.0f;
        D_002EAF58 = 1000.0f;
        D_002EAEAC = 1000.0f;
        D_002EAE60 = 1000.0f;
        D_002EAEA8 = 0.0f;
        D_002EAEC8 = 1;
        break;
    case 1:
        D_002EAEA8 += dt * 3.0f;
        if (D_002EAEA8 >= 1.0f)
            D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (D_002EAEA8 == 1.0f) {
            D_002EAEA0 = D_002EAF64->x;
            D_002EAE88 = D_002EAF64->y;
            D_002EAEA4 = D_002EAF68->x;
            D_002EAE84 = D_002EAF68->y;
            D_002EAF5C = D_002EAF6C->x;
            D_002EAE68 = D_002EAF6C->y;
            D_002EAEB0 = D_002EAF70->x;
            D_002EAE74 = D_002EAF70->y;
            D_002EAEBC = func_00131250(3.4906557f) * 80.0f + 320.0f;
            D_002EAE90 = func_00131250(1.9198606f) * 80.0f + 320.0f;
            D_002EAEB8 = func_00131250(5.061451f) * 80.0f + 320.0f;
            D_002EAE80 = func_00131250(0.34906557f) * 80.0f + 320.0f;
            D_002EAEC4 = 240.0f;
            D_002EAE98 = 240.0f;
            D_002EAE7C = 240.0f;
            D_002EAED4 = 240.0f;
            D_002EAE70 = func_00131230(3.4906557f) * 100.0f + 1000.0f;
            D_002EAF58 = func_00131230(1.9198606f) * 100.0f + 1000.0f;
            D_002EAEAC = func_00131230(5.061451f) * 100.0f + 1000.0f;
            D_002EAE60 = func_00131230(0.34906557f) * 100.0f + 1000.0f;
            D_002EAEA8 = 0.0f;
            D_002EAEC8 = 2;
        }
        break;
    case 2:
        D_002EAEA8 += dt * 1.5f;
        if (D_002EAEA8 >= 1.0f)
            D_002EAEA8 = 1.0f;
        func_00011000(dt);
        k = (func_00131250((D_002EAEA8 + 1.0f) * 3.14159f) + 1.0f) * 0.5f;
        D_002EAF64->x = (D_002EAEBC - D_002EAEA0) * k + D_002EAEA0;
        D_002EAF64->y = (D_002EAEC4 - D_002EAE88) * k + D_002EAE88;
        D_002EAE8C = (D_002EAE70 - D_002EAF60) * k + D_002EAF60;
        D_002EAF68->x = (D_002EAE90 - D_002EAEA4) * k + D_002EAEA4;
        D_002EAF68->y = (D_002EAE98 - D_002EAE84) * k + D_002EAE84;
        D_002EAED0 = (D_002EAF58 - D_002EAECC) * k + D_002EAECC;
        D_002EAF6C->x = (D_002EAEB8 - D_002EAF5C) * k + D_002EAF5C;
        D_002EAF6C->y = (D_002EAE7C - D_002EAE68) * k + D_002EAE68;
        D_002EAE94 = (D_002EAEAC - D_002EAF54) * k + D_002EAF54;
        D_002EAF70->x = (D_002EAE80 - D_002EAEB0) * k + D_002EAEB0;
        D_002EAF70->y = (D_002EAED4 - D_002EAE74) * k + D_002EAE74;
        D_002EAEB4 = (D_002EAE60 - D_002EAF50) * k + D_002EAF50;
        if (D_002EAEA8 == 1.0f) {
            D_002EAEA8 = 0.0f;
            D_002EAEC8 = 3;
        }
        break;
    case 3:
        D_002EAEA8 += dt;
        if (D_002EAEA8 >= 1.0f)
            D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (D_002EAEA8 == 1.0f) {
            D_002EAEA8 = 0.0f;
            D_002EAE9C = 0.0f;
            D_002EAEC8 = 4;
        }
        break;
    case 4:
        D_002EAEA8 += dt * 1.5f;
        if (D_002EAEA8 >= 1.0f)
            D_002EAEA8 = 1.0f;
        func_00011000(dt);
        D_002EAE9C = D_002EAEA8 * D_002EAEA8 * -6.28318f;
        D_002EAF64->x = func_00131250(D_002EAE9C + 3.4906557f) * 80.0f + 320.0f;
        D_002EAF68->x = func_00131250(D_002EAE9C + 1.9198606f) * 80.0f + 320.0f;
        D_002EAF6C->x = func_00131250(D_002EAE9C + 5.061451f) * 80.0f + 320.0f;
        D_002EAF70->x = func_00131250(D_002EAE9C + 0.34906557f) * 80.0f + 320.0f;
        D_002EAF64->y = 240.0f;
        D_002EAF68->y = 240.0f;
        D_002EAF6C->y = 240.0f;
        D_002EAF70->y = 240.0f;
        D_002EAE8C = func_00131230(D_002EAE9C + 3.4906557f) * 100.0f + 1000.0f;
        D_002EAED0 = func_00131230(D_002EAE9C + 1.9198606f) * 100.0f + 1000.0f;
        D_002EAE94 = func_00131230(D_002EAE9C + 5.061451f) * 100.0f + 1000.0f;
        D_002EAEB4 = func_00131230(D_002EAE9C + 0.34906557f) * 100.0f + 1000.0f;
        if (D_002EAEA8 == 1.0f) {
            _D_002EAEE0.w = 1.0f;
            _D_002EAEE0.h = 1.0f;
            _D_002EAEE0.x = 320.0f;
            _D_002EAEE0.y = 240.0f;
            D_002EAEC0 = 320.0f;
            D_002EAE6C = 240.0f;
            D_002EAEA8 = 0.0f;
            D_002EAEC8 = 5;
            D_002EAE64 = 1.0f;
            D_002EAE78 = D_002EAF64->w;
        }
        break;
    case 5:
        D_002EAEA8 += dt;
        if (D_002EAEA8 >= 1.0f)
            D_002EAEA8 = 1.0f;
        func_00011000(dt);
        D_002EAE9C += dt * 6.0f;
        if (D_002EAE9C > 1.0f)
            D_002EAE9C -= 1.0f;
        k = (func_00131250((D_002EAEA8 + 1.0f) * 3.14159f) + 1.0f) * 0.5f;
        D_002EAEC0 = (D_002EAF74->x - 320.0f) * k + 320.0f;
        D_002EAE6C = (D_002EAF74->y - 240.0f) * k + 240.0f;
        D_002EAF64->x = func_00131250(D_002EAE9C + 3.4906557f) * (1.0f - D_002EAEA8) * 80.0f + D_002EAEC0;
        D_002EAF68->x = func_00131250(D_002EAE9C + 1.9198606f) * (1.0f - D_002EAEA8) * 80.0f + D_002EAEC0;
        D_002EAF6C->x = func_00131250(D_002EAE9C + 5.061451f) * (1.0f - D_002EAEA8) * 80.0f + D_002EAEC0;
        D_002EAF70->x = func_00131250(D_002EAE9C + 0.34906557f) * (1.0f - D_002EAEA8) * 80.0f + D_002EAEC0;
        D_002EAF64->y = D_002EAE6C;
        D_002EAF68->y = D_002EAE6C;
        D_002EAF6C->y = D_002EAE6C;
        D_002EAF70->y = D_002EAE6C;
        D_002EAE8C = func_00131230(D_002EAE9C + 3.4906557f) * (1.0f - D_002EAEA8) * 100.0f + 1000.0f;
        D_002EAED0 = func_00131230(D_002EAE9C + 1.9198606f) * (1.0f - D_002EAEA8) * 100.0f + 1000.0f;
        D_002EAE94 = func_00131230(D_002EAE9C + 5.061451f) * (1.0f - D_002EAEA8) * 100.0f + 1000.0f;
        D_002EAEB4 = func_00131230(D_002EAE9C + 0.34906557f) * (1.0f - D_002EAEA8) * 100.0f + 1000.0f;
        size = (1.0f - D_002EAEA8) * D_002EAE78;
        D_002EAF64->w = size;
        D_002EAF64->h = size;
        D_002EAF68->w = size;
        D_002EAF68->h = size;
        D_002EAF6C->w = size;
        D_002EAF6C->h = size;
        D_002EAF70->w = size;
        D_002EAF70->h = size;
        _D_002EAEE0.x = D_002EAEC0;
        _D_002EAEE0.y = D_002EAE6C;
        _D_002EAEE0.w = D_002EAEA8 * D_002EAF74->w;
        _D_002EAEE0.h = D_002EAEA8 * D_002EAF74->h;
        if (D_002EAEA8 == 1.0f) {
            done = 1;
            D_002EAF74->visible = 0;
            sound_play(func_00103210(D_001D27BC), 0);
        }
        break;
    }
    draw_icon(D_002EAF64, drawTime, D_002EAE8C);
    draw_icon(D_002EAF68, drawTime, D_002EAED0);
    draw_icon(D_002EAF6C, drawTime, D_002EAE94);
    draw_icon(D_002EAF70, drawTime, D_002EAEB4);
    if (D_002EAE64 != 0.0f)
        draw_icon(&_D_002EAEE0, drawTime, 1000.0f);
    return done;
}
