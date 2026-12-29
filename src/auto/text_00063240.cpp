/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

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

void _func_00063270(int *out) { extern int g_player; int node_get_front_matrix(...); int result; int zero=0; node_get_front_matrix(*(int *)(g_player+0x2c), &result); if(result) { out[0]=*(int *)(result+0x30); out[1]=*(int *)(result+0x34); out[2]=*(int *)(result+0x38); out[3]=*(int *)(result+0x3c); } else { out[0]=zero; out[1]=zero; out[2]=zero; out[3]=0x3f800000; } }

void func_000632D0(void)
{
  extern int D_002F7308;
  extern int D_002EF508[][0x7e];
  int j;
  int i;

  D_002F7308 = 0;
  for (j = 0; j < 0x40; j++) {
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
