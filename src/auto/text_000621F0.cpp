/* 5 functions from 0x000621F0 to 0x000630C4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", off)
void _func_000621F0(int a,int b,int c,int d){volatile char x[0xa74];x[9]=(char)b;}
#pragma optimize("", on)
undefined1 func_00062AB0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_000B5650(...);
  int func_00110300(...);
  extern undefined4 D_00308158;
  extern undefined D_001D5478;
  int func_00068D90(...);
  int func_000621F0(...);
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  cVar1 = func_000B5650(0x14);
  if (cVar1 != '\0') {
    uVar3 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D5478),0x18);
    func_00068D90(uVar3);
  }
  uVar2 = func_000621F0(param_1,param_2,param_3,param_4);
  func_00068D90(0);
  return uVar2;
}

#pragma optimize("y", on)
void func_00062B10()
{
    extern float D_00307DB4, D_002EF4C4, D_001D2A14, D_001D2808;
    extern float D_002EF4D0, D_002EF4D4, D_001D2800, D_001D27D0;
    extern float D_002EF4BC, D_002EF474, D_001D2BF4, D_001D4270;
    extern float D_001D5494, D_001D5490, D_001D2BE8, D_001D35FC, D_001D548C, D_001D5488;
    extern unsigned char D_002EF470;
    extern char D_001E3AF4, D_001E3B08, D_001E3B1C, D_00316180;
    extern int D_00313B60, D_00307D08, D_00313B34, D_00313AD0, D_00313B30;
    extern unsigned int D_002EF494;
    extern int D_00307DF8, D_002EF478, D_00311548;
    int func_00104600(...);
    int func_00101270(...);
    int func_00110060(...);
    int func_001100A0(...);
    void func_0012ECA0(float*, float);
    int func_0012F7A0(...);
    int func_000A06A0(...);
    float func_00131210(float);
    int func_001105E0(...);
    int func_000B5650(...);
    int func_0012F120(...);
    int func_0012FCF0(...);
    int func_0012FC50(...);
    int func_0012F160(...);
    int func_0009F820(...);
    int func_0012E730(...);
    unsigned char func_00062AB0(unsigned int, unsigned int, unsigned int, unsigned int);
    int func_000B5850(...);
    int func_0005CCC0(...);
    __m128 aligned = _mm_setzero_ps();
    float matrix[16], yaw[16], pitch[16];
    int* transform;
    float projected[4];
    int origin[4];

    if ((double)D_00307DB4 > D_002EF4C4) {
        if (!(char)func_00104600()) {
            func_00101270(&D_001E3AF4, &D_001E3B08, &D_001E3B1C);
            D_002EF4C4 = (double)D_001D2A14 + *(volatile float*)&D_00307DB4;
        } else {
            D_002EF4C4 = (double)D_001D2808 + *(volatile float*)&D_00307DB4;
        }
    }
    int camera = D_00313B60;
    func_00110060(D_002EF494, matrix);
    func_001100A0(D_00313B60, &transform);
    origin[0] = transform[12];
    origin[1] = transform[13];
    origin[2] = transform[14];
    origin[3] = transform[15];
    projected[0] = ((double)D_002EF4D0 + matrix[12]) / ((double)D_001D2800 * *(float*)(camera + 0xe4));
    projected[1] = -(((double)D_002EF4D4 + matrix[13]) / ((double)D_001D27D0 * *(float*)(camera + 0xe8)));
    reinterpret_cast<unsigned int*>(projected)[2] = 0x3f800000;
    reinterpret_cast<unsigned int*>(projected)[3] = 0x3f800000;
    func_0012ECA0(projected, 10000.0f);
    func_0012F7A0(projected, transform);

    if (D_002EF470) {
        if ((char)func_000A06A0()) {
            int axes = *(int*)(D_00307D08 + 0x10);
            float x = *(float*)(axes + D_00313B34 * 24);
            float y = *(float*)(axes + D_00313AD0 * 24);
            x = (double)func_00131210((double)x + x) * x;
            double curvedY = (double)func_00131210((double)y + y) * y;
            matrix[12] += (double)x * D_001D4270;
            matrix[13] -= curvedY * D_001D4270;
            if ((double)matrix[12] < D_001D5494) {
                *(unsigned int*)&matrix[12] = 0xc38c0000;
                D_002EF4BC = (double)D_002EF4BC - D_001D2BF4;
            } else if ((double)matrix[12] > D_001D5490) {
                *(unsigned int*)&matrix[12] = 0x438c0000;
                D_002EF4BC = (double)D_002EF4BC + D_001D2BF4;
            }
            if ((double)matrix[13] < D_001D2BE8) {
                *(unsigned int*)&matrix[13] = 0xc3480000;
                if ((D_002EF474 = D_002EF474 - D_001D2BF4) < (double)D_001D548C)
                    *(unsigned int*)&D_002EF474 = 0xbf32b8c3;
            } else if ((double)matrix[13] > D_001D35FC) {
                *(unsigned int*)&matrix[13] = 0x43480000;
                if ((D_002EF474 = D_002EF474 + D_001D2BF4) > (double)D_001D5488)
                    *(unsigned int*)&D_002EF474 = 0x3f5f66f3;
            }
        }
        func_001105E0(D_002EF494, matrix, 0);
    } else {
        int axes = *(int*)(D_00307D08 + 0x10);
        D_002EF4BC = (double)*(float*)(axes + D_00313B34 * 24) * D_001D2BF4 + D_002EF4BC;
        if ((D_002EF474 = D_002EF474 - (double)*(float*)(axes + D_00313AD0 * 24) * D_001D2BF4) < (double)D_001D548C)
            *(unsigned int*)&D_002EF474 = 0xbf32b8c3;
        else if ((double)D_002EF474 > D_001D5488)
            *(unsigned int*)&D_002EF474 = 0x3f5f66f3;
    }

    if (!(char)func_000B5650(8)) {
        func_00110060(D_00313B60, matrix);
        func_0012F120(yaw);
        func_0012F120(pitch);
        func_0012FCF0(yaw, *(int*)&D_002EF4BC);
        func_0012FC50(pitch, *(int*)&D_002EF474);
        func_0012F160(matrix, pitch, yaw);
        func_001105E0(D_00313B60, matrix, 0);
    } else {
        func_001105E0(D_00313B60, &D_00316180, 0);
    }

    switch (**(int**)(D_00307DF8 + 0x110)) {
    case 2: case 3: case 16: case 17: case 18: case 19:
    {
        bool active = true;
        if (D_002EF478 == 1) {
            if (!(func_0009F820() & 0x40))
                active = false;
            if (!D_00311548)
                active = false;
            else if (active)
                D_002EF4C4 = (double)D_001D2A14 + *(volatile float*)&D_00307DB4;
        } else {
            active = false;
        }
        func_0012E730(&D_002EF4D0);
        func_00062AB0(active, D_002EF478, (unsigned int)origin, (unsigned int)projected);
        if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313B30 * 24 + 16) && (char)func_000B5850()) {
            if ((char)func_000B5650(12)) {
                func_0005CCC0(22);
                return;
            }
            break;
        }
        D_002EF470 = 0;
        if (D_002EF478 == 1 && (func_0009F820() & 0x40))
            D_002EF470 = 1;
        return;
    }
    default:
        if ((char)func_000B5650(12))
            return;
        break;
    }
    func_0005CCC0(3);
}
#pragma optimize("", on)

void func_00063000(void)
{
  extern undefined4 D_002EF494;
  int func_0010F750(...);
  extern undefined D_001D54CC;
  extern undefined4 D_00326110;
  extern undefined D_002EF4AC;
  int func_000688D0(...);
  int func_00131990(...);
  extern undefined D_001D54B8;
  extern undefined4 D_002EF480;
  int func_0011BF40(...);
  extern undefined D_001D54A8;
  extern undefined4 D_002EF420;
  extern undefined D_001D5498;
  extern undefined4 D_002EF47C;
  int func_0011BDD0(...);
  extern undefined4 D_002EF41C;
  extern undefined D_001D29C7;
  D_002EF494 = func_0010F750(((undefined *)&D_001D54CC),D_00326110,0xe0);
  D_002EF4AC = 0;
  func_000688D0();
  func_00131990(((undefined *)&D_001D54B8));
  D_002EF480 = func_0011BF40(((undefined *)&D_001D54A8),0);
  D_002EF420 = func_0011BF40(((undefined *)&D_001D5498),0);
  D_002EF47C = func_0011BDD0(D_002EF480,0);
  D_002EF41C = func_0011BDD0(D_002EF420,0);
  func_00131990(((undefined *)&D_001D29C7));
  func_000688D0();
  return;
}

void func_00063090(float *param_1)
{
 extern unsigned int D_002EF494;
 extern float D_002EF4D0, D_002EF4D4;
 int func_001100A0(...);
 int local_4;
 local_4 = (int)param_1;
 func_001100A0(D_002EF494, &local_4);
 *(float *)((char *)param_1) = D_002EF4D0 + *(float *)((char *)local_4 + 0x30);
 *(float *)((char *)param_1 + 4) = D_002EF4D4 + *(float *)((char *)local_4 + 0x34);
}

struct C_00063090 {
  void func_00063090(float *param_1);
};
