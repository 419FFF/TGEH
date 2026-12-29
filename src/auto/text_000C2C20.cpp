/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"

void func_000C2C20(void)
{
    extern int D_00314EDC, D_00314EC0;
    extern float D_00314EF0, g_game_time, D_001D54D8, D_001D54D4, D_001D2800;
    int render_disable_lights(...);
    int render_apply_material(...);
    int draw_screen_quad(float, float, float, float, float *, float *, int, float);
    float B[2], A[2];
    int cfg[21];
    float a, b;

    if (D_00314EDC == 0) return;
    if (D_00314EF0 < g_game_time) return;
    switch (D_00314EDC) {
    case 1:
        B[0] = 0.0f; A[0] = 0.5f; A[1] = 0.5f;
        B[1] = 0.0f;
        break;
    case 2:
        B[0] = 0.0f; B[1] = 0.5f; A[0] = 0.5f; A[1] = 1.0f;
        break;
    case 3:
        B[0] = 0.5f; A[0] = 0.75f;
        A[1] = 1.0f; B[1] = 0.0f;
        break;
    case 4:
        B[0] = 0.75f; A[0] = 1.0f;
        A[1] = 1.0f; B[1] = 0.0f;
        break;
    }
    cfg[0] = 1;
    cfg[1] = 1;
    cfg[2] = D_00314EC0;
    cfg[6] = 3;
    cfg[12] = 0;
    cfg[17] = 0;
    cfg[18] = 6;
    cfg[19] = 2;
    cfg[10] = 4;
    cfg[11] = 5;
    render_disable_lights();
    render_apply_material(cfg);
    a = (A[1] - B[1]) * D_001D54D8;
    b = (A[0] - B[0]) * D_001D54D4;
    draw_screen_quad(D_001D2800 - b, 90.0f - a, D_001D2800 + b, a + 90.0f, B, A, 0, 1.0f);
}

