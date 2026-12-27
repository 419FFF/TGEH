/* 7 functions from 0x001127A0 to 0x00113772, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "box_corners.h"
#define BARRIER1 _ReadWriteBarrier();
#define BARRIER2 BARRIER1 BARRIER1
#define BARRIER4 BARRIER2 BARRIER2
#define BARRIER8 BARRIER4 BARRIER4
#define BARRIER16 BARRIER8 BARRIER8
#define BARRIER32 BARRIER16 BARRIER16
template <int N> struct Fence { static __forceinline void Run() { _ReadWriteBarrier(); Fence<N - 1>::Run(); } };
template <> struct Fence<0> { static __forceinline void Run() {} };

struct SkelMtx_00113430 { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44;
  __forceinline void operator=(const SkelMtx_00113430 &o) {
    _11 = o._11; _12 = o._12; _13 = o._13; _14 = o._14;
    _21 = o._21; _22 = o._22; _23 = o._23; _24 = o._24;
    _31 = o._31; _32 = o._32; _33 = o._33; _34 = o._34;
    _41 = o._41; _42 = o._42; _43 = o._43; _44 = o._44;
  }
};
struct SkelSrcNode_00113430 { char name[0x20]; char parentName[0x20]; SkelMtx_00113430 m40; SkelMtx_00113430 m80; char padc0[0x50]; };
struct SkelNode_00113430 { char name[0x2c]; int parent; SkelMtx_00113430 m30; SkelMtx_00113430 m70; SkelMtx_00113430 mb0; };
struct Skel_00113430 { int unk0; unsigned int count; SkelNode_00113430 *nodes; unsigned char order[0x40]; };
struct SkelSrc_00113430 { unsigned int count; SkelSrcNode_00113430 *nodes; Skel_00113430 **out; };

static __forceinline void ProjectBox(float (*verts)[3], const void* axis, float& mn, float& mx)
{
    float func_0012E8C0(const void*, const void*);
    mx = mn = func_0012E8C0(verts[0], axis);
    float (*vertex)[3] = verts + 1;
    int remaining = 7;
    do {
        float distance = func_0012E8C0(*vertex, axis);
        if (distance > mx) mx = distance;
        else if (distance < mn) mn = distance;
        ++vertex;
    } while (--remaining);
}

/* ProjectBox, with the first interval bound(s) written once per arm (Max/Min: which) */
template <int Max, int Min> static __forceinline void ProjectBoxArms(float (*verts)[3], const void* axis, float& mn, float& mx)
{
    float func_0012E8C0(const void*, const void*);
    float first = func_0012E8C0(verts[0], axis);
    if (Min) { if ((int)axis < Min) mn = first; else mn = first; }
    else mn = first;
    if (Max) { if ((int)axis < Max) mx = first; else mx = first; }
    else mx = first;
    float (*vertex)[3] = verts + 1;
    int remaining = 7;
    do {
        float distance = func_0012E8C0(*vertex, axis);
        if (distance > mx) mx = distance;
        else if (distance < mn) mn = distance;
        ++vertex;
    } while (--remaining);
}

struct TriVec { float x, y, z; };
struct TriVec4 { float x, y, z, w; };
/* Interval covered by a point set when projected on an axis. */
static __forceinline void tri_project(int count, TriVec *points, TriVec *axis, float *min, float *max)
{
    float func_0012E8C0(const void*, const void*);
    float d = func_0012E8C0(points, axis);
    *min = d;
    *max = d;
    for (int i = 1; i < count; i++) {
        d = func_0012E8C0(&points[i], axis);
        if (d > *max)
            *max = d;
        else if (d < *min)
            *min = d;
    }
}

/* true when the two projections don't overlap on the current axis */
static __forceinline bool AxisSeparates(float aMin, float aMax, float bMin, float bMax)
{
    bool func_00110940(float, float, float, float);
    return func_00110940(aMin, aMax, bMin, bMax);
}
/* makes x, y, z the current axis, then tests it */
static __forceinline bool AxisSeparatesOn(float x, float y, float z, float aMin, float aMax, float bMin, float bMax)
{
    extern float D_00326138, D_0032613C, D_00326140;
    bool func_00110940(float, float, float, float);
    D_00326138 = x;
    D_0032613C = y;
    D_00326140 = z;
    return func_00110940(aMin, aMax, bMin, bMax);
}

/* the row at byte offset step[0] */
#define ROW(rows) (*(float (*)[3])((int)(rows) + step[0]))
/* the same test, with some of the bounds passed as their bits */
#define SEPARATES(T1, T2, T3, T4, a, b, c, d) \
    ((bool (*)(T1, T2, T3, T4))func_00110940)(*(T1*)&a, *(T2*)&b, *(T3*)&c, *(T4*)&d)

// Separating-axis test between a fixed box (half extents, placed by box_pose) and a box
// swept along its path. Returns false as soon as one axis separates them, true when they
// overlap; on overlap it stores the contact result at box_pose + 20.
bool func_001127A0(float* inverse, float* extents, float* pose)
{
    extern float D_00326150, D_001D29F4;
    extern float D_001E7CB0[3][3], D_001E7CB4[3][3], D_001E7CB8[3][3];
    extern float D_00326138, D_0032613C, D_00326140, D_00326144;
    void func_0012F7A0(void*, const void*);
    void func_0012F890(void*, const void*);
    void func_0012F5B0(void*, const void*, const void*);
    void func_0012F6D0(void*, const void*);
    float func_0012EA60(void*);
    bool func_00110940(float, float, float, float);
    void func_0012EE00(void*, const void*, const void*);
    void func_0012ED20(void*, const void*, float);
    int tmp[4];
    float bounds[4];
    int step[2];
    float axes[3][3], swept[8][3], fixed[8][3];
    *(int*)&D_00326150 = 0x49742400;
    func_00068D10(extents, fixed[0]);
    func_00068D10(pose + 16, swept[0]);
    for (int i = 0; i != 8; ++i) {
        int* v = (int*)swept[i];
        tmp[0] = v[0];
        *(float*)&tmp[3] = 1.0f;
        tmp[1] = v[1];
        tmp[2] = v[2];
        func_0012F7A0(tmp, pose);
        func_0012F890(tmp, inverse);
        v[0] = tmp[0];
        v[1] = tmp[1];
        v[2] = tmp[2];
    }
    for (int i = 0; i != 3; ++i) {
        func_0012F5B0(axes[i], D_001E7CB0[i], pose);
        func_0012F6D0(axes[i], inverse);
        func_0012EA60(axes[i]);
    }
    for (memset(&step[0], 0, sizeof(step[0])), step[1] = 0; step[1] != 0x24; step[1] += 0xc, step[0] += 0xc) {
        {
            float &fixedMin = bounds[0], &sweptMin = bounds[1], &fixedMax = bounds[2], &sweptMax = bounds[3];
            ProjectBox(fixed, ROW(D_001E7CB0), fixedMin, fixedMax);
            ProjectBox(swept, ROW(D_001E7CB0), sweptMin, sweptMax);
            *(int*)&D_00326138 = *(int*)ROW(D_001E7CB0);
            *(int*)&D_0032613C = *(int*)ROW(D_001E7CB4);
            *(int*)&D_00326140 = *(int*)ROW(D_001E7CB8);
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
        float &sweptMax = bounds[0], &fixedMax = bounds[1], &sweptMin = bounds[2], &fixedMin = bounds[3];
        ProjectBox(fixed, ROW(axes), fixedMin, fixedMax);
        ProjectBox(swept, ROW(axes), sweptMin, sweptMax);
        int m = *(volatile int*)&sweptMax;
        *(int*)&D_00326138 = *(int*)&ROW(axes)[0];
        int lo = *(volatile int*)&sweptMin, hi = *(volatile int*)&fixedMax;
        D_0032613C = ROW(axes)[1];
        D_00326140 = ROW(axes)[2];
        if (SEPARATES(int, int, int, int, fixedMin, hi, lo, m)) return false;
        for (int j = 0; j != 3; ++j) {
            func_0012EE00(&D_00326138, ROW(D_001E7CB0), axes[j]);
            func_0012EA60(&D_00326138);
            ProjectBox(fixed, &D_00326138, fixedMin, fixedMax);
            ProjectBox(swept, &D_00326138, sweptMin, sweptMax);
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
    }
    func_0012ED20(pose + 20, &D_00326144, *(volatile float*)&D_00326150 + D_001D29F4);
    return true;
}
