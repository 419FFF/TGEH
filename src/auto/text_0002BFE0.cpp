/* 7 functions from 0x0002BFE0 to 0x0002CF24, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

#pragma optimize("y", on)
int __cdecl func_0002BFE0(int param_1)
{
  extern int __cdecl func_0009CDE0(int);
  extern int __cdecl func_0002A0C0(int);
  extern int __cdecl func_00116FB0(int);
  int p = *((int *) (param_1 + 0x110));
  int q = *((int *) (p + 0x9c));
  if (*((int *) (p + 0x9c)))
  {
    func_0009CDE0(q);
  }
  func_0002A0C0(param_1);
  return func_00116FB0(*((int *) (param_1 + 0x110)));
}

void func_0002C020(int *param)
{
    extern int func_00116A90(int, int, int);
    extern int *func_0009C7A0(int *, void *, int);
    extern int func_0009C590(int);
    extern int func_00110300(int, int, int);
    extern int func_00116FB0(int);
    extern void func_00110060(int, int);
    extern void func_001100A0(int, int **);
    extern int D_00308158;
    extern char D_001D3A84, D_001D3A78, D_001D3A70, D_001D3A68, D_001D3A60, D_001D3A58, D_001D3A4C, D_001D3A40;
    int *obj = param;
    int *v;
    char flag;
    int *s = (int *)func_00116A90(0x80, 1, 1);
    obj[0x44] = (int)s;
    int *name = func_0009C7A0(obj, &D_001D3A84, 0);
    if (func_0009C590(*name))
        s[1] = obj[0xb];
    else
        s[1] = func_00110300(*(int *)(D_00308158 + 0x2c), *name, 0);
    if (s[1] == 0) {
        func_00116FB0(obj[0x44]);
        return;
    }
    s[0x1b] = *func_0009C7A0(obj, &D_001D3A78, 0);
    s[0x17] = *func_0009C7A0(obj, &D_001D3A70, 0);
    s[0x19] = *func_0009C7A0(obj, &D_001D3A68, 0);
    s[0x18] = *func_0009C7A0(obj, &D_001D3A60, 0);
    s[0x1a] = *func_0009C7A0(obj, &D_001D3A58, 0);
    v = func_0009C7A0(obj, &D_001D3A4C, 0);
    if (v != 0 && *v == 0x3f800000)
        flag = 1;
    else
        flag = 0;
    *(char *)(s + 0x1e) = flag;
    v = func_0009C7A0(obj, &D_001D3A40, 0);
    if (v)
        s[0x1d] = *v;
    else
        s[0x1d] = 0;
    func_00110060(s[1], (int)(s + 4));
    func_001100A0(obj[0xb], &param);
    int *m = param;
    s[0x14] = m[0];
    s[0x15] = m[1];
    s[0x16] = m[2];
}

void func_0002C170(int object)
{
    extern float D_001D27B8, D_001E461C, D_001D27B0;
    extern char D_001D3AA8, D_001D3A9C, D_001D3A90;
    extern unsigned char D_0031151C;
    extern int D_00307DF8, D_00307DB8;
    int func_001031C0(int, char *);
    void func_00103990(int, int);
    void func_001100A0(int, int **);
    void func_00102E80(int);
    void func_0012ED20(int *, int *, float);
    void func_00011CB0(int *, const int *);
    void func_0012E590(int *, const int *);
    void func_001105E0(int, const int *, int);
    void func_0012E6D0(int *, const int *, const int *);
    void func_0012F7A0(int *, const int *);
    void func_00110060(int, int *);
    void func_0012F420(int *);
    void func_0012F250(int *, const int *, const int *);
    char func_00112250(int, const int *, int);
    char func_00011D20(int);

    __m128 alignment = _mm_setzero_ps();
    float fraction;
    int playerPoint[3], modelPoint[3], movement[3];
    int *model;
    int oldPosition[3], newPosition[3];
    int returnMovement[3];
    int pose[16], offset[3], inverse[16], playerPose[16], combined[16];

    int *state = *(int **)(object + 0x110);
    float *time = (float *)state;
    if ((double)time[0x1d] > D_001D27B8) {
        time[0x1d] = (double)time[0x1d] - D_001E461C;
        return;
    }

    int item = state[1];
    if (!item)
        return;

    double elapsed = (double)D_001E461C + time[0x1c];
    time[0x1c] = elapsed;
    switch (state[0]) {
    case 0:
        if (elapsed > time[0x17]) {
            state[0] = 1;
            func_00103990(func_001031C0(object, &D_001D3AA8), 1);
            state[0x1c] = 0;
        }
        return;
    case 1: {
        func_001100A0(item, &model);
        double remaining = ((double)time[0x18] - time[0x1c]) / time[0x18];
        oldPosition[0] = model[12];
        oldPosition[1] = model[13];
        oldPosition[2] = model[14];
        double progress = D_001D27B0 - remaining;
        fraction = progress;
        if (progress > D_001D27B0) {
            fraction = 1.0f;
            state[0] = 2;
            func_00103990(func_001031C0(object, &D_001D3A9C), 0);
            func_00102E80(func_001031C0(object, &D_001D3AA8));
            state[0x1c] = 0;
        }

        func_0012ED20(offset, state + 0x14, (double)fraction * time[0x1b]);
        func_00011CB0(pose, state + 4);
        func_0012E590(pose + 12, offset);
        func_001105E0(state[1], pose, 0);

        newPosition[0] = pose[12];
        newPosition[1] = pose[13];
        newPosition[2] = pose[14];
        func_0012E6D0(movement, newPosition, oldPosition);
        const int *point = (const int *)state[1];
        modelPoint[0] = point[0];
        modelPoint[1] = point[1];
        modelPoint[2] = point[2];
        func_0012F7A0(modelPoint, pose);
        pose[12] = modelPoint[0];
        pose[14] = modelPoint[2];
        pose[13] = modelPoint[1];

        playerPoint[0] = *(int *)(D_00307DF8 + 0xe8);
        playerPoint[1] = *(int *)(D_00307DF8 + 0xec);
        playerPoint[2] = *(int *)(D_00307DF8 + 0xf0);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), inverse);
        func_0012F7A0(playerPoint, inverse);
        inverse[12] = playerPoint[0];
        inverse[13] = playerPoint[1];
        inverse[14] = playerPoint[2];
        func_0012F420(inverse);
        func_0012F250(combined, pose, inverse);
        if (!func_00112250(D_00307DF8 + 0xf4, combined, state[1] + 0x10))
            return;

        func_00110060(*(int *)(D_00307DF8 + 0x2c), playerPose);
        func_0012E590(playerPose + 12, movement);
        func_001105E0(*(int *)(D_00307DF8 + 0x2c), playerPose, 0);
        if (*(char *)(state + 0x1e) || !D_0031151C)
            return;
        if (D_00307DB8) {
            int *contact = (int *)(D_00307DF8 + 0x150);
            memset(contact, 0, 0x2c);
            contact[6] = 0x437f0000;
            contact[4] = object;
            *(char *)(contact + 9) = 1;
            contact[10] = 1;
            contact[0] = playerPoint[0];
            contact[1] = playerPoint[1];
            contact[2] = playerPoint[2];
            D_00307DB8 = 0;
            return;
        }

        D_00307DB8 = object;
        if (!func_00011D20(D_00307DF8)) {
            int *contact = (int *)(D_00307DF8 + 0x150);
            memset(contact, 0, 0x2c);
            contact[6] = 0x3f800000;
            contact[4] = object;
            *(char *)(contact + 9) = 1;
            contact[10] = 1;
            contact[0] = playerPoint[0];
            contact[1] = playerPoint[1];
            contact[2] = playerPoint[2];
        }
        return;
    }
    case 2:
        if (elapsed > time[0x19]) {
            state[0x1c] = 0;
            state[0] = 3;
            func_00103990(func_001031C0(object, &D_001D3AA8), 1);
        }
        return;
    case 3:
        fraction = (time[0x1a] - elapsed) / time[0x1a];
        if ((double)fraction < D_001D27B8) {
            fraction = 0.0f;
            state[0x1c] = 0;
            state[0] = 0;
            func_00103990(func_001031C0(object, &D_001D3A90), 0);
            func_00102E80(func_001031C0(object, &D_001D3AA8));
        }
        func_0012ED20(returnMovement, state + 0x14, (double)fraction * time[0x1b]);
        func_00011CB0(playerPose, state + 4);
        func_0012E590(playerPose + 12, returnMovement);
        func_001105E0(state[1], playerPose, 0);
        return;
    }
}
#pragma optimize("y", off)

#pragma optimize("y", on)
void func_0002C640(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D3AD4, D_001D3ACC, D_001D3A70, D_001D3A68, D_001D3AC4, D_001D3A60, D_001D3A58, D_001D3ABC, D_001D3AB4, D_001D3A40;
  int func_00110060(...);
  int iVar2;
  int *puVar3;
  float *pfVar4;
  int flag;

  iVar2 = func_00116A90(0x80, 1, 1);
  *(int *)(param_1 + 0x110) = iVar2;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3AD4, 1);
  *(int *)(iVar2 + 0x68) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3ACC, 1);
  *(int *)(iVar2 + 0x6c) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A70, 1);
  *(int *)(iVar2 + 0x50) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A68, 1);
  *(int *)(iVar2 + 0x58) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3AC4, 1);
  *(int *)(iVar2 + 0x60) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A60, 1);
  *(int *)(iVar2 + 0x54) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A58, 1);
  *(int *)(iVar2 + 0x5c) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3ABC, 1);
  *(int *)(iVar2 + 100) = *puVar3;
  pfVar4 = (float *)func_0009C7A0(param_1, &D_001D3AB4, 0);
  flag = (pfVar4 != 0 && (double)*pfVar4 != 0.0);
  *(char *)(iVar2 + 0x78) = flag;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A40, 0);
  if (puVar3 != 0) {
    *(int *)(iVar2 + 0x74) = *puVar3;
    func_00110060(*(int *)(param_1 + 0x2c), iVar2 + 0x10);
    return;
  }
  *(int *)(iVar2 + 0x74) = 0;
  func_00110060(*(int *)(param_1 + 0x2c), iVar2 + 0x10);
}
#pragma optimize("", on)
void func_0002C770(int param_1)
{
  extern float D_001D27B8;
  extern float D_001E461C;
  int func_0013F2E9(...);
  extern undefined D_001D3AE8;
  extern undefined4 D_003128A4;
  int func_001031C0(...);
  extern undefined D_001D3AA8;
  int func_00103990(...);
  int func_001100A0(...);
  extern float D_001D27B0;
  int func_00047C90(...);
  extern float D_001D27F8;
  extern float D_001D3AE4;
  extern float D_00307DB0;
  extern float D_00307DB4;
  extern float D_001D27EC;
  extern float D_00307DF4;
  extern float D_001D3AE0;
  extern float D_001D3ADC;
  extern undefined D_001D3A9C;
  int func_00102E80(...);
  extern float D_001D28C0;
  extern float D_001D314C;
  int func_0012ED20(...);
  int func_00011CB0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_0012E6D0(...);
  int func_0012F7A0(...);
  extern undefined4 D_00307DF8;
  int func_00110060(...);
  int func_0012F420(...);
  int func_0012F250(...);
  int func_00112250(...);
  extern undefined D_0031151C;
  extern undefined4 D_00307DB8;
  int func_00011D20(...);
  extern undefined D_001D3A90;
  int *piVar1;
  double fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  longdouble lVar10;
  int *piVar11;
  float local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_138 [12];
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [48];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 local_dc [12];
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  bVar9 = 0;
  piVar1 = *(int **)(param_1 + 0x110);
  if (D_001D27B8 < (float)piVar1[0x1d]) {
    piVar1[0x1d] = (int)((float)piVar1[0x1d] - D_001E461C);
    return;
  }
  piVar1[0x1c] = (int)(D_001E461C + (float)piVar1[0x1c]);
  iVar4 = func_0013F2E9(*(undefined4 *)(param_1 + 0xc),((undefined *)&D_001D3AE8));
  fVar2 = D_001D27B8;
  if (iVar4 == 0) {
    D_003128A4 = *piVar1;
  }
  switch(*piVar1) {
  case 0:
    if ((float)piVar1[0x14] < (float)piVar1[0x1c]) {
      *piVar1 = 1;
      uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8),1);
      func_00103990(uVar5);
      piVar1[0x1c] = 0;
      return;
    }
    break;
  case 1:
  case 3:
    func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_14c);
    local_12c = *(undefined4 *)(local_14c + 0x30);
    local_128 = *(undefined4 *)(local_14c + 0x34);
    local_124 = *(undefined4 *)(local_14c + 0x38);
    if (*piVar1 == 1) {
      local_170 = D_001D27B0 - ((float)piVar1[0x15] - (float)piVar1[0x1c]) / (float)piVar1[0x15];
      if (local_170 <= D_001D27B0) {
        lVar10 = (longdouble)func_00047C90(param_1,0,0);
        if (lVar10 < (longdouble)D_001D27F8 == (lVar10 == (longdouble)D_001D27F8)) {
          if ((float)lVar10 < D_001D3AE4) {
            D_00307DB0 = D_00307DB4 + D_001D27EC;
            D_00307DF4 = (D_001D27B0 - ((float)lVar10 - D_001D27F8) * D_001D3AE0) *
                           D_001D3ADC;
          }
        }
        else {
          D_00307DF4 = 0.005;
          D_00307DB0 = D_00307DB4 + D_001D27EC;
        }
      }
      else {
        local_170 = 1.0;
        if ((float)piVar1[0x16] == D_001D27B8) {
          *piVar1 = 3;
        }
        else {
          *piVar1 = 2;
        }
        piVar1[0x1c] = 0;
        D_00307DB0 = 0.0;
        D_00307DF4 = 0.0;
      }
      local_170 = local_170 * (float)piVar1[0x1a];
      if ((char)piVar1[0x1e] == '\0') {
        piVar11 = piVar1 + 4;
      }
      else {
        piVar11 = piVar1 + 0xc;
      }
    }
    else {
      local_170 = D_001D27B0 - ((float)piVar1[0x17] - (float)piVar1[0x1c]) / (float)piVar1[0x17];
      if (D_001D27B0 < local_170) {
        local_170 = 1.0;
        if ((float)piVar1[0x18] == D_001D27B8) {
          *piVar1 = 5;
          uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8),1);
          func_00103990(uVar5);
        }
        else {
          *piVar1 = 4;
          uVar5 = func_001031C0(param_1,((undefined *)&D_001D3A9C),0);
          func_00103990(uVar5);
          uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8));
          func_00102E80(uVar5);
        }
        piVar1[0x1c] = 0;
        lVar10 = (longdouble)func_00047C90(param_1,0,0);
        if (lVar10 < (longdouble)D_001D27F8 == (lVar10 == (longdouble)D_001D27F8)) {
          if ((float)lVar10 < D_001D3AE4) {
            D_00307DB0 = D_00307DB4 + D_001D28C0;
            D_00307DF4 = (D_001D27B0 - ((float)lVar10 - D_001D27F8) * D_001D3AE0) *
                           D_001D314C;
          }
        }
        else {
          D_00307DF4 = 0.01;
          D_00307DB0 = D_00307DB4 + D_001D28C0;
        }
      }
      local_170 = local_170 * (float)piVar1[0x1b] + (float)piVar1[0x1a];
      if ((char)piVar1[0x1e] == '\0') {
        piVar11 = piVar1 + 4;
      }
      else {
        piVar11 = piVar1 + 0xc;
      }
    }
    func_0012ED20(local_138,piVar11,local_170);
    func_00011CB0(local_120,piVar1 + 4);
    func_0012E590(&local_f0,local_138);
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_120,0);
    local_158 = local_f0;
    local_154 = local_ec;
    local_150 = local_e8;
    func_0012E6D0(local_dc,&local_158,&local_12c);
    puVar8 = *(undefined4 **)(param_1 + 0x2c);
    local_148 = *puVar8;
    local_144 = puVar8[1];
    local_140 = puVar8[2];
    func_0012F7A0(&local_148,local_120);
    local_ec = local_144;
    local_e8 = local_140;
    local_f0 = local_148;
    local_168 = *(undefined4 *)(D_00307DF8 + 0xe8);
    local_164 = *(undefined4 *)(D_00307DF8 + 0xec);
    local_160 = *(undefined4 *)(D_00307DF8 + 0xf0);
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_d0);
    func_0012F7A0(&local_168,local_d0);
    local_a0 = local_168;
    local_9c = local_164;
    local_98 = local_160;
    func_0012F420(local_d0);
    func_0012F250(local_50,local_120,local_d0);
    cVar3 = func_00112250(D_00307DF8 + 0xf4,local_50,*(int *)(param_1 + 0x2c) + 0x10);
    if (cVar3 != '\0') {
      func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_90);
      func_0012E590(local_60,local_dc);
      func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_90,0);
      iVar4 = D_00307DF8;
      if (D_0031151C != '\0') {
        if (D_00307DB8 != 0) {
          puVar7 = (undefined4 *)(D_00307DF8 + 0x150);
          puVar8 = puVar7;
          for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
          }
          *(undefined4 *)(iVar4 + 0x168) = 0x437f0000;
          *(int *)(iVar4 + 0x160) = param_1;
          *(undefined1 *)(iVar4 + 0x174) = 1;
          *(undefined4 *)(iVar4 + 0x178) = 1;
          *puVar7 = local_168;
          *(undefined4 *)(iVar4 + 0x154) = local_164;
          *(undefined4 *)(iVar4 + 0x158) = local_160;
          D_00307DB8 = 0;
          return;
        }
        D_00307DB8 = param_1;
        cVar3 = func_00011D20(D_00307DF8);
        iVar4 = D_00307DF8;
        if (cVar3 == '\0') {
          puVar7 = (undefined4 *)(D_00307DF8 + 0x150);
          puVar8 = puVar7;
          for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
          }
          *(undefined4 *)(iVar4 + 0x168) = 0x3f800000;
          *(int *)(iVar4 + 0x160) = param_1;
          *(undefined1 *)(iVar4 + 0x174) = 1;
          *(undefined4 *)(iVar4 + 0x178) = 1;
          *puVar7 = local_168;
          *(undefined4 *)(iVar4 + 0x154) = local_164;
          *(undefined4 *)(iVar4 + 0x158) = local_160;
          return;
        }
      }
    }
    break;
  case 2:
    if ((float)piVar1[0x16] < (float)piVar1[0x1c]) {
      *piVar1 = 3;
      piVar1[0x1c] = 0;
      return;
    }
    break;
  case 4:
    if ((float)piVar1[0x18] < (float)piVar1[0x1c]) {
      piVar1[0x1c] = 0;
      *piVar1 = 5;
      uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8),1);
      func_00103990(uVar5);
      return;
    }
    break;
  case 5:
    local_170 = ((float)piVar1[0x19] - (float)piVar1[0x1c]) / (float)piVar1[0x19];
    if (local_170 < D_001D27B8) {
      local_170 = 0.0;
      piVar1[0x1c] = 0;
      if ((float)piVar1[0x14] == fVar2) {
        *piVar1 = 1;
        uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8),1);
        func_00103990(uVar5);
      }
      else {
        *piVar1 = 0;
        uVar5 = func_001031C0(param_1,((undefined *)&D_001D3A90),0);
        func_00103990(uVar5);
        uVar5 = func_001031C0(param_1,((undefined *)&D_001D3AA8));
        func_00102E80(uVar5);
      }
    }
    if ((char)piVar1[0x1e] == '\0') {
      piVar11 = piVar1 + 4;
    }
    else {
      piVar11 = piVar1 + 0xc;
    }
    func_0012ED20(&local_158,piVar11,((float)piVar1[0x1b] + (float)piVar1[0x1a]) * local_170);
    func_00011CB0(local_90,piVar1 + 4);
    func_0012E590(local_60,&local_158);
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_90,0);
  }
  return;
}
#pragma optimize("", on)
void func_0002CEB0(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  return;
}

void __cdecl _func_0002CEF0(int arg1, int arg2)
{
  extern unsigned char _D_002EDC00;
  extern unsigned int __cdecl _func_00131310(void);
  extern void __cdecl _func_0008F380(int);
  int new_var;
  if (_D_002EDC00 == 0)
  {
    _D_002EDC00 = (unsigned char) (((_func_00131310() % 5) ^ 0) + (new_var = 10));
    _func_0008F380(arg2);
  }
  --_D_002EDC00;
}
static unsigned char _D_002EDC00;
