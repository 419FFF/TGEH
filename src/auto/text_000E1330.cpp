/* 4 functions from 0x000E1330 to 0x000E207F, found by Ghidra. */
#include "common.h"
struct __declspec(align(16)) V4_E1F20 { int x, y, z, w; };

#pragma optimize("y", on)
void func_000E1910(float *a, float *b, float r1, float r2, int n, float t0, float t1, int color)
{
    float func_0012E7B0(float *, float *);
    void func_0012EE00(float *, float *, float *);
    float func_0012EA60(float *);
    void func_001378E0(int, int);
    float func_00131230(float);
    float func_00131250(float);
    void func_00137A20(void);
    void func_00137A70(int);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    extern float D_00332738, D_0033273C, D_00332740;
    extern float D_0032247C, D_00322480;
    float dist;
    float dir[3];
    float up[3];
    float side[3];
    float p0[3];
    float p1[3];
    float q0[3];
    float q1[3];
    float q2[3];
    float q3[3];
    float u0, u1;
    float a0, a1;
    float s0, c0, s1, c1;
    int i;

    dist = func_0012E7B0(a, b);
    dir[0] = a[0] - b[0];
    dir[1] = a[1] - b[1];
    dir[2] = a[2] - b[2];
    up[0] = dir[0];
    up[1] = dir[1];
    up[2] = dir[2];
    if (0.0f == dir[0] && 0.0f == dir[2])
        dir[0] += 1.0f;
    else
        dir[2] += 1.0f;
    func_0012EE00(side, up, dir);
    func_0012EE00(up, dir, side);
    func_0012EA60(up);
    func_0012EA60(side);
    func_001378E0(3, 7);
    for (i = 0; i < n; i++) {
        a0 = i * (t1 - t0) / n + t0;
        a1 = (i + 1) * (t1 - t0) / n + t0;
        s0 = func_00131230(a0);
        c0 = func_00131250(a0);
        s1 = func_00131230(a1);
        c1 = func_00131250(a1);
        p0[0] = side[0] * s0 + c0 * up[0];
        p0[1] = side[1] * s0 + c0 * up[1];
        p0[2] = side[2] * s0 + c0 * up[2];
        func_0012EA60(p0);
        p1[0] = side[0] * s1 + c1 * up[0];
        p1[1] = side[1] * s1 + c1 * up[1];
        p1[2] = side[2] * s1 + c1 * up[2];
        func_0012EA60(p1);
        q0[0] = p0[0] * r2 + b[0];
        q0[1] = p0[1] * r2 + b[1];
        q0[2] = p0[2] * r2 + b[2];
        q1[0] = p0[0] * r1 + a[0];
        q1[1] = p0[1] * r1 + a[1];
        q1[2] = p0[2] * r1 + a[2];
        q2[0] = p1[0] * r2 + b[0];
        q2[1] = p1[1] * r2 + b[1];
        q2[2] = p1[2] * r2 + b[2];
        q3[0] = p1[0] * r1 + a[0];
        q3[1] = p1[1] * r1 + a[1];
        q3[2] = p1[2] * r1 + a[2];
        u0 = (float)i / n;
        u1 = (float)(i + 1) / n;
        func_00137A20();
        D_00332738 = q0[0]; D_0033273C = q0[1]; D_00332740 = q0[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q1[0]; D_0033273C = q1[1]; D_00332740 = q1[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = q2[0]; D_0033273C = q2[1]; D_00332740 = q2[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q2[0]; D_0033273C = q2[1]; D_00332740 = q2[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = q1[0]; D_0033273C = q1[1]; D_00332740 = q1[2];
        func_00137A70(color);
        func_00137A90(u0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = q3[0]; D_0033273C = q3[1]; D_00332740 = q3[2];
        func_00137A70(color);
        func_00137A90(u1 * 0.2f + D_0032247C, D_00322480);
    }
    func_00137AB0();
}

char _func_000E1EA0(int value) { extern unsigned char* D_00322478; extern int D_001E55D4, D_001E5600, D_001E5598, D_001E55B4; int p; if (D_00322478[0x1f11]) { p = (int)&D_001E55D4; do { if (*(int*)p == value + 1) return 0; p += 4; } while (p < (int)&D_001E5600); } if (D_00322478[0x1fa1]) { p = (int)&D_001E5598; do { if (*(int*)p == value + 1) return 0; p += 4; } while (p < (int)&D_001E55B4); } if (D_00322478[0x1f59]) { p = (int)&D_001E55B4; do { if (*(int*)p == value + 1) return 0; p += 4; } while (p < (int)&D_001E55D4); } return 1; }

extern unsigned char *D_00322478;
void func_00130620(void *, void *, void *, int);
void func_00011CB0(void *, void *);
void func_001105E0(int, void *, int);
void func_000E1F20(char *p)
{
    char *g = (char *)D_00322478;
    V4_E1F20 v;
    char buf[64];
    char c;
    v.w = 0x3f800000;
    p[0x126] = (p[0x126] + 1) % p[0x127];
    c = p[p[0x126] + 0x120];
    if (c == 0) {
        v.x = *(int *)(g + 0x20bc); v.y = *(int *)(g + 0x20c0); v.z = *(int *)(g + 0x20c4); v.w = *(int *)(g + 0x20c8);
    } else if (c < 0x1a) {
        v = *(V4_E1F20 *)(g + c * 0x130 - 0xe0);
    } else if (c == 0x1b) {
        v.x = *(int *)(g + 0x1f04); v.y = *(int *)(g + 0x1f08); v.z = *(int *)(g + 0x1f0c);
    } else if (c == 0x1c) {
        v.x = *(int *)(g + 0x1f4c); v.y = *(int *)(g + 0x1f50); v.z = *(int *)(g + 0x1f54);
    } else if (c == 0x1d) {
        v.x = *(int *)(g + 0x1f94); v.y = *(int *)(g + 0x1f98); v.z = *(int *)(g + 0x1f9c);
    } else {
        v = *(V4_E1F20 *)(g + (c + 0x287) * 12);
    }
    v.y = *(int *)(p + 0x44);
    func_00130620(p + 0xa0, p + 0x40, &v, 0);
    func_00011CB0(buf, p + 0xa0);
    func_001105E0(*(int *)(p + 0x94), buf, 0);
}

#pragma optimize("", on)

