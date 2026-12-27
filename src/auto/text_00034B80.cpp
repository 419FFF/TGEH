/* 5 functions from 0x00033EB0 to 0x00034E4C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Ctl34360 { int s0; char p0[0x2dc]; int h2e0; char p1[0x2c]; int c310; int p314; int c318; float f31c; int p320; int c324; char p2[0x0c]; float f334; };
struct Obj34360 { char p[0x2c]; int h2c; char q[4]; float f34; char r[0x2c]; char sub[1]; };
#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("y", on)

#pragma optimize("p", off)
#pragma optimize("y", on)

static __declspec(noinline) void func_00034B80(char *query, char *state, int object)
{
    extern float trail_min_life, D_001D421C, D_001D4218, D_001D4214, D_001D420C, D_001D4208, D_001D4204;
    float func_0012EA60(float *);
    void func_00110060(int, float *);
    void vec3_rotate(float *, const float *);
    void func_0012EE00(float *, const float *, const float *);
    float func_0012E8C0(const float *, const float *);
    float vec3_length(const float *);
    float func_00131610(float, float);
    float func_00131210(float);
    float func_00131240(float);
    void func_0012F0F0(float *);
    void func_0012FCF0(float *, float);
    void func_0012FC50(float *, float);
    void func_0012F270(float *, const float *);
    void func_001105E0(int, const float *, int);
    void func_00011CB0(char *, const float *);

    int &obj = object;
    float v[4];
    __declspec(align(16)) float a[4];
    __declspec(align(16)) float b[4];
    __declspec(align(16)) float cr[4];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float m2[16];
    if ((double)trail_min_life == (double)*(float *)(state + 0x98) && (double)trail_min_life == (double)*(float *)(state + 0x9c) &&
        (double)trail_min_life == (double)*(float *)(state + 0xa0))
        return;
    ((int *)v)[0] = *(int *)(query + 0x9c);
    ((int *)v)[1] = *(int *)(query + 0xa0);
    ((int *)v)[2] = *(int *)(query + 0xa4);
    ((int *)v)[3] = *(int *)(query + 0xa8);
    func_0012EA60(v);
    func_00110060(*(int *)(obj + 0x2c), m);
    a[0] = 0.0f;
    a[1] = 0.0f;
    a[2] = 1.0f;
    vec3_rotate(a, m);
    func_0012EA60(a);
    b[0] = 0.0f;
    b[1] = 1.0f;
    b[2] = 0.0f;
    func_0012EE00(cr, v, b);
    float angle = func_00131610(vec3_length(cr), func_0012E8C0(v, b));
    if (func_00131210(angle) > D_001D421C && func_00131210(angle) < D_001D4218) {
        double turn = v[2];
        turn *= a[0];
        double back = a[2];
        back *= v[0];
        float side = func_00131240(turn - back);
        if ((double)trail_min_life != (double)side) {
            if (side < trail_min_life)
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) - 0.05f;
            else
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) + 0.05f;
        }
    } else if (func_00131210(angle) < D_001D4214) {
        *(float *)(state + 0x358) += 0.025f;
    } else if (func_00131210(angle) > D_001D420C) {
        *(float *)(state + 0x358) -= 0.025f;
    }
    if (*(float *)(state + 0x358) < D_001D4208)
        *(int *)(state + 0x358) = 0xbfc6d3f3;
    else if (*(float *)(state + 0x358) > D_001D4204)
        *(int *)(state + 0x358) = 0x3fc6d3f3;
    func_0012F0F0(m);
    func_0012F0F0(m2);
    func_0012FCF0(m2, -*(float *)(state + 0x35c));
    func_0012FC50(m, -*(float *)(state + 0x358));
    func_0012F270(m, m2);
    func_001105E0(*(int *)(obj + 0x2c), m, 0);
    func_00011CB0(state + 0x10, m);
}
#pragma optimize("", on)

/* The end of func_00036370, the only caller of func_00034B80: both were in one original file, where
   func_00034B80 is static and so takes its arguments in registers. */
void func_00036370_tilt(char *query, char *state, int object)
{
    extern float trail_min_life;
    float vec3_length(const float *);
    if ((*(int *)(query + 0x40) & 0x40) && vec3_length((float *)(query + 0x9c)) > trail_min_life)
        func_00034B80(query, state, object);
}
