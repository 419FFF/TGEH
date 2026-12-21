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

#define RECT_ARGS(r) (float)((r).x1 - 0x140) + 320.0f, (float)(r).y1, (float)((r).x2 - 0x140) + 320.0f, (float)(r).y2
