/* 5 functions from 0x000EA520 to 0x000EB33C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

void func_000EA520(void) {}

void __cdecl _func_000EAD80(void)
{
  extern int _D_00323F20[], _D_00323F24, _D_00323F28, _D_0032417C, _D_00324194, _D_00324198, _D_00324190, _D_00324560, _D_00324510, _D_003241FC, _D_00324200, _D_00324514, _D_00308158;
  extern char _D_001DC750[], _D_001DC73C[], _D_001DC72C[], _D_001DC720[], _D_001DC718[], _D_001DC70C[], _D_003244D0[], _D_001D2A30[], _D_001D5108[];
  int _func_0009C590(...), _func_001060A0(...), _func_0009CBF0(...), _func_0004FA80(...), _func_00056D50(...), _func_0009CBE0(...), _func_0009D3E0(...), _func_00110060(...), object_get_property(...);
  int s, i;
  s = _func_0009C590(_D_001DC750);
  for (i = 0; i < 0x180; i++) _D_00323F20[i] = 0;
  _D_00323F24 = _func_001060A0(_D_001DC73C);
  _D_0032417C = _func_0009CBF0(_D_00308158, _D_001DC72C);
  _D_0032417C = _D_0032417C + 4;
  _D_00323F20[0] = 0;
  _func_0004FA80(s, &_D_00323F28);
  _D_00323F28 = 0;
  _func_00056D50(s, &_D_00323F28);
  _D_00324194 = _func_0009CBE0(_D_001DC720);
  _D_00324198 = _func_0009CBE0(_D_001DC718);
  _D_00324190 = 0;
  _D_00324560 = _func_0009CBE0(_D_001DC70C);
  _func_0009D3E0(_D_00324194);
  _func_0009D3E0(_D_00324198);
  _func_00110060(*(int *)(s + 0x2c), _D_003244D0);
  _D_00324510 = 0;
  _D_003241FC = *(int *)object_get_property(_D_00324194, _D_001D2A30, 0);
  _D_00324200 = object_get_property(_D_00324194, _D_001D5108, 0);
  _D_00324514 = **(int **)(*(int *)(s + 0x2c) + 0x2c);
}

#pragma optimize("y", on)
void func_000EAE90(void)
{
  extern char D_001DC750, D_00323EE0, D_00324520, D_00323F28, D_001D2968, D_001DC76C, D_001DC760, D_001DC758, D_003241A0;
  extern int *g_player;
  extern int D_003244CC, D_003244C8, D_00323F20, D_00324190;
  extern float D_00324540, D_00324548, D_0032456C, D_00323F10, D_00323F18, D_00324570;
  extern float D_00324550, D_00324558, D_00324574, D_00324568, D_00324180, D_003244C4;
  extern float D_001E461C, D_001D27B8, D_001D35FC, D_001D3AE4, D_001D9074, D_001D29F4, D_001D27EC;
  extern int D_003241D0, D_003241D4, D_003241D8;
  extern char D_003244C0, D_003241E0;
  int func_0009C590(void *);
  void func_00110060(int, void *);
  void func_00115170(int, int, void *);
  void func_0012F7A0(void *, void *);
  float func_00131610(float, float);
  float func_00131220(float);
  void func_00056C00(int, void *);
  int *object_get_property(int, void *, int);
  void anim_play(int, int, int, int, int, float);
  void func_000EA3E0(int);
  float func_000A2310(int);
  int anim_is_playing(int);
  void func_0012E5F0(void *, void *, void *);
  void func_0012ECA0(void *, float);
  void func_00011CB0(void *, void *);
  int func_001031C0(int, void *);
  void func_00103990(int, int);
  int s;
  int v[4];
  int m1[16];
  int m2[16];
  int *q;
  __m128 dummy = _mm_setzero_ps();

  s = func_0009C590(&D_001DC750);
  func_00110060(g_player[0xb], &D_00323EE0);
  func_00110060(*(int *)(s + 0x2c), &D_00324520);
  func_00115170(*(int *)(s + 0x98), D_003244CC, m1);
  v[0] = m1[12];
  v[1] = m1[13];
  v[2] = m1[14];
  v[3] = m1[15];
  func_00110060(*(int *)(s + 0x2c), m2);
  func_0012F7A0(v, m2);
  D_0032456C = func_00131610(D_00324540, D_00324548);
  D_00324570 = func_00131610((float)((double)D_00323F10 - (double)*(float *)&v[0]), (float)((double)D_00323F18 - (double)*(float *)&v[2]));
  D_00324574 = func_00131220((float)(((double)D_00323F10 - (double)D_00324550) * ((double)D_00323F10 - (double)D_00324550) +
                                     ((double)D_00323F18 - (double)D_00324558) * ((double)D_00323F18 - (double)D_00324558)));
  switch (D_00323F20) {
  case 0:
    func_00056C00(s, &D_00323F28);
    return;
  case 1:
    D_00323F20 = 2;
    q = object_get_property(s, &D_001D2968, 0);
    anim_play(s + 0x64, 2, q[0], q[1], q[2], 0.2f);
    D_00324568 = 0.0f;
    D_00324180 = 0.0f;
    return;
  case 2:
    if (D_00324190 == 0)
      func_000EA3E0(s);
    D_00324180 = (float)((double)D_001E461C + (double)D_00324180);
    if ((double)D_00324180 > (double)D_001D27B8 && D_00324190 == 0 &&
        (double)D_00324574 > (double)D_001D35FC && (double)D_00324574 < (double)D_001D3AE4 &&
        (double)D_00324570 > (double)D_001D9074 && (double)D_00324570 < (double)D_001D29F4 &&
        (double)D_00324568 > (double)D_001D27EC) {
      D_00323F20 = 3;
      D_00324568 = 0.0f;
    }
    return;
  case 3:
    q = object_get_property(s, &D_001DC76C, 0);
    anim_play(s + 0x64, 1, q[0], q[1], q[2], 0.2f);
    q = object_get_property(s, &D_001DC760, 0);
    *(int *)&D_003244C4 = *q;
    D_003244C0 = 0;
    D_00323F20 = 4;
    return;
  case 4:
    D_00324568 = 0.0f;
    if (D_003244C0 == 0 && !((double)func_000A2310(s + 0x64) < (double)D_003244C4)) {
      int mA[16];
      int mB[16];
      int m3[16];
      int w[3];
      D_00324190 = 1;
      D_003241E0 = 0;
      func_00115170(*(int *)(s + 0x98), D_003244C8, mA);
      func_00115170(*(int *)(s + 0x98), D_003244CC, mB);
      func_0012E5F0(w, &mB[12], &mB[12]);
      func_0012ECA0(w, 0.5f);
      func_00110060(*(int *)(s + 0x2c), m3);
      func_00011CB0(&D_003241A0, m3);
      func_0012F7A0(w, m3);
      D_003241D0 = w[0];
      D_003241D4 = w[1];
      D_003241D8 = w[2];
      D_003244C0 = 1;
      func_00103990(func_001031C0(s, &D_001DC758), 0);
    }
    if (anim_is_playing(s + 0x64) == 0) {
      q = object_get_property(s, &D_001D2968, 0);
      anim_play(s + 0x64, 2, q[0], q[1], q[2], 0.2f);
      D_00323F20 = 2;
      D_00324180 = 0.0f;
    }
    return;
  }
}
#pragma optimize("", on)

void _func_000EB2C0(void) { extern char D_001DC750,D_001D31B8,D_001D3448; extern int D_003244CC,D_003244C8; int _func_0009C590(const char *); int _func_00115100(int,const char *); int _func_000EA520(int); void _func_000EAE90(void); int object=_func_0009C590(&D_001DC750); if(D_003244CC==-1) D_003244CC=_func_00115100(*(int *)(object+0x98),&D_001D31B8); if(D_003244C8==-1) D_003244C8=_func_00115100(*(int *)(object+0x98),&D_001D3448); _func_000EA520(object); _func_000EAE90(); }

void func_000EB330(void) {
    extern int D_001DC750;
    int func_0009C590(...);
    func_0009C590((int)&D_001DC750);
}
