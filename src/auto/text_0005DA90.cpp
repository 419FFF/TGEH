/* 15 functions from 0x0005CFA0 to 0x0005DE21, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern float float_0_0;
void vec3_sub(void *out, int a, int b);
float func_0012E8C0(void *a, void *b);

extern void vec3_scale(void *, void *, float);
extern void vec3_add_to(void *, void *);
extern void vec3_scale_in_place(void *, float);
extern float vec3_length(void *);
extern void func_0005D5D0(int *);
extern bool _func_0005D690(int *p, int q);
extern float float_1_0;

extern float _D_001D2BC0;
extern float _D_002EEE80;

void _func_0005DA90(float *out) { extern float D_002EEE6C, g_cameraMoveScale, D_002EEEE0, D_001D27EC; extern float D_002EEEE8[3]; extern float D_002EEEF8[3]; float t = 0.5f * D_002EEEE0 * g_cameraMoveScale * D_002EEE6C; out[0] = (D_002EEEF8[0] - D_002EEEE8[0]) * t + D_002EEEE8[0]; out[1] = (D_002EEEF8[1] - D_002EEEE8[1]) * t + D_002EEEE8[1]; out[2] = (D_002EEEF8[2] - D_002EEEE8[2]) * t + D_002EEEE8[2]; }
