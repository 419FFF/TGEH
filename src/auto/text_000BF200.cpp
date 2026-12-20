/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
struct Mtx { __declspec(align(16)) float f[12]; };

void _func_000BF200(void){
 extern int D_00314D90;
 int *p=(int *)(*(int *)(D_00314D90+0x110)+8);
 int n=3;
 do{
  int *q=p-1;
  int a=*q; unsigned char f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[0]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[1]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[2]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[3]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  p+=5; --n;
 }while(n);
}

#pragma optimize("y", on)
void _func_000BF2B0(void)
{
  int _func_0009C590(...);
  extern int D_00314D90, D_00307D04, D_00307D10, D_00314D94, D_00314E40, D_00314DE0, D_00314DBC;
  extern char D_001D9794, D_001D98B8, D_001D98AC, D_001D98A0, D_001D9894, D_001D9888, D_001D69C8;
  extern char D_001D9874, D_001D9860, D_001D984C, D_001D9830, D_001D9814, D_001D97F8, D_001D97E0;
  extern char D_001D9688, D_001D97D4, D_001D29C7, D_001D97BC;
  int _func_00116800(...);
  int _func_00116A90(...);
  int _func_0013E469(...);
  int _func_0009CBE0(...);
  int _func_0004FA80(...);
  int _func_001060A0(...);
  int _func_00048720(...);
  int _func_00110300(...);
  int *_func_0009C7A0(...);
  int _func_00131990(...);
  int _func_000A1BB0(...);
  int _func_0011BF40(...);
  int _func_00116820(...);
  int iVar1, iVar3, iVar5;
  int *puVar2;
  int *local_6c;
  char local_68[104];

  iVar1 = _func_0009C590(&D_001D9794);
  D_00314D90 = iVar1;
  _func_00116800(D_00307D04);
  puVar2 = (int *)_func_00116A90(0x484, 1, 1);
  *(int **)(iVar1 + 0x110) = puVar2;
  iVar3 = 0;
  local_6c = puVar2 + 1;
  do {
    iVar3 = iVar3 + 1;
    _func_0013E469(local_68, &D_001D98B8, iVar3);
    *local_6c = _func_0009CBE0(local_68);
    local_6c = local_6c + 1;
  } while (iVar3 < 0xf);
  local_6c = puVar2 + 0x10;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    _func_0013E469(local_68, &D_001D98AC, iVar3);
    *local_6c = _func_0009CBE0(local_68);
    local_6c = local_6c + 1;
  } while (iVar3 < 0x2d);
  *puVar2 = 0x11;
  _func_0004FA80(iVar1, puVar2 + 0x41);
  iVar3 = _func_001060A0(&D_001D98A0, iVar1);
  puVar2[0x5b] = _func_00048720(D_00307D10, 0x11, iVar3);
  puVar2[0x3f] = 0;
  iVar3 = _func_00110300(*(int *)(iVar1 + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(iVar3 + 0x20) &= 0xfffe;
  iVar3 = _func_00110300(*(int *)(iVar1 + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(iVar3 + 0x20) &= 0xfffe;
  iVar3 = _func_00110300(*(int *)(iVar1 + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(iVar3 + 0x20) &= 0xfffe;
  iVar3 = _func_0009CBE0(&D_001D9874);
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar3 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(iVar3 + 0x20) |= 1;
  iVar3 = _func_0009CBE0(&D_001D9860);
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar3 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(iVar3 + 0x20) |= 1;
  iVar3 = _func_0009CBE0(&D_001D984C);
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar5 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(iVar5 + 0x20) |= 1;
  iVar3 = _func_00110300(*(int *)(iVar3 + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(iVar3 + 0x20) |= 1;
  puVar2 = _func_0009C7A0(iVar1, &D_001D9830, 0);
  *(int *)(*(int *)(iVar1 + 0x110) + 0x470) = *puVar2;
  puVar2 = _func_0009C7A0(iVar1, &D_001D9814, 0);
  *(int *)(*(int *)(iVar1 + 0x110) + 0x474) = *puVar2;
  puVar2 = _func_0009C7A0(iVar1, &D_001D97F8, 0);
  *(int *)(*(int *)(iVar1 + 0x110) + 0x478) = *puVar2;
  D_00314D94 = 0;
  *(char *)(*(int *)(iVar1 + 0x110) + 0x480) = 0;
  _func_00131990(&D_001D97E0);
  D_00314E40 = _func_000A1BB0(iVar1, &D_001D9688);
  D_00314DE0 = _func_000A1BB0(iVar1, &D_001D97D4);
  _func_00131990(&D_001D29C7);
  D_00314DBC = _func_0011BF40(&D_001D97BC, 0);
  _func_00116820();
}
int func_000BF580(int param_1, float param_2)
{
  int func_001100A0(...);
  extern int D_00307DF8;
  int func_0012F7A0(...);
  double func_0012EA60(...);
  double func_00047510(int, int);
  double func_00012070(int, int);
  extern int D_00314D90;
  int func_000475E0(...);
  int func_001105E0(...);
  double func_00131210(int);
  int iVar1;
  float r;
  float s;
  __declspec(align(16)) float local_50[16];
  unsigned int local_60[4];
  unsigned int local_88[4];

  func_001100A0(*(int *)(D_00307DF8 + 0x2c), local_88);
  local_60[0] = *(unsigned int *)(D_00307DF8 + 0xe8);
  local_60[1] = *(unsigned int *)(D_00307DF8 + 0xec);
  local_60[2] = *(unsigned int *)(D_00307DF8 + 0xf0);
  local_60[1] = 0;
  func_0012F7A0(local_60, local_88[2]);
  {
    float local_84[3];
    local_84[0] = (float)((double)*(float *)&local_60[0] - (double)*(float *)(param_1 + 0x23c));
    *(int *)&local_84[1] = 0;
    local_84[2] = (float)((double)*(float *)&local_60[2] - (double)*(float *)(param_1 + 0x244));
    func_0012EA60(local_84);
    r = (float)func_00047510(*(int *)&local_84[0], *(int *)&local_84[2]);
  }
  s = (float)func_00012070(*(int *)(param_1 + 0x25c), *(int *)&r);
  if ((double)s > (double)param_2) {
    *(float *)(param_1 + 0x25c) = (float)((double)param_2 + (double)*(float *)(param_1 + 0x25c));
  } else if ((double)s < -(double)param_2) {
    *(float *)(param_1 + 0x25c) = (float)((double)*(float *)(param_1 + 0x25c) - (double)param_2);
  } else {
    *(float *)(param_1 + 0x25c) = r;
  }
  iVar1 = D_00314D90;
  {
    unsigned int local_78[3];
    unsigned int local_6c[3];
    local_6c[0] = 0;
    local_6c[1] = 0x3f800000;
    local_6c[2] = 0;
    local_78[0] = *(unsigned int *)(D_00314D90 + 0xe8);
    local_78[1] = *(unsigned int *)(D_00314D90 + 0xec);
    local_78[2] = *(unsigned int *)(D_00314D90 + 0xf0);
    local_78[1] = 0;
    func_000475E0(local_50, local_78, param_1 + 0x23c, *(int *)(param_1 + 0x25c), local_6c);
  }
  func_001105E0(*(int *)(iVar1 + 0x2c), local_50, 0);
  if (func_00131210(*(int *)&s) < (double)param_2) {
    return 1;
  }
  return 0;
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_000BF730(int *p)
{
  extern int D_00314D90;
  extern int D_00307DF8;
  extern float D_00314E50;
  extern float D_001D322C;
  extern float D_00314E5C;
  int func_00110060(...);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int s;
  if (p[0x3f] < 6) {
    func_00110060(*(int *)(D_00314D90 + 0x2c), a);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), b);
    s = *p;
    if (s != 0xc && s != 0xb && s != 0x17 && s != 0 && s != 1 && s != 0xe && s != 0x13 &&
        s != 0xd && s != 0x11 && (s != 0x12 || !(D_00314E50 < 1.0f))) {
      float dx = b[12] - a[12];
      float dz = b[14] - a[14];
      if (dx * dx + dz * dz < D_001D322C) {
        char *q;
        char c;
        *p = 0x16;
        q = (char *)D_00307DF8 + 0x150;
        c = q[0x25];
        D_00314E5C = 0.0f;
        if (c == 0) {
          *(int *)(q + 0x10) = D_00314D90;
          q[0x24] = 1;
          *(float *)(q + 0x28) = 0.0f;
          *(float *)(q + 0x1c) = 1.0f;
        }
      }
    }
  }
}
#pragma optimize("", on)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
void _func_000BF860(int *param_1)
{
    int func_00110060(...);
    double func_0012EA60(...);
    double func_00131760(...);
    int func_00103210(...);
    int func_00103990(...);
    int func_000BE0C0(...);
    int func_0009C590(...);
    int func_0012FE20(...);
    int func_0012F910(...);
    int func_000BDF50(...);
    extern float D_00314E68, D_001E461C, D_001D27EC, D_00314D30, D_00314D80, D_00314D38, D_00314D88;
    extern float D_001D35FC, D_001D27FC, D_00314E30, D_00314E38, D_001D3330, D_001D8FB0, D_001D35F8;
    extern float D_00314D34, D_001D98C4, D_001D2868;
    extern char D_00314E64, D_00314E65, D_00314E6C;
    extern char D_00314E00, D_001D98E4, D_001D98C8, D_001D9794, D_00314D00, D_00314D50;
    extern int D_00307DF8, D_00314D90;
    int iVar2;
    float local_a4[4];
    float local_94;
    __declspec(align(16)) float local_90[12];
    float local_60[4];
    __declspec(align(16)) float local_50[16];

    if (*param_1 == 0xc) {
        D_00314E68 = (float)((double)D_001E461C + (double)D_00314E68);
        if (D_00314E64 == 0 && (double)D_00314E68 > (double)D_001D27EC) {
            func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314E00);
            local_a4[0] = (float)((double)D_00314D30 - (double)D_00314D80);
            local_a4[1] = 0.0f;
            local_a4[3] = 0.0f;
            local_a4[2] = (float)((double)D_00314D38 - (double)D_00314D88);
            func_0012EA60(local_a4);
            D_00314E30 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[0] * (double)D_001D35FC + (double)D_00314E30);
            D_00314E64 = 1;
            D_00314E38 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[2] * (double)D_001D35FC + (double)D_00314E38);
        }
        if ((double)D_00314E68 > (double)D_001D3330 && D_00314E65 == 0) {
            func_00103990(func_00103210(&D_001D98E4, 0));
            D_00314E65 = 1;
            D_00314E6C = 1;
        }
        if ((double)D_00314E68 <= (double)D_001D8FB0) goto L_end;
        if (D_00314E65 != 0) {
            func_00103990(func_00103210(&D_001D98C8, 0));
            func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
            iVar2 = D_00307DF8;
            if (fabs((double)local_50[14] - (double)D_00314E30) < (double)D_001D35F8 &&
                fabs((double)local_50[12] - (double)D_00314E38) < (double)D_001D35F8 &&
                *(char *)(D_00307DF8 + 0x175) == 0) {
                *(int *)(D_00307DF8 + 0x160) = D_00314D90;
                *(char *)(iVar2 + 0x174) = 1;
                *(int *)(iVar2 + 0x178) = 0;
                *(int *)(iVar2 + 0x16c) = 0x3f800000;
            }
        }
        D_00314E68 = 0.5f;
    } else {
        D_00314E68 = 0.0f;
    }
    D_00314E64 = 0;
    D_00314E65 = 0;
L_end:
    func_000BE0C0();
    if (D_00314E65 != 0) {
        iVar2 = func_0009C590(&D_001D9794);
        func_00110060(*(int *)(iVar2 + 0x2c), &D_00314D00);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314D50);
        local_94 = (float)(func_00131760() * (double)D_001D2868);
        func_0012FE20(local_90, 0, *(int *)&local_94, 0);
        func_0012F910(local_90, 0x3f19999a);
        local_60[1] = (float)((double)D_00314D34 + (double)D_001D98C4);
        local_60[0] = D_00314E30;
        local_a4[0] = D_00314E30;
        local_a4[1] = D_00314D34;
        local_60[2] = D_00314E38;
        local_60[3] = 1.0f;
        local_a4[2] = D_00314E38;
        func_000BDF50(local_60, local_a4);
    }
}

#pragma optimize("y", on)
void func_000BFB40(char param_1)
{
  int func_0009C590(...);
  extern char D_001D9794;
  int func_00110060(...);
  int func_0012E6D0(...);
  double func_0012EA60(...);
  int func_0012EE00(...);
  extern unsigned int *D_00314E54;
  extern int D_00314D90, D_00307DF8;
  extern float D_001D541C;
  int func_00103210(...);
  extern char D_001D9904;
  int func_00102E80(...);
  unsigned int *puVar1;
  unsigned int uVar2;
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float m1[16];
  float c[3];
  unsigned int a[3];
  unsigned int b[3];
  double d, e;

  func_0009C590(&D_001D9794);
  puVar1 = *(unsigned int **)(D_00314D90 + 0x110);
  func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
  if (param_1 != 0) {
    func_0012E6D0(a, &m2[12], &m1[12]);
    a[1] = 0;
    func_0012EA60(a);
    b[0] = 0;
    b[1] = 0x3f800000;
    b[2] = 0;
    func_0012EE00(c, b, a);
    func_0012EA60(c);
    func_0012EE00(b, a, c);
    func_0012EA60(b);
    puVar1 = D_00314E54;
    d = c[0];
    *(float *)&D_00314E54[0x368] = (float)d;
    puVar1[0x369] = ((unsigned int *)c)[1];
    puVar1[0x36a] = ((unsigned int *)c)[2];
    puVar1[0x36c] = b[0];
    puVar1[0x36d] = b[1];
    puVar1[0x36e] = b[2];
    puVar1[0x370] = a[0];
    puVar1[0x371] = a[1];
    puVar1[0x372] = a[2];
    puVar1[0x374] = ((unsigned int *)m1)[12];
    e = m1[13];
    e = e + D_001D541C;
    *(float *)&puVar1[0x375] = (float)e;
    puVar1[0x376] = ((unsigned int *)m1)[14];
    *puVar1 = 0x3f800000;
    return;
  }
  uVar2 = func_00103210(&D_001D9904);
  func_00102E80(uVar2);
  *puVar1 = 0x11;
}
#pragma optimize("", on)
