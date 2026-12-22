/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000630D0(void)
{
  extern int D_002EEC00, D_003080AC, D_002EF494, D_002EF47C, D_002EF41C;
  extern char D_002EF470, D_002EF4C8;
  extern float D_002EF4D0, D_002EF4D4, D_001D54D8, D_001D2800, D_001D27D0, D_001D54D4;
  int func_0011FED0(...);
  int func_00133F30(...);
  int func_001383B0(...);
  int func_0011E4A0(float, float, float, float, void *, void *, int, int);
  __declspec(align(16)) float m[16];
  float v[2];
  float b[4];
  int s[22];

  if (D_002EEC00 == 4 && D_002EF470 != 0 && D_003080AC != 2) {
    func_0011FED0(D_002EF494, m);
    s[2] = 1;
    s[3] = 1;
    v[0] = (float)(((double)D_002EF4D0 + m[12] - D_001D54D8) + D_001D2800);
    b[0] = 0;
    b[1] = 0;
    *(int *)&b[2] = 0x3f800000;
    *(int *)&b[3] = 0x3f800000;
    v[1] = (float)(((double)D_002EF4D4 + m[13] - D_001D54D8) + D_001D27D0);
    if (D_002EF4C8 != 0)
      s[2] = D_002EF41C;
    else
      s[2] = D_002EF47C;
    s[6] = 3;
    s[10] = 4;
    s[11] = 5;
    s[12] = 0;
    s[18] = 6;
    s[17] = 0;
    s[19] = 0;
    func_00133F30(s);
    func_001383B0();
    func_0011E4A0((float)(((double)v[0] + D_001D54D8) - D_001D54D8), v[1], (float)(D_001D54D8 + ((double)v[0] + D_001D54D8)), (float)(D_001D54D4 + (double)v[1]), &b[0], &b[2], 0, 0x3f800000);
  }
}

void func_00063240(void)
{
  extern undefined4 D_002EF480;
  int func_0011B990(...);
  extern undefined4 D_002EF420;
  int func_00110760(...);
  extern undefined4 D_002EF494;
  int iVar1;
  
  iVar1 = D_002EF480;
  *(short *)(D_002EF480 + 0x2a) = *(short *)(D_002EF480 + 0x2a) + -1;
  func_0011B990(iVar1);
  iVar1 = D_002EF420;
  *(short *)(D_002EF420 + 0x2a) = *(short *)(D_002EF420 + 0x2a) + -1;
  func_0011B990(iVar1);
  func_00110760(D_002EF494);
  return;
}

void _func_00063270(int *out) { extern int g_player; int func_001100A0(...); int result; int zero=0; func_001100A0(*(int *)(g_player+0x2c), &result); if(result) { out[0]=*(int *)(result+0x30); out[1]=*(int *)(result+0x34); out[2]=*(int *)(result+0x38); out[3]=*(int *)(result+0x3c); } else { out[0]=zero; out[1]=zero; out[2]=zero; out[3]=0x3f800000; } }

void func_000632D0(void)
{
  extern int D_002F7308;
  extern int D_002EF508[][0x7e];
  int j;
  int i;

  D_002F7308 = 0;
  for (j = 0; j < 0x41; j++) {
    D_002EF508[j][0] = 0;
    D_002EF508[j][0x3d] = 0;
    D_002EF508[j][0x7b] = 0;
    for (i = 0; i < 0x3c; i++) {
      D_002EF508[j][1 + i] = 0;
      D_002EF508[j][0x3f + i] = 0;
    }
  }
}

void func_00063320(void) {
    extern int D_001E3B30;
    extern int g_cameraPosition;
    extern int g_cameraLookAt;
    int func_0005D410(...);
    func_0005D410(D_001E3B30, (int)&g_cameraLookAt, (int)&g_cameraPosition);
}

void func_00063340(void) {
    extern int D_001E3B30;
    extern int D_002EF4F4;
    extern int D_002EF4E4;
    int func_0005D410(...);
    func_0005D410(D_001E3B30, (int)&D_002EF4E4, (int)&D_002EF4F4);
}

void func_00063360(int param_1, int param_2)
{
  extern int D_002F7308;
  extern int D_002EF508[][0x7e];
  int i;

  for (i = 0; i < D_002F7308; i++) {
    if (*(int *)D_002EF508[i][0] == param_1) {
      D_002EF508[i][1 + D_002EF508[i][0x3d]] = param_2;
      D_002EF508[i][0x3d]++;
      return;
    }
  }
}
