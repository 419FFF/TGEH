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
    void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
    draw_screen_quad(g->x, g->y, g->w, g->h + 10.0f, uv, uv + 2, col, 1.0f);
}

void func_00105990(void)
{
    struct Glyph { char code; float x, y, w, h; char pad[3]; unsigned char alpha; };
    extern int D_003250E8, D_003250F8;
    extern char D_00325098[];
    int func_0011BDD0(int, int);
    void render_apply_material(int *);
    void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
    float tex_uv[4];
    float color[4];
    int render_state[21];
    int i;

    /* Draws the queued text glyphs: each glyph's character picks its texture
     * rectangle in the font sheet, and its alpha fades the quad. Then it
     * decrements the text object's pending-draw count. */
    memset(render_state, 0, sizeof(render_state));
    color[0] = 1.0f; color[1] = 1.0f; color[2] = 1.0f; color[3] = 1.0f;
    render_state[0] = 2;
    render_state[1] = 2;
    render_state[2] = func_0011BDD0(D_003250E8, 0);
    render_state[6] = 3;
    render_state[10] = 4;
    render_state[11] = 5;
    render_state[12] = 0;
    render_state[18] = 6;
    render_state[17] = 0;
    render_state[19] = 2;
    for (i = 0; i < D_003250F8; i++) {
        Glyph *g = (Glyph *)D_00325098 + i;
        render_apply_material(render_state);
        switch (g->code) {
        case 'A': case 'a':
            tex_uv[0] = 0.75f; tex_uv[1] = 0.0f; tex_uv[2] = 1.0f; tex_uv[3] = 0.25f;
            break;
        case 'C': case 'c':
            tex_uv[0] = 0.25f; tex_uv[1] = 0.0f; tex_uv[2] = 0.5f; tex_uv[3] = 0.25f;
            break;
        case 'J': case 'j':
            tex_uv[0] = 0.0f; tex_uv[1] = 0.0f; tex_uv[2] = 0.25f; tex_uv[3] = 0.25f;
            break;
        case 'S': case 's':
            tex_uv[0] = 0.5f; tex_uv[1] = 0.0f; tex_uv[2] = 0.75f; tex_uv[3] = 0.25f;
            break;
        case 'V': case 'v':
            tex_uv[0] = 0.0f; tex_uv[1] = 0.25f; tex_uv[2] = 0.5f; tex_uv[3] = 0.5f;
            break;
        case 'M': case 'm':
            tex_uv[0] = 0.5f; tex_uv[1] = 0.25f; tex_uv[2] = 1.0f; tex_uv[3] = 0.5f;
            break;
        }
        color[3] = g->alpha * (1.0f / 255.0f);
        draw_screen_quad(((Glyph *)D_00325098)[i].x, ((Glyph *)D_00325098)[i].y, ((Glyph *)D_00325098)[i].w, ((Glyph *)D_00325098)[i].h + 10.0f, tex_uv, tex_uv + 2, color, 1.0f);
    }
    *(short *)(D_003250E8 + 0x2a) -= 1;
}
