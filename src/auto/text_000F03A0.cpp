/* 1 function from 0x000F03A0 to 0x000F0C60, found by Ghidra. */
#include "common.h"

/* Screen rectangle in 640x480 coordinates; x is drawn relative to the centre. */
struct ScreenRect {
    unsigned short x1, y1, x2, y2;
};

/* Per-player save record, 0x2b4 bytes. */
struct SaveSlot {
    unsigned short unk_0x0;
    unsigned short unk_0x2;
    unsigned int unk_0x4;
    unsigned int unk_0x8;
    char pad_0xc[0x2a8];
};

extern "C" {
extern ScreenRect D_001E5BC8[], D_001E5BF8[];
extern ScreenRect D_001E5C30, D_001E5C38, D_001E5C40, D_001E5C48, D_001E5C50, D_001E5C58, D_001E5C60, D_001E5C68;
extern SaveSlot D_00310774[];
extern float D_00324608, D_00324644, D_00324618, D_00324640;
extern const char D_001DCCCC[], D_001DA8BC[];
char *func_000AFD10(char *);
unsigned int func_0013E9DB(char *);
void func_000EDAE0(float x1, float y1, float x2, float y2, float scale, const char *fmt, ...);
void func_000EDBC0(float x1, float y1, float x2, float y2, char dim);
void func_00120E70(float, float, float, float);
}

extern "C" const float D_001D2800, D_001D28C0;

#define RECT_ARGS(r) (float)((double)((r).x1 - 0x140) + D_001D2800), (float)(double)(r).y1, \
                     (float)((double)((r).x2 - 0x140) + D_001D2800), (float)(double)(r).y2
extern "C" int D_001E59A4;
static __declspec(noinline) void drawIcon(int icon, float x1, float y1, float x2, float y2, char dim)
{
    if (D_001E59A4 == icon)
        x1 -= 1.0f;
    func_00120E70(x1, y1, x2, y2);
    if (dim)
        func_00120E70(x1, y1, x2, D_00324640);
    D_001E59A4 = icon;
}
#define DRAW_ICON(icon, r, dim) drawIcon(icon, RECT_ARGS(r), dim)

void func_000F03A0(unsigned char slot, char *name)
{
    unsigned int len = func_0013E9DB(func_000AFD10(name));
    unsigned int count = (D_00310774[slot].unk_0x8 >> 8) & 0x1ff;
    int i;

    if (count < len) {
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, func_000AFD10(name));
    } else {
        name[0xb] = '2';
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, func_000AFD10(name));
    }
    func_000EDAE0(RECT_ARGS(D_001E5C38), 0.7f, D_001DA8BC, count);

    for (i = 0; i < 7; i++) {
        int bit = 1 << i;
        if (D_00310774[slot].unk_0x2 & bit)
            DRAW_ICON(4, D_001E5BC8[i], 0);
        else
            DRAW_ICON(4, D_001E5BC8[i], 1);
        if (i > 1) {
            name[0xb] = (char)i + '1';
            if (D_00310774[slot].unk_0x0 & bit)
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640);
            else
                func_00120E70(D_00324608, D_00324644, D_00324618, (float)((double)D_00324640 * D_001D28C0));
            func_000EDAE0(RECT_ARGS(D_001E5BF8[i]), 0.7f, func_000AFD10(name));
        }
    }

    if (D_00310774[slot].unk_0x4 & 2)
        DRAW_ICON(0x19, D_001E5C40, 0);
    else
        DRAW_ICON(0x19, D_001E5C40, 1);
    if (D_00310774[slot].unk_0x4 & 1)
        DRAW_ICON(0, D_001E5C48, 0);
    else
        DRAW_ICON(0, D_001E5C48, 1);
    if (D_00310774[slot].unk_0x8 & 8)
        DRAW_ICON(1, D_001E5C50, 0);
    else
        DRAW_ICON(1, D_001E5C50, 1);
    if (D_00310774[slot].unk_0x8 & 4)
        DRAW_ICON(2, D_001E5C58, 0);
    else
        DRAW_ICON(2, D_001E5C58, 1);
    if (D_00310774[slot].unk_0x8 & 2)
        DRAW_ICON(3, D_001E5C60, 0);
    else
        DRAW_ICON(3, D_001E5C60, 1);
    if (D_00310774[slot].unk_0x2 & 0x80)
        DRAW_ICON(0xf, D_001E5C68, 0);
    else
        DRAW_ICON(0xf, D_001E5C68, 1);
}
