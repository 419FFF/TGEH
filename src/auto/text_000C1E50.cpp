/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"

int func_000C2BF0(void)
{
 int func_0009C590(...);
 extern int D_001D9AAC;
 int *p = (int *)(func_0009C590(&D_001D9AAC) + 0x110);
 int *q = (int *)*p;
 int value = *q;
 int result;
 if (value == 0xf) result = 1;
 else result = 0;
 return result;
}

void func_000C2C20(void)
{
    extern int D_00314EDC, D_00314EC0;
    extern float D_00314EF0, D_00307DB4, D_001D54D8, D_001D54D4, D_001D9B70, D_001D2800;
    int func_001383B0(...);
    int func_00133F30(...);
    int func_0011E4A0(...);
    float f[4];
    int cfg[21];
    float a, b;

    if (D_00314EDC == 0) return;
    if (D_00314EF0 < D_00307DB4) return;
    switch (D_00314EDC) {
    case 1:
        f[2] = 0.0f; f[0] = 0.5f; f[1] = 0.5f;
        f[3] = 0.0f;
        break;
    case 2:
        f[2] = 0.0f; f[3] = 0.5f; f[0] = 0.5f; f[1] = 1.0f;
        break;
    case 3:
        f[2] = 0.5f; f[0] = 0.75f;
        f[1] = 1.0f; f[3] = 0.0f;
        break;
    case 4:
        f[2] = 0.75f; f[0] = 1.0f;
        f[1] = 1.0f; f[3] = 0.0f;
        break;
    }
    cfg[0] = 1;
    cfg[1] = 1;
    cfg[2] = D_00314EC0;
    cfg[6] = 3;
    cfg[12] = 0;
    cfg[17] = 0;
    cfg[18] = 6;
    cfg[19] = 2;
    cfg[10] = 4;
    cfg[11] = 5;
    func_001383B0();
    func_00133F30(cfg);
    a = (f[1] - f[3]) * D_001D54D8;
    b = (f[0] - f[2]) * D_001D54D4;
    func_0011E4A0(D_001D2800 - b, D_001D9B70 - a, D_001D2800 + b, a + D_001D9B70, &f[2], &f[0], 0, 1.0f);
}

