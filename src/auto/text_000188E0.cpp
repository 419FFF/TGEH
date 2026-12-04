/* 7 functions from 0x000188E0 to 0x000195A0, found by Ghidra. */
#include "common.h"

struct Block19480 { unsigned int x[0x44]; };

extern int D_00307D10;
extern int func_000487A0(int, int);
extern int func_00116FB0(int);
extern void *func_00116A90(int, int, int);
extern void func_0009DAF0(void *);
extern void func_00012D60(void *, int);
void func_000188E0(int param_1)
{
  int func_00116A90(...), func_0004FA80(...), func_00048720(...), func_0009C7A0(...);
  int func_0013E469(...), func_0009C6A0(...), func_00110330(...), func_00110420(...);
  int func_00110480(...), func_00115100(...);
  extern int D_00307D10;
  extern char D_001D2CC4, D_001D2CB0, D_001D2CA8, D_001D2CA0, D_001D2C98;
  int *puVar1;
  int uVar2, uVar7, uVar8, uVar9;
  int *puVar3;
  int iVar4;
  int iVar5;
  char local_34[52];

  puVar1 = (int *)func_00116A90(0x330, 1, 1);
  *(int **)(param_1 + 0x110) = puVar1;
  puVar1[0xb5] = *(int *)(param_1 + 0x130);
  func_0004FA80(param_1, puVar1 + 0x20);
  uVar7 = func_00048720(D_00307D10, 0x11, puVar1[0xb5], param_1);
  puVar1[0x3a] = uVar7;
  uVar8 = func_0009C7A0(param_1, &D_001D2CC4, 0);
  puVar1[0x26] = uVar8;
  *puVar1 = 0;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D2CB0, 0);
  puVar1[0xb6] = *puVar3;
  uVar2 = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  iVar4 = 0;
  puVar3 = puVar1 + 0xb9;
  do {
    iVar4 = iVar4 + 1;
    func_0013E469(local_34, &D_001D2CA8, iVar4);
    iVar5 = func_0009C6A0(param_1, local_34);
    func_00110330(*(int *)(iVar5 + 0x2c), 0);
    puVar3[-1] = iVar5;
    *puVar3 = 0;
    func_00110420(*(int *)(iVar5 + 0x2c), **(int **)(*(int *)(iVar5 + 0x2c) + 0x2c));
    func_00110480(uVar2, *(int *)(iVar5 + 0x2c), 8);
    puVar3 = puVar3 + 5;
  } while (iVar4 < 3);
  uVar9 = func_00115100(*(int *)(param_1 + 0x98), &D_001D2CA0);
  puVar1[0xc9] = uVar9;
  uVar9 = func_00115100(*(int *)(param_1 + 0x98), &D_001D2C98);
  puVar1[0xca] = uVar9;
  puVar1[200] = 0;
  *(char *)(puVar1 + 0xcb) = 1;
  puVar1[0x26] = 0;
}

void _func_00018A40(int a, int b, int idx)
{
 int func_00110330(...), func_00110060(...), func_00115100(...), func_00115170(...), func_0012F2E0(...), func_001105E0(...), func_00110000(...);
 int func_0012ED20(char *, char *, float); int func_0012E590(...), func_0012F7A0(...), func_0012F420(...), func_0012F250(...);
 char func_00112250(...), func_00011D20(...);
 extern float D_001E461C, D_001D2B64, D_001D29D8, D_001D2CE0; extern char D_001D2CA0; extern int D_00307DF8;
 int *p = (int *)(b + 0x2e0 + idx * 0x14);
 float *f = (float *)p;
 __declspec(align(16)) char m90[32]; char md0[48]; char m70[16]; char m60[16]; char m50[76]; char mdc[16];
 float v[4]; float w[4]; float e[4]; int u;
 switch (p[1]) {
 case 0:
  func_00110330(*(int *)(p[0] + 0x2c), 0);
  return;
 case 1:
  func_00110330(*(int *)(p[0] + 0x2c), 1);
  p[1] = 2;
  func_00110060(*(int *)(a + 0x2c), m90);
  u = func_00115100(*(int *)(a + 0x98), &D_001D2CA0);
  func_00115170(*(int *)(a + 0x98), u, md0);
  func_0012F2E0(md0, m90);
  func_001105E0(*(int *)(p[0] + 0x2c), md0, 0);
  func_00110000(*(int *)(p[0] + 0x2c));
  f[2] = 2000.0f; f[3] = -10.0f; f[4] = 0;
  return;
 case 2: {
  f[4] = D_001E461C + f[4];
  if (f[4] > D_001D2B64) {
   func_00110330(*(int *)(p[0] + 0x2c), 0);
   p[1] = 0;
  }
  func_00110060(*(int *)(p[0] + 0x2c), m90);
  f[2] = f[2] * D_001D29D8;
  f[3] = D_001E461C * D_001D2CE0 + f[3];
  func_0012ED20(mdc, m70, f[2] * D_001E461C);
  ((float *)mdc)[1] = D_001E461C * f[3] + ((float *)mdc)[1];
  func_0012E590(m60, mdc);
  func_001105E0(*(int *)(p[0] + 0x2c), m90, 0);
  e[0] = *(float *)(D_00307DF8 + 0xe8); e[1] = *(float *)(D_00307DF8 + 0xec);
  e[2] = *(float *)(D_00307DF8 + 0xf0) + *(float *)(D_00307DF8 + 0xfc) + *(float *)(D_00307DF8 + 0xfc);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), md0);
  func_0012F7A0(e, md0);
  v[0] = e[0]; v[1] = e[1]; v[2] = e[2];
  w[0] = 40.0f; w[1] = 40.0f; w[2] = 40.0f;
  func_0012F420(m90);
  func_0012F250(m50, md0, m90);
  if (func_00112250(w, m50, D_00307DF8 + 0xf4) && !func_00011D20(D_00307DF8)) {
   *(char *)(D_00307DF8 + 0x174) = 1;
   *(int *)(D_00307DF8 + 0x160) = p[0];
   p[1] = 3;
  }
  return; }
 case 3:
  f[4] = D_001E461C + f[4];
  if (f[4] > D_001D2B64) {
   func_00110330(*(int *)(p[0] + 0x2c), 0);
   p[1] = 0;
  }
  func_00110060(*(int *)(p[0] + 0x2c), md0);
  f[3] = D_001E461C * D_001D2CE0 + f[3];
  w[0] = 0; w[2] = 0; w[1] = f[3] * D_001E461C;
  func_0012E590(m60, w);
  func_001105E0(*(int *)(p[0] + 0x2c), md0, 0);
  return;
 }
}

float func_00018D90(int param_1)
{
  int func_00110060(...), func_0012F7A0(...), func_0012E6D0(...), func_0012F6D0(...);
  float func_0012EA60(...);
  float func_00131550(float);
  extern int D_00307DF8;
  extern float D_001D2CE8, D_001D2CE4;
  float v[3];
  int b[4], a[4];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[56];
  float r;

  func_00110060(*(int *)(param_1 + 0x2c), m1);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
  a[0] = *(int *)(param_1 + 0xe8);
  a[1] = *(int *)(param_1 + 0xec);
  a[2] = *(int *)(param_1 + 0xf0);
  b[0] = *(int *)(D_00307DF8 + 0xe8);
  b[1] = *(int *)(D_00307DF8 + 0xec);
  b[2] = *(int *)(D_00307DF8 + 0xf0);
  func_0012F7A0(a, m1);
  func_0012F7A0(b, m2);
  func_0012E6D0(v, b, a);
  v[1] = 0.0f;
  func_0012EA60(v);
  func_0012F6D0(v, m1);
  r = -func_00131550(v[0] / v[2]);
  if (r > D_001D2CE8) return D_001D2CE8;
  if (r < D_001D2CE4) r = D_001D2CE4;
  return r;
}

void func_00018EB0(int param_1)
{
  int func_00056D50(...);
  int func_00056C00(...);
  int func_001100A0(...);
  extern float D_001D2CEC, D_001D27EC, D_001D27B8, D_001D29E0, D_001E461C;
  extern char D_001D2CC4[];
  extern int D_00307DF8, D_00307D04;
  int func_000A22B0(...);
  float func_000A2310(...);
  int func_000A2370(...);
  int func_000A22D0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_000463C0(...);
  int func_00046F90(...);
  int func_001156D0(...);
  int func_0012F120(...);
  int func_00068DA0(...);
  int func_00116800(...);
  int func_001155F0(...);
  int func_00116820(...);
  int func_00018A40(...);
  int func_0012F7A0(...);
  int func_0012EA60(...);
  int func_0012F6D0(...);
  int func_00110060(...);
  int *func_0009C7A0(...);
  char func_00011D20(...);
  float func_00018D90(...);
  int *puVar1, *puVar5, *piVar6;
  float fVar2;
  bool bVar3;
  int iVar7;
  int uVar9, uVar10, uVar11;
  float local_74;
  int local_70;
  float local_6c[3];
  float local_60;
  int local_5c;
  float local_58;
  int local_54;
  char local_50[48];
  char local_20[28];

  puVar1 = *(int **)(param_1 + 0x110);
  bVar3 = false;
  switch (*puVar1) {
  case 0:
    puVar1[0x20] = 2;
    func_00056D50(param_1, puVar1 + 0x20);
    break;
  case 1:
    func_00056C00(param_1, puVar1 + 0x20);
    if (puVar1[0x46] != 0x17) goto done;
    local_60 = *(float *)(D_00307DF8 + 0xe8);
    local_5c = *(int *)(D_00307DF8 + 0xec);
    local_58 = *(float *)(D_00307DF8 + 0xf0);
    local_54 = *(int *)(D_00307DF8 + 0xf4);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &local_74);
    func_0012F7A0(&local_60, local_74);
    local_6c[0] = local_60 - *(float *)&puVar1[0x6e];
    local_6c[1] = 0.0f;
    local_6c[2] = local_58 - *(float *)&puVar1[0x70];
    if (D_001D2CEC <= local_6c[0] * local_6c[0] + local_6c[2] * local_6c[2]) goto done;
    func_0012EA60(local_6c);
    func_001100A0(*(int *)(param_1 + 0x2c), &local_70);
    func_0012F6D0(local_6c, local_70);
    if (local_6c[2] <= D_001D27EC) goto done;
    puVar5 = func_0009C7A0(param_1, D_001D2CC4, 0);
    uVar11 = puVar5[2]; uVar10 = puVar5[1]; uVar9 = *puVar5;
  L28c1:
    func_000A22B0(param_1 + 100, 1, uVar9, uVar10, uVar11, 0x3e4ccccd);
    *puVar1 = 2;
    *(char *)&puVar1[0xb7] = 1;
    goto done;
  case 2:
    if (func_00011D20(param_1) == 0) {
      bVar3 = true;
      if (*(char *)&puVar1[0xb7] == 0) {
        bVar3 = false;
      } else if (*(float *)&puVar1[0xb6] <= func_000A2310(param_1 + 100)) {
        *(char *)&puVar1[0xb7] = 0;
        iVar7 = 0;
        piVar6 = puVar1 + 0xb9;
        do {
          if (*piVar6 == 0) { puVar1[iVar7 * 5 + 0xb9] = 1; break; }
          iVar7++;
          piVar6 += 5;
        } while (iVar7 < 3);
      }
      if (func_000A2370(param_1 + 100) != 0) goto done;
      puVar5 = (int *)puVar1[0x21];
      *puVar1 = 3;
      func_000A22B0(param_1 + 100, 2, puVar5[0], puVar5[1], puVar5[2], 0x3e4ccccd);
      puVar1[199] = 0;
      local_60 = *(float *)(D_00307DF8 + 0xe8);
      local_5c = *(int *)(D_00307DF8 + 0xec);
      local_58 = *(float *)(D_00307DF8 + 0xf0);
      local_54 = *(int *)(D_00307DF8 + 0xf4);
      func_001100A0(*(int *)(D_00307DF8 + 0x2c), &local_70);
      func_0012F7A0(&local_60, local_70);
      local_6c[0] = local_60 - *(float *)&puVar1[0x6e];
      local_6c[1] = 0.0f;
      local_6c[2] = local_58 - *(float *)&puVar1[0x70];
      if (D_001D2CEC <= local_6c[0] * local_6c[0] + local_6c[2] * local_6c[2]) goto done;
      func_0012EA60(local_6c);
      func_001100A0(*(int *)(param_1 + 0x2c), &local_74);
      func_0012F6D0(local_6c, local_74);
      if (local_6c[2] <= D_001D27EC) goto done;
      puVar5 = func_0009C7A0(param_1, D_001D2CC4, 0);
      uVar11 = puVar5[2]; uVar10 = puVar5[1]; uVar9 = *puVar5;
      goto L28c1;
    }
    func_000A22D0(param_1 + 100);
    break;
  case 3:
    if (func_00011D20(param_1) != 0) {
      func_000A22D0(param_1 + 100);
      *puVar1 = 1;
    }
    fVar2 = D_001E461C + *(float *)&puVar1[199];
    *(float *)&puVar1[199] = fVar2;
    if (fVar2 <= D_001D27EC) goto done;
    *puVar1 = 1;
    func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
    func_00045D00(puVar1[0x3a], puVar1 + 0x6e);
    func_00045C20(puVar1[0x3a], 1, 0);
    if (func_000463C0(puVar1[0x3a], local_20, puVar1[0x3d]) == 0) {
      puVar5 = (int *)puVar1[0x34];
      func_000A22B0(param_1 + 100, 2, puVar5[0], puVar5[1], puVar5[2], 0x3e4ccccd);
      func_00046F90(puVar1[0x3a], *(int *)puVar1[0x35], D_001E461C, puVar1[0x42], 0, 0);
      puVar1[0x46] = 0x17;
    } else {
      puVar1[0x46] = 0x11;
    }
    break;
  default:
    goto done;
  }
  *puVar1 = 1;
done:
  if (puVar1[0x46] == 0x83) *puVar1 = 4;
  if (bVar3) {
    local_74 = func_00018D90(param_1);
    *(char *)&puVar1[0xcb] = 0;
  } else {
    local_74 = 0.0f;
  }
  if (*(char *)&puVar1[0xcb] == 0) {
    if (*(float *)&puVar1[200] == D_001D27B8 && !bVar3) {
      *(char *)&puVar1[0xcb] = 1;
      func_001156D0(*(int *)(param_1 + 0x98));
    }
    if (*(char *)&puVar1[0xcb] == 0) {
      if (local_74 <= *(float *)&puVar1[200] + D_001D29E0) {
        if (*(float *)&puVar1[200] - D_001D29E0 <= local_74)
          *(float *)&puVar1[200] = local_74;
        else
          *(float *)&puVar1[200] = *(float *)&puVar1[200] - D_001D29E0;
      } else {
        *(float *)&puVar1[200] = *(float *)&puVar1[200] + D_001D29E0;
      }
      func_0012F120(local_50);
      local_54 = puVar1[200];
      local_60 = 0.0f;
      local_5c = 0x3f800000;
      local_58 = 0.0f;
      func_00068DA0(local_50, &local_60, 0);
      func_00116800(D_00307D04);
      func_001155F0(*(int *)(param_1 + 0x98), puVar1[0xca], local_50);
      func_00116820();
    }
  }
  iVar7 = 0;
  do {
    func_00018A40(param_1, puVar1, iVar7);
    iVar7++;
  } while (iVar7 != 3);
}

int _func_00019440(int param_1) { func_000487A0(D_00307D10, *(int *)(*(int *)(param_1 + 0x110) + 0xE8)); return func_00116FB0(*(int *)(param_1 + 0x110)); }

void *func_00019480(void *arg)
{
    void *p = func_00116A90(0x160, 1, 1);
    unsigned int *dst = (unsigned int *)p;
    unsigned int *src = (unsigned int *)arg;
    for (int i = 0x44; i != 0; --i)
        *dst++ = *src++;
    *((unsigned char *)p + 0x12) = 0xC;
    func_0009DAF0(p);
    func_00012D60(p, 0x28);
    return p;
}

void func_000194C0(char *p)
{
  int func_00110300(int, void *, int);
  float *func_0009C7A0(void *, void *, int);
  extern char D_001D2D40, D_001D2D34, D_001D2D28, D_001D2D20, D_001D2D14, D_001D2D08, D_001D2CFC, D_001D2CF0;
  extern float D_001D28E4;

  *(int *)(p + 0x120) = 0;
  *(int *)(p + 0x110) = func_00110300(*(int *)(p + 0x2c), &D_001D2D40, 0x18);
  *(int *)(p + 0x114) = func_00110300(*(int *)(p + 0x2c), &D_001D2D34, 0x18);
  *(int *)(p + 0x118) = func_00110300(*(int *)(p + 0x2c), &D_001D2D28, 0x18);
  *(int *)(p + 0x11c) = func_00110300(*(int *)(p + 0x2c), &D_001D2D20, 0x18);
  *(int *)(p + 0x12c) = *(int *)func_0009C7A0(p, &D_001D2D14, 0);
  *(float *)(p + 0x130) = (float)((long double)*func_0009C7A0(p, &D_001D2D08, 0) * D_001D28E4);
  *(int *)(p + 0x134) = *(int *)func_0009C7A0(p, &D_001D2CFC, 0);
  {
    float v = (float)((long double)*func_0009C7A0(p, &D_001D2CF0, 0) * D_001D28E4);
    *(int *)(p + 0x120) = 0;
    *(char *)(p + 0x150) = 1;
    *(float *)(p + 0x138) = v;
  }
}

