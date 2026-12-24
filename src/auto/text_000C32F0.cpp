/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
struct C2FVec { float x, y, z, w; };
extern "C" void *memset(void*,int,unsigned);

void func_000C32F0(void) {
    extern char D_00316178;
    extern float D_003160B0, D_003160AC, D_003160A8, D_00316118[], D_003160B8[];
    extern int D_0031609C;
    double func_00131230(float);
    double func_00131250(float);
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
    int func_00137AB0(void);
    __declspec(align(16)) float highs[100];
    __declspec(align(16)) float lows[100];
    float matrix[16];
    unsigned desc[21];
    __declspec(align(16)) float mat[4][4];
    C2FVec *high = (C2FVec *)highs;
    C2FVec *low = (C2FVec *)lows;
    int pass, i;

    if (!D_00316178) {
        float angle = 0.0f;
        int k = 0;
        do {
            angle += 0.261799388f;
            D_00316118[k] = func_00131230(angle) * 170.0f;
            D_003160B8[k] = func_00131250(angle) * 170.0f;
        } while (++k < 24);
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
    func_0012F120(matrix);
    func_001364D0(matrix);
    func_001378E0(4, 7);
    func_0012F120(mat);
    func_0012FE20(mat, D_003160B0, D_003160AC, D_003160A8);
    for (pass = 0; pass < 2; pass++) {
        if (pass == 1) {
            float t = mat[0][2];
            mat[0][2] = mat[0][0];
            mat[0][0] = t;
            t = mat[2][2];
            mat[2][2] = mat[2][0];
            mat[2][0] = t;
        }
        high[0].x = 0.0f;
        high[0].y = 40.0f;
        high[0].z = 170.0f;
        func_0012F610(&high[0], mat);
        low[0].x = 0.0f;
        low[0].y = -40.0f;
        low[0].z = 170.0f;
        func_0012F610(&low[0], mat);
        for (i = 0; i < 24; i++) {
            float noise = (func_00131760() - 0.5f) * 2.0f * 40.0f;
            high[i + 1].x = D_00316118[i];
            high[i + 1].z = D_003160B8[i];
            high[i + 1].y = noise + 40.0f;
            func_0012F610(&high[i + 1], mat);
            low[i + 1].x = D_00316118[i];
            low[i + 1].y = noise - 40.0f;
            low[i + 1].z = D_003160B8[i];
            func_0012F610(&low[i + 1], mat);
        }
        func_000C2F80(high, low);
    }
    func_00137AB0();
    --*(short *)(D_0031609C + 0x2a);
}
