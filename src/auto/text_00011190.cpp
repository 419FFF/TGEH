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
static Icon *D_002EAF64, *D_002EAF68, *D_002EAF6C, *D_002EAF70, *D_002EAF74;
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
static float D_002EAEE0, D_002EAEE4, D_002EAEE8, D_002EAEEC;          /* the merged icon */

extern int _D_002EAEC8;
extern float _D_002EAE70;
extern float _D_002EAF58;
extern float _D_002EAEAC;
extern float _D_002EAE60;
extern float _D_002EAEA8;
extern float _D_001D2808;
extern float _D_001D27B0;
extern void __cdecl func_00011000(float);

int func_00011190(float dt)
{
    extern Icon *_D_002EAF64, *_D_002EAF68, *_D_002EAF6C, *_D_002EAF70, *_D_002EAF74;
    extern float _D_002EAEA0, _D_002EAE88, _D_002EAEA4, _D_002EAE84, _D_002EAF5C, _D_002EAE68, _D_002EAEB0, _D_002EAE74;
    extern float _D_002EAEBC, _D_002EAEC4, _D_002EAE90, _D_002EAE98, _D_002EAEB8, _D_002EAE7C, _D_002EAE80, _D_002EAED4;
    extern float _D_002EAF60, _D_002EAECC, _D_002EAF54, _D_002EAF50;
    extern float _D_002EAE8C, _D_002EAED0, _D_002EAE94, _D_002EAEB4, _D_002EAE9C;
    extern float _D_002EAEE0, _D_002EAEE4, _D_002EAEE8, _D_002EAEEC, _D_002EAE78, _D_002EAEC0, _D_002EAE6C, _D_002EAE64;
    extern int _D_002EAEF0;
    extern float _D_002EAF00[];
    extern char _D_001D27BC[];
    float _func_00131250(float);
    float _func_00131230(float);
    int _func_00103210(void *);
    void sound_play(int, int);
    void _func_000843B0(int, float *, float, float, float, float, float, float, float);
    int done = 0;
    float k;
    float size;

    switch (_D_002EAEC8) {
    case 0:
        _D_002EAE70 = 1000.0f;
        _D_002EAF58 = 1000.0f;
        _D_002EAEAC = 1000.0f;
        _D_002EAE60 = 1000.0f;
        _D_002EAEA8 = 0.0f;
        _D_002EAEC8 = 1;
        break;
    case 1:
        _D_002EAEA8 += dt * 3.0f;
        if (_D_002EAEA8 >= 1.0f)
            _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (_D_002EAEA8 == 1.0f) {
            _D_002EAEA0 = _D_002EAF64->x;
            _D_002EAE88 = _D_002EAF64->y;
            _D_002EAEA4 = _D_002EAF68->x;
            _D_002EAE84 = _D_002EAF68->y;
            _D_002EAF5C = _D_002EAF6C->x;
            _D_002EAE68 = _D_002EAF6C->y;
            _D_002EAEB0 = _D_002EAF70->x;
            _D_002EAE74 = _D_002EAF70->y;
            _D_002EAEBC = _func_00131250(3.4906557f) * 80.0f + 320.0f;
            _D_002EAE90 = _func_00131250(1.9198606f) * 80.0f + 320.0f;
            _D_002EAEB8 = _func_00131250(5.061451f) * 80.0f + 320.0f;
            _D_002EAE80 = _func_00131250(0.34906557f) * 80.0f + 320.0f;
            _D_002EAEC4 = 240.0f;
            _D_002EAE98 = 240.0f;
            _D_002EAE7C = 240.0f;
            _D_002EAED4 = 240.0f;
            _D_002EAE70 = _func_00131230(3.4906557f) * 100.0f + 1000.0f;
            _D_002EAF58 = _func_00131230(1.9198606f) * 100.0f + 1000.0f;
            _D_002EAEAC = _func_00131230(5.061451f) * 100.0f + 1000.0f;
            _D_002EAE60 = _func_00131230(0.34906557f) * 100.0f + 1000.0f;
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 2;
        }
        break;
    case 2:
        _D_002EAEA8 += dt * 1.5f;
        if (_D_002EAEA8 >= 1.0f)
            _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        k = (_func_00131250((_D_002EAEA8 + 1.0f) * 3.14159f) + 1.0f) * 0.5f;
        _D_002EAF64->x = (_D_002EAEBC - _D_002EAEA0) * k + _D_002EAEA0;
        _D_002EAF64->y = (_D_002EAEC4 - _D_002EAE88) * k + _D_002EAE88;
        _D_002EAE8C = (_D_002EAE70 - _D_002EAF60) * k + _D_002EAF60;
        _D_002EAF68->x = (_D_002EAE90 - _D_002EAEA4) * k + _D_002EAEA4;
        _D_002EAF68->y = (_D_002EAE98 - _D_002EAE84) * k + _D_002EAE84;
        _D_002EAED0 = (_D_002EAF58 - _D_002EAECC) * k + _D_002EAECC;
        _D_002EAF6C->x = (_D_002EAEB8 - _D_002EAF5C) * k + _D_002EAF5C;
        _D_002EAF6C->y = (_D_002EAE7C - _D_002EAE68) * k + _D_002EAE68;
        _D_002EAE94 = (_D_002EAEAC - _D_002EAF54) * k + _D_002EAF54;
        _D_002EAF70->x = (_D_002EAE80 - _D_002EAEB0) * k + _D_002EAEB0;
        _D_002EAF70->y = (_D_002EAED4 - _D_002EAE74) * k + _D_002EAE74;
        _D_002EAEB4 = (_D_002EAE60 - _D_002EAF50) * k + _D_002EAF50;
        if (_D_002EAEA8 == 1.0f) {
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 3;
        }
        break;
    case 3:
        _D_002EAEA8 += dt;
        if (_D_002EAEA8 >= 1.0f)
            _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (_D_002EAEA8 == 1.0f) {
            _D_002EAEA8 = 0.0f;
            _D_002EAE9C = 0.0f;
            _D_002EAEC8 = 4;
        }
        break;
    case 4:
        _D_002EAEA8 += dt * 1.5f;
        if (_D_002EAEA8 >= 1.0f)
            _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        _D_002EAE9C = _D_002EAEA8 * _D_002EAEA8 * -6.28318f;
        _D_002EAF64->x = _func_00131250(_D_002EAE9C + 3.4906557f) * 80.0f + 320.0f;
        _D_002EAF68->x = _func_00131250(_D_002EAE9C + 1.9198606f) * 80.0f + 320.0f;
        _D_002EAF6C->x = _func_00131250(_D_002EAE9C + 5.061451f) * 80.0f + 320.0f;
        _D_002EAF70->x = _func_00131250(_D_002EAE9C + 0.34906557f) * 80.0f + 320.0f;
        _D_002EAF64->y = 240.0f;
        _D_002EAF68->y = 240.0f;
        _D_002EAF6C->y = 240.0f;
        _D_002EAF70->y = 240.0f;
        _D_002EAE8C = _func_00131230(_D_002EAE9C + 3.4906557f) * 100.0f + 1000.0f;
        _D_002EAED0 = _func_00131230(_D_002EAE9C + 1.9198606f) * 100.0f + 1000.0f;
        _D_002EAE94 = _func_00131230(_D_002EAE9C + 5.061451f) * 100.0f + 1000.0f;
        _D_002EAEB4 = _func_00131230(_D_002EAE9C + 0.34906557f) * 100.0f + 1000.0f;
        if (_D_002EAEA8 == 1.0f) {
            _D_002EAEE8 = 1.0f;
            _D_002EAEEC = 1.0f;
            _D_002EAEE0 = 320.0f;
            _D_002EAEE4 = 240.0f;
            _D_002EAEC0 = 320.0f;
            _D_002EAE6C = 240.0f;
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 5;
            _D_002EAE64 = 1.0f;
            _D_002EAE78 = _D_002EAF64->w;
        }
        break;
    case 5:
        _D_002EAEA8 += dt;
        if (_D_002EAEA8 >= 1.0f)
            _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        _D_002EAE9C += dt * 6.0f;
        if (_D_002EAE9C > 1.0f)
            _D_002EAE9C -= 1.0f;
        k = (_func_00131250((_D_002EAEA8 + 1.0f) * 3.14159f) + 1.0f) * 0.5f;
        _D_002EAEC0 = (_D_002EAF74->x - 320.0f) * k + 320.0f;
        _D_002EAE6C = (_D_002EAF74->y - 240.0f) * k + 240.0f;
        _D_002EAF64->x = _func_00131250(_D_002EAE9C + 3.4906557f) * (1.0f - _D_002EAEA8) * 80.0f + _D_002EAEC0;
        _D_002EAF68->x = _func_00131250(_D_002EAE9C + 1.9198606f) * (1.0f - _D_002EAEA8) * 80.0f + _D_002EAEC0;
        _D_002EAF6C->x = _func_00131250(_D_002EAE9C + 5.061451f) * (1.0f - _D_002EAEA8) * 80.0f + _D_002EAEC0;
        _D_002EAF70->x = _func_00131250(_D_002EAE9C + 0.34906557f) * (1.0f - _D_002EAEA8) * 80.0f + _D_002EAEC0;
        _D_002EAF64->y = _D_002EAE6C;
        _D_002EAF68->y = _D_002EAE6C;
        _D_002EAF6C->y = _D_002EAE6C;
        _D_002EAF70->y = _D_002EAE6C;
        _D_002EAE8C = _func_00131230(_D_002EAE9C + 3.4906557f) * (1.0f - _D_002EAEA8) * 100.0f + 1000.0f;
        _D_002EAED0 = _func_00131230(_D_002EAE9C + 1.9198606f) * (1.0f - _D_002EAEA8) * 100.0f + 1000.0f;
        _D_002EAE94 = _func_00131230(_D_002EAE9C + 5.061451f) * (1.0f - _D_002EAEA8) * 100.0f + 1000.0f;
        _D_002EAEB4 = _func_00131230(_D_002EAE9C + 0.34906557f) * (1.0f - _D_002EAEA8) * 100.0f + 1000.0f;
        size = (1.0f - _D_002EAEA8) * _D_002EAE78;
        _D_002EAF64->w = size;
        _D_002EAF64->h = size;
        _D_002EAF68->w = size;
        _D_002EAF68->h = size;
        _D_002EAF6C->w = size;
        _D_002EAF6C->h = size;
        _D_002EAF70->w = size;
        _D_002EAF70->h = size;
        _D_002EAEE0 = _D_002EAEC0;
        _D_002EAEE4 = _D_002EAE6C;
        _D_002EAEE8 = _D_002EAEA8 * _D_002EAF74->w;
        _D_002EAEEC = _D_002EAEA8 * _D_002EAF74->h;
        if (_D_002EAEA8 == 1.0f) {
            done = 1;
            _D_002EAF74->visible = 0;
            sound_play(_func_00103210(_D_001D27BC), 0);
        }
        break;
    }
    _func_000843B0(_D_002EAF64->mesh, _D_002EAF64->matrix, dt, 1.3333334f, _D_002EAE8C, _D_002EAF64->x, _D_002EAF64->y, _D_002EAF64->w, _D_002EAF64->h);
    _func_000843B0(_D_002EAF68->mesh, _D_002EAF68->matrix, dt, 1.3333334f, _D_002EAED0, _D_002EAF68->x, _D_002EAF68->y, _D_002EAF68->w, _D_002EAF68->h);
    _func_000843B0(_D_002EAF6C->mesh, _D_002EAF6C->matrix, dt, 1.3333334f, _D_002EAE94, _D_002EAF6C->x, _D_002EAF6C->y, _D_002EAF6C->w, _D_002EAF6C->h);
    _func_000843B0(_D_002EAF70->mesh, _D_002EAF70->matrix, dt, 1.3333334f, _D_002EAEB4, _D_002EAF70->x, _D_002EAF70->y, _D_002EAF70->w, _D_002EAF70->h);
    if (_D_002EAE64 != 0.0f)
        _func_000843B0(_D_002EAEF0, _D_002EAF00, dt, 1.3333334f, 1000.0f, _D_002EAEE0, _D_002EAEE4, _D_002EAEE8, _D_002EAEEC);
    return done;
}
