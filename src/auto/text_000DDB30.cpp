/* 2 functions from 0x000DDB30 to 0x000DEA15, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

extern void _func_00136450(void);
extern void func_000F86E0(unsigned int);
extern void func_0010F8A0(void);
extern void func_0011BE30(void);
extern char *D_00324AFC;
void _func_000DDB30(void) {
    _func_00136450();
    for (unsigned int i = 0; i < *(unsigned int *)(D_00324AFC + 0xe4); i++) {
        if (*(unsigned int *)(D_00324AFC + 0xec + i * 8) > 1) func_000F86E0(*(unsigned int *)(D_00324AFC + 0xe8 + i * 8));
    }
    func_0010F8A0(); func_0010F8A0(); func_0010F8A0();
    func_0011BE30(); func_0011BE30(); func_0011BE30();
}

#pragma optimize("ty", on)
void func_000DE4F0(int *param_1)
{
  extern undefined4 D_0031EA8C;
  extern float D_0031FC68;
  extern float D_0031EA74;
  extern float D_0031FC64;
  extern float D_001D4C68;
  extern float D_001D29D8;
  extern float D_001E461C;
  float func_00131610(float,float);
  extern float D_001D38B8;
  extern float D_001D411C;
  extern float D_001DADD0;
  float func_00131210(...);
  extern float D_001D2B64;
  int func_00103210(...);
  extern char D_001DB864;
  int func_00103990(...);
  int func_00110060(...);
  int func_000DCA80(...);
  int func_001105E0(...);
  int func_000D5250(...);
  int func_000DD770(void*,int*);
  int func_000DCB30(...);
  int func_0012E590(...);
  char func_000DC740(int,void*,float*,int,void*);
  int func_000DCAE0(...);
  int func_00091F00(...);
  float func_0012E940(...);
  extern float D_001D31C8;
  int func_00091510(...);
  extern char D_001D70F8;
  extern undefined4 D_0031E760;
  float func_0012EA60(...);
  int func_0012ECA0(...);
  extern float D_001D27EC;
  extern float D_001D27B8;
  int func_000DC610(...);
  extern char D_0031FCA8;
  extern float D_0031FC98;
  extern float D_0031FCA0;
  extern float D_0031FC9C;
  int func_0012ED20(void*,void*,float);
  extern undefined4 D_0031EC00;
  extern undefined4 D_0031EF10;
  extern undefined4 D_0031F220;
  extern undefined4 D_0031F530;
  int func_000DC9E0(...);
  extern char D_0031FCB4;
  extern float D_001D2BF4;
  extern float D_001D27B0;
  extern char D_001DB840;
  int func_001031A0(int,float);
  extern float D_001D35F8;
  extern undefined4 D_0031EA68;
  extern undefined4 D_0031EA6C;
  extern undefined4 D_0031EA70;
  __m128 aligned = _mm_setzero_ps();
  float *pfVar1;
  double fVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  double lVar6;
  double lVar7;
  float local_b8;
  float local_b4;
  int local_b0;
  int local_ac;
  float local_a8[3];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  __m128 local_90[3];
  float local_60 [2];
  float local_58;
  char local_50 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (D_0031EA8C != 0) {
    iVar3 = param_1[0xbd];
    D_0031FC68 = (((double)D_0031EA74 - D_0031FC64) * D_001D4C68 + D_0031FC68) * D_001D29D8;
    D_0031FC64 = (double)D_0031FC68 * D_001E461C + D_0031FC64;
    lVar6 = (float)func_00131610((double)D_0031FC64 - D_0031EA74,1200.0f);
    lVar6 = lVar6 * (float)D_001D38B8;
    lVar7 = (float)D_001D411C;
    *(float*)&param_1[0xbd] = (float)lVar6;
    if (lVar6 > lVar7) param_1[0xbd] = 0x41700000;
    else if (lVar6 < D_001DADD0) param_1[0xbd] = -0x3e900000;
    lVar7 = (float)func_00131210(iVar3);
    if ((lVar7 < (float)D_001D2B64) &&
       (lVar7 = (float)func_00131210(param_1[0xbd]), (float)D_001D2B64 <= lVar7)) {
      func_00103990(func_00103210(&D_001DB864),0);
    }
  }
  func_00110060(param_1[1],local_90);
  func_000DCA80(local_90,param_1);
  func_001105E0(param_1[1],local_90,0);
  func_000D5250(param_1[1],param_1 + 4);
  if (D_0031EA8C != 0) {
    func_000DD770(&D_0031E760,param_1);
    func_000DCB30();
    func_00110060(param_1[1],local_90);
  }
  pfVar1 = (float *)(param_1 + 0x9b);
  func_0012E590(local_60,pfVar1);
  cVar4 = func_000DC740(*param_1,local_90,local_a8,0,&local_9c);
  if (cVar4 != '\0') {
    func_000DCAE0();
    *(unsigned*)(local_50+48) = local_9c;
    *(unsigned*)(local_50+52) = local_98;
    *(unsigned*)(local_50+56) = local_94;
    func_00091F00(local_50);
    lVar7 = (float)func_0012E940(pfVar1);
    if ((float)D_001D31C8 < lVar7) {
      func_00091510(((char *)&D_001D70F8),D_0031E760,local_50,0,0);
    }
    func_0012EA60(local_a8);
    func_0012ECA0(local_a8,0x40a00000);
    local_60[0] = (double)local_60[0] + local_a8[0];
    local_58 = (double)local_58 + local_a8[2];
    func_0012EA60(local_a8);
    func_0012ECA0(local_a8,0x40a00000);
    *pfVar1 = (double)*pfVar1 * D_001D27EC;
    pfVar1[1] = ((double)(float)pfVar1[1] * D_001D27B8);
    pfVar1[2] = ((double)(float)pfVar1[2] * D_001D27EC);
    func_0012E590(pfVar1,local_a8);
  }
  func_000DC610(param_1,local_90);
  if (D_0031FCA8 != '\0') {
    if (D_001D31C8 < -(float)pfVar1[1]) {
      D_0031FC98 = *(float*)&param_1[0x10];
      D_0031FCA0 = *(float*)&param_1[0x12];
      D_0031FC9C = *(float*)&param_1[0x11];
      D_0031FC9C -= *(float *)(*param_1 + 0xf8);
      func_0012ED20((void*)&local_9c,pfVar1,-1.0f);
      iVar3 = *param_1;
      local_b8 = 0.0;
      if (iVar3 == D_0031EC00) {
        local_b8 = 300.0;
      }
      if (iVar3 == D_0031EF10) {
        local_b8 = 250.0;
      }
      if (iVar3 == D_0031F220) {
        local_b8 = 200.0;
      }
      if (iVar3 == D_0031F530) {
        local_b8 = 150.0;
      }
      D_0031FC98 = D_0031FC98 - local_b8;
      D_0031FCA0 = D_0031FCA0 - local_b8;
      func_000DC9E0();
      if (local_b8 != D_001D27B8) {
        local_b8 = local_b8 + local_b8;
        D_0031FC98 = local_b8 + D_0031FC98;
        func_000DC9E0();
        D_0031FCA0 = (double)local_b8 + D_0031FCA0;
        func_000DC9E0();
        D_0031FC98 = D_0031FC98 - local_b8;
        func_000DC9E0();
      }
    }
    fVar2 = (float)pfVar1[1];
    pfVar1[1] = 0;
    D_0031FCB4 = 1;
    if (D_001D31C8 < -fVar2) {
      local_b8 = (-fVar2 - D_001D31C8) * D_001D2BF4;
      if (D_001D27B0 < local_b8) {
        local_b8 = 1.0;
      }
      func_001031A0(func_00103210(&D_001DB840),local_b8);
      func_00103990(func_00103210(&D_001DB840),0);
      D_0031FCB4 = 0;
      goto LAB_00002e12;
    }
  }
  D_0031FCB4 = 1;
LAB_00002e12:
  func_001105E0(param_1[1],local_90,0);
  func_000D5250(param_1[1],param_1 + 4);
  lVar7 = (float)func_0012E940(pfVar1);
  if ((float)D_001D35F8 < lVar7) {
    func_0012ED20(&local_b4,pfVar1,(float)((float)D_001D35F8 / lVar7));
    *pfVar1 = local_b4;
    pfVar1[1] = local_b0;
    pfVar1[2] = local_ac;
  }
  lVar7 = (float)func_0012E940(((char *)&D_0031EA68));
  if (lVar7 <= (float)D_001D35F8) {
    return;
  }
  func_0012ED20(&local_b4,((char *)&D_0031EA68),(float)((float)D_001D35F8 / lVar7));
  D_0031EA68 = local_b4;
  D_0031EA6C = local_b0;
  D_0031EA70 = local_ac;
  return;
}
