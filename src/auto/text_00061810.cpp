/* 11 functions from 0x00061810 to 0x000621F0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void _func_00061810(void)
{
  int func_00060980(...); int func_00060AA0(...);
  extern int D_00307D08, D_00313AC4, D_00313A90, D_00313B34, D_00313AD0, D_00313B60, D_00313A6C, g_player;
  extern float D_001D4F80, D_001D386C, D_001D27B8, D_001D2BF4, D_001D2B60;
  extern float D_002EF408, D_002EF40C, D_002EF410, D_002EF414, D_002EF418;
  int func_00110060(...); int func_0012F120(...); int func_0012FE20(...); int func_0012F610(...); int func_00130DD0(...);
  int func_001105E0(...); int func_0012F0F0(...); int func_00110420(...); int func_00110480(...); int func_00110000(...); int func_000F8FA0(...);
  float fVar1, fVar2, local_6c, local_68;
  int iVar3;
  struct { unsigned int v[3]; } local_5c;
  struct { __declspec(align(16)) float m[12]; float l[4]; } L;

  func_00060980();
  func_00060AA0();
  local_68 = (float)-(long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AC4 * 0x18);
  fVar1 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A90 * 0x18);
  if (((long double)D_001D4F80 < (long double)local_68) && ((long double)local_68 < (long double)D_001D386C)) local_68 = 0.0f;
  if (((long double)D_001D4F80 < (long double)fVar1) && ((long double)fVar1 < (long double)D_001D386C)) fVar1 = D_001D27B8;
  local_68 = (float)((long double)local_68 * D_001D2BF4);
  fVar1 = (float)((long double)fVar1 * D_001D2BF4);
  local_6c = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  fVar2 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  if (((long double)D_001D4F80 < (long double)local_6c) && ((long double)local_6c < (long double)D_001D386C)) local_6c = 0.0f;
  if (((long double)D_001D4F80 < (long double)fVar2) && ((long double)fVar2 < (long double)D_001D386C)) fVar2 = D_001D27B8;
  local_6c = (float)((long double)local_6c * D_001D2B60);
  fVar2 = (float)((long double)fVar2 * D_001D2B60);
  func_00110060(D_00313B60, &L.m[0]);
  D_002EF408 = (float)((long double)D_002EF408 + local_68);
  D_002EF40C = (float)((long double)D_002EF40C + fVar1);
  D_002EF410 = (float)((long double)L.m[3] * local_6c + D_002EF410 + (long double)L.m[7] * fVar2);
  D_002EF414 = (float)((long double)L.m[4] * local_6c + D_002EF414 + (long double)L.m[8] * fVar2);
  D_002EF418 = (float)((long double)L.m[5] * local_6c + D_002EF418 + (long double)L.m[9] * fVar2);
  func_0012F120(&L.m[0]);
  func_0012FE20(&L.m[0], 0, D_002EF40C, 0);
  local_5c.v[0] = 0xbf800000; local_5c.v[1] = 0; local_5c.v[2] = 0;
  func_0012F610(&local_5c, &L.m[0]);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  L.l[0] = D_002EF410; L.l[1] = D_002EF414; L.l[2] = D_002EF418;
  func_001105E0(D_00313B60, &L.m[0], 1);
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A6C * 0x18) != 0) {
    func_0012F0F0(&L.m[0]);
    iVar3 = *(int *)(g_player + 0x2c);
    if (*(int *)(iVar3 + 0x2c) != 0) func_00110420(iVar3, **(int **)(iVar3 + 0x2c));
    func_00110480(**(int **)(D_00313B60 + 0x2c), *(int *)(g_player + 0x2c), 8);
    func_001105E0(*(int *)(g_player + 0x2c), &L.m[0], 1);
    func_00110000(*(int *)(g_player + 0x2c));
    func_000F8FA0(g_player);
  }
}

char _func_00061B20(void)
{
  extern float D_00307DB4, D_002EF4D8, D_001D27B0;
  extern float D_002EF484, D_002EF434, D_002EF488, D_002EF438, D_002EF48C, D_002EF43C;
  extern float D_002EF444, D_002EF424, D_002EF448, D_002EF428, D_002EF44C, D_002EF42C;
  extern int D_00313B60;
  extern char D_002EF454, D_002EF498;
  int _func_0012F120(...), _func_001307B0(...), _func_001308D0(...), _func_0012F250(...), _func_001105E0(...);
  float _func_0012E7B0(...);
  float t, f;
  char r;
  float v[6];
  float q[4];
  __declspec(align(16)) float m0[16];
  float m1[16];
  f = (D_00307DB4 - D_002EF4D8) * 2;
  t = f;
  r = 0;
  if (f > D_001D27B0) {
    t = 1.0f;
    r = 1;
  }
  v[0] = (D_002EF484 - D_002EF434) * t + D_002EF434;
  v[1] = (D_002EF488 - D_002EF438) * t + D_002EF438;
  v[2] = (D_002EF48C - D_002EF43C) * t + D_002EF43C;
  v[3] = (D_002EF444 - D_002EF424) * t + D_002EF424;
  v[4] = (D_002EF448 - D_002EF428) * t + D_002EF428;
  v[5] = (D_002EF44C - D_002EF42C) * t + D_002EF42C;
  _func_0012F120(m0);
  _func_001307B0(q, &D_002EF498, &D_002EF454, t);
  _func_001308D0(q, m0);
  _func_0012F120(m1);
  m1[14] = -_func_0012E7B0(v, v + 3);
  _func_0012F250(m0, m1, m0);
  m0[12] = v[0]; m0[13] = v[1]; m0[14] = v[2];
  _func_001105E0(D_00313B60, m0, 1);
  return r;
}

void func_00061CA0(float *p1, float *p2, float *p3, float *p4, float *p5, float *p6)
{
  extern float g_cameraPosition, g_cameraLookAt, D_002EEE94, D_001D2B64, D_001D5444, D_001D27B8;
  extern int D_002EEF0C, D_002EEF10, D_002EEF14, D_002EEE74, D_002EEE78, D_002EEE7C;
  extern int D_002EEE98, D_002EEE9C, D_002EEEA0, D_00313B60, D_002EED64;
  extern float D_00307DB4, D_002EF4D8;
  int func_00110060(...);
  int func_00130F00(...);
  float m[12];
  p1[0] = g_cameraPosition;
  ((int *)p1)[1] = D_002EEF0C;
  ((int *)p1)[2] = D_002EEF10;
  ((int *)p1)[3] = D_002EEF14;
  p2[0] = g_cameraLookAt;
  ((int *)p2)[1] = D_002EEE74;
  ((int *)p2)[2] = D_002EEE78;
  ((int *)p2)[3] = D_002EEE7C;
  if (p3 != 0 && p6 != 0) {
    func_00110060(D_00313B60, m);
    func_00130F00(p3, m);
  }
  func_00110060(*(int *)(D_002EED64 + 0x2c), m);
  p4[0] = D_002EEE94;
  ((int *)p4)[1] = D_002EEE98;
  ((int *)p4)[2] = D_002EEE9C;
  ((int *)p4)[3] = D_002EEEA0;
  p5[0] = m[8] * D_001D2B64 + p5[0];
  p5[1] = (m[9] * D_001D2B64 + p5[1]) - D_001D5444;
  p5[2] = m[10] * D_001D2B64 + p5[2];
  *(int *)&p5[0] = *(int *)&p4[0];
  *(int *)&p5[1] = *(int *)&p4[1];
  *(int *)&p5[2] = *(int *)&p4[2];
  *(int *)&p5[3] = *(int *)&p4[3];
  p5[0] = m[8] + p5[0];
  p5[1] = m[9] + p5[1];
  p5[2] = m[10] + p5[2];
  if (p3 != 0) {
    if (p6 != 0) {
      func_00130F00(p6, m);
      if (p3[0] * p6[0] + p3[1] * p6[1] + p3[2] * p6[2] + p3[3] * p6[3] < D_001D27B8) {
        p3[0] = -p3[0];
        p3[1] = -p3[1];
        p3[2] = -p3[2];
        p3[3] = -p3[3];
      }
    }
  }
  D_002EF4D8 = D_00307DB4;
}

#pragma optimize("", on)

void func_00061E60(void) {
    extern int D_002EF454;
    extern int D_002EF444;
    extern int D_002EF484;
    extern int D_002EF498;
    extern int D_002EF424;
    extern int D_002EF434;
    int func_00061CA0(...);
    func_00061CA0((int)&D_002EF434, (int)&D_002EF424, (int)&D_002EF498, (int)&D_002EF484, (int)&D_002EF444, (int)&D_002EF454);
}

void _func_00061E90(void){extern int g_player;unsigned char _func_00061B20(...);int _func_0005CCC0(...);switch(**(int**)(g_player+0x110)){case 2:case 3:case 16:case 17:case 18:case 19:if(_func_00061B20())_func_0005CCC0(4);return;default:_func_0005CCC0(4);return;}}

#pragma optimize("y", on)
void _func_00061EF0(void)
{
  extern int g_player, D_00313B60;
  extern char D_001D5450, D_001D5448;
  int _func_00110060(...), _func_00115100(...), _func_00115170(...), _func_0012F250(...), _func_0009C590(...);
  int _func_00130620(...), _func_001105E0(...), _func_0005CCC0(...);
  int uVar1, iVar2;
  int a[4], b[4];
  __declspec(align(16)) int m0[16];
  int m2[16];
  int m1[16];
  int m3[16];
  _func_00110060(*(int *)(g_player + 0x2c), m0);
  uVar1 = _func_00115100(*(int *)(g_player + 0x98), &D_001D5450);
  _func_00115170(*(int *)(g_player + 0x98), uVar1, m3);
  _func_0012F250(m1, m3, m0);
  iVar2 = _func_0009C590(&D_001D5448);
  _func_00110060(*(int *)(iVar2 + 0x2c), m2);
  a[0] = m1[12]; a[1] = m1[13]; a[2] = m1[14]; a[3] = 0x3f800000;
  b[0] = m2[12]; b[1] = m2[13]; b[2] = m2[14]; b[3] = 0x3f800000;
  _func_00130620(m0, a, b, 0);
  m0[12] = a[0]; m0[13] = a[1]; m0[14] = a[2];
  m0[3] = 0; m0[7] = 0; m0[11] = 0; m0[15] = 0x3f800000;
  _func_001105E0(D_00313B60, m0, 0);
  _func_0005CCC0(4);
}
#pragma optimize("y", on)
void _func_00062040(void)
{
  extern float D_002EF454;
  extern float D_002EF458;
  extern float D_002EF498;
  extern float D_002EF49C;
  unsigned short new_var;
  extern int D_002EF45C;
  extern int D_002EF460;
  extern int D_002EF4A0;
  extern int D_002EF4A4;
  extern int D_002EF424;
  extern int D_002EF434;
  extern int D_002EF444;
  extern int D_002EF484;
  void _func_00061CA0(...);
  volatile int t[4];
  _func_00061CA0(&D_002EF484, &D_002EF444, 0, &D_002EF434, &D_002EF424, 0);
  new_var = D_002EF460;
  float bx = D_002EF498;
  float by = D_002EF49C;
  t[2] = D_002EF4A0;
  t[3] = D_002EF4A4;
  *((int *) (&D_002EF498)) = *((int *) (&D_002EF454));
  *((int *) (&D_002EF49C)) = *((int *) (&D_002EF458));
  D_002EF454 = bx;
  D_002EF458 = by;
  D_002EF4A0 = D_002EF45C;
  D_002EF4A4 = new_var;
  D_002EF45C = t[2];
  D_002EF460 = t[3];
}
#pragma optimize("y", off)
void _func_000620E0(void)
{
    char _func_00061B20(...);
    int _func_0005CCC0(...);
    if (_func_00061B20()) _func_0005CCC0(1);
}

void func_00062100(void) {
    int func_0005CCC0(...);
    func_0005CCC0(20);
}

#pragma optimize("y", on)
void _func_00062110(void){extern int D_002EED64,D_002EF494,D_00313B60,D_002EF474,D_002EF478,D_002EF4CC;extern float D_002EF4BC,D_00307DB4,D_001D2A14,D_002EF4C4;extern unsigned char D_002EF4C0;int _func_00110330(...),_func_0012F120(...),_func_001105E0(...),_func_00110060(...),_func_00110000(...);float _func_00131610(float,float);char _func_000B5650(...);__declspec(align(16)) float m[16];int o;_func_00110330(*(int*)(D_002EED64+0x2c),1);_func_0012F120(m);_func_001105E0(D_002EF494,m,0);_func_00110060(D_00313B60,m);_func_00110000(D_00313B60);D_002EF4BC=_func_00131610(m[8],m[10]);o=*(int*)(D_002EED64+0x2c);D_002EF474=0;_func_00110330(o,0);D_002EF478=_func_000B5650(0)==0;D_002EF4C0=0;D_002EF4C4=D_001D2A14+D_00307DB4;D_002EF4CC=0xbf800000;}
#pragma optimize("", on)
void func_000621D0(void)
{
  int func_00110330(...);
  extern undefined4 D_002EED64;
  int func_000F8FA0(...);
  func_00110330(*(undefined4 *)(D_002EED64 + 0x2c),1);
  func_000F8FA0(D_002EED64);
  return;
}

