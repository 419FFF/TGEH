/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
struct C2FVec { float x, y, z, w; };
extern "C" void *memset(void*,int,unsigned);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)

/* Draws the spinning ring effect: builds a circle of 24 points once, then each frame moves
   its rotation angles on and draws the top and bottom rings of a strip in two passes (the
   second with the x and z axes swapped), sent as one vertex batch. */
void airship_draw_rotating_rings(void) {
    extern char D_00316178;
    extern float D_003160B0, D_003160AC, D_003160A8, D_00316118[], D_003160B8[];
    extern int D_0031609C;
    float Sin(float);
    float Cos(float);
    float func_00131760(void);
    int func_0011BDD0(int, int);
    int render_apply_material(void *);
    int render_disable_lights(void);
    int func_0012F120(void *);
    int func_001364D0(void *);
    int func_001378E0(int, int);
    int matrix_set_euler_rotation(void *, float, float, float);
    int func_0012F610(void *, void *);
    int func_000C2F80(void *, void *);
    int end_vertex_batch(void);
    struct __declspec(align(16)) Vec { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    Vec top_ring[25];
    Vec bottom_ring[25];
    Matrix view;
    unsigned batch_desc[21];
    Matrix ring_mtx;
    int pass, i;

    if (!D_00316178) {
        float angle = 0.0f;
        for (i = 0; i < 24; i++) {
            angle += 0.261799388f;
            D_00316118[i] = Sin(angle) * 170.0f;
            D_003160B8[i] = Cos(angle) * 170.0f;
        }
        D_00316178 = 1;
    }
    D_003160B0 += 0.1f;
    D_003160AC += 0.2f;
    D_003160A8 += 0.01f;
    memset(batch_desc, 0, sizeof(batch_desc));
    batch_desc[10] = 1;
    batch_desc[11] = 1;
    batch_desc[0] = 2;
    batch_desc[1] = 2;
    batch_desc[19] = 2;
    batch_desc[12] = 0;
    batch_desc[18] = 0;
    batch_desc[17] = 0;
    *(float *)&batch_desc[20] = 0.0f;
    batch_desc[2] = func_0011BDD0(D_0031609C, 0);
    batch_desc[6] = 0;
    render_apply_material(batch_desc);
    render_disable_lights();
    func_0012F120(&view);
    func_001364D0(&view);
    func_001378E0(4, 7);
    func_0012F120(&ring_mtx);
    matrix_set_euler_rotation(&ring_mtx, D_003160B0, D_003160AC, D_003160A8);
    for (pass = 0; pass < 2; pass++) {
        if (pass == 1) {
            float t = ring_mtx.m[0][0];
            ring_mtx.m[0][0] = ring_mtx.m[0][2];
            ring_mtx.m[0][2] = t;
            t = ring_mtx.m[2][0];
            ring_mtx.m[2][0] = ring_mtx.m[2][2];
            ring_mtx.m[2][2] = t;
        }
        top_ring[0].x = 0.0f;
        top_ring[0].y = 40.0f;
        top_ring[0].z = 170.0f;
        func_0012F610(&top_ring[0], &ring_mtx);
        bottom_ring[0].x = 0.0f;
        bottom_ring[0].y = -40.0f;
        bottom_ring[0].z = 170.0f;
        func_0012F610(&bottom_ring[0], &ring_mtx);
        for (i = 0; i < 24; i++) {
            float r = func_00131760() - 0.5f;
            r += r;
            float noise;
            top_ring[i + 1].x = D_00316118[i];
            top_ring[i + 1].y = (noise = r * 40.0f) + 40.0f;
            top_ring[i + 1].z = D_003160B8[i];
            func_0012F610(&top_ring[i + 1], &ring_mtx);
            bottom_ring[i + 1].x = D_00316118[i];
            bottom_ring[i + 1].y = noise - 40.0f;
            bottom_ring[i + 1].z = D_003160B8[i];
            func_0012F610(&bottom_ring[i + 1], &ring_mtx);
        }
        func_000C2F80(top_ring, bottom_ring);
    }
    end_vertex_batch();
    --*(short *)(D_0031609C + 0x2a);
}
