/* 1 function from 0x000DF450 to 0x000E08B4, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* fade a light's state toward on/off (func_000DEBE0, inlined) */
#define FADE_SET(i, on) \
  do { \
    if (on) { \
      if (fadeState[i] == 0) { \
        fadeState[i] = 1; \
        if ((i) != 12) fadeBits[i] = 0; \
        else fadeBits[12] = 0x3ed70a3d; \
      } \
    } else if (fadeState[i] == 2) { \
      fadeState[i] = 3; \
      if ((i) != 12) fadeBits[i] = 0x3f000000; \
      else fadeBits[12] = 0x3f6b851f; \
    } \
  } while (0)

/* func_000DEC50, inlined */
#define FADE_PAIR(a, b, c, d) \
  do { \
    if (doorState[a] == 0) { \
      FADE_SET(b, lightOn[d]); \
      FADE_SET(c, 0); \
    } else if (doorState[a] == 1) { \
      FADE_SET(b, 0); \
      FADE_SET(c, lightOn[d]); \
    } \
  } while (0)

#define SET_LIGHT(i, on) \
  do { \
    lightOn[i] = (on); \
    func_00110330(lightSnd[i], (on)); \
  } while (0)

/* func_000DEBE0, inlined, with int-typed level stores */
#define FADE_I(state, level, on) \
  do { \
    if (on) { \
      if (state == 0) { \
        state = 1; \
        level = 0; \
      } \
    } else if (state == 2) { \
      state = 3; \
      level = 0x3f000000; \
    } \
  } while (0)

#define FADE_DOOR_I(door, sb, lb, sc, lc, flag) \
  do { \
    if (door == 0) { \
      FADE_I(sb, lb, flag); \
      FADE_I(sc, lc, 0); \
    } else if (door == 1) { \
      FADE_I(sb, lb, 0); \
      FADE_I(sc, lc, flag); \
    } \
  } while (0)

/* func_000DEBE0, inlined: fade a light toward on/off */
#define FADE(state, level, on) \
  do { \
    if (on) { \
      if (state == 0) { \
        state = 1; \
        level = 0.0f; \
      } \
    } else if (state == 2) { \
      state = 3; \
      level = 0.5f; \
    } \
  } while (0)

/* func_000DEC50, inlined */
#define FADE_DOOR(door, sb, lb, sc, lc, flag) \
  do { \
    if (door == 0) { \
      FADE(sb, lb, flag); \
      FADE(sc, lc, 0); \
    } else if (door == 1) { \
      FADE(sb, lb, 0); \
      FADE(sc, lc, flag); \
    } \
  } while (0)

#define FADE_DOOR4() FADE_DOOR(D_0031FD10, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED)
#define FADE_DOOR5() FADE_DOOR(D_0031FD14, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, D_0031FCEE)

#define LIGHT(flag, snd, on) \
  do { \
    flag = (on); \
    func_00110330(snd, (on)); \
  } while (0)

#pragma optimize("y", on)
void func_000DF450(void)
{
  extern int D_0031FD00[6];
  extern float D_0031FE1C[6];
  extern int D_0031FD4C[6];
  extern int D_0031FCB8[13];
  extern int D_0031FDE8[13];
  extern float D_0031FD18[13];
  extern int D_0031FDB4[13];
  extern int D_0031FD10, D_0031FD14;
  extern int D_0031FE04, D_0031FE08, D_0031FE10, D_0031FE14;
  extern float D_0031FD34, D_0031FD38, D_0031FD40, D_0031FD44;
  extern char D_0031FCEC, D_0031FCED, D_0031FCEE, D_0031FCEF, D_0031FCF0, D_0031FCF1, D_0031FCF2, D_0031FCF3, D_0031FCF4, D_0031FCF5;
  extern char D_0031FCF6, D_0031FCF7, D_0031FCF8, D_0031FCF9, D_0031FCFA, D_0031FCFB, D_0031FCFC, D_0031FCFD, D_0031FCFE;
  extern int D_0031FD68, D_0031FD6C, D_0031FD70, D_0031FD74, D_0031FD78, D_0031FD7C, D_0031FD80, D_0031FD84, D_0031FD88, D_0031FD8C;
  extern int D_0031FD90, D_0031FD94, D_0031FD98, D_0031FD9C, D_0031FDA0, D_0031FDA4, D_0031FDA8, D_0031FDAC, D_0031FDB0;
  extern int D_00308158;
  extern char D_001DBA9C[];
  extern const float D_001DBAB0, D_001DB888, D_001DB884, D_001DB3CC, D_001D7B70, D_001D27B0, D_001D27FC;
  extern const float D_001D3ADC;
  int func_0011BDD0(int, int);
  void func_000DED00(int);
  void func_0012F120(void *);
  void func_0012FE20(void *, float, float, float);
  void func_0012E650(void *, int);
  void func_0012F2E0(void *, void *);
  void func_0012E590(void *, int);
  void func_001105E0(int, void *, int);
  void func_00110330(int, int);
  void func_000DEC50(int, int, int, int);
  void func_000F9C00(int, char *);
  void func_00116130(int, float);
  void func_000DF3F0(void);
  __m128 dummy = _mm_setzero_ps();
  unsigned int i;
  int obj, node;
  int d4, d5;
  char f2;
  float rot[16];
  float m[16];

  for (i = 0; i < 13; i++) {
    obj = D_0031FCB8[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node != 0) {
      *(int *)(*(int *)(node + 8) + 8) = 0;
      *(int *)(*(int *)(node + 8) + 0xc) = 0;
      (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
    }
  }

  for (i = 0; i < 6; i++) {
    if (D_0031FD00[i] == 2) {
      D_0031FE1C[i] -= D_001DBAB0;
      if (D_0031FE1C[i] < D_001DB888) {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    } else if (D_0031FD00[i] == 3) {
      D_0031FE1C[i] += D_001DBAB0;
      if (D_0031FE1C[i] > D_001DB884) {
        D_0031FE1C[i] = 0.15707964f;
        D_0031FD00[i] = 1;
        func_000DED00(i);
      }
    }
    func_0012F120(rot);
    func_0012FE20(rot, D_0031FE1C[i], 0, 0);
    func_0012F120(m);
    func_0012E650(&m[12], D_0031FD4C[i]);
    func_0012F2E0(m, rot);
    func_0012E590(&m[12], D_0031FD4C[i]);
    func_001105E0(D_0031FD4C[i], m, 0);
  }

  func_0012F120(m);
  for (i = 0; i < 13; i++) {
    obj = D_0031FCB8[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node == 0) continue;
    switch (D_0031FDE8[i]) {
    case 0:
      D_0031FD18[i] = 0.0f;
      break;
    case 1:
      D_0031FD18[i] += D_001D3ADC;
      if (D_0031FD18[i] > D_001DB3CC) {
        D_0031FD18[i] = 0.5f;
        D_0031FDE8[i] = 2;
        if (i == 0) {
          LIGHT(D_0031FCEC, D_0031FD68, 1);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
        } else if (i == 1) {
          LIGHT(D_0031FCEE, D_0031FD70, 1);
          FADE_DOOR5();
        } else if (i == 2) {
          LIGHT(D_0031FCED, D_0031FD6C, 1);
          FADE_DOOR4();
          FADE_DOOR5();
        } else if (i == 3) LIGHT(D_0031FCF9, D_0031FD9C, 1);
        else if (i == 4) LIGHT(D_0031FCFA, D_0031FDA0, 1);
        else if (i == 5) LIGHT(D_0031FCFB, D_0031FDA4, 1);
        else if (i == 6) LIGHT(D_0031FCFC, D_0031FDA8, 1);
        else if (i == 7) LIGHT(D_0031FCFD, D_0031FDAC, 1);
        else if (i == 8) LIGHT(D_0031FCFE, D_0031FDB0, 1);
        else if (i == 9) {
          LIGHT(D_0031FCF1, D_0031FD7C, 1);
          LIGHT(D_0031FCF4, D_0031FD88, 1);
          LIGHT(D_0031FCF5, D_0031FD8C, 0);
          LIGHT(D_0031FCF6, D_0031FD90, 1);
          func_000DEC50(0, 0, 3, 9);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          d4 = D_0031FD10;
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          d5 = D_0031FD14;
          f2 = D_0031FCEE;
          FADE_DOOR(d5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, f2);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          FADE_DOOR(d5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, f2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          LIGHT(D_0031FCEF, D_0031FD74, 1);
          LIGHT(D_0031FCF2, D_0031FD80, 1);
          LIGHT(D_0031FCF6, D_0031FD90, 0);
          LIGHT(D_0031FCF7, D_0031FD94, 1);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          d4 = D_0031FD10;
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          d5 = D_0031FD14;
          f2 = D_0031FCEE;
          FADE_DOOR(d5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, f2);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          FADE_DOOR(d5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, f2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 10) {
          LIGHT(D_0031FCF0, D_0031FD78, 1);
          LIGHT(D_0031FCF3, D_0031FD84, 1);
          LIGHT(D_0031FCF7, D_0031FD94, 0);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 12) LIGHT(D_0031FCF8, D_0031FD98, 1);
      }
      break;
    case 2:
      D_0031FD18[i] = 0.5f;
      break;
    case 3:
      D_0031FD18[i] += D_001D3ADC;
      if (D_0031FD18[i] > D_001D7B70) {
        D_0031FD18[i] = 0.0f;
        D_0031FDE8[i] = 0;
        if (i == 0) {
          LIGHT(D_0031FCEC, D_0031FD68, 0);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
        } else if (i == 1) {
          LIGHT(D_0031FCEE, D_0031FD70, 0);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 2) {
          LIGHT(D_0031FCED, D_0031FD6C, 0);
          func_000DEC50(4, 7, 10, 1);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 3) LIGHT(D_0031FCF9, D_0031FD9C, 0);
        else if (i == 4) LIGHT(D_0031FCFA, D_0031FDA0, 0);
        else if (i == 5) LIGHT(D_0031FCFB, D_0031FDA4, 0);
        else if (i == 6) LIGHT(D_0031FCFC, D_0031FDA8, 0);
        else if (i == 7) LIGHT(D_0031FCFD, D_0031FDAC, 0);
        else if (i == 8) LIGHT(D_0031FCFE, D_0031FDB0, 0);
        else if (i == 9) { LIGHT(D_0031FCF1, D_0031FD7C, 0); LIGHT(D_0031FCF4, D_0031FD88, 0); }
        else if (i == 10) { LIGHT(D_0031FCF0, D_0031FD78, 0); LIGHT(D_0031FCF3, D_0031FD84, 0); }
        else if (i == 11) { LIGHT(D_0031FCEF, D_0031FD74, 0); LIGHT(D_0031FCF2, D_0031FD80, 0); }
        else if (i == 12) LIGHT(D_0031FCF8, D_0031FD98, 0);
      }
      break;
    }
    m[8] = 0.0f;
    m[9] = 0.0f;
    func_00116130(D_0031FDB4[i], (D_001D27B0 - D_0031FD18[i]) * D_001D27FC);
    (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
  }
  func_000DF3F0();
}
#pragma optimize("y", off)
