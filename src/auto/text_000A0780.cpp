/* 4 functions from 0x000A0780 to 0x000A1698, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "xmmintrin.h"

#pragma optimize("", on)
#pragma optimize("y", on)
void _func_000A0780(void)
{
    extern int D_00311548, D_003115C0, D_00307DF8, D_00311554, D_002EEC00, D_002EF478, D_00313B60, D_00307D08, D_00313B4C, D_00311530;
    extern unsigned D_001E4618;
    extern unsigned char D_002EB02D, D_001E4630, D_002EF4AC;
    extern float D_002EF4B0, D_002EF4B4, D_002EF4B8, D_003115AC, D_00311534, D_003115D0, D_00311544;
    extern float D_003115DC, D_001E4638, D_001E4634, D_001D27D0, D_001D2800, D_001D27B8, D_001D27B0, D_001D2D4C, D_003115CC, D_0031154C, D_00307DB4;
    extern int func_0009F820(), func_00083200(int), func_0009F990(), func_00110060(int,void*), func_00011CB0(void*,void*), func_00063090(void*), func_0009F890(float,float,void*), func_0012ECA0(void*,float), func_0012F7A0(void*,void*), func_000A05D0(unsigned char), func_0009F8F0(void*,void*,bool);
    __m128 dummy = _mm_setzero_ps();
    float m[16], basis[16], origin[4], direction[4], angles[2];
    D_00311548 = 0;
    if (!(func_0009F820() & 0x40)) {
        if (D_003115C0 < 0) D_003115C0 = 0;
        else if (D_003115C0 < 175) D_003115C0 += 2;
        else D_003115C0 = 175;
        return;
    }
    int *p = *(int**)(D_00307DF8 + 0x110);
    if (*p != 0x58) {
        if (!func_00083200(D_00311554) || D_002EEC00 != 4 || D_002EF478 != 1) {
            func_0009F990();
            return;
        }
    } else if (p[0xc4] != 1) {
        func_0009F990();
        return;
    }
    func_00110060(D_00313B60, m);
    func_00011CB0(basis, m);
    origin[3] = 1.0f;
    basis[12] += (double)D_003115DC * basis[0];
    basis[13] += (double)D_003115DC * basis[1];
    basis[14] += (double)D_003115DC * basis[2];
    basis[12] += (double)D_001E4638 * basis[4];
    basis[13] += (double)D_001E4638 * basis[5];
    basis[14] += (double)D_001E4638 * basis[6];
    basis[12] += (double)D_001E4634 * basis[8];
    basis[13] += (double)D_001E4634 * basis[9];
    basis[14] += (double)D_001E4634 * basis[10];
    origin[0] = basis[12];
    origin[1] = basis[13];
    origin[2] = basis[14];
    if (D_002EF4AC) {
        direction[0] = D_002EF4B0;
        direction[1] = D_002EF4B4;
        direction[2] = D_002EF4B8;
    } else {
        func_00063090(angles);
        func_0009F890((double)angles[0]+D_001D2800, (double)angles[1]+D_001D27D0, direction);
        func_0012ECA0(direction, 5000.0f);
        func_0012F7A0(direction, m);
    }
    func_000A05D0((double)*(float*)(*(int*)(D_00307D08+16)+D_00313B4C*24) != D_001D27B8 && D_001E4630);
    if ((double)*(float*)(*(int*)(D_00307D08+16)+D_00313B4C*24) != D_001D27B8 && D_001E4630) {
        float step = (double)D_001D27B0 / D_001E4618;
        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        double twice = 2.0 * step;
        D_00311534 -= twice;
        D_00311544 -= (double)step;
        if ((double)D_003115AC < D_001D2D4C) {
            D_003115AC = 0;
            D_00311534 = -twice;
        }
        if ((double)D_003115D0 < D_001D2D4C) {
            D_003115D0 = 0;
            D_00311544 = -(double)step;
        }
        if (D_002EB02D || D_003115C0 <= 44) D_00311530 = 5;
        else --D_00311530;
        if (D_00311530 > 0) {
            D_003115CC += twice;
            if ((double)D_003115CC > D_001D27B0) D_003115CC = 1;
        } else {
            D_003115CC -= twice;
            if ((double)D_003115CC < D_001D27B8) D_003115CC = 0;
        }
        if (D_003115C0 > 40) {
            func_0009F8F0(direction, origin, *p != 0x58);
            --D_003115C0;
        } else if (D_003115C0 > 0) {
            if (D_003115C0 > 44 ? D_003115C0 & 1 : (D_003115C0 & 3) == 3)
                func_0009F8F0(direction, origin, *p != 0x58);
            --D_003115C0;
        }
    } else {
        D_003115CC = 0;
        D_00311530 = 0;
        func_0009F990();
    }
    if ((double)D_0031154C < D_00307DB4) D_00311548 = 0;
}
#pragma optimize("y", on)
void _func_000A1480(int param_1, int param_2)
{
  int _func_00116A90(...);
  *(int *)(param_1 + 0x14) = _func_00116A90(param_2 * 0x18, 1, 1);
}

int _func_000A14A0(int param_1, char *param_2, int param_3, int param_4, int param_5)
{
  extern char D_001D73E4[], D_001D7540, *D_00307D18;
  extern int D_001D753C;
  extern char *func_0013E600(char *, char *);
  extern char *func_001053E0(char *, char *);
  extern int func_00115380(char *, int), func_00125470(void), func_00124F00(void), func_00115100(int, int), func_00117100(void), func_00115410(int, int), func_00117130(void), func_00115AB0(int, int), func_001153F0(int);
  char buf[128];
  char buf2[128];
  int iVar2;
  char *p;
  char *r;
  char *e;
  char c;
  int i;

  iVar2 = *(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x10))++ * 0x18;
  strcpy(buf, param_2 + strlen(*(char **)(param_1 + 0xc)));
  p = func_0013E600(buf, D_001D73E4);
  if (p != 0) *p = 0;
  r = func_001053E0(D_00307D18, buf);
  *(int *)(iVar2 + 0x14) = param_4;
  *(char **)(iVar2 + 0xc) = r;
  switch (param_4) {
  case 1:
    strcpy(buf2, *(char **)(param_1 + 0xc));
    strcat(buf2, r);
    e = buf2 - 1;
    do {
      c = e[1];
      e++;
    } while (c);
    *(int *)e = D_001D753C;
    e[4] = D_001D7540;
    i = func_00115380(buf2, param_5);
    *(int *)(iVar2 + 0x10) = i;
    *(int *)(param_1 + 0x34) = i;
    return iVar2;
  case 2:
    i = func_00125470();
    *(int *)(iVar2 + 0x10) = i;
    *(unsigned *)(i + 0x1c) |= 2;
    return iVar2;
  case 3:
  case 4:
    if (*(int *)(param_1 + 0x34) == 0 || func_00115100(*(int *)(param_1 + 0x34), param_3) == -1) {
      func_00117100();
      func_00115410(*(int *)(param_1 + 0x34), 0);
      func_00117130();
      func_00115100(*(int *)(param_1 + 0x34), param_3);
      i = func_00115AB0(*(int *)(param_1 + 0x34), func_00115100(*(int *)(param_1 + 0x34), param_3));
      *(int *)(iVar2 + 0x10) = i;
      func_001153F0(*(int *)(param_1 + 0x34));
      return iVar2;
    }
    i = func_00115AB0(*(int *)(param_1 + 0x34), func_00115100(*(int *)(param_1 + 0x34), param_3));
    *(int *)(iVar2 + 0x10) = i;
    return iVar2;
  case 5:
    *(int *)(iVar2 + 0x10) = func_00124F00();
  }
  return iVar2;
}

