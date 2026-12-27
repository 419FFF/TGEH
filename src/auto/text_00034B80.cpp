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

/* Tilts a vehicle to the surface under it: the ground normal (ground + 0x9c) against the
   vehicle's up axis sets its pitch (state + 0x358) and roll (state + 0x35c), which ease toward
   level; the result goes to the vehicle's transform node and to state + 0x10. */
static __declspec(noinline) void func_00034B80(char *ground, char *state, int object)
{
    extern float float_0_0, D_001D421C, D_001D4218, D_001D4214, D_001D420C, D_001D4208, D_001D4204;
    float func_0012EA60(float *);
    void func_00110060(int, float *);
    void vec3_rotate(float *, const float *);
    void vec3_cross(float *, const float *, const float *);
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
    void MatrixStore(char *, const float *);

    int &obj = object;
    float normal[4];
    __declspec(align(16)) float up[4];
    __declspec(align(16)) float world_up[4];
    __declspec(align(16)) float cross[4];
    __declspec(align(16)) float rot[16];
    __declspec(align(16)) float roll_mtx[16];
    if ((double)float_0_0 == (double)*(float *)(state + 0x98) && (double)float_0_0 == (double)*(float *)(state + 0x9c) &&
        (double)float_0_0 == (double)*(float *)(state + 0xa0))
        return;
    ((int *)normal)[0] = *(int *)(ground + 0x9c);
    ((int *)normal)[1] = *(int *)(ground + 0xa0);
    ((int *)normal)[2] = *(int *)(ground + 0xa4);
    ((int *)normal)[3] = *(int *)(ground + 0xa8);
    func_0012EA60(normal);
    func_00110060(*(int *)(obj + 0x2c), rot);
    up[0] = 0.0f;
    up[1] = 0.0f;
    up[2] = 1.0f;
    vec3_rotate(up, rot);
    func_0012EA60(up);
    world_up[0] = 0.0f;
    world_up[1] = 1.0f;
    world_up[2] = 0.0f;
    vec3_cross(cross, normal, world_up);
    float tilt_angle = func_00131610(vec3_length(cross), func_0012E8C0(normal, world_up));
    if (func_00131210(tilt_angle) > D_001D421C && func_00131210(tilt_angle) < D_001D4218) {
        double turn = normal[2];
        turn *= up[0];
        double back = up[2];
        back *= normal[0];
        float side = func_00131240(turn - back);
        if ((double)float_0_0 != (double)side) {
            if (side < float_0_0)
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) - 0.05f;
            else
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) + 0.05f;
        }
    } else if (func_00131210(tilt_angle) < D_001D4214) {
        *(float *)(state + 0x358) += 0.025f;
    } else if (func_00131210(tilt_angle) > D_001D420C) {
        *(float *)(state + 0x358) -= 0.025f;
    }
    if (*(float *)(state + 0x358) < D_001D4208)
        *(int *)(state + 0x358) = 0xbfc6d3f3;
    else if (*(float *)(state + 0x358) > D_001D4204)
        *(int *)(state + 0x358) = 0x3fc6d3f3;
    func_0012F0F0(rot);
    func_0012F0F0(roll_mtx);
    func_0012FCF0(roll_mtx, -*(float *)(state + 0x35c));
    func_0012FC50(rot, -*(float *)(state + 0x358));
    func_0012F270(rot, roll_mtx);
    func_001105E0(*(int *)(obj + 0x2c), rot, 0);
    MatrixStore(state + 0x10, rot);
}
#pragma optimize("", on)

/* The end of func_00036370, the only caller of func_00034B80: both were in one original file, where
   func_00034B80 is static and so takes its arguments in registers. */
void func_00036370_tilt(char *query, char *state, int object)
{
    extern float float_0_0;
    float vec3_length(const float *);
    if ((*(int *)(query + 0x40) & 0x40) && vec3_length((float *)(query + 0x9c)) > float_0_0)
        func_00034B80(query, state, object);
}
