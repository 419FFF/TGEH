/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern float D_001D27B0, D_002F7780, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_001D5724, trail_dt, trail_min_life;

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)

#pragma optimize("p", off)
void func_00067500(void) {
    struct Vec2 { float x, y; };
    struct Vec4 { float x, y, z, w; };
    struct Line { char *text; unsigned char highlight; };
    extern float D_002F7780, D_002F77A4, D_00329234, D_002F7794;
    extern char *D_002F77AC;
    extern int D_002F77A8, D_00313A74, D_002F77A0;
    extern char *D_002F779C;
    extern char D_002F778C;
    void func_00066C20();
    void func_001383B0();
    int func_0011BDD0(...);
    void func_00133F30(...);
    void func_0011E4A0(float, float, float, float, void *, void *, void *, float);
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
    Vec4 color;
    Vec2 uv[2];
    int state[21];
    int i;
    float height;
    float base;

    if (D_002F77AC) {
        func_001383B0();
        memset(state, 0, sizeof(state));
        state[0] = 1;
        state[1] = 1;
        state[2] = func_0011BDD0(D_002F77AC, 0);
        state[6] = 3;
        state[10] = 2;
        state[11] = 0;
        state[12] = 0;
        state[18] = 6;
        state[17] = 0;
        state[19] = 2;
        func_00133F30(state);
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        uv[0].x = 0.0f;
        uv[0].y = 0.0f;
        uv[1].x = 1.0f;
        uv[1].y = 1.0f;
        func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        --*(unsigned short *)(D_002F77AC + 0x2a);
        func_000688D0();
        if (D_002F77A8 != 6 && D_002F77A8 != 5) {
            func_00120E00(D_00313A74);
            func_00120EA0(1, 1, 1, 0);
            func_00120ED0(4, 5);
            func_00120F60(1.0f);
            func_00120F70(1.0f);
            func_00120F80(2.0f, 2.0f);
            height = func_00121A30("A") + 5.0f;
            base = (1.0f - D_00329234) * D_002F77A4 + D_002F7780 * (double)D_00329234;
            for (i = 0; i < D_002F77A0; i++) {
                float y = i * height + base;
                if (y > 0.0f) {
                    if (((Line *)D_002F779C)[i].highlight) {
                        func_00120E70(1.0f, 0.4f, 0.4f, 1.0f);
                        func_00120F60(1.0f);
                        func_00120F70(1.0f);
                    } else {
                        func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
                        func_00120F60(0.8f);
                        func_00120F70(0.8f);
                    }
                    func_00120E50(320.0f, y);
                    func_00121990(((Line *)D_002F779C)[i].text);
                }
                if (y > 480.0f) break;
            }
            if (D_002F77A0 * height + base < 0.0f) D_002F778C = 1;
        } else {
            func_00066C20();
        }
        if (D_002F7794 <= 1.0f) {
            state[0] = 0;
            state[1] = 0;
            state[2] = 0;
            state[6] = 0;
            state[10] = 4;
            state[11] = 5;
            func_00133F30(state);
            color.w = 1.0f - D_002F7794;
            func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        }
    }
}
