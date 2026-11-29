/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern float D_001D27B8, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)

extern int D_00314240,D_003142E0,D_0031405C;
extern float D_001D29F4,D_00314058,D_001D27B0,D_001D2808;
extern int D_00314170;
extern int func_0009C590(...);
extern void func_0011F8D0(...);
extern void func_0009D280(...);
extern void func_000B7C50(...);
extern void func_00110330(...);
extern void func_00103990(...);
extern void func_00110060(...);
extern void func_000400C0(...);
extern void func_001105E0(...);
extern int D_00314240;
extern int D_003142E0;
extern int D_0031405C;
#pragma optimize("y", on)

#pragma optimize("", off)

#pragma optimize("", on)

void func_000B81B0(void)
{
  extern float D_001D8FB4, D_001D29E0, D_001D2BB4, D_001D27B8, D_001D8FB0, D_001D4F8C;
  extern float D_001D8FAC, D_001D286C, D_001E461C, D_001D27EC;
  extern float D_001E4758[], D_001E4764[];
  extern char D_001D8F64, D_001D8FA4, D_001D8F58;
  extern int D_0031429C, D_00314174;
  extern int D_00314240, D_003142E0, D_0031405C, D_00314170;
  extern float D_00314058, D_001D27B0, D_001D2808;
  extern int func_0009C590(...);
  extern void func_00110330(...);
  extern void func_00103990(...);
  extern void func_000400C0(...);
  extern void func_001105E0(...);
  extern void func_00102E80(...);
  void func_000B7AB0(void);
  int func_001313C0(float);
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  float func_00131230(float);
  float func_00131250(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_001031A0(int, float);
  char *base;
  char *ent;
  float t;
  long double v;
  float *p;
  int k;
  int obj;
  unsigned char reset;
  float vec[3];
  float pos[3];
  __declspec(align(16)) float mat[16];

  base = (char *)D_00314240;
  ent = base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
  t = (float)((long double)*(float *)(ent + 0x134) * D_001D8FB4 + D_001D29E0);
  t = (float)((long double)t - (long double)func_001313C0(t));
  reset = 1;
  if (*(int *)(base + 0x27b0) == 1) {
    p = (float *)(base + 0x157c);
    v = *p - (long double)D_001D2BB4;
    *p = (float)v;
    if (v < D_001D27B8)
      *(int *)p = 0;
    v = *(float *)(base + 0x15b8) - (long double)D_001D2BB4;
    *(float *)(base + 0x15b8) = (float)v;
    if (v < D_001D27B8)
      *(int *)(base + 0x15b8) = 0;
    v = *(float *)(base + 0x15f4) - (long double)D_001D2BB4;
    *(float *)(base + 0x15f4) = (float)v;
    if (v < D_001D27B8)
      *(int *)(base + 0x15f4) = 0;
    if (*(char *)(base + 0x1a81)) {
      for (k = 0; k < 3; k++, p += 15) {
        if ((long double)t > D_001E4758[k] && (long double)t < D_001E4764[k] && *(int *)(p - 1) != 1) {
          v = ((long double)D_001D8FB0 - *p) * D_001D4F8C + *p;
          *p = (float)v;
          if (v > D_001D27B0)
            *(int *)p = 0x3f800000;
          obj = func_0009C590(&D_001D8F64);
          func_0012E6D0(vec, ent + 0xd0, ent + 0x80);
          func_0012F610(vec, ent + 0x10);
          func_0012E590(vec, ent + 0x40);
          *(int *)&pos[0] = *(int *)&vec[0];
          *(int *)&pos[1] = *(int *)&vec[1];
          *(int *)&pos[2] = *(int *)&vec[2];
          pos[0] = (float)((long double)func_00131230(*(float *)(ent + 0x134)) * D_001D8FAC + pos[0]);
          pos[2] = (float)((long double)func_00131250(*(float *)(ent + 0x134)) * D_001D8FAC + pos[2]);
          func_0012F120(mat);
          func_0012FCF0(mat, (float)((long double)*(float *)(ent + 0x134) + D_001D286C));
          *(int *)&mat[12] = *(int *)&pos[0];
          *(int *)&mat[13] = *(int *)&pos[1];
          *(int *)&mat[14] = *(int *)&pos[2];
          func_001105E0(*(int *)(obj + 0x2c), mat, 0);
          if ((long double)D_001D27B8 == *(float *)&D_0031405C)
            func_000F9C00(obj, &D_001D8FA4);
          reset = 0;
          v = (long double)D_001E461C + *(float *)&D_0031405C;
          *(float *)&D_0031405C = (float)v;
          if (v > D_001D2808) {
            *(int *)(p - 6) = 1;
            *(int *)(p - 1) = 1;
            *(int *)(p + 4) = 2;
            func_000400C0(1);
            func_0001B520(*(int *)(p - 2), 0xff, 1);
            v = (long double)D_00314058 + D_001D27B0;
            D_00314058 = (float)v;
            if (v < D_001D2808)
              D_00314170 = 0x3f800000;
            func_00103990(D_0031429C, 0);
            func_000B7AB0();
            D_0031405C = 0;
            func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
            *(int *)(base + 0x1a84) = 0x40400000;
          }
        }
      }
    }
  }
  if (reset && (long double)D_001D27B8 != *(float *)&D_0031405C) {
    func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
    D_0031405C = 0;
  }
  func_001031A0(D_00314174, (float)((long double)*(float *)&D_0031405C * D_001D27EC));
}
