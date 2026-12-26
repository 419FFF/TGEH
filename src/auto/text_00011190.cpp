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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: slides the scheduler's windows by N instructions. */
template<int N> struct Barriers { static __forceinline void Put() { _ReadWriteBarrier(); Barriers<N - 1>::Put(); } };
template<> struct Barriers<0> { static __forceinline void Put() {} };
template<int N> static __forceinline float Slide(float v) { Barriers<N>::Put(); return v; }
int func_00011190(float dt, float drawTime)
{
#define SLIDE_WINDOW Barriers<10>::Put(); Barriers<10>::Put();
#define MOVE_ICONS D_002EAF64->y = D_002EAE6C; D_002EAF68->y = D_002EAE6C; D_002EAF6C->y = D_002EAE6C; D_002EAF70->y = D_002EAE6C; Barriers<14>::Put(); Barriers<12>::Put(); D_002EAE8C = func_00131230(D_002EAE9C + 3.4906557f) * (1.0f - D_002EAEA8) * 100.0f + 1000.0f;
#include "icons_body.h"
}
