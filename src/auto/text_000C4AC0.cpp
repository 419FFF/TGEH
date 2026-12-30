/* 4 functions from 0x000C4AC0 to 0x000C5622, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

extern float D_00314F0C, frame_time, D_001D29F4, float_1_0, float_half, D_001D2D4C, D_00314FCC, float_0_0, D_00314FD0, D_00315990, D_00315994, D_00315F98, D_00314FD4, D_001D39B4;
extern int D_00314F08;
extern float func_00131760(void);
void boss_spawn_radial_shots(void);
#pragma optimize("gy", off)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern float D_00314FB4, D_00314FC0, D_00314F04, float_4_0, D_00314FEC, float_6_0, D_00314FF0, D_00314F98, D_00314FA0, D_00314F94, D_00314F9C;
extern float D_00314FA8, D_00314FAC, D_00314FB8, D_001D55B8, D_001D9CBC, D_001D9CC0, D_001D28C0, D_001D9CE8, D_00314FA4, D_001D5420, D_001D2BB4, D_001D2868;
extern float D_001D31D0, D_001D54DC, D_001D9CEC, D_00314FC4, D_00314FC8, float_0_1, D_00315FA4, D_001D9CE4, D_001D9CE0, D_001D9CDC, D_00315C94, D_001D515C;
extern unsigned char D_0031151C, D_00315C90;
extern int D_003159A0, D_00314FBC, D_00307D08, D_00313B34, D_00313AD0, D_00316030, D_00316034, D_00316038, D_0031603C, D_00316040, D_00316044, D_00314FE8;
extern char D_00315C80;
float Cos(float);
float Sin(float);
float atan2_lookup(float, float);
void func_001100D0(int, float *);
void func_00022780(float *, void *, float *, float);
void func_0010FF70(int, float *);
void node_copy_front_matrix(int, float *);
float vec3_point_distance(float *, void *);
void func_001031A0(int, float);
void func_00103160(int, float);
#pragma intrinsic(fabs)
#pragma optimize("gy", on)
// Star Gate animation, run every frame. While D_0031151C is 0 the rings idle on a
// slow sine sweep. Otherwise a countdown (D_003159A0) plays the gate's opening
// swing, and after it the ring angles ease toward the crystals' positions. Then
// it places the three rings (D_00316030, D_00316034, D_00316038 and the matching
// set on D_0031603C) around the gate and scales the glow object by distance.
void stargate_animate(void)
{
  __m128 dummy = _mm_setzero_ps();
  float t, u, a, b;
  float axis[3];
  float mat[16];
  long double n, lt, r, t2, s;
  int tbl;

  *(int *)&D_00314FC0 = *(int *)&D_00314FB4;
  if (D_0031151C == 0) {
    D_00314FEC = ((long double)Cos(float_4_0 * (long double)D_00314F04) + float_1_0) * float_half;
    D_00314FF0 = ((long double)Cos(D_00314F04 * 6.0f) + float_1_0) * float_half;
    goto draw;
  }
  if (D_003159A0 > 0) D_003159A0--;
  if (D_003159A0 == 25) {
    D_00314F98 = 0.0f;
    D_00314FA0 = 0.0f;
    D_00314F94 = 0.0f;
    D_00314F9C = 0.0f;
    D_00315C90 = 1;
  } else if (D_003159A0 > 25) {
    t = (75.0f - D_003159A0) * D_001D2BB4;
    u = t * 6.2831855f;
    D_00314FEC = (Cos(u) + D_001D31D0) * 0.125f;
    D_00314FF0 = (Cos(u) + D_001D31D0) * 0.125f;
    D_00314FB4 = Sin(t * 25.132742f) * (1.0f - t) * D_001D2BB4 + D_00314FC4;
    D_00314FB8 = D_00314FC8 - (1.0f - Cos(u)) * float_0_1;
    D_00314F9C = Sin(u) * D_00315FA4 * 0.300000012f;
    D_00314FA0 = D_00315FA4 * t * 6.2831855f;
    D_00314FA4 = Sin(u) * D_00315FA4 * 0.300000012f;
    goto draw;
  }
  D_00314FEC = 1.0f;
  D_00314FF0 = 1.0f;
  if (D_00315C90 == 0) goto draw;
  *(float *)&D_00314FBC = 0.0f;
  tbl = *(int *)(D_00307D08 + 0x10);
  if ((long double)float_0_0 == *(float *)(tbl + D_00313B34 * 0x18) && (long double)float_0_0 == *(float *)(tbl + D_00313AD0 * 0x18)) {
    D_00314FB4 += fabs(D_00314FA8) * ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += fabs(D_00314FAC) * ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  } else {
    D_00314FB4 += ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  }
  a = D_00314FA8 * 4400.0f;
  b = D_00314FAC * 3300.0f;
  D_00314F98 = atan2_lookup(a, 10000.0f);
  D_00314F94 = -atan2_lookup(b, 10000.0f);
  D_00314F9C = (D_00314F94 - D_00314F9C) * D_001D28C0 + D_00314F9C;
  D_00314FA0 = (D_00314F98 - D_00314FA0) * D_001D28C0 + D_00314FA0;
  D_00314FA4 = ((long double)D_00314FB4 - D_00314FC0) * D_001D9CE8;
draw:
  axis[0] = 0.0f;
  axis[1] = 1.0f;
  axis[2] = 0.0f;
  func_001100D0(D_00316030, mat);
  func_00022780(mat, (char *)D_00316030 + 0xc0, axis, D_00314FEC);
  func_0010FF70(D_00316030, mat);
  func_00022780(mat, (char *)D_00316030 + 0xc0, axis, D_00314FEC * -0.330000013f);
  func_0010FF70(D_00316034, mat);
  func_00022780(mat, (char *)D_00316030 + 0xc0, axis, D_00314FEC * -0.660000026f);
  func_0010FF70(D_00316038, mat);
  axis[1] = 0.0f;
  axis[2] = 1.0f;
  func_001100D0(D_0031603C, mat);
  func_00022780(mat, (char *)D_0031603C + 0xc0, axis, D_00314FF0);
  func_0010FF70(D_0031603C, mat);
  func_00022780(mat, (char *)D_0031603C + 0xc0, axis, D_00314FF0 * -0.330000013f);
  func_0010FF70(D_00316040, mat);
  func_00022780(mat, (char *)D_0031603C + 0xc0, axis, D_00314FF0 * -0.660000026f);
  func_0010FF70(D_00316044, mat);
  node_copy_front_matrix(D_00316030, mat);
  a = 1.0f - vec3_point_distance(&mat[12], &D_00315C80) * D_001D9CDC;
  if (a < 0.0f) a = 0.0f;
  else if (a > 1.0f) a = 1.0f;
  func_001031A0(D_00314FE8, D_00315C94 * a * 0.7f);
  func_00103160(D_00314FE8, D_00314FEC);
}
#pragma optimize("gy", off)

#pragma optimize("gy", on)
void func_000C5040(void)
{
    float a, b;
    D_00314F0C += 0.0399999991f;
    if (D_00314F0C > D_001D29F4) {
        a = (func_00131760() + float_1_0) * float_half;
        b = (func_00131760() + float_1_0) * float_half;
        if (func_00131760() < float_half) a = a * -1.0f;
        if (func_00131760() < float_half) b = b * -1.0f;
        if (D_00314FCC * a > float_0_0 && D_00314FD0 * b > float_0_0) {
            a = a * -1.0f;
            b = b * -1.0f;
        }
        D_00314F0C = 0.0f;
        D_00315990 = (a - D_00314FCC) * float_half;
        D_00315994 = (b - D_00314FD0) * float_half;
    }
    D_00314FCC = D_00315990 * 0.0399999991f + D_00314FCC;
    D_00314FD0 = D_00315994 * 0.0399999991f + D_00314FD0;
    if (D_00314F08 % (int)(D_00315F98 / frame_time) == 0 && D_00314FD4 == 4000.0f)
        boss_spawn_radial_shots();
}

void func_0012F120(float *);
void matrix_set_euler_rotation(float *, float, float, float);
void matrix_multiply(float *, float *, float *);
void node_set_matrix(int, float *, int);
void node_commit_matrix(int);
extern int D_00314FF4, D_00314FF8, D_00315000, D_00315010, D_00315014, D_00314F00;
extern float D_00314FE4, float_0_0, D_001D9CF4, D_001D9CF0, D_00314F60, D_00314F64, D_00314F68, D_00314F80, D_00314F84, D_00314F88;
extern float D_00314FB4, D_00314FB8, D_00314FBC_f, D_00314FCC, D_00314FD0, D_00314FD4, D_001D9CC8, D_001D41D4, D_001D5050, D_001D9CC4, D_00314FE0, float_8_0, D_00314F9C, D_00314FA0, D_00314FA4, D_00314FDC, D_00314FD8, float_half;
extern char D_0000FFFB[];
// Per-frame update of the transforms of the scene's moving objects: aims the two first objects
// at their positions (their sway is in D_00314FE4), sets the others from the animated offsets and
// rotations, and clears bit 2 of each object's flags word (+0x20).
void func_000C51B0(void)
{
    struct Vec3 { float x, y, z; };
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float rot_a[16];
    __declspec(align(16)) float rot_b[16];

    func_0012F120(m);
    matrix_set_euler_rotation(m, -0.15f, 3.1415927f, 0.0f);
    func_0012F120(m);
    matrix_set_euler_rotation(m, 0.0f, 3.1415927f, 0.0f);
    m[12] = 0.0f;
    m[13] = -3000.0f;
    m[14] = 85000.0f;
    node_set_matrix(*(int *)(D_00314FF4 + 0x2c), m, 0);
    if (D_00314FE4 < float_0_0)
        D_00314FE4 += 84000.0f;
    m[14] += D_00314FE4 - D_001D9CF0;
    node_set_matrix(D_00315010, m, 0);
    node_commit_matrix(D_00315010);
    *(unsigned short *)(*(int *)(D_00314FF4 + 0x2c) + 0x20) &= 0xfffb;
    *(unsigned short *)(D_00315010 + 0x20) &= 0xfffb;
    *(unsigned short *)(D_00315014 + 0x20) &= 0xfffb;
    D_00314F60 = D_00314FB4 * 1600.0f;
    D_00314F64 = D_00314FB8 * 1200.0f + D_001D5050;
    D_00314F68 = *(float *)&D_00314FBC + 50000.0f;
    D_00314F80 = D_00314FCC * 1600.0f;
    D_00314F84 = D_00314FD0 * 1200.0f + D_001D5050;
    D_00314F88 = D_00314FD4 + 50000.0f;
    if (D_00314F00 != 0xb) {
        func_0012F120(m);
        matrix_set_euler_rotation(m, D_00314F9C, D_00314FA0, D_00314FA4);
    } else {
        func_0012F120(m);
        func_0012F120(rot_a);
        matrix_set_euler_rotation(rot_a, 0.0f, D_00314FE0 * 8.0f, D_00314FE0);
        func_0012F120(rot_b);
        matrix_set_euler_rotation(rot_b, D_00314FE0, 0.0f, 0.0f);
        matrix_multiply(m, rot_b, rot_a);
    }
    *(Vec3 *)&m[12] = *(Vec3 *)&D_00314F60;
    node_set_matrix(*(int *)(D_00314FF8 + 0x2c), m, 0);
    func_0012F120(m);
    func_0012F120(rot_a);
    matrix_set_euler_rotation(rot_a, 0.0f, 0.0f, D_00314FDC * 0.5f);
    func_0012F120(rot_b);
    matrix_set_euler_rotation(rot_b, D_00314FDC, D_00314FD8, 0.0f);
    matrix_multiply(m, rot_b, rot_a);
    *(Vec3 *)&m[12] = *(Vec3 *)&D_00314F80;
    node_set_matrix(*(int *)(D_00315000 + 0x2c), m, 0);
}

#pragma optimize("", on)
void func_000C54B0(void)
{
  int node_set_enabled(int, bool);
  extern int D_003159A0, D_00314FF8, D_003159D0, D_00315A60, D_00315AF0, D_00315B80, D_00315C10, D_00315730, D_00315770, D_003157B0, D_003157F0, D_00315830, D_00315870, D_003158B0, D_003158F0, D_00315930, D_00315970;
  extern int D_00315030[]; extern char D_003159D4, D_00315CA4;
  int *e; char *s;
  if (D_003159A0 > 0) {
    if (D_003159A0 & 2) node_set_enabled(*(int*)(D_00314FF8 + 0x2c), 0);
    else node_set_enabled(*(int*)(D_00314FF8 + 0x2c), 1);
  }
  e = D_00315030; s = &D_003159D4;
  do {
    node_set_enabled(e[-5], *(int*)(s - 4) == 0 && *s != 0);
    node_set_enabled(e[0], *(int*)(s - 4) != 0 && *s != 0);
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

