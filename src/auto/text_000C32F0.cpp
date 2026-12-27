/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
struct C2FVec { float x, y, z, w; };
extern "C" void *memset(void*,int,unsigned);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)

void func_000C32F0(void) {
    extern char D_00316178;
    extern float D_003160B0, D_003160AC, D_003160A8, D_00316118[], D_003160B8[];
    extern int D_0031609C;
    float func_00131230(float);
    float func_00131250(float);
    float func_00131760(void);
    int func_0011BDD0(int, int);
    int func_00133F30(void *);
    int func_001383B0(void);
    int func_0012F120(void *);
    int func_001364D0(void *);
    int func_001378E0(int, int);
    int func_0012FE20(void *, float, float, float);
    int func_0012F610(void *, void *);
    int func_000C2F80(void *, void *);
    int end_vertex_batch(void);
    struct __declspec(align(16)) Vec { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    Vec high[25];
    Vec low[25];
    Matrix matrix;
    unsigned desc[21];
    Matrix mat;
    int pass, i;

    if (!D_00316178) {
        float angle = 0.0f;
        for (i = 0; i < 24; i++) {
            angle += 0.261799388f;
            D_00316118[i] = func_00131230(angle) * 170.0f;
            D_003160B8[i] = func_00131250(angle) * 170.0f;
        }
        D_00316178 = 1;
    }
    D_003160B0 += 0.1f;
    D_003160AC += 0.2f;
    D_003160A8 += 0.01f;
    memset(desc, 0, sizeof(desc));
    desc[10] = 1;
    desc[11] = 1;
    desc[0] = 2;
    desc[1] = 2;
    desc[19] = 2;
    desc[12] = 0;
    desc[18] = 0;
    desc[17] = 0;
    *(float *)&desc[20] = 0.0f;
    desc[2] = func_0011BDD0(D_0031609C, 0);
    desc[6] = 0;
    func_00133F30(desc);
    func_001383B0();
    func_0012F120(&matrix);
    func_001364D0(&matrix);
    func_001378E0(4, 7);
    func_0012F120(&mat);
    func_0012FE20(&mat, D_003160B0, D_003160AC, D_003160A8);
    for (pass = 0; pass < 2; pass++) {
        if (pass == 1) {
            float t = mat.m[0][0];
            mat.m[0][0] = mat.m[0][2];
            mat.m[0][2] = t;
            t = mat.m[2][0];
            mat.m[2][0] = mat.m[2][2];
            mat.m[2][2] = t;
        }
        high[0].x = 0.0f;
        high[0].y = 40.0f;
        high[0].z = 170.0f;
        func_0012F610(&high[0], &mat);
        low[0].x = 0.0f;
        low[0].y = -40.0f;
        low[0].z = 170.0f;
        func_0012F610(&low[0], &mat);
        for (i = 0; i < 24; i++) {
            float r = func_00131760() - 0.5f;
            r += r;
            float noise;
            high[i + 1].x = D_00316118[i];
            high[i + 1].y = (noise = r * 40.0f) + 40.0f;
            high[i + 1].z = D_003160B8[i];
            func_0012F610(&high[i + 1], &mat);
            low[i + 1].x = D_00316118[i];
            low[i + 1].y = noise - 40.0f;
            low[i + 1].z = D_003160B8[i];
            func_0012F610(&low[i + 1], &mat);
        }
        func_000C2F80(high, low);
    }
    end_vertex_batch();
    --*(short *)(D_0031609C + 0x2a);
}
