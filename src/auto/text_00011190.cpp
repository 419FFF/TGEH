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
#define START_MERGE _D_002EAEE0.w = 1.0f; _D_002EAEE0.h = 1.0f; _D_002EAEE0.x = 320.0f; _D_002EAEE0.y = 240.0f; \
    D_002EAEC0 = 320.0f; D_002EAE6C = 240.0f; D_002EAEA8 = 0.0f; D_002EAEC8 = 5; D_002EAE64 = 1.0f; D_002EAE78 = D_002EAF64->w;
#define DRAW_ICONS \
    draw_icon(D_002EAF64, drawTime, D_002EAE8C); \
    draw_icon(D_002EAF68, drawTime, D_002EAED0); \
    draw_icon(D_002EAF6C, drawTime, D_002EAE94); \
    draw_icon(D_002EAF70, drawTime, D_002EAEB4); \
    if (D_002EAE64 != 0.0f) draw_icon(&_D_002EAEE0, drawTime, 1000.0f);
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

int func_00011190(float dt, float drawTime)
{
    extern Icon _D_002EAEE0;
#define START_MERGE _D_002EAEE0.w = 1.0f; _D_002EAEE0.h = 1.0f; _D_002EAEE0.x = 320.0f; _D_002EAEE0.y = 240.0f; \
    D_002EAEC0 = 320.0f; D_002EAE6C = 240.0f; D_002EAEA8 = 0.0f; D_002EAEC8 = 5; D_002EAE64 = 1.0f; D_002EAE78 = D_002EAF64->w;
#define DRAW_ICONS \
    draw_icon(D_002EAF64, drawTime, D_002EAE8C); \
    draw_icon(D_002EAF68, drawTime, D_002EAED0); \
    draw_icon(D_002EAF6C, drawTime, D_002EAE94); \
    draw_icon(D_002EAF70, drawTime, D_002EAEB4); \
    if (D_002EAE64 != 0.0f) draw_icon(&_D_002EAEE0, drawTime, 1000.0f);
#define D_002EAEE0 _D_002EAEE0.x
#define D_002EAEE4 _D_002EAEE0.y
#define D_002EAEE8 _D_002EAEE0.w
#define D_002EAEEC _D_002EAEE0.h
#include "icons_body.h"
}
