/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

__declspec(noinline) void func_0005EB20(char param_1) { __declspec(align(16)) volatile char local[204]; local[0] = param_1; }

void _func_0005F110(void)
{
  int func_00110420(...);
  extern undefined4 D_00313B60;
  int func_00110480(...);
  extern undefined4 D_002EED64;
  int func_00110060(...);
  extern float D_001D541C;
  extern undefined4 D_002EEC00;
  extern undefined4 D_002EECA0;
  int func_001105E0(...);
  int func_00110000(...);
  int func_0012ED50(...);
  extern undefined4 D_002EEF08;
  extern float D_002EEF00;
  int func_0012E5C0(...);
  extern float D_002EEF0C;
  extern float D_001D2B98;
  int func_00130620(...);
  extern undefined4 D_002EEF10;
  extern undefined4 D_002EEF14;
  extern undefined4 D_002EEE68;
  float __cdecl func_00131300(float);
  extern float D_001D27B0;
  extern float D_001D5410;
  extern float D_002EEC50, D_002EECA8;
  longdouble lVar1;
  undefined1 local_90 [48];
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [48];
  undefined1 local_30 [16];
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  func_00110420(D_00313B60,**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110480(**(undefined4 **)(*(int *)(D_002EED64 + 0x2c) + 0x2c),D_00313B60,8);
  func_00110060(*(undefined4 *)(D_002EED64 + 0x2c),local_50);
  local_1c = (float)((double)local_1c + (double)D_001D541C);
  func_00110060(D_00313B60,local_90);
  if ((D_002EEC00 == 1) || (D_002EECA0 == 1)) {
    local_5c = local_1c; local_58 = local_18; local_60 = local_20; local_54 = local_14;
    func_001105E0(D_00313B60,local_90,0);
    func_00110000(D_00313B60);
  } else {
    func_0012ED50(((undefined *)&D_002EEF08),local_30,-D_002EEF00);
    func_0012E5C0(((undefined *)&D_002EEF08),&local_20);
    D_002EEF0C = (float)((double)D_002EEF0C + (double)D_001D2B98);
    func_00130620(local_90,((undefined *)&D_002EEF08),&local_20,0);
    local_5c = D_002EEF0C; local_58 = D_002EEF10; local_60 = D_002EEF08; local_54 = D_002EEF14;
    func_001105E0(D_00313B60,local_90,0);
  }
  local_5c = D_002EEF0C; local_58 = D_002EEF10; local_60 = D_002EEF08; local_54 = D_002EEF14;
  func_001105E0(D_00313B60,local_90,1);
  func_00110000(D_00313B60);
  D_002EEE68 = 0x41f00000;
  lVar1 = (longdouble)func_00131300(0x3f1c61aa);
  D_002EEC50 = (float)((longdouble)D_001D27B0 / lVar1);
  D_002EECA8 = (float)(((longdouble)D_001D27B0 / lVar1) * (longdouble)D_001D5410);
}

void func_0005F2F0(void) {
    extern int D_002EEC50;
    extern int D_002EECA8;
    D_002EEC50 = 1075419546;
    D_002EECA8 = 1078774989;
}

#pragma optimize("y", on)
void func_0005F310(char param_1)
{
  extern float D_002EEEE0;
  extern float D_002EEEDC;
  extern undefined4 D_002EED18;
  int func_000F8F40(...);
  extern undefined4 D_00313B60;
  int func_00110060(...);
  extern undefined4 D_002EED64;
  int func_0005DB00(...);
  int func_000606C0(...);
  extern float D_002EEE94;
  extern float D_002EEE6C;
  extern float D_001D27EC;
  extern float D_002EEEF8;
  extern float D_002EEEE8;
  extern float D_002EEF0C;
  extern float D_002EEEFC;
  extern float D_002EEEEC;
  extern float D_002EEF00;
  extern float D_002EEEF0;
  extern float D_001D2D4C;
  extern float D_002EEF08;
  extern float D_002EEF10;
  extern undefined4 D_002EEF14;
  int func_0012F610(...);
  int func_0012E590(...);
  int func_00130620(...);
  extern undefined D_002EEE70;
  int func_001105E0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_0012E760(...);
  extern undefined D_002EEECC;
  extern undefined D_002EEEB0;
  void _func_0005F110(void);
  int func_00060980(...);
  char func_0005DE30(void);
  char func_00060B60(float *, float *, float *);
  void func_0012E6D0(float *, float *, float *);
  float func_0012EA60(float *);
  void func_0012ECA0(float *, float);
  int func_00060AA0(...);

  int func_0005E650(...);
  extern float D_002EEE98;
  extern float D_001D35F8;
  float func_0012E7B0(float *, float *);
  extern float D_001D27FC;
  int func_00110000(...);
  extern undefined4 D_002EEF78;
  extern undefined4 D_002EEF74;
  extern float D_001D2888;
  extern undefined4 D_00307C08;
  extern undefined4 D_00307C04;
  extern undefined4 D_00307DF8;
  extern undefined4 D_002ED780;
  extern float D_002EEE88;
  extern float D_002EEE9C;
  int func_00063F10(...);
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double fVar6;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double lVar13;
  __m128 alignment = _mm_setzero_ps();
  float local_90[16];
  float local_50[16];
  
  float distance[3];
  float camera[3];
  float target[3];
  *(int *)&D_002EEEE0 = 0x40000000;
  *(int *)&D_002EEEDC = 0x3f800000;
  D_002EED18 = func_000F8F40(**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110060(*(undefined4 *)(D_002EED64 + 0x2c),local_50);
  func_0005DB00();
  uVar12 = 0;
  do {
    func_000606C0(&D_002EEE94);
    fVar6 = (double)D_002EEE6C * D_002EEEDC * D_002EEEE0 * D_001D27EC;
    volatile float (&trial)[3] = distance;
    trial[0] = (D_002EEEF8 - D_002EEEE8) * fVar6 + D_002EEEE8;
    trial[1] = (D_002EEEFC - D_002EEEEC) * fVar6 + D_002EEEEC;
    double local_a8 = (D_002EEF00 - D_002EEEF0) * fVar6 + D_002EEEF0;
    if (param_1 == '\0') {
      local_a8 = local_a8 * D_001D2D4C;
    }
    D_002EEF08 = 0.0f;
    *(int *)&D_002EEF0C = *(volatile int *)&trial[1];
    D_002EEF10 = 0.0f;
    if (uVar12 == 0 || uVar12 == 4) {
      D_002EEF10 = local_a8;
    } else if (uVar12 == 1) {
      D_002EEF10 = -local_a8;
    } else if (uVar12 == 2) {
      D_002EEF08 = local_a8;
    } else if (uVar12 == 3) {
      D_002EEF08 = -local_a8;
    }
    D_002EEF14 = 0x3f800000;
    func_0012F610(&D_002EEF08,local_50);
    func_0012E590(&D_002EEF08,&D_002EEE94);
    func_00130620(local_90,&D_002EEF08,((undefined *)&D_002EEE70),0);
    ((int *)local_90)[13] = *(int *)&D_002EEF0C;
    ((int *)local_90)[14] = *(int *)&D_002EEF10;
    ((int *)local_90)[12] = *(int *)&D_002EEF08;
    ((int *)local_90)[15] = D_002EEF14;
    func_001105E0(D_00313B60,local_90,0);
    if (**(int **)(D_00313B60 + 0x2c) != 0) {
      func_00110420(**(int **)(D_00313B60 + 0x2c),D_00313B60);
    }
    func_00110480(**(undefined4 **)(*(int *)(D_002EED64 + 0x2c) + 0x2c),D_00313B60,8);
    func_0012E760(((undefined *)&D_002EEECC));
    uVar3 = D_002EEEB0;
    _func_0005F110();
    D_002EEEB0 = uVar3;
    func_00060980();
    uVar10 = 0;
    bVar2 = true;
    do {
      if (!bVar2) break;
      bVar2 = false;
      if (func_0005DE30()) bVar2 = true;
      cVar9 = func_00060B60(&D_002EEE94,&D_002EEF08,&D_002EEF08);
      if (cVar9 != '\0') {
        func_0012E6D0(distance,&D_002EEE94,&D_002EEF08);
        func_0012EA60(distance);
        func_0012ECA0(distance,30.0f);
        func_0012E590(&D_002EEF08,distance);
        bVar2 = true;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 10);
    func_00060AA0();
    func_0005EB20(0);
    iVar11 = 0x14;
    do {
      func_0005E650();
      func_0005EB20(1);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    cVar8 = func_00060B60(&D_002EEE94,&D_002EEF08,&D_002EEF08);
    if (!cVar8 && (double)D_002EEE98 - D_001D35F8 < D_002EEF0C &&
        func_0012E7B0(&D_002EEF08, &D_002EEE94) > D_001D27FC)
      break;
  } while (++uVar12 < 5);
  *(int *)&D_002EEEDC = 0x3f800000;
  func_00110000(D_00313B60);
  uVar4 = D_002EEF74;
  uVar5 = D_002EEF78;
  camera[1] = (double)D_002EEF0C + D_001D2888;
  unsigned int count = D_00307C04;
  D_002EEF74 = D_00307C08;
  ((int *)camera)[2] = *(int *)&D_002EEF10;
  ((int *)camera)[0] = *(int *)&D_002EEF08;
  ((int *)target)[0] = *(int *)&D_002EEF08;
  ((int *)target)[1] = *(int *)&D_002EEF0C;
  D_002EEF78 = count;
  ((int *)target)[2] = *(int *)&D_002EEF10;
  const int mode = **(int **)(D_00307DF8 + 0x110);
  if (mode == 0x13 || (mode == 0x43 && D_002ED780 == 0x13)) {
    ((int *)camera)[0] = *(int *)&D_002EEF08;
    ((int *)camera)[1] = *(int *)&D_002EEF0C;
    ((int *)camera)[2] = *(int *)&D_002EEF10;
    D_002EEEB0 = 1;
    *(int *)&D_002EEE88 = 0x461c4000;
    ((int *)target)[0] = *(int *)&D_002EEE94;
    ((int *)target)[1] = *(int *)&D_002EEE98;
    ((int *)target)[2] = *(int *)&D_002EEE9C;
LAB_00002c2c:
    cVar8 = func_00060B60(camera,target,target);
    if (cVar8 != '\0') {
      if (target[1] > D_002EEF0C) {
        D_002EEEB0 = 1;
        D_002EEE88 = target[1] - D_002EEF0C;
      } else {
        D_002EEEB0 = 0;
        *(int *)&D_002EEE88 = 0;
      }
    }
  }
  else {
    uVar12 = 0;
    D_002EEEB0 = 0;
    *(int *)&D_002EEE88 = 0;
    if (count != 0) {
      do {
        iVar11 = *(int *)(D_002EEF74 + uVar12 * 4);
        piVar1 = *(int **)(iVar11 + 0x2c);
        if (((piVar1 == (int *)0x0) || ((*(byte *)(*piVar1 + 0x20) & 1) == 0)) &&
           (iVar11 = func_000F8F40(iVar11),
           *(int *)(iVar11 + 0xe0) == **(int **)(D_00313B60 + 0x2c))) goto LAB_00002c2c;
        uVar12 = uVar12 + 1;
      } while (uVar12 < D_002EEF78);
    }
  }
  D_002EEF74 = uVar4;
  D_002EEF78 = uVar5;
  func_00063F10();
  return;
}

void _func_0005F7D0(int param_1)
{
  extern int _D_00313B60;
  int _func_00110420(...); int _func_001100A0(...); int _func_0012E5F0(...); int _func_0012E6D0(...); int _func_0012E590(...); int _func_00110480(...);
  extern char _D_002EEF08, _D_002EEE94, _D_002EEE70;
  int local_34;
  char local_30[16];
  char local_20[16];
  char local_10[16];
  int uVar1 = **(int **)(_D_00313B60 + 0x2c);
  _func_00110420(_D_00313B60,uVar1);
  _func_001100A0(param_1,&local_34);
  _func_0012E5F0(local_10,param_1,local_34 + 0x30);
  _func_001100A0(uVar1,&local_34);
  _func_0012E5F0(local_20,uVar1,local_34 + 0x30);
  _func_0012E6D0(local_30,local_10,local_20);
  _func_0012E590(_D_00313B60 + 0x70,local_30);
  _func_0012E590(_D_00313B60 + 0xb0,local_30);
  _func_0012E590(&_D_002EEF08,local_30);
  _func_0012E590(&_D_002EEE94,local_30);
  _func_0012E590(&_D_002EEE70,local_30);
  _func_00110480(param_1,_D_00313B60,8);
}

#pragma optimize("y", off)

void func_0005F8B0(void) {
    extern char D_002EEEA4;
    extern char D_002EEE84;
    extern int D_002EEE8C;
    extern int D_002EEE90;
    extern int D_002EEE80;
    int func_000A2DF0(...);
    D_002EEEA4 = 0;
    D_002EEE84 = 0;
    D_002EEE8C = 0;
    D_002EEE90 = 0;
    D_002EEE80 = 0;
    func_000A2DF0(0);
}

extern float D_001D27B8,D_001D27B0;
extern void __cdecl func_0012F810(float*,int,int);
#pragma optimize("y", on)
unsigned char __cdecl _func_0005F8E0(int p,int q,float *out,int axis)
{
 float v[12]; double t,d; int n; n=0;
 func_0012F810(v,p,q);
 func_0012F810(v+4,p+0x10,q);
 func_0012F810(v+8,p+0x20,q);
 d=v[5-axis]-v[1-axis];
 if(d!=D_001D27B8) {
  t=v[5-axis]/d;
  if(t>=D_001D27B8 && t<=D_001D27B0){
   out[0]=t*v[axis]+(D_001D27B0-t)*v[axis+4];
   out[1]=t*v[2]+(D_001D27B0-t)*v[6];
   ++n;
  }
 }
 d=v[9-axis]-v[5-axis];
 if(d!=D_001D27B8){
  t=v[9-axis]/d;
  if(t>=D_001D27B8 && t<=D_001D27B0){
   out[n*2]=(D_001D27B0-t)*v[axis+8]+t*v[axis+4];
   out[n*2+1]=(D_001D27B0-t)*v[10]+t*v[6];
   ++n;
  }
 }
 d=v[1-axis]-v[9-axis];
 if(d!=D_001D27B8){
  t=v[1-axis]/d;
  if(t>=D_001D27B8 && t<=D_001D27B0){
   out[n*2]=(D_001D27B0-t)*v[axis]+t*v[axis+8];
   out[n*2+1]=(D_001D27B0-t)*v[2]+t*v[10];
   ++n;
  }
 }
 return n==2;
}
#pragma optimize("", on)
