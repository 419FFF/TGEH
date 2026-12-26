/* 23 functions from 0x00105380 to 0x00106339, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(memcpy, strlen)

extern "C" void *memset(void *, int, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Glyph_105990 { char code; float x, y, w, h; char pad[3]; unsigned char alpha; };
static __forceinline void PlaceGlyph(Glyph_105990 *g, float *uv, float *col)
{
    void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
    func_0011E4A0(g->x, g->y, g->w, g->h + 10.0f, uv, uv + 2, col, 1.0f);
}

void func_00105990(void)
{
    struct Glyph { char code; float x, y, w, h; char pad[3]; unsigned char alpha; };
    extern int D_003250E8, D_003250F8;
    extern char D_00325098[];
    int func_0011BDD0(int, int);
    void func_00133F30(int *);
    void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
    float uv[4];
    float col[4];
    int cfg[21];
    int i;

    memset(cfg, 0, sizeof(cfg));
    col[0] = 1.0f; col[1] = 1.0f; col[2] = 1.0f; col[3] = 1.0f;
    cfg[0] = 2;
    cfg[1] = 2;
    cfg[2] = func_0011BDD0(D_003250E8, 0);
    cfg[6] = 3;
    cfg[10] = 4;
    cfg[11] = 5;
    cfg[12] = 0;
    cfg[18] = 6;
    cfg[17] = 0;
    cfg[19] = 2;
    for (i = 0; i < D_003250F8; i++) {
        Glyph *g = (Glyph *)D_00325098 + i;
        func_00133F30(cfg);
        switch (g->code) {
        case 'A': case 'a':
            uv[0] = 0.75f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 0.25f;
            break;
        case 'C': case 'c':
            uv[0] = 0.25f; uv[1] = 0.0f; uv[2] = 0.5f; uv[3] = 0.25f;
            break;
        case 'J': case 'j':
            uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 0.25f; uv[3] = 0.25f;
            break;
        case 'S': case 's':
            uv[0] = 0.5f; uv[1] = 0.0f; uv[2] = 0.75f; uv[3] = 0.25f;
            break;
        case 'V': case 'v':
            uv[0] = 0.0f; uv[1] = 0.25f; uv[2] = 0.5f; uv[3] = 0.5f;
            break;
        case 'M': case 'm':
            uv[0] = 0.5f; uv[1] = 0.25f; uv[2] = 1.0f; uv[3] = 0.5f;
            break;
        }
        col[3] = g->alpha * (1.0f / 255.0f);
        func_0011E4A0(((Glyph *)D_00325098)[i].x, ((Glyph *)D_00325098)[i].y, ((Glyph *)D_00325098)[i].w, ((Glyph *)D_00325098)[i].h + 10.0f, uv, uv + 2, col, 1.0f);
    }
    *(short *)(D_003250E8 + 0x2a) -= 1;
}
