/* 2 functions from 0x00110E00 to 0x001118B7, found by Ghidra. */
#include "common.h"

#pragma optimize("g", on)
bool func_00110E00(int unused, float *param_1, float param_2, float *param_3, float *param_4, float *param_5)
{
  int func_0012E6D0(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  float func_0012E8C0(...);
  char func_00110A20(...);
  int func_0012ECA0(...);
  int func_0012E5F0(...);
  int func_001107C0(...);
  int func_0012EB70(...);
  float fVar1;
  float fVar2;
  float local_d8;
  float local_d4;
  char local_d0[16], local_c0[16], local_b0[16], local_a0[16], local_90[16], local_80[16];
  char local_70[16], local_60[16], local_50[16], local_40[16], local_30[16], local_20[16], local_10[16];

  func_0012E6D0(local_d0, param_3, param_1);
  func_0012E6D0(local_b0, param_4, param_1);
  func_0012E6D0(local_c0, param_5, param_1);
  func_0012E6D0(local_70, local_b0, local_d0);
  func_0012E6D0(local_90, local_c0, local_b0);
  func_0012EE00(local_10, local_70, local_90);
  func_0012EA60(local_10);
  fVar1 = func_0012E8C0(local_10, local_d0);
  fVar2 = -param_2;
  local_d4 = fVar2;
  if (!func_00110A20(fVar1, fVar1, fVar2, param_2, &local_d4))
    return false;
  func_0012EA60(local_70);
  func_0012ECA0(local_70, -func_0012E8C0(local_70, local_d0));
  func_0012E5F0(local_a0, local_d0, local_70);
  func_0012EA60(local_a0);
  func_0012ECA0(local_a0, -1.0f);
  func_0012E8C0(local_c0, local_a0);
  func_0012E8C0(local_b0, local_a0);
  func_0012E8C0(local_d0, local_a0);
  func_001107C0();
  return func_00110A20(fVar1, local_d8, fVar2, param_2, &local_d4) != 0;
}

bool func_00111380(undefined4 param_1, int param_2, undefined4 *param_3)
{
  extern float D_00326150;
  int func_0012F890(...);
  int func_0012E6D0(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  extern unsigned char D_001E7CB0;
  float func_0012E8C0(...);
  extern undefined4 D_00326138;
  extern undefined4 D_0032613C;
  extern undefined4 D_00326140;
  char func_00110940(float,float,float,float);
  void func_0012ED20(void*,void*,float);
  extern unsigned char D_00326144;
  extern float D_001D27EC;
  char cVar1;
  int iVar2;
  unsigned char *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  double lVar8;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  unsigned char *local_9c;
  undefined4 axis[3];
  int local_8c;
  int local_88;
  undefined4 normal[3];
  undefined4 c[4];
  undefined4 a[4];
  undefined4 b[4];
  undefined4 vertices[9];
  unsigned char edges[3][12];
  
  D_00326150 = 1e+06;
  a[0] = *param_3;
  a[1] = param_3[1];
  a[2] = param_3[2];
  b[0] = param_3[4];
  b[1] = param_3[5];
  b[2] = param_3[6];
  c[0] = param_3[8];
  c[1] = param_3[9];
  c[2] = param_3[10];
  a[3] = 0x3f800000;
  b[3] = 0x3f800000;
  c[3] = 0x3f800000;
  func_0012F890(&a[0],param_1);
  func_0012F890(&b[0],param_1);
  func_0012F890(&c[0],param_1);
  vertices[0] = a[0];
  vertices[1] = a[1];
  vertices[2] = a[2];
  vertices[3] = b[0];
  vertices[4] = b[1];
  vertices[5] = b[2];
  vertices[6] = c[0];
  vertices[7] = c[1];
  vertices[8] = c[2];
  func_0012E6D0(edges[0],&b[0],&a[0]);
  func_0012E6D0(edges[1],&c[0],&b[0]);
  func_0012E6D0(edges[2],&a[0],&c[0]);
  func_0012EE00(&normal[0],edges[1],edges[0]);
  func_0012EA60(&normal[0]);
  puVar5 = (undefined4 *)((unsigned char *)&D_001E7CB0);
  iVar4 = 0;
  do {
    lVar8 = (double)func_0012E8C0(param_2,puVar5);
    local_a8 = (float)lVar8;
    local_ac = (float)lVar8;
    iVar2 = 7;
    iVar6 = param_2;
    do {
      iVar6 = iVar6 + 0xc;
      lVar8 = (double)func_0012E8C0(iVar6,puVar5);
      if (lVar8 > local_ac) local_ac = (float)lVar8;
      else if (lVar8 < local_a8) local_a8 = (float)lVar8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    lVar8 = (double)func_0012E8C0(&vertices[0],puVar5);
    local_a4 = (float)lVar8;
    local_a0 = (float)lVar8;
    puVar7 = &vertices[3];
    iVar6 = 2;
    do {
      lVar8 = (double)func_0012E8C0(puVar7,puVar5);
      if (lVar8 > local_a0) local_a0 = (float)lVar8;
      else if (lVar8 < local_a4) local_a4 = (float)lVar8;
      puVar7 = puVar7 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    D_00326138 = *puVar5;
    D_0032613C = puVar5[1];
    D_00326140 = puVar5[2];
    cVar1 = func_00110940(local_a8,local_ac,local_a4,local_a0);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar4 = iVar4 + 0xc;
    puVar5 = puVar5 + 3;
  } while (iVar4 != 0x24);
  lVar8 = (double)func_0012E8C0(param_2,&normal[0]);
  local_a0 = (float)lVar8;
  local_a4 = (float)lVar8;
  iVar6 = 7;
  iVar4 = param_2;
  do {
    iVar4 = iVar4 + 0xc;
    lVar8 = (double)func_0012E8C0(iVar4,&normal[0]);
    if (lVar8 > local_a4) local_a4 = (float)lVar8;
      else if (lVar8 < local_a0) local_a0 = (float)lVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  lVar8 = (double)func_0012E8C0(&vertices[0],&normal[0]);
  local_ac = (float)lVar8;
  local_a8 = (float)lVar8;
  puVar5 = &vertices[3];
  iVar4 = 2;
  do {
    lVar8 = (double)func_0012E8C0(puVar5,&normal[0]);
    if (lVar8 > local_a8) local_a8 = (float)lVar8;
      else if (lVar8 < local_ac) local_ac = (float)lVar8;
    puVar5 = puVar5 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  D_00326138 = normal[0];
  D_0032613C = normal[1];
  D_00326140 = normal[2];
  cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
  if (cVar1 != '\0') {
    return 0;
  }
  local_9c = edges[0];
  local_8c = 0;
  do {
    puVar3 = ((unsigned char *)&D_001E7CB0);
    local_88 = 0;
    do {
      func_0012EE00(&axis[0],local_9c,puVar3);
      func_0012EA60(&axis[0]);
      lVar8 = (double)func_0012E8C0(param_2,&axis[0]);
      local_a0 = (float)lVar8;
      local_a4 = (float)lVar8;
      iVar6 = 7;
      iVar4 = param_2;
      do {
        iVar4 = iVar4 + 0xc;
        lVar8 = (double)func_0012E8C0(iVar4,&axis[0]);
        if (lVar8 > local_a4) local_a4 = (float)lVar8;
      else if (lVar8 < local_a0) local_a0 = (float)lVar8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      lVar8 = (double)func_0012E8C0(&vertices[0],&axis[0]);
      local_ac = (float)lVar8;
      local_a8 = (float)lVar8;
      puVar5 = &vertices[3];
      iVar4 = 2;
      do {
        lVar8 = (double)func_0012E8C0(puVar5,&axis[0]);
        if (lVar8 > local_a8) local_a8 = (float)lVar8;
      else if (lVar8 < local_ac) local_ac = (float)lVar8;
        puVar5 = puVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      func_0012EA60(&axis[0]);
      D_00326138 = axis[0];
      D_0032613C = axis[1];
      D_00326140 = axis[2];
      cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
      if (cVar1 != '\0') {
        return 0;
      }
      local_88 = local_88 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (local_88 != 0x24);
    local_8c = local_8c + 1;
    local_9c = local_9c + 0xc;
    if (local_8c == 3) {
      func_0012ED20(param_3 + 0xc,((unsigned char *)&D_00326144),D_00326150 + D_001D27EC);
      return 1;
    }
  } while( true );
}
