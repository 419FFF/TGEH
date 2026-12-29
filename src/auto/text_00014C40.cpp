/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
#include "thrown.h"

#pragma optimize("y", on)

float func_00014C40(int p, int q, int r)
{
  char func_00012120(...); int MatrixStore(...); int func_0012F7A0(...); int node_get_scene(...);
  int func_00069540(...); int node_copy_front_matrix(...); char func_0011AFD0(...);
  extern float float_1_0; extern float float_0_0;
  V3 *ps = (V3*)(p + 0xf4); V3 *pd = (V3*)(p + 0xe8);
  struct { int cnt; int list[602]; int n; } buf;
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float m2[4][4];
  V3 a; int b[4];
  int i;
  if (func_00012120(p, pd, ps, q, r)) return float_1_0;
  a = *ps;
  MatrixStore(m, q);
  *(V3*)b = *pd;
  func_0012F7A0(b, q);
  *(V3*)m[3] = *(V3*)b;
  buf.n = func_00069540(q + 0x30, 0x42c80000, &buf, node_get_scene(*(int*)(p + 0x2c)));
  i = 0;
  if (buf.n != 0) {
    int *e = buf.list;
    do {
      if (*e != 0) {
        node_copy_front_matrix(*e, m2);
        if (func_0011AFD0(*e, m, &a, m2)) return float_1_0;
      }
      i++; e += 3;
    } while (i != buf.n);
  }
  return float_0_0;
}

unsigned char func_00014D70(int p) { int *x=*(int**)(p+0x110); if(*x==0){*x=1;return 1;}return 0; }
void func_00014D90(int p) { int *x=*(int**)(p+0x110); if(*x==1)*x=0; }
#pragma optimize("y", on)
void func_00014DB0(int p) { int *x=*(int**)(p+0x110); int v=*(int*)((char*)x+0x50); int t=(v!=0)?4:2; *x=t;}

#pragma optimize("t", on)
