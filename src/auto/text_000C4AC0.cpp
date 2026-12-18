/* 4 functions from 0x000C4AC0 to 0x000C5622, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

extern float D_00314F0C, D_001E461C, D_001D29F4, D_001D27B0, D_001D27EC, D_001D2D4C, D_00314FCC, D_001D27B8, D_00314FD0, D_00315990, D_00315994, D_00315F98, D_00314FD4, D_001D39B4;
extern int D_00314F08;
extern float func_00131760(void);
void func_000C4600(void);
#pragma optimize("gy", off)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern float D_00314FB4, D_00314FC0, D_00314F04, D_001D2A2C, D_00314FEC, D_001D27D4, D_00314FF0, D_00314F98, D_00314FA0, D_00314F94, D_00314F9C;
extern float D_00314FA8, D_00314FAC, D_00314FB8, D_001D55B8, D_001D9CBC, D_001D9CC0, D_001D28C0, D_001D9CE8, D_00314FA4, D_001D5420, D_001D2BB4, D_001D2868;
extern float D_001D31D0, D_001D54DC, D_001D9CEC, D_00314FC4, D_00314FC8, D_001D29E0, D_00315FA4, D_001D9CE4, D_001D9CE0, D_001D9CDC, D_00315C94, D_001D515C;
extern unsigned char D_0031151C, D_00315C90;
extern int D_003159A0, D_00314FBC, D_00307D08, D_00313B34, D_00313AD0, D_00316030, D_00316034, D_00316038, D_0031603C, D_00316040, D_00316044, D_00314FE8;
extern char D_00315C80;
float func_00131250(float);
float func_00131230(float);
float func_00131610(float, float);
void func_001100D0(int, float *);
void func_00022780(float *, void *, float *, float);
void func_0010FF70(int, float *);
void func_00110060(int, float *);
float func_0012E7B0(float *, void *);
void func_001031A0(int, float);
void func_00103160(int, float);
#pragma intrinsic(fabs)
#pragma optimize("gy", on)
void func_000C4AC0(void)
{
  __m128 dummy = _mm_setzero_ps();
  float t, u, a, b;
  float v[3];
  float m[16];
  long double n, lt, r, t2, s;
  int tbl;

  *(int *)&D_00314FC0 = *(int *)&D_00314FB4;
  if (D_0031151C == 0) {
    D_00314FEC = ((long double)func_00131250(D_001D2A2C * (long double)D_00314F04) + D_001D27B0) * D_001D27EC;
    D_00314FF0 = ((long double)func_00131250(D_001D27D4 * (long double)D_00314F04) + D_001D27B0) * D_001D27EC;
    goto draw;
  }
  if (D_003159A0 > 0) D_003159A0--;
  if (D_003159A0 == 25) {
    *(int *)&D_00314F98 = 0;
    *(int *)&D_00314FA0 = 0;
    *(int *)&D_00314F94 = 0;
    *(int *)&D_00314F9C = 0;
    D_00315C90 = 1;
  } else if (D_003159A0 > 25) {
    n = D_003159A0;
    lt = D_001D2BB4 * (D_001D5420 - n);
    t = lt;
    u = D_001D2868 * lt;
    D_00314FEC = ((long double)func_00131250(u) + D_001D31D0) * D_001D54DC;
    D_00314FF0 = ((long double)func_00131250(u) + D_001D31D0) * D_001D54DC;
    D_00314FB4 = (long double)func_00131230(D_001D9CEC * (long double)t) * (D_001D27B0 - (long double)t) * D_001D2BB4 + D_00314FC4;
    r = func_00131250(u);
    D_00314FB8 = D_00314FC8 - (D_001D27B0 - r) * D_001D29E0;
    D_00314F9C = (long double)func_00131230(u) * D_00315FA4 * D_001D28C0;
    D_00314FA0 = D_001D2868 * ((long double)D_00315FA4 * (long double)t);
    D_00314FA4 = (long double)func_00131230(u) * D_00315FA4 * D_001D28C0;
    goto draw;
  }
  *(int *)&D_00314FEC = 0x3f800000;
  *(int *)&D_00314FF0 = 0x3f800000;
  if (D_00315C90 == 0) goto draw;
  D_00314FBC = 0;
  tbl = *(int *)(D_00307D08 + 0x10);
  if ((long double)D_001D27B8 == *(float *)(tbl + D_00313B34 * 0x18) && (long double)D_001D27B8 == *(float *)(tbl + D_00313AD0 * 0x18)) {
    D_00314FB4 += fabs(D_00314FA8) * ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += fabs(D_00314FAC) * ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  } else {
    D_00314FB4 += ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  }
  a = D_001D9CC0 * (long double)D_00314FA8;
  b = D_001D9CBC * (long double)D_00314FAC;
  D_00314F98 = func_00131610(a, 10000.0f);
  t2 = -(long double)func_00131610(b, 10000.0f);
  D_00314F94 = t2;
  D_00314F9C += (t2 - D_00314F9C) * D_001D28C0;
  D_00314FA0 += ((long double)D_00314F98 - D_00314FA0) * D_001D28C0;
  D_00314FA4 = ((long double)D_00314FB4 - D_00314FC0) * D_001D9CE8;
draw:
  *(int *)&v[0] = 0;
  *(int *)&v[1] = 0x3f800000;
  *(int *)&v[2] = 0;
  func_001100D0(D_00316030, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_00314FEC);
  func_0010FF70(D_00316030, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_001D9CE4 * (long double)D_00314FEC);
  func_0010FF70(D_00316034, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_001D9CE0 * (long double)D_00314FEC);
  func_0010FF70(D_00316038, m);
  *(int *)&v[1] = 0;
  *(int *)&v[2] = 0x3f800000;
  func_001100D0(D_0031603C, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_00314FF0);
  func_0010FF70(D_0031603C, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_001D9CE4 * (long double)D_00314FF0);
  func_0010FF70(D_00316040, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_001D9CE0 * (long double)D_00314FF0);
  func_0010FF70(D_00316044, m);
  func_00110060(D_00316030, m);
  s = D_001D27B0 - (long double)func_0012E7B0(&m[12], &D_00315C80) * D_001D9CDC;
  if (s < D_001D27B8) s = D_001D27B8;
  else if (s > D_001D27B0) s = D_001D27B0;
  func_001031A0(D_00314FE8, D_00315C94 * s * D_001D515C);
  func_00103160(D_00314FE8, D_00314FEC);
}
#pragma optimize("gy", off)

void func_000C5040(void)
{
    float a, b;
    D_00314F0C = (float)((double)D_00314F0C + (double)D_001E461C);
    if ((double)D_001D29F4 < (double)D_00314F0C) {
        a = (float)(((double)func_00131760() + (double)D_001D27B0) * (double)D_001D27EC);
        b = (float)(((double)func_00131760() + (double)D_001D27B0) * (double)D_001D27EC);
        if ((double)func_00131760() < (double)D_001D27EC) a = (float)((double)a * (double)D_001D2D4C);
        if ((double)func_00131760() < (double)D_001D27EC) b = (float)((double)b * (double)D_001D2D4C);
        if ((double)D_001D27B8 < (double)D_00314FCC * (double)a && (double)D_001D27B8 < (double)D_00314FD0 * (double)b) {
            a = (float)((double)a * (double)D_001D2D4C);
            b = (float)((double)b * (double)D_001D2D4C);
        }
        D_00314F0C = 0.0f;
        D_00315990 = (float)(((double)a - (double)D_00314FCC) * (double)D_001D27EC);
        D_00315994 = (float)(((double)b - (double)D_00314FD0) * (double)D_001D27EC);
    }
    D_00314FCC = (float)((double)D_00315990 * (double)D_001E461C + (double)D_00314FCC);
    D_00314FD0 = (float)((double)D_00315994 * (double)D_001E461C + (double)D_00314FD0);
    if (D_00314F08 % (int)((double)D_00315F98 / (double)D_001E461C) == 0 && (double)D_00314FD4 == (double)D_001D39B4)
        func_000C4600();
}
#pragma optimize("", on)
void func_000C54B0(void)
{
  int func_00110330(int, bool);
  extern int D_003159A0, D_00314FF8, D_003159D0, D_00315A60, D_00315AF0, D_00315B80, D_00315C10, D_00315730, D_00315770, D_003157B0, D_003157F0, D_00315830, D_00315870, D_003158B0, D_003158F0, D_00315930, D_00315970;
  extern int D_00315030[]; extern char D_003159D4, D_00315CA4;
  int *e; char *s;
  if (D_003159A0 > 0) {
    if (D_003159A0 & 2) func_00110330(*(int*)(D_00314FF8 + 0x2c), 0);
    else func_00110330(*(int*)(D_00314FF8 + 0x2c), 1);
  }
  e = D_00315030; s = &D_003159D4;
  do {
    func_00110330(e[-5], *(int*)(s - 4) == 0 && *s != 0);
    func_00110330(e[0], *(int*)(s - 4) != 0 && *s != 0);
    s += 0x90; e++;
  } while ((int)s < (int)&D_00315CA4);
  if (D_003159D0) D_003159D0--;
  if (D_00315A60) D_00315A60--;
  if (D_00315AF0) D_00315AF0--;
  if (D_00315B80) D_00315B80--;
  if (D_00315C10) D_00315C10--;
  if (D_00315730) D_00315730--;
  if (D_00315770) D_00315770--;
  if (D_003157B0) D_003157B0--;
  if (D_003157F0) D_003157F0--;
  if (D_00315830) D_00315830--;
  if (D_00315870) D_00315870--;
  if (D_003158B0) D_003158B0--;
  if (D_003158F0) D_003158F0--;
  if (D_00315930) D_00315930--;
  if (D_00315970) D_00315970--;
}

