#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "water_puzzle.h"

/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */

#pragma auto_inline(on)

// Sets up the water puzzle: finds the pipe, water and rocker nodes by name and applies the level's starting "WaterLevel" (1-3).

extern int D_0031FD00[];
extern float D_0031FE1C[];
extern int D_0031FD4C[];
extern int D_0031FDE8[];
extern float D_0031FD18[];

static __forceinline void fade_inline(int i, unsigned char on)
{
  if (on) {
    if (D_0031FDE8[i] == 0) {
      D_0031FDE8[i] = 1;
      if (i != 12)
        D_0031FD18[i] = 0.0f;
      else
        D_0031FD18[12] = 0.42f;
    }
  } else if (D_0031FDE8[i] == 2) {
    D_0031FDE8[i] = 3;
    if (i != 12)
      D_0031FD18[i] = 0.5f;
    else
      D_0031FD18[12] = 0.92f;
  }
}

static __forceinline void turn_inline(int door, int b, int c, int d)
{
  extern unsigned char g_waterMeshVisible[];

  if (D_0031FD00[door] == 0) {
    fade_inline(b, g_waterMeshVisible[d]);
    fade_inline(c, 0);
  }
  if (D_0031FD00[door] == 1) {
    fade_inline(b, 0);
    fade_inline(c, g_waterMeshVisible[d]);
  }
}

static __forceinline void turn_from(int door)
{
  switch (door) {
  case 0:
    func_000DEC50(0, 0, 3, 9);
  case 1:
    func_000DEC50(1, 1, 4, 10);
  case 2:
    func_000DEC50(2, 5, 2, 11);
  case 3:
    func_000DEC50(3, 6, 9, 0);
  case 4:
    turn_inline(4, 7, 10, 1);
  case 5:
    turn_inline(5, 11, 8, 2);
  }
}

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

#define FADE_DOOR(door, sb, lb, sc, lc, flag) \
  do { \
    if (door == 0) { \
      FADE(sb, lb, flag); \
      FADE(sc, lc, 0); \
    } \
    if (door == 1) { \
      FADE(sb, lb, 0); \
      FADE(sc, lc, flag); \
    } \
  } while (0)

#define FADE_DOOR4() FADE_DOOR(D_0031FD10, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED)
#define FADE_DOOR5() FADE_DOOR(D_0031FD14, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, D_0031FCEE)

#define TURN5 FADE_DOOR5()
#define TURN4 FADE_DOOR4(); TURN5
#define TURN3 func_000DEC50(3, 6, 9, 0); TURN4
#define TURN2 func_000DEC50(2, 5, 2, 11); TURN3
#define TURN1 func_000DEC50(1, 1, 4, 10); TURN2
#define TURN0 func_000DEC50(0, 0, 3, 9); TURN1

extern int g_waterMeshes[];
extern unsigned char g_waterMeshVisible[];
extern "C++" void func_00110330(int, int);

#define show_water(n, on) (g_waterMeshVisible[n] = (on), func_00110330(g_waterMeshes[n], (on)))

extern int D_0031FD10, D_0031FD14, D_0031FE04, D_0031FE08, D_0031FE10, D_0031FE14;
extern float D_0031FD34, D_0031FD38, D_0031FD40, D_0031FD44;
extern char D_0031FCEC, D_0031FCED, D_0031FCEE, D_0031FCEF, D_0031FCF0, D_0031FCF1, D_0031FCF2, D_0031FCF3, D_0031FCF4;
extern char D_0031FCF5, D_0031FCF6, D_0031FCF7, D_0031FCF8, D_0031FCF9, D_0031FCFA, D_0031FCFB, D_0031FCFC, D_0031FCFD, D_0031FCFE;
extern int D_0031FD68, D_0031FD6C, D_0031FD70, D_0031FD74, D_0031FD78, D_0031FD7C, D_0031FD80, D_0031FD84, D_0031FD88, D_0031FD8C;
extern int D_0031FD90, D_0031FD94, D_0031FD98, D_0031FD9C, D_0031FDA0, D_0031FDA4, D_0031FDA8, D_0031FDAC, D_0031FDB0;
#define SHOW0(on) LIGHT(D_0031FCEC, D_0031FD68, on)
#define SHOW1(on) LIGHT(D_0031FCED, D_0031FD6C, on)
#define SHOW2(on) LIGHT(D_0031FCEE, D_0031FD70, on)
#define SHOW3(on) LIGHT(D_0031FCEF, D_0031FD74, on)
#define SHOW4(on) LIGHT(D_0031FCF0, D_0031FD78, on)
#define SHOW5(on) LIGHT(D_0031FCF1, D_0031FD7C, on)
#define SHOW6(on) LIGHT(D_0031FCF2, D_0031FD80, on)
#define SHOW7(on) LIGHT(D_0031FCF3, D_0031FD84, on)
#define SHOW8(on) LIGHT(D_0031FCF4, D_0031FD88, on)
#define SHOW9(on) LIGHT(D_0031FCF5, D_0031FD8C, on)
#define SHOW10(on) LIGHT(D_0031FCF6, D_0031FD90, on)
#define SHOW11(on) LIGHT(D_0031FCF7, D_0031FD94, on)
#define SHOW12(on) LIGHT(D_0031FCF8, D_0031FD98, on)
#define SHOW13(on) LIGHT(D_0031FCF9, D_0031FD9C, on)
#define SHOW14(on) LIGHT(D_0031FCFA, D_0031FDA0, on)
#define SHOW15(on) LIGHT(D_0031FCFB, D_0031FDA4, on)
#define SHOW16(on) LIGHT(D_0031FCFC, D_0031FDA8, on)
#define SHOW17(on) LIGHT(D_0031FCFD, D_0031FDAC, on)
#define SHOW18(on) LIGHT(D_0031FCFE, D_0031FDB0, on)
#define SHOW(n, on) SHOW##n(on)

#define LIGHT(flag, snd, on) \
  do { \
    flag = (on); \
    func_00110330(snd, (on)); \
  } while (0)

/* old
{



  extern int D_0031FCB8[];


  extern int D_0031FDB4[];
  extern int D_0031FD10;
  extern int D_0031FD14;
  extern int D_0031FE04;
  extern int D_0031FE08;
  extern int D_0031FE10;
  extern int D_0031FE14;
  extern float D_0031FD34;
  extern float D_0031FD38;
  extern float D_0031FD40;
  extern float D_0031FD44;
  extern char D_0031FCEC;
  extern char D_0031FCED;
  extern char D_0031FCEE;
  extern char D_0031FCEF;
  extern char D_0031FCF0;
  extern char D_0031FCF1;
  extern char D_0031FCF2;
  extern char D_0031FCF3;
  extern char D_0031FCF4;
  extern char D_0031FCF5;
  extern char D_0031FCF6;
  extern char D_0031FCF7;
  extern char D_0031FCF8;
  extern char D_0031FCF9;
  extern char D_0031FCFA;
  extern char D_0031FCFB;



  extern int D_0031FD68;
  extern int D_0031FD6C;
  extern int D_0031FD70;
  extern int D_0031FD74;
  extern int D_0031FD78;
  extern int D_0031FD7C;
  extern int D_0031FD80;
  extern int D_0031FD84;
  extern int D_0031FD88;
  extern int D_0031FD8C;
  extern int D_0031FD90;
  extern int D_0031FD94;
  extern int D_0031FD98;
  extern int D_0031FD9C;
  extern int D_0031FDA0;
  extern int D_0031FDA4;
  extern int D_0031FDA8;
  extern int D_0031FDAC;
  extern int D_0031FDB0;
  extern int D_00308158;
  extern char D_001DBA9C[];
  extern const float D_001DBAB0;


  extern const float D_001DB3CC;
  extern const float D_001D7B70;
  extern const float D_001D27B0;
  extern const float D_001D27FC;
  volatile unsigned long new_var;
  extern const float D_001D3ADC;
  int func_0011BDD0(int, int);
  void func_0012F120(void *);
  void func_0012FE20(void *, float, float, float);
  void func_0012E650(void *, int);
  void func_0012F2E0(void *, void *);
  void func_0012E590(void *, int);
  void func_001105E0(int, void *, int);
  void func_00110330(int, int);
  void func_000F9C00(int, char *);
  void func_00116130(int, float);
  __m128 dummy = _mm_setzero_ps();
  unsigned int i;
  int obj;
  int node;
  int d4;
  int d5;
  char f2;
  float f;
  float rot[16];
  float m[16];
  int *objects = D_0031FCB8;
  for (i = 13; i; --i, ++objects)
  {
    obj = *objects;
    node = func_0011BDD0(*((int *) (obj + 0xe0)), 0);
    if (node != 0)
    {
      *((int *) ((*((int *) (node + 8))) + 8)) = 0;
      *((int *) ((*((int *) (node + 8))) + 0xc)) = 0;
      (*((short *) ((*((int *) (obj + 0xe0))) + 0x2a)))--;
    }
  }

  for (i = 0; i < 6; i++)
  {
    if (D_0031FD00[i] == 2)
    {
      D_0031FE1C[i] -= D_001DBAB0;
      if (D_0031FE1C[i] < D_001DB888)
      {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    }
    else
      if (D_0031FD00[i] == 3)
    {
      f = D_0031FE1C[i];
      f += D_001DBAB0;
      D_0031FE1C[i] = f;
      if (f > D_001DB884)
      {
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
  for (i = 0; i < 13; i++)
  {
    obj = D_0031FCB8[i];
    node = func_0011BDD0(*((int *) (obj + 0xe0)), 0);
    if (node == 0)
    {
      continue;
    }
    switch (D_0031FDE8[i])
    {
      case 0:
        D_0031FD18[i] = 0.0f;
        break;

      case 1:
        f = D_0031FD18[i];
        f = 0.005f + f;
        D_0031FD18[i] = f;
        if (f > D_001DB3CC)
      {
        D_0031FD18[i] = 0.5f;
        D_0031FDE8[i] = 2;
        if (i == 0)
        {
          LIGHT(D_0031FCEC, D_0031FD68, 1);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
        }
        else
          if (i == 1)
        {
          LIGHT(D_0031FCEE, D_0031FD70, 1);
          FADE_DOOR5();
        }
        else
        {
          new_var = D_0031FDAC;
          if (i == 2)
          {
            LIGHT(D_0031FCED, D_0031FD6C, 1);
            FADE_DOOR4();
            FADE_DOOR5();
          }
          else
            if (i == 3)
          {
            LIGHT(D_0031FCF9, D_0031FD9C, 1);
          }
          else
            if (i == 4)
          {
            LIGHT(D_0031FCFA, D_0031FDA0, 1);
          }
          else
            if (i == 5)
          {
            LIGHT(D_0031FCFB, D_0031FDA4, 1);
          }
          else
            if (i == 6)
          {
            LIGHT(D_0031FCFC, D_0031FDA8, 1);
          }
          else
            if (i == 7)
          {
            LIGHT(D_0031FCFD, new_var, 1);
          }
          else
            if (i == 8)
          {
            LIGHT(D_0031FCFE, D_0031FDB0, 1);
          }
          else
            if (i == 9)
          {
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
          }
          else
            if (i == 11)
          {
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
          }
          else
            if (i == 10)
          {
            LIGHT(D_0031FCF0, D_0031FD78, 1);
            LIGHT(D_0031FCF3, D_0031FD84, 1);
            LIGHT(D_0031FCF7, D_0031FD94, 0);
            func_000DEC50(2, 5, 2, 11);
            func_000DEC50(3, 6, 9, 0);
            FADE_DOOR4();
            FADE_DOOR5();
            func_000F9C00(D_00308158, D_001DBA9C);
          }
          else
            if (i == 12)
          {
            LIGHT(D_0031FCF8, D_0031FD98, 1);
          }
        }
      }
        break;

      case 2:
        D_0031FD18[i] = 0.5f;
        break;

      case 3:
        f = D_0031FD18[i];
        f = 0.005f + f;
        D_0031FD18[i] = f;
        if (f > D_001D7B70)
      {
        D_0031FD18[i] = 0.0f;
        D_0031FDE8[i] = 0;
        if (i == 0)
        {
          LIGHT(D_0031FCEC, D_0031FD68, 0);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
        }
        else
          if (i == 1)
        {
          LIGHT(D_0031FCEE, D_0031FD70, 0);
          func_000DEC50(5, 11, 8, 2);
        }
        else
          if (i == 2)
        {
          LIGHT(D_0031FCED, D_0031FD6C, 0);
          func_000DEC50(4, 7, 10, 1);
          func_000DEC50(5, 11, 8, 2);
        }
        else
          if (i == 3)
        {
          LIGHT(D_0031FCF9, D_0031FD9C, 0);
        }
        else
          if (i == 4)
        {
          LIGHT(D_0031FCFA, D_0031FDA0, 0);
        }
        else
          if (i == 5)
        {
          LIGHT(D_0031FCFB, D_0031FDA4, 0);
        }
        else
          if (i == 6)
        {
          LIGHT(D_0031FCFC, D_0031FDA8, 0);
        }
        else
          if (i == 7)
        {
          LIGHT(D_0031FCFD, new_var, 0);
        }
        else
          if (i == 8)
        {
          LIGHT(D_0031FCFE, D_0031FDB0, 0);
        }
        else
          if (i == 9)
        {
          LIGHT(D_0031FCF1, D_0031FD7C, 0);
          LIGHT(D_0031FCF4, D_0031FD88, 0);
        }
        else
          if (i == 10)
        {
          LIGHT(D_0031FCF0, D_0031FD78, 0);
          LIGHT(D_0031FCF3, D_0031FD84, 0);
        }
        else
          if (i == 11)
        {
          LIGHT(D_0031FCEF, D_0031FD74, 0);
          LIGHT(D_0031FCF2, D_0031FD80, 0);
        }
        else
          if (i == 12)
        {
          LIGHT(D_0031FCF8, D_0031FD98, 0);
        }
      }
        break;

    }

    m[8] = 0.0f;
    m[9] = 0.0f;
    func_00116130(D_0031FDB4[i], (D_001D27B0 - D_0031FD18[i]) * D_001D27FC);
    (*((short *) ((*((int *) (obj + 0xe0))) + 0x2a)))--;
  }

  func_000DF3F0();
}
/* end */

void func_000DF450(void)
{
  extern int D_0031FD00[6];
  extern float D_0031FE1C[6];
  extern int D_0031FD4C[6];
  extern int D_0031FCB8[13];
  extern int D_0031FDE8[13];
  extern float D_0031FD18[13];
  extern int D_0031FDB4[13];
  extern int D_0031FD10;
  extern int D_0031FD14;
  extern int D_0031FE04;
  unsigned char new_var7;
  extern int D_0031FE08;
  extern int D_0031FE10;
  unsigned short pad;
  extern int D_0031FE14;
  extern float D_0031FD34;
  extern float D_0031FD38;
  extern float D_0031FD40;
  extern float D_0031FD44;
  int new_var12;
  extern char D_0031FCEC;
  extern char D_0031FCED;
  extern char D_0031FCEE;
  int new_var3;
  int new_var8;
  extern char D_0031FCEF;
  extern char D_0031FCF0;
  int new_var10;
  extern char D_0031FCF1;
  extern char D_0031FCF2;
  extern char D_0031FCF4;
  extern char D_0031FCF5;
  extern char D_0031FCF6;
  extern char D_0031FCF7;
  extern char D_0031FCF8;
  extern char D_0031FCF9;
  extern char D_0031FCFA;
  extern char D_0031FCFC;
  extern char D_0031FCFD;
  extern char D_0031FCFE;
  extern int D_0031FD68;
  extern int D_0031FD6C;
  long new_var2;
  extern int D_0031FD70;
  extern int D_0031FD74;
  extern int D_0031FD78;
  unsigned int new_var5;
  extern int D_0031FD7C;
  extern int D_0031FD80;
  extern int D_0031FD84;
  extern int D_0031FD88;
  extern int D_0031FD8C;
  extern int D_0031FD90;
  extern int D_0031FD94;
  extern int D_0031FD98;
  extern int D_0031FD9C;
  extern int D_0031FDA0;
  extern int D_0031FDA4;
  extern int D_0031FDA8;
  int new_var11;
  extern int D_0031FDAC;
  extern int D_0031FDB0;
  extern int D_00308158;
  extern char D_001DBA9C[];
  extern const float D_001DBAB0;
  extern const float D_001DB888;
  int new_var4;
  extern const float D_001DB884;
  extern const float D_001DB3CC;
  extern const float D_001D7B70;
  int new_var9;
  int new_var6;
  extern const float D_001D27B0;
  extern const float D_001D27FC;
  volatile unsigned long new_var;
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
  int obj;
  int node;
  extern char D_0031FCF3;
  int d4;
  int d5;
  char f2;
  float f;
  float rot[16];
  float m[16];
  int *objects = D_0031FCB8;
  for (i = 13; i; --i, ++objects)
  {
    ;
    new_var2 = obj;
    node = func_0011BDD0(*((int *) (new_var2 + 0xe0)), 0);
    if (node != 0)
    {
      *((int *) ((*((int *) (node + 8))) + 8)) = 0;
      *((int *) ((*((int *) (node + 8))) - (-0xc))) = 0;
      new_var6 = (*objects) + 0xe0;
      (*((short *) ((*((int *) new_var6)) + 0x2a)))--;
    }
  }

  for (i = 0; i < 6; i++)
  {
    if (D_0031FD00[i] == 2)
    {
      D_0031FE1C[i] -= D_001DBAB0;
      if (D_0031FE1C[i] < D_001DB888)
      {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    }
    else
      if (D_0031FD00[i] == 3)
    {
      f = D_0031FE1C[i];
      f = f + D_001DBAB0;
      D_0031FE1C[i] = f;
      if (f > D_001DB884)
      {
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
  for (i = 0; i < 13; i++)
  {
    obj = D_0031FCB8[i];
    new_var12 = 1;
    node = func_0011BDD0(*((int *) (obj - (-0xe0))), 0);
    new_var4 = obj + 0xe0;
    if (node == 0)
    {
      continue;
    }
    new_var7 = i;
    switch (D_0031FDE8[new_var7] & 0xFFFFFFFFFFFFFFFFu)
    {
      case 0:
        D_0031FD18[new_var7] = 0.0f;
        break;

      case 1:
        f = D_0031FD18[new_var7];
        f = 0.005f + f;
        D_0031FD18[new_var7] = f;
        if (f > D_001DB3CC)
      {
        D_0031FD18[new_var7] = 0.5f;
        D_0031FDE8[new_var7] = 2;
        if (new_var7 == 0)
        {
          LIGHT(D_0031FCEC, D_0031FD68, new_var12);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
        }
        else
          if (new_var7 == new_var12)
        {
          LIGHT(D_0031FCEE, D_0031FD70, new_var12);
          FADE_DOOR5();
        }
        else
        {
          new_var = D_0031FDAC;
          if (new_var7 == 2)
          {
            LIGHT(D_0031FCED, D_0031FD6C, new_var12);
            FADE_DOOR4();
            FADE_DOOR5();
          }
          else
            if (new_var7 == 3)
          {
            LIGHT(D_0031FCF9, D_0031FD9C, new_var12);
          }
          else
            if (new_var7 == 4)
          {
            LIGHT(D_0031FCFA, D_0031FDA0, 1);
          }
          else
            if (new_var7 == 5)
          {
            LIGHT(D_0031FD40, D_0031FDA4, 1);
          }
          else
            if (new_var7 == 6)
          {
            LIGHT(D_0031FCFC, D_0031FDA8, 1);
          }
          else
            if (new_var7 == 7)
          {
            LIGHT(D_0031FCFD, new_var, 1);
          }
          else
            if (new_var7 == 8)
          {
            LIGHT(D_0031FCFE, D_0031FDB0, 1);
          }
          else
            if (new_var7 == 9)
          {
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
          }
          else
          {
            new_var8 = new_var7 == (12 & 0xFFFFFFFFFFFFFFFFu);
            if (new_var7 == 11)
            {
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
            }
            else
              if (new_var7 == 10)
            {
              LIGHT(D_0031FCF0, D_0031FD78, 1);
              LIGHT(D_0031FCF3, D_0031FD84, 1);
              LIGHT(D_0031FCF7, D_0031FD94, 0);
              func_000DEC50(2, 5, 2, 11);
              func_000DEC50(3, 6, 9, 0);
              FADE_DOOR4();
              FADE_DOOR5();
              func_000F9C00(D_00308158, D_001DBA9C);
            }
            else
              if (new_var8)
            {
              LIGHT(D_0031FCF8, D_0031FD98, 1);
            }
          }
        }
      }
        break;

      case 2:
        D_0031FD18[new_var7] = 0.5f;
        break;

      case 3:
        f = D_0031FD18[new_var7];
        new_var11 = 0;
        f = 0.005f + f;
        new_var3 = new_var7 == 0;
        D_0031FD18[new_var7] = f;
        if (f > D_001D7B70)
      {
        new_var9 = 1;
        D_0031FD18[new_var7] = 0.0f;
        new_var4 = obj + 0xe0;
        new_var10 = 4;
        new_var5 = 8;
        D_0031FDE8[new_var7] = 0;
        if (new_var3)
        {
          LIGHT(D_0031FCEC, D_0031FD68, 0);
          func_000DEC50(3, 6, 9, new_var11);
          FADE_DOOR4();
          FADE_DOOR5();
        }
        else
          if (new_var7 == new_var9)
        {
          LIGHT(D_0031FCEE, D_0031FD70, 0);
          func_000DEC50(5, 11, new_var5, 2);
        }
        else
          if (new_var7 == 2)
        {
          LIGHT(D_0031FCED, D_0031FD6C, 0);
          func_000DEC50(new_var10, 7, 10, new_var9);
          func_000DEC50(5, 11, new_var5, 2);
        }
        else
        {
          D_0031FD44 = new_var7 == new_var10;
          if (new_var9)
          {
          }
          if (new_var7 == 3)
          {
            LIGHT(D_0031FCF9, D_0031FD9C, 0);
          }
          else
            if (D_0031FD44)
          {
            LIGHT(D_0031FCFA, D_0031FDA0, 0);
          }
          else
            if (new_var7 == 5)
          {
            LIGHT(D_0031FD40, D_0031FDA4, 0);
          }
          else
            if (new_var7 == 6)
          {
            LIGHT(D_0031FCFC, D_0031FDA8, 0);
          }
          else
          {
            new_var3 = new_var7;
            if (new_var3 == 7)
            {
              LIGHT(D_0031FCFD, new_var, 0);
            }
            else
              if (new_var7 == new_var5)
            {
              LIGHT(D_0031FCFE, D_0031FDB0, 0);
            }
            else
              if (new_var7 == 9)
            {
              LIGHT(D_0031FCF1, D_0031FD7C, 0);
              LIGHT(D_0031FCF4, D_0031FD88, 0);
            }
            else
              if (new_var7 == 10)
            {
              LIGHT(D_0031FCF0, D_0031FD78, 0);
              LIGHT(D_0031FCF3, D_0031FD84, 0);
            }
            else
              if (new_var7 == 11)
            {
              LIGHT(D_0031FCEF, D_0031FD74, 0);
              LIGHT(D_0031FCF2, D_0031FD80, 0);
            }
            else
              if (new_var7 == 12)
            {
              LIGHT(D_0031FCF8, D_0031FD98, 0);
            }
          }
        }
      }
        break;

    }

    m[new_var5] = (m[9] = 0.0f);
    func_00116130(D_0031FDB4[new_var7], (D_001D27B0 - D_0031FD18[new_var7]) * D_001D27FC);
    (*((short *) ((*((int *) new_var4)) + 0x2a)))--;
  }

  func_000DF3F0();
}
#pragma optimize("", on)
#undef D_0031FD00
#undef D_0031FE1C
#undef D_0031FD4C
#undef D_0031FDE8
#undef D_0031FD18
#undef D_0031FCFC
#undef D_0031FCFD
#undef D_0031FCFE
#undef D_001DB888
#undef D_001DB884
