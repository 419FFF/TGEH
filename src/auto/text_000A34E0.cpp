/* 9 functions from 0x000A34E0 to 0x000A42D3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* One 3D icon of the HUD: its place on the screen, model number, matrix and angle. */
struct HudIcon {
    float x, y, w, h;
    int model;
    int unk14[3];
    float mtx[16];
    float angle;
    int unk64[3];
};

static __forceinline void hud_init(const int N = 0)
{
    extern undefined4 D_00312480;
    extern float D_00312484, D_0031248C;
    extern float D_001D290C, D_001D313C, D_001D75D8, D_001D75D4, D_001D35F8, D_001D6E28, D_001D75D0;
    extern char D_00312080[], D_00312084[], D_00312088[], D_0031208C[], D_00312090[], D_003120A0[], D_003120E0[];
    extern unsigned int D_00313B54;
    extern undefined4 D_00312470, D_00312474, D_00312478, D_0031247C;
    extern undefined4 D_00311A30;
    extern float D_00311A34, D_00311A3C;
    extern char D_003116B0[], D_003116B4[], D_003116B8[], D_003116BC[], D_003116C0[], D_003116D0[], D_00311710[];
    extern undefined4 D_003119DC[], D_003119F8[];
    extern undefined4 D_003116A0, D_003119C0, D_003119C4, D_003119C8, D_003119CC, D_003119D0, D_003119D4, D_003119D8;
    extern undefined4 D_00311A14, D_00311A18, D_00311A1C, D_00311A20, D_00311A24, D_00311A28, D_00311A2C;
    extern float D_00311720, D_00311724, D_00311728, D_0031172C, D_00311790, D_00311794, D_00311798, D_0031179C;
    extern undefined4 D_00311D10, D_00311D20;
    extern float D_00311D14, D_00311D1C;
    extern char D_00311B40[], D_00311B44[], D_00311B48[], D_00311B4C[], D_00311B50[], D_00311B60[], D_00311BA0[];
    extern undefined4 D_00311B30[];
    extern undefined4 D_00311D00, D_00311D04, D_00311D08, D_00311D0C;
    extern undefined4 D_00311B34, D_00311B38, D_00311B3C;
    extern undefined4 D_00312610, D_00312694, D_00312630, D_00312690;
    extern float D_00312698, D_00312620, D_00312624, D_00312628, D_0031262C;
    extern float D_003126A0, D_00312680;
    extern char D_00312640[];
    extern undefined4 D_00311D30, D_00311DB4, D_00311D50, D_00311DB0;
    extern float D_00311DB8, D_00311DC0, D_00311D40, D_00311D44, D_00311D48, D_00311D4C;
    extern float D_00311DA0;
    extern char D_00311D60[];
    extern undefined4 D_00311E60, D_00311EE4, D_00311E80, D_00311EE0;
    extern float D_00311EE8, D_00311EF0, D_00311E70, D_00311E74, D_00311E78, D_00311E7C;
    extern float D_00311ED0;
    extern char D_00311E90[];
    extern undefined4 D_00311F74, D_00311F10, D_00311F70;
    extern float D_00311F78, D_00311F7C, D_00311F00, D_00311F04, D_00311F08, D_00311F0C;
    extern float D_00311F60;
    extern char D_00311F20[];
    extern undefined4 D_00312734, D_003126D0, D_00312730;
    extern float D_00312738, D_0031273C, D_003126C0, D_003126C4, D_003126C8, D_003126CC;
    extern float D_00312720;
    extern char D_003126E0[];
    extern undefined4 D_00311664, D_00311600, D_00311678, D_00311660;
    extern float D_00311668, D_00311670, D_003115F0, D_003115F4, D_003115F8, D_003115FC, D_00311674;
    extern float D_00311650;
    extern char D_00311610[];
    extern char D_001D75C4[], D_001D75A8[], D_001D7588[];
    extern undefined4 D_00312754, D_00312758;
    extern float D_0031275C, D_00312760, D_00312764, D_00312768, D_00312774, D_00312778;
    extern float D_0031276C, D_00312770;
    extern undefined4 D_0031277C, D_00312780;
    extern float D_00312784, D_00312788, D_0031278C, D_00312790, D_0031279C, D_003127A0;
    extern float D_00312794, D_00312798;
    extern undefined4 D_00312750, D_003127C0;
    extern float D_003127B0, D_003127B4, D_003127B8, D_003127BC;
    extern char D_003127A4, D_00311DD8, D_00312824, D_00312584;
    extern undefined4 D_00311DF0;
    extern float D_00311DE0, D_00311DE4, D_00311E50, D_00311E54, D_00311DE8, D_00311DEC;
    extern undefined4 D_00312840, D_00312820;
    extern float D_00312830, D_00312834, D_00312838, D_0031283C;
    extern undefined4 D_003125A0, D_00312580;
    extern float D_00312590, D_00312594, D_00312598, D_0031259C;
    extern float D_00311AA0;
    void func_0012F120(void *);
    float func_00131760(void);
    int func_00103210(char *);
    void func_000688D0(void);
    int func_0011BF40(char *, int);
    int func_0011BDD0(int, int);
    /* The HUD's icons, as floats: x, y, w, h, model number, matrix at 8, angle at 24. */
    extern float _D_00312080[9][28], _D_003116B0[7][28], _D_00311B40[4][28];
    unsigned int i;

    D_00312480 = 0;
    D_00312484 = 1.0f;
    D_0031248C = 400.0f;
    for (i = 0; i < 9; i++) {
        *(volatile float *)&_D_00312080[i][0] = 590.0f - (float)i * 40.0f;
        *(volatile float *)&_D_00312080[i][1] = 60.0f;
        _D_00312080[i][2] = 560.0f;
        _D_00312080[i][3] = 560.0f;
        *(volatile int *)&_D_00312080[i][4] = 0;
        func_0012F120(&_D_00312080[i][8]);
        _D_00312080[i][24] = func_00131760();
    }
    if (D_00313B54 >= 3 && D_00313B54 <= 8) {
        D_00312470 = 4;
        D_00312474 = 3;
        D_00312478 = 2;
        D_0031247C = 1;
    } else {
        D_00312470 = 0;
        D_00312474 = 0;
        D_00312478 = 0;
    }

    D_00311A30 = 0;
    D_00311A34 = 1.0f;
    D_00311A3C = 400.0f;
    for (i = 0; i < 7; i++) {
        if (N == 12) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(float *)&D_003116B8[i * 112] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 13) {
            *(float *)&D_003116B0[i * 112] = 592.0f;
            *(float *)&D_003116B4[i * 112] = 425.0f - (float)i * 50.0f;
            *(float *)&D_003116B8[i * 112] = 800.0f;
            *(float *)&D_003116BC[i * 112] = 800.0f;
            *(int *)&D_003116C0[i * 112] = 0;
        } else if (N == 14) {
            float *m = &_D_003116B0[i][8];
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&m[-7] = 425.0f - (float)i * 50.0f;
            m[-6] = 800.0f;
            m[-5] = 800.0f;
            *(volatile int *)&m[-4] = 0;
        } else if (N == 15) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = -((float)i * 50.0f - 425.0f);
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 16) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 17) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            float w = 800.0f;
            _D_003116B0[i][3] = _D_003116B0[i][2] = w;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 18) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            struct Size { float w, h; } size = { 800.0f, 800.0f };
            *(Size *)&_D_003116B0[i][2] = size;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 19) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)(int)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 28) {
            _D_003116B0[i][0] = 592.0f;
            float y = D_001D75D4 - (float)i * 50.0f;
            *(float *)((unsigned int)_D_003116B0 + i * 112 + 8) = 800.0f;
            *(float *)((unsigned int)_D_003116B0 + i * 112 + 12) = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 29) {
            _D_003116B0[i][0] = 592.0f;
            float y = D_001D75D4 - (float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 30) {
            _D_003116B0[i][0] = 592.0f;
            float y = *(volatile float *)&D_001D75D4 - (float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 31) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][3] = 800.0f;
            _D_003116B0[i][2] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 32) {
            _D_003116B0[i][0] = 592.0f;
            float y;
            _D_003116B0[i][2] = (y = 425.0f - (float)i * 50.0f, 800.0f);
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 33) {
            HudIcon *icon = &((HudIcon *)_D_003116B0)[i];
            icon->x = 592.0f;
            *(volatile float *)&icon->y = D_001D75D4 - (float)i * 50.0f;
            icon->w = 800.0f;
            icon->h = 800.0f;
            *(volatile int *)&icon->model = 0;
        } else if (N == 34) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
            _D_003116B0[i][2] = 800.0f;
        } else if (N == 35) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            for (int k = 2; k < 4; k++)
                _D_003116B0[i][k] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 36) {
            _D_003116B0[i][0] = 592.0f;
            long double dy = (long double)(float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][1] = (float)((long double)425.0f - dy);
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 37) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _ReadWriteBarrier();
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 38) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _ReadWriteBarrier();
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 39) {
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 40) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(int *)&_D_003116B0[i][4] = 0;
        } else if (N == 41) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 42) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 43) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(double *)&_D_003116B0[i][2] = *(double *)&_D_003116B0[i][2];
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 20) {
            _D_003116B0[i][0] = 592.0f;
            float dy = (float)i * 50.0f;
            _ReadWriteBarrier();
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - dy;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 21) {
            _D_003116B0[i][0] = 592.0f;
            float dy = (float)i * 50.0f;
            _ReadWriteBarrier();
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - dy;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 22) {
            _D_003116B0[i][0] = 592.0f;
            long double y = 425.0f - (float)i * 50.0f;
            _ReadWriteBarrier();
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = (float)y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 23) {
            _D_003116B0[i][0] = 592.0f;
            _ReadWriteBarrier();
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 24) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            _ReadWriteBarrier();
            *(int *)&_D_003116B0[i][4] = 0;
        } else if (N == 25) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = (float)(425.0 - (double)i * 50.0);
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 26) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = (float)i * -50.0f + 425.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 27) {
            float *m = &_D_003116B0[i][8];
            _D_003116B0[i][0] = 592.0f;
            float dy = (float)i * 50.0f;
            _ReadWriteBarrier();
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - dy;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
            func_0012F120(m);
            goto called;
        } else if (N == 0) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 1) {
            _D_003116B0[i][0] = 592.0f;
            float y = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = y;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 2) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(volatile float *)&_D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 3) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 4) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(int *)&_D_003116B0[i][4] = 0;
        } else if (N == 5) {
            *(volatile float *)&_D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 6) {
            HudIcon *icon = (HudIcon *)_D_003116B0;
            icon[i].x = 592.0f;
            icon[i].y = 425.0f - (float)i * 50.0f;
            icon[i].w = 800.0f;
            icon[i].h = 800.0f;
            icon[i].model = 0;
        } else if (N == 7) {
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
        } else if (N == 8) {
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][2] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 9) {
            float s = 800.0f;
            _D_003116B0[i][0] = 592.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - (float)i * 50.0f;
            *(int *)&_D_003116B0[i][2] = *(int *)&s;
            *(int *)&_D_003116B0[i][3] = *(int *)&s;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 10) {
            float dy = (float)i * 50.0f;
            _D_003116B0[i][0] = 592.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            *(volatile float *)&_D_003116B0[i][1] = 425.0f - dy;
            *(volatile int *)&_D_003116B0[i][4] = 0;
        } else if (N == 11) {
            _D_003116B0[i][0] = 592.0f;
            float y = 425.0f - (float)i * 50.0f;
            _D_003116B0[i][2] = 800.0f;
            _D_003116B0[i][3] = 800.0f;
            _D_003116B0[i][1] = y;
            *(int *)&_D_003116B0[i][4] = 0;
        }
        func_0012F120(&_D_003116B0[i][8]);
    called:
        _D_003116B0[i][24] = func_00131760();
        D_003119DC[i] = 0;
        D_003119F8[i] = 0;
    }
    switch (D_00313B54) {
    case 4:
        D_003116A0 = 1;
        D_003119C0 = 6;
        D_00311A14 = 5;
        goto clr4;
    case 5:
        D_003116A0 = 2;
        D_003119C0 = 0x1c;
        D_00311A14 = 5;
        D_003119C4 = 0x1d;
        D_00311A18 = 10;
        goto clr8;
    case 6:
        D_003116A0 = 3;
        D_003119C0 = 0x1f;
        D_00311A14 = 5;
        D_003119C4 = 0x2d;
        D_00311A18 = 5;
        D_003119C8 = 0x20;
        D_00311A1C = 3;
        goto clrC;
    case 7:
        D_003116A0 = 3;
        D_003119C0 = 0x22;
        *(float *)D_003116B0 = 590.0f;
        *(float *)D_003116B4 = 425.0f;
        *(float *)D_003116B8 = 1400.0f;
        *(float *)D_003116BC = 1400.0f;
        D_003119C4 = 0x23;
        D_00311720 = 590.0f;
        D_00311724 = 425.0f;
        D_00311728 = 1400.0f;
        D_0031172C = 1400.0f;
        D_003119C8 = 0x24;
        D_00311790 = 590.0f;
        D_00311794 = 425.0f;
        D_00311798 = 1400.0f;
        D_0031179C = 1400.0f;
        goto clrC;
    case 8:
        D_003116A0 = 7;
        D_003119C0 = 0x2b;
        D_00311A14 = 3;
        D_003119C4 = 0x29;
        D_00311A18 = 1;
        D_003119C8 = 0x28;
        D_00311A1C = 1;
        D_003119CC = 0x27;
        D_00311A20 = 1;
        D_003119D0 = 0x26;
        D_00311A24 = 5;
        D_003119D4 = 0x2f;
        D_00311A28 = 8;
        D_003119D8 = 0x2a;
        D_00311A2C = 3;
        goto done;
    default:
        D_003116A0 = 0;
        D_003119C0 = 0;
    clr4:
        D_003119C4 = 0;
    clr8:
        D_003119C8 = 0;
    clrC:
        D_003119CC = 0;
        D_003119D0 = 0;
        D_003119D4 = 0;
        D_003119D8 = 0;
    }
done:
    D_00311D10 = 0;
    D_00311D14 = 1.0f;
    D_00311D1C = -400.0f;
    D_00311D20 = 0;
    for (i = 0; i < 4; i++) {
        *(volatile float *)&((HudIcon *)_D_00311B40)[i].x = (float)i * 35.0f + 125.0f;
        ((HudIcon *)_D_00311B40)[i].y = 56.0f;
        ((HudIcon *)_D_00311B40)[i].w = 560.0f;
        ((HudIcon *)_D_00311B40)[i].h = 480.0f;
        *(volatile int *)&((HudIcon *)_D_00311B40)[i].model = i;
        func_0012F120(&_D_00311B40[i][8]);
        _D_00311B40[i][24] = func_00131760();
        D_00311B30[i] = 0;
    }
    if (D_00313B54 >= 3 && D_00313B54 <= 8) {
        D_00311D00 = 0xb;
        D_00311D04 = 0xc;
        D_00311D08 = 0xd;
        D_00311D0C = 0xe;
    } else {
        D_00311D00 = 0;
        D_00311D04 = 0;
        D_00311D08 = 0;
        D_00311D0C = 0;
    }
    D_00311B30[0] = 0;
    D_00311B34 = 0;
    D_00311B38 = 0;
    D_00311B3C = 0;
    D_00312610 = 0;
    D_00312694 = 0;
    D_00312698 = 1.0f;
    D_003126A0 = 0.0f;
    D_00312620 = 50.0f;
    D_00312624 = 150.0f;
    D_00312628 = 640.0f;
    D_0031262C = 640.0f;
    D_00312630 = i;
    func_0012F120(D_00312640);
    D_00312680 = func_00131760();
    switch (D_00313B54) {
    case 3: D_00312690 = 0x2e; break;
    case 4: D_00312690 = 10; break;
    case 6: D_00312690 = 0x1e; break;
    case 7: D_00312690 = 0x21; break;
    case 8: D_00312690 = 0x25; break;
    default: D_00312690 = 0; break;
    }

    D_00311D30 = 0;
    D_00311DB4 = 0;
    D_00311DB8 = 1.0f;
    D_00311DC0 = -400.0f;
    D_00311D40 = 50.0f;
    D_00311D44 = 220.0f;
    D_00311D48 = 560.0f;
    D_00311D4C = 560.0f;
    D_00311D50 = i;
    func_0012F120(D_00311D60);
    D_00311DA0 = func_00131760();
    if (D_00313B54 >= 3 && D_00313B54 <= 8)
        D_00311DB0 = 0x10;
    else
        D_00311DB0 = 0;

    D_00311E60 = 0;
    D_00311EE4 = 0;
    D_00311EE8 = 1.0f;
    D_00311EF0 = -400.0f;
    D_00311E70 = 50.0f;
    D_00311E74 = 300.0f;
    D_00311E78 = 960.0f;
    D_00311E7C = 960.0f;
    D_00311E80 = i;
    func_0012F120(D_00311E90);
    D_00311ED0 = func_00131760();
    if (D_00313B54 >= 3 && D_00313B54 <= 8)
        D_00311EE0 = 0xf;
    else
        D_00311EE0 = 0;

    D_00311F74 = 0;
    D_00311F78 = 1.0f;
    D_00311F7C = -480.0f;
    D_00311F00 = 70.0f;
    D_00311F04 = 75.0f;
    D_00311F08 = 720.0f;
    D_00311F0C = 720.0f;
    D_00311F10 = i;
    func_0012F120(D_00311F20);
    D_00311F60 = func_00131760();
    if (D_00313B54 >= 3 && D_00313B54 <= 8)
        D_00311F70 = 0x30;
    else
        D_00311F70 = 0;

    D_00312734 = 0;
    D_00312738 = 1.0f;
    D_0031273C = 480.0f;
    D_003126C0 = 580.0f;
    D_003126C4 = 405.0f;
    D_003126C8 = 720.0f;
    D_003126CC = 720.0f;
    D_003126D0 = i;
    func_0012F120(D_003126E0);
    D_00312720 = func_00131760();
    if (D_00313B54 >= 3 && D_00313B54 <= 8)
        D_00312730 = 0x31;
    else
        D_00312730 = 0;

    D_00311664 = 0;
    D_00311668 = 1.0f;
    D_00311670 = -400.0f;
    D_003115F0 = 55.0f;
    D_003115F4 = 415.0f;
    D_003115F8 = 750.0f;
    D_003115FC = 750.0f;
    D_00311600 = i;
    func_0012F120(D_00311610);
    D_00311650 = func_00131760();
    D_00311674 = 60.0f;
    D_00311678 = func_00103210(D_001D75C4);
    if (D_00313B54 >= 3 && D_00313B54 <= 8)
        D_00311660 = 0x11;
    else
        D_00311660 = 0;

    func_000688D0();
    D_00312754 = func_0011BF40(D_001D75A8, 0);
    D_00312758 = func_0011BDD0(D_00312754, 0);
    D_0031275C = 320.0f;
    D_00312760 = 410.0f;
    D_00312764 = 160.0f;
    D_00312768 = 24.0f;
    D_0031276C = 0.0f;
    D_00312774 = 1.0f;
    D_00312770 = 0.0f;
    D_00312778 = 1.0f;
    func_000688D0();
    func_000688D0();
    D_0031277C = func_0011BF40(D_001D7588, 0);
    D_00312780 = func_0011BDD0(D_0031277C, 0);
    D_00312784 = 320.0f;
    D_00312788 = 410.0f;
    D_0031278C = 160.0f;
    D_00312790 = 24.0f;
    D_00312794 = 0.0f;
    D_0031279C = 1.0f;
    D_00312798 = 0.0f;
    D_003127A0 = 1.0f;
    func_000688D0();

    D_00312750 = 0;
    D_003127A4 = 0;
    D_003127C0 = 0;
    D_003127B0 = 220.0f;
    D_003127B4 = 412.0f;
    D_003127B8 = 800.0f;
    D_003127BC = 800.0f;
    D_00311DD8 = 0;
    D_00311DF0 = 0;
    D_00311DE0 = 288.0f;
    D_00311DE4 = 416.0f;
    D_00311E50 = 40.0f;
    D_00311E54 = 20.0f;
    D_00311DE8 = 800.0f;
    D_00311DEC = 800.0f;
    D_00312824 = 0;
    D_00312840 = 0x3c;
    D_00312830 = 590.0f;
    D_00312834 = 375.0f;
    D_00312838 = 800.0f;
    D_0031283C = 800.0f;
    D_00312820 = 0;
    D_00312584 = 0;
    D_003125A0 = 0x3d;
    D_00312590 = 590.0f;
    D_00312594 = 225.0f;
    D_00312598 = 800.0f;
    D_0031259C = 800.0f;
    D_00312580 = 0;
    D_00311AA0 = func_00131760();
}

void func_000A34E0(void)
{
    hud_init();
}

void func_000A3F00(void)
{
  extern undefined4 D_00312754;
  int func_0011B990(...);
  extern undefined4 D_0031277C;
  *(short *)(D_00312754 + 0x2a) = *(short *)(D_00312754 + 0x2a) + -1;
  func_0011B990(D_00312754);
  *(short *)(D_0031277C + 0x2a) = *(short *)(D_0031277C + 0x2a) + -1;
  func_0011B990(D_0031277C);
  return;
}

void _func_000A3F30(void){
 extern unsigned char D_002EB02E; extern int D_00312694,D_003128A8,D_00312690;
 int func_00084090(...); unsigned char func_000B5650(int);
 if(D_002EB02E!=0){
   if(D_00312694!=1) D_00312694=2;
   if(D_003128A8==0){func_00084090(D_00312690,D_003128A8,D_003128A8,D_003128A8,D_003128A8);D_003128A8=D_003128A8+1;}
   else if(D_003128A8==0x14){((int (__cdecl *)(int,float,float,float,float))func_00084090)(D_00312690,0.5f,0.5f,0.5f,1.0f);D_003128A8=D_003128A8+1;_ReadWriteBarrier();}
   else { if(D_003128A8==0x1e)D_003128A8=-1;
   D_003128A8++; }
 } else {
 if(D_003128A8>0x13 || D_003128A8==0){func_00084090(D_00312690,0,0,0,0);D_003128A8=1;}
 }
 if(func_000B5650(4)==0)return;
 if(D_00312694==0)return;
 D_00312694=3;
}

void func_000A4010(unsigned int a) { extern unsigned char D_0031151D,D_0031151C; extern int D_00312480,D_00312488; if(a>=128)a=0; unsigned int b=D_0031151D; if(a<=b){}else a=b; if(D_0031151C!=a){D_0031151C=(unsigned char)a;if(D_0031151C!=255){if(D_00312480!=1){D_00312480=2;return;}D_00312488=0x41200000;}}}

void func_000A4060(int param_1, int param_2)
{
  extern undefined D_003119DC;
  extern undefined4 D_00311A30;
  extern undefined4 D_00311A38;
  if ((*(int *)(((undefined *)&D_003119DC) + param_1 * 4) != param_2) &&
     (*(int *)(((undefined *)&D_003119DC) + param_1 * 4) = param_2, param_2 != -1)) {
    if (D_00311A30 != 1) {
      D_00311A30 = 2;
      return;
    }
    D_00311A38 = 0x41200000;
  }
  return;
}

void func_000A40A0(int param_1, int param_2)
{
  extern undefined D_00311B30;
  extern undefined4 D_00311D10;
  extern undefined4 D_00311D18;
  if ((*(int *)(((undefined *)&D_00311B30) + param_1 * 4) != param_2) &&
     (*(int *)(((undefined *)&D_00311B30) + param_1 * 4) = param_2, param_2 != -1)) {
    if (D_00311D10 != 1) {
      D_00311D10 = 2;
      return;
    }
    D_00311D18 = 0x41200000;
  }
  return;
}

void func_000A40E0(int param_1)
{
  extern undefined4 D_00312610;
  extern undefined4 D_00312694;
  extern undefined4 D_0031269C;
  if ((D_00312610 != param_1) && (D_00312610 = param_1, param_1 != -1)) {
    if (D_00312694 != 1) {
      D_00312694 = 2;
      return;
    }
    D_0031269C = 0x40a00000;
  }
  return;
}

extern int D_00308158, D_00313B54, D_00311D30, D_00311DB4, D_00311DBC;
extern unsigned int D_00310778, D_00310A2C, D_00310CE0, D_00310F94, D_00311248, D_003114FC;
extern char D_001D3770[];
float* object_get_property(int, char*, int);
void func_000A4120(void)
{
    int v = (int)*object_get_property(D_00308158, D_001D3770, 0);
    switch (D_00313B54) {
    case 3:
        if (v != 0 && (D_00310778 & 2) == 0) D_00310778 |= 2;
        break;
    case 4:
        if (v != 0 && (D_00310A2C & 2) == 0) D_00310A2C |= 2;
        break;
    case 5:
        if (v != 0 && (D_00310CE0 & 2) == 0) D_00310CE0 |= 2;
        break;
    case 6:
        if (v != 0 && (D_00310F94 & 2) == 0) D_00310F94 |= 2;
        break;
    case 7:
        if (v != 0 && (D_00311248 & 2) == 0) D_00311248 |= 2;
        break;
    case 8:
        if (v != 0 && (D_003114FC & 2) == 0) D_003114FC |= 2;
        break;
    }
    D_00311D30 = ((D_003114FC >> 1) & 1) + ((D_00311248 >> 1) & 1) + ((D_00310F94 >> 1) & 1) + ((D_00310CE0 >> 1) & 1) + ((D_00310A2C >> 1) & 1) + ((D_00310778 >> 1) & 1);
    if (D_00311D30 != -1) {
        if (D_00311DB4 != 1) {
            D_00311DB4 = 2;
            return;
        }
        D_00311DBC = 0x41200000;
    }
}

void func_000A4260(void)
{
  extern unsigned char D_00310776, D_003117AE;
  extern volatile int D_00311E60;
  extern int D_00311EE4, D_00311EEC;
  int n = 0;
  int p;
  D_00311E60 = n;
  p = (int)&D_00310776;
  do {
    int f = *(unsigned short *)p;
    if (f & 1) n++;
    if (f & 2) n++;
    if (f & 4) n++;
    if (f & 8) n++;
    if (f & 0x10) n++;
    if (f & 0x20) n++;
    if (f & 0x40) n++;
    if (f & 0x80) n++;
    p += 0x2b4;
  } while (p < (int)&D_003117AE);
  D_00311E60 = n;
  if (n != -1) {
    if (D_00311EE4 != 1) {
      D_00311EE4 = 2;
      return;
    }
    *(int *)&D_00311EEC = 0x41200000;
  }
}

