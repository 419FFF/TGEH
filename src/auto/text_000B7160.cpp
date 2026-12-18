/* 15 functions from 0x000B6640 to 0x000B75B8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000B7160()
{
    extern float D_00314058, D_001D27B0, D_001D2808;
    extern unsigned int D_00314170;
    double value = (double)D_001D27B0 + D_00314058;
    D_00314058 = (float)value;
    if (value < D_001D2808)
        D_00314170 = 0x3f800000;
}

void func_000B7190(void)
{
  extern int D_00307DF8;
  extern char D_001D8EB8;
  extern float D_001E4750;
  extern float D_001E4754;
  extern float D_00314120;
  extern float D_002EEDC0[16];
  int func_00110060(...);
  int func_0009C590(...);
  float func_00131610(float, float);
  float func_00131230(float);
  float func_00131250(float);
  int func_00130620(...);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  float f4[3];
  float f1[3];
  float f0[3];
  float local_d0[16];
  long double c, s;
  int iVar1;

  func_00110060(*(int *)(D_00307DF8 + 0x2c), m1);
  iVar1 = func_0009C590(&D_001D8EB8);
  func_00110060(*(int *)(iVar1 + 0x2c), m2);
  f0[1] = (float)((long double)D_001E4750 + (long double)m2[13]);
  *(int *)&f0[0] = *(int *)&m2[12];
  *(int *)&f1[0] = *(int *)&m1[12];
  *(int *)&f1[1] = *(int *)&m1[13];
  *(int *)&f0[2] = *(int *)&m2[14];
  *(int *)&f1[2] = *(int *)&m1[14];
  f4[0] = (float)((long double)m2[12] - (long double)m1[12]);
  f4[2] = (float)((long double)m2[14] - (long double)m1[14]);
  *(int *)&f4[1] = 0x3f800000;
  D_00314120 = (float)(long double)func_00131610(f4[0], f4[2]);
  c = (long double)func_00131230(D_00314120);
  s = (long double)func_00131250(D_00314120);
  f0[0] = (float)((long double)D_001E4754 * c + (long double)f0[0]);
  f0[2] = (float)((long double)D_001E4754 * s + (long double)f0[2]);
  func_00130620(local_d0, f0, f1, 0);
  *(int *)&local_d0[12] = *(int *)&f0[0];
  *(int *)&local_d0[13] = *(int *)&f0[1];
  *(int *)&local_d0[14] = *(int *)&f0[2];
  *(int *)&local_d0[3] = 0;
  *(int *)&local_d0[7] = 0;
  *(int *)&local_d0[11] = 0;
  *(int *)&local_d0[15] = 0x3f800000;
  for (iVar1 = 0; iVar1 < 16; iVar1++) D_002EEDC0[iVar1] = local_d0[iVar1];
}

void func_000B7320(void)
{
  int func_0005CCC0(...);
  int func_000B7190(...);
  extern undefined4 D_002EEE40;
  func_0005CCC0(0xf);
  func_000B7190();
  D_002EEE40 = 0x42700000;
  return;
}

void func_000B7340(void)
{
  extern int D_00314240;
  extern char D_001D8EB8, D_001D8EC8;
  extern float D_001D27FC, D_001D3418, D_001D2868, D_001D42A0, D_001D27F8;
  int func_0012F120(...);
  int func_0009C590(...);
  int func_0013E469(...);
  int func_00110060(...);
  int func_0009CBE0(...);
  float func_00131230(float);
  float func_00131760(void);
  float func_00131250(float);
  int func_00110000(...);
  int func_00012D60(...);
  int func_001105E0(...);
  __declspec(align(16)) char m1[48];
  float v[5];
  float m2[15];
  char buf[140];
  int i, iVar4;
  int *puVar5;
  iVar4 = D_00314240;
  float fVar1, ang, h;
  func_0012F120(m1);
  func_00110060(*(int *)(func_0009C590(&D_001D8EB8, m2) + 0x2c));
  i = 0;
  puVar5 = (int *)(iVar4 + 0x1b34);
  do {
    func_0013E469(buf, &D_001D8EC8, i + 1);
    iVar4 = func_0009CBE0(buf);
    puVar5[-1] = iVar4;
    *puVar5 = *(int *)(iVar4 + 0x2c);
    fVar1 = func_00131760() * D_001D27FC + D_001D3418;
    ang = func_00131760() * D_001D2868;
    h = func_00131760() * D_001D42A0 + D_001D27F8;
    v[0] = func_00131230(ang) * fVar1 + m2[12];
    v[4] = func_00131250(ang) * fVar1 + m2[14];
    v[3] = m2[13] + h;
    func_001105E0(*puVar5, v, 0);
    func_00110000(*puVar5);
    func_00012D60(puVar5[-1], 0x30);
    *(char *)(puVar5 + 0x23) = 1;
    puVar5 = puVar5 + 0x28;
    ++i;
  } while (i < 0x14);
}

void func_000B7480(void)
{
    extern float D_001E461C, D_00314054, D_001D27B8, D_00314170;
    extern int D_003142E4, D_00314240;
    void func_000B54A0(int);
    void func_000B54B0(int);
    void func_000B7340(void);
    char *p;
    double sum;

    p = (char *)D_00314240;
    sum = (double)D_00314054 + (double)D_001E461C;
    D_00314054 = (float)sum;
    if (sum > (double)D_001D27B8) {
        switch (D_003142E4) {
        case 0:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 1;
            break;
        case 3:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 4;
            break;
        case 6:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 7;
            break;
        case 2:
            D_003142E4 = 3;
            *(int *)&D_00314054 = 0xbf000000;
            break;
        case 5:
            D_003142E4 = 6;
            *(int *)&D_00314054 = 0xbf000000;
            break;
        case 8:
            func_000B54A0(0);
            func_000B54B0(0);
            *p = 1;
            break;
        }
    }
    if ((double)D_00314170 != (double)D_001D27B8) {
        sum = (double)D_00314170 - (double)D_001E461C;
        D_00314170 = (float)sum;
        if (sum < (double)D_001D27B8) {
            *(int *)&D_00314170 = 0;
            func_000B7340();
        }
    }
}
