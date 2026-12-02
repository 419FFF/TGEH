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

/* func_000DEBE0, inlined: fade a light toward on/off */
#define FADE(state, level, on) \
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
  extern char D_0031FCEC[19];
  extern int D_0031FD68[19];
  extern int D_00308158;
  extern char D_001DBA9C[];
  extern float D_001DBAB0, D_001DB888, D_001DB884, D_001DB3CC, D_001D7B70, D_001D27B0, D_001D27FC;
  extern double D_001D3ADC;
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
  int (&doorState)[6] = D_0031FD00;
  int (&fadeState)[13] = D_0031FDE8;
  int (&fadeBits)[13] = *(int (*)[13])D_0031FD18;
  float (&fadeLevel)[13] = D_0031FD18;
  char (&lightOn)[19] = D_0031FCEC;
  int (&lightSnd)[19] = D_0031FD68;
  __m128 dummy = _mm_setzero_ps();
  unsigned int i;
  int obj, node;
  long double t;
  float m50[16];
  float m90[8];
  float v60[4];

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
    if (doorState[i] == 2) {
      t = (long double)D_0031FE1C[i] - D_001DBAB0;
      D_0031FE1C[i] = (float)t;
      if (D_001DB888 > t) {
        *(int *)&D_0031FE1C[i] = 0xbe20d97c;
        doorState[i] = 0;
        func_000DED00(i);
      }
    } else if (doorState[i] == 3) {
      t = (long double)D_0031FE1C[i] + D_001DBAB0;
      D_0031FE1C[i] = (float)t;
      if (D_001DB884 < t) {
        *(int *)&D_0031FE1C[i] = 0x3e20d97c;
        doorState[i] = 1;
        func_000DED00(i);
      }
    }
    func_0012F120(m50);
    func_0012FE20(m50, D_0031FE1C[i], 0, 0);
    func_0012F120(m90);
    func_0012E650(v60, D_0031FD4C[i]);
    func_0012F2E0(m90, m50);
    func_0012E590(v60, D_0031FD4C[i]);
    func_001105E0(D_0031FD4C[i], m90, 0);
  }

  func_0012F120(m90);
  for (i = 0; i < 13; i++) {
    obj = D_0031FCB8[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node == 0) continue;
    switch (fadeState[i]) {
    case 0:
      fadeBits[i] = 0;
      break;
    case 1:
      t = fadeLevel[i] + D_001D3ADC;
      fadeLevel[i] = (float)t;
      if (D_001DB3CC < t) {
        fadeBits[i] = 0x3f000000;
        fadeState[i] = 2;
        if (i == 0) {
          SET_LIGHT(0, 1);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
        } else if (i == 1) {
          SET_LIGHT(2, 1);
          FADE_PAIR(5, 11, 8, 2);
        } else if (i == 2) {
          SET_LIGHT(1, 1);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
        } else if (i == 3) SET_LIGHT(13, 1);
        else if (i == 4) SET_LIGHT(14, 1);
        else if (i == 5) SET_LIGHT(15, 1);
        else if (i == 6) SET_LIGHT(16, 1);
        else if (i == 7) SET_LIGHT(17, 1);
        else if (i == 8) SET_LIGHT(18, 1);
        else if (i == 9) {
          SET_LIGHT(5, 1);
          SET_LIGHT(8, 1);
          SET_LIGHT(9, 0);
          SET_LIGHT(10, 1);
          func_000DEC50(0, 0, 3, 9);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 10) {
          SET_LIGHT(4, 1);
          SET_LIGHT(7, 1);
          SET_LIGHT(11, 0);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          SET_LIGHT(3, 1);
          SET_LIGHT(6, 1);
          SET_LIGHT(10, 0);
          SET_LIGHT(11, 1);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 12) SET_LIGHT(12, 1);
      }
      break;
    case 2:
      fadeBits[i] = 0x3f000000;
      break;
    case 3:
      t = fadeLevel[i] + D_001D3ADC;
      fadeLevel[i] = (float)t;
      if (D_001D7B70 < t) {
        fadeBits[i] = 0;
        fadeState[i] = 0;
        if (i == 0) {
          SET_LIGHT(0, 0);
          func_000DEC50(3, 6, 9, 0);
          FADE_PAIR(4, 7, 10, 1);
          FADE_PAIR(5, 11, 8, 2);
        } else if (i == 1) {
          SET_LIGHT(2, 0);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 2) {
          SET_LIGHT(1, 0);
          func_000DEC50(4, 7, 10, 1);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 3) SET_LIGHT(13, 0);
        else if (i == 4) SET_LIGHT(14, 0);
        else if (i == 5) SET_LIGHT(15, 0);
        else if (i == 6) SET_LIGHT(16, 0);
        else if (i == 7) SET_LIGHT(17, 0);
        else if (i == 8) SET_LIGHT(18, 0);
        else if (i == 9) { SET_LIGHT(5, 0); SET_LIGHT(8, 0); }
        else if (i == 10) { SET_LIGHT(4, 0); SET_LIGHT(7, 0); }
        else if (i == 11) { SET_LIGHT(3, 0); SET_LIGHT(6, 0); }
        else if (i == 12) SET_LIGHT(12, 0);
      }
      break;
    }
    func_00116130(D_0031FDB4[i], (float)(((long double)D_001D27B0 - fadeLevel[i]) * D_001D27FC));
    (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
  }
  func_000DF3F0();
}
#pragma optimize("y", off)
