/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_0005EB20(char param_1) { __declspec(align(16)) volatile char local[204]; local[0] = param_1; }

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
