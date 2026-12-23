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
char *get_localized_string(char *);
unsigned int func_0013E9DB(char *);
void func_000EDAE0(float x1, float y1, float x2, float y2, float scale, const char *fmt, ...);
void func_00120E70(float, float, float, float);
}

extern "C" const float D_001D2800, D_001D28C0;

/* The icon drawing helper is file-local in the original (icon arrives in edi);
   this file is part of the same original source file as text_000ED750.cpp. */
static __declspec(noinline) void func_000EDBC0(float x1, float y1, float x2, float y2, int dimmed, int icon)
{
  extern float D_003246E0, D_001D27B0, D_001D27EC, D_001D31C8;
  extern char D_001E59B8, D_001E59B0, D_001E59A8, D_00324670;
  extern int D_001E59A4, D_003246F8;
  int _func_0011BDD0(...), _func_00133F30(...), _func_0011E4A0(...);
  float color[4];
  int state[21];
  int mode;
  char dim = (char)dimmed;

  mode = (D_00324640 < 1.0f || dim) ? 2 : 1;
  state[0] = mode;
  state[1] = mode;
  state[2] = _func_0011BDD0(**(int **)(&D_001E59B8 + icon * 0x14), 0);
  state[6] = 3;
  state[10] = 4;
  state[11] = 5;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  _func_00133F30(state);
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = D_00324640;
  if (dim)
    color[3] = D_00324640 * 0.5f;
  if (D_001E59A4 == icon || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == icon)) {
    float grow = D_003246E0 * 10.0f;
    x1 -= grow;
    x2 += grow;
    y1 -= grow;
    y2 += grow;
  }
  _func_0011E4A0(*(int *)&x1, *(int *)&y1, *(int *)&x2, *(int *)&y2, &D_001E59A8 + icon * 0x14, &D_001E59B0 + icon * 0x14, color, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + icon * 0x14) + 0x2a) -= 1;
}

#define RECT_ARGS(r) (float)((r).x1 - 0x140) + 320.0f, (float)(r).y1, \
                     (float)((r).x2 - 0x140) + 320.0f, (float)(r).y2
#define DRAW_ICON(icon, r, dim) func_000EDBC0(RECT_ARGS(r), dim, icon)

void func_000F03A0(unsigned char slot, char *name)
{
    unsigned int len = func_0013E9DB(get_localized_string(name));
    SaveSlot *save = &D_00310774[slot];
    unsigned int count = (save->unk_0x8 >> 8) & 0x1ff;
    int i;
    int icon;

    if (count < len) {
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, get_localized_string(name));
    } else {
        name[0xb] = '2';
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, get_localized_string(name));
    }
    func_000EDAE0(RECT_ARGS(D_001E5C38), 0.7f, D_001DA8BC, count);

    for (i = 0; i < 7; i++) {
        int bit = 1 << i;
        icon = 4;
        if (D_00310774[slot].unk_0x2 & bit)
            DRAW_ICON(icon, D_001E5BC8[i], 0);
        else
            DRAW_ICON(icon, D_001E5BC8[i], 1);
        if (i > 1) {
            name[0xb] = (char)i + '1';
            if (D_00310774[slot].unk_0x0 & bit)
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640);
            else
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640 * D_001D28C0);
            func_000EDAE0(RECT_ARGS(D_001E5BF8[i]), 0.7f, get_localized_string(name));
        }
    }

    icon = 0x19;
    if (D_00310774[slot].unk_0x4 & 2)
        DRAW_ICON(icon, D_001E5C40, 0);
    else
        DRAW_ICON(icon, D_001E5C40, 1);
    icon = 0;
    if (D_00310774[slot].unk_0x4 & 1)
        DRAW_ICON(icon, D_001E5C48, 0);
    else
        DRAW_ICON(icon, D_001E5C48, 1);
    icon = 1;
    if (D_00310774[slot].unk_0x8 & 8)
        DRAW_ICON(icon, D_001E5C50, 0);
    else
        DRAW_ICON(icon, D_001E5C50, 1);
    icon = 2;
    if (D_00310774[slot].unk_0x8 & 4)
        DRAW_ICON(icon, D_001E5C58, 0);
    else
        DRAW_ICON(icon, D_001E5C58, 1);
    icon = 3;
    if (D_00310774[slot].unk_0x8 & 2)
        DRAW_ICON(icon, D_001E5C60, 0);
    else
        DRAW_ICON(icon, D_001E5C60, 1);
    icon = 0xf;
    if (D_00310774[slot].unk_0x2 & 0x80)
        DRAW_ICON(icon, D_001E5C68, 0);
    else
        DRAW_ICON(icon, D_001E5C68, 1);
}
