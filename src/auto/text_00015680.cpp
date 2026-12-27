/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
#include "thrown.h"

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("t", on)

void func_00015680(int p) { int func_00116A90(...); int asset_list_load(...); int object_get_property(...); extern char D_001D2A30; int **s = (int **)(p + 0x110); int *x = (int *)func_00116A90(0x2dc, 1, 1); *s = x; p = (int)(s - 0x44); x[1] = *(int *)(p + 0x130); x[0] = 0; asset_list_load(p, x + 2); x[0xb2] = *(int *)object_get_property(p, &D_001D2A30, 0); }
#pragma optimize("s", on)
