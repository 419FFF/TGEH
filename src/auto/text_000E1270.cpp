/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

#pragma optimize("g", on)
#pragma optimize("a", on)

#pragma optimize("", on)

void func_000E1270(int a0) {
    extern int D_0031FEC4;
    D_0031FEC4 = a0;
}

void func_000E1280(int a,int b,float c) {
 extern int D_0031FEE4,D_0031FEEC,D_0031FE8C; extern volatile float D_0031FEBC; extern int D_0031FE88,D_0031FE90;
 int func_001031A0(...); int func_00103960(...);
 D_0031FEBC=-c; D_0031FE88=a; D_0031FE90=b;
 func_001031A0(D_0031FEE4,0x3f800000);
 func_00103960(D_0031FEE4,D_0031FEEC,1);
 D_0031FE8C=5;
}

void func_000E12E0(void)
{
  extern unsigned char D_0031151C;
  extern char D_001DBB60;
  int find_object_by_name(...);
  int func_00044C90(...);
  int func_000A4010(...);
  int func_0005F310(...);
  int local[3];
  int b;
  int v;
  b = D_0031151C;
  local[0] = 0;
  local[1] = 0;
  local[2] = 0x42c80000;
  v = find_object_by_name(&D_001DBB60);
  func_00044C90(v, local);
  func_000A4010(b);
  func_0005F310(0);
}

