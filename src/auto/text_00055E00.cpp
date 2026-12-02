/* 5 functions from 0x00055E00 to 0x00056D4C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void _func_00055E00(int arg) { extern int D_00307D10; extern void func_000487A0(int, int); extern void func_00116FB0(int); func_000487A0(D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x68)); func_00116FB0(*(int*)(arg + 0x110)); }

#pragma optimize("y", on)
void _func_00055E30(int value, char* object) { int i = 0; *(int*)(object + 0x98) = 0x6f; object[0x12c] = (char)0xff; if (*(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd4) != 0) { do { if (value == *(int*)(*(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd8) + i * 8)) object[0x12c] = (char)i; ++i; } while (i != *(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd4)); } }

extern float D_001D27B8;
float func_0012E910(void*);
void func_0007E470(char*);
void func_0004FFB0(char*, char*);
void func_00050130(char*, char*);
void func_00051230(char*, char*);
void func_00051E50(char*, char*);
void func_00052D00(char*, char*);
void func_00050860(char*, char*);
void func_00053430(char*, char*);
void func_000546E0(char*, char*);
void func_00054D50(char*, char*);
void func_00055E90(char*, char*);
char func_00056C00(char* a, char* b)
{
    __declspec(align(8)) int v[2];
    if (b[0x172] && (a[0x11] & 2)) {
        v[0] = *(int*)(a + 0xf4);
        v[1] = *(int*)(a + 0xfc);
        double d = func_0012E910(v);
        *(float*)(b + 0x88) = (float)(d + d);
        if (d + d == D_001D27B8) {
            v[0] = *(int*)(a + 0x30);
            v[1] = *(int*)(a + 0x38);
            d = func_0012E910(v);
            *(float*)(b + 0x88) = (float)(d + d);
        }
        b[0x172] = 0;
    }
    if (*(int*)(a + 0x60) == 0) func_0007E470(a);
    switch (*(int*)b) {
    case 0: func_0004FFB0(a, b); break;
    case 1: func_00051230(a, b); break;
    case 2: func_00051E50(a, b); break;
    case 3: func_00052D00(a, b); break;
    case 4: func_00050860(a, b); break;
    case 5: func_00053430(a, b); break;
    case 8: func_000546E0(a, b); break;
    case 10: func_00054D50(a, b); break;
    case 11: func_00055E90(a, b); break;
    case 12: func_00050130(a, b); break;
    }
    if (a[0x174]) a[0x174] = 0;
    return 0;
}

#pragma optimize("", on)

