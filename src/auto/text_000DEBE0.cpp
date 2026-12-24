#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */

void func_000DEBE0(int i, unsigned char on)
{
  extern int D_0031FDE8[];
  extern float D_0031FD18[];
  extern float D_0031FD48;

  if (on) {
    if (D_0031FDE8[i] == 0) {
      D_0031FDE8[i] = 1;
      if (i != 12)
        D_0031FD18[i] = 0.0f;
      else
        D_0031FD48 = 0.42f;
    }
  } else if (D_0031FDE8[i] == 2) {
    D_0031FDE8[i] = 3;
    if (i != 12)
      D_0031FD18[i] = 0.5f;
    else
      D_0031FD48 = 0.92f;
  }
}

static inline void fade_off(int i)
{
  extern int D_0031FDE8[];
  extern float D_0031FD18[];
  extern float D_0031FD48;

  if (D_0031FDE8[i] == 2) {
    D_0031FDE8[i] = 3;
    if (i != 12)
      D_0031FD18[i] = 0.5f;
    else
      D_0031FD48 = 0.92f;
  }
}

void func_000DEC50(int door, int b, int c, int d)
{
  extern int D_0031FD00[];
  extern unsigned char g_waterMeshVisible[];

  if (D_0031FD00[door] == 0) {
    func_000DEBE0(b, g_waterMeshVisible[d]);
    fade_off(c);
  }
  if (D_0031FD00[door] == 1) {
    fade_off(b);
    func_000DEBE0(c, g_waterMeshVisible[d]);
  }
}

void func_000DED00(undefined4 param_1)
{
  switch(param_1) {
  case 0:
    func_000DEC50(0,0,3,9);
  case 1:
    func_000DEC50(1,1,4,10);
  case 2:
    func_000DEC50(2,5,2,0xb);
  case 3:
    func_000DEC50(3,6,9,0);
  case 4:
    func_000DEC50(4,7,10,1);
  case 5:
    func_000DEC50(5,0xb,8,2);
  default:
    return;
  }
}

// Sets up the water puzzle: finds the pipe, water and rocker nodes by name and applies the level's starting "WaterLevel" (1-3).
void water_puzzle_init(void)
{
  int func_00110300(...);
  int func_00100400(...);
  int func_001160E0(...);
  int func_00116110(...);
  int func_0011AF60(...);
  int func_00110330(...);
  int func_0009C7A0(...);
  int func_0009C590(...);
  extern int D_00308158;
  extern int g_waterPipes, D_0031FCBC, D_0031FCC0, D_0031FCC4, D_0031FCC8, D_0031FCCC, D_0031FCD0, D_0031FCD4;
  extern int D_0031FCD8, D_0031FCDC, D_0031FCE0, D_0031FCE4, D_0031FCE8;
  extern int g_waterMeshes, D_0031FD6C, D_0031FD70, D_0031FD74, D_0031FD78, D_0031FD7C, D_0031FD80, D_0031FD84;
  extern int D_0031FD88, D_0031FD8C, D_0031FD90, D_0031FD94, D_0031FD98, D_0031FD9C, D_0031FDA0, D_0031FDA4;
  extern int D_0031FDA8, D_0031FDAC, D_0031FDB0, D_0031FD4C, D_0031FD50, D_0031FD54, D_0031FD58, D_0031FD5C, D_0031FD60;
  extern char D_001DBA90, D_001DBA84, D_001DBA78, D_001DBA68, D_001DBA58, D_001DBA48, D_001DBA38, D_001DBA28;
  extern char D_001DBA18, D_001DBA08, D_001DB9F8, D_001DB9E8, D_001DB9DC, D_001DB9D0, D_001DB9C4, D_001DB9B8;
  extern char D_001DB9AC, D_001DB9A0, D_001DB994, D_001DB988, D_001DB97C, D_001DB970, D_001DB964, D_001DB958;
  extern char D_001DB94C, D_001DB940, D_001DB930, D_001DB920, D_001DB910, D_001DB900, D_001DB8F0, D_001DB8E0;
  extern char D_001DB8D4, D_001DB8C8, D_001DB8BC, D_001DB8B0, D_001DB8A4, D_001DB898, D_001DB88C, D_001DB87C;
  extern char D_0031FDE8[], D_0031FD18[], g_waterPipeSounds[], g_waterMeshVisible[];
  extern int D_0031FD00, D_0031FD04, D_0031FD08, D_0031FD0C, D_0031FD10, D_0031FD14;
  extern char D_0031FCF5, D_0031FCF6, D_0031FCF7, D_0031FCF8, D_0031FCF9, D_0031FCFA, D_0031FCFB;
  extern int D_0031FDF4, D_0031FDF8, D_0031FDFC, D_0031FE18;
  extern float D_0031FD24, D_0031FD28, D_0031FD2C, D_0031FD48;
  extern float D_001DB884, D_001DB888; // rocker tilt angles, +/- pi/20
  extern float D_0031FE1C, D_0031FE20, D_0031FE24, D_0031FE28, D_0031FE2C, D_0031FE30;
  extern int D_0031FD64;
  int i;

  g_waterPipes = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA90, 0);
  D_0031FCBC = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA84, 0);
  D_0031FCC0 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA78, 0);
  D_0031FCC4 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA68, 0); // "pipes_AtoDrain" ...
  D_0031FCC8 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA58, 0);
  D_0031FCCC = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA48, 0);
  D_0031FCD0 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA38, 0);
  D_0031FCD4 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA28, 0);
  D_0031FCD8 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA18, 0);
  D_0031FCDC = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBA08, 0);
  D_0031FCE0 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9F8, 0);
  D_0031FCE4 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9E8, 0);
  D_0031FCE8 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9DC, 0);
  g_waterMeshes = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9D0, 0); // "AtoD_water1" ...
  D_0031FD6C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9C4, 0);
  D_0031FD70 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9B8, 0);
  D_0031FD74 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9AC, 0);
  D_0031FD78 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB9A0, 0);
  D_0031FD7C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB994, 0);
  D_0031FD80 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB988, 0);
  D_0031FD84 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB97C, 0);
  D_0031FD88 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB970, 0);
  D_0031FD8C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB964, 0); // "mouthwater1" ...
  D_0031FD90 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB958, 0);
  D_0031FD94 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB94C, 0);
  D_0031FD98 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB940, 0); // "drain_water"
  D_0031FD9C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB930, 0); // "AtoDrain_water" ...
  D_0031FDA0 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB920, 0);
  D_0031FDA4 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB910, 0);
  D_0031FDA8 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB900, 0);
  D_0031FDAC = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8F0, 0);
  D_0031FDB0 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8E0, 0);
  D_0031FD4C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8D4, 0); // "rocker_a" ...
  D_0031FD50 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8C8, 0);
  D_0031FD54 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8BC, 0);
  D_0031FD58 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8B0, 0);
  D_0031FD5C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB8A4, 0);
  D_0031FD60 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DB898, 0);
  i = 0;
  do {
    int sound;
    *(int *)(D_0031FDE8 + i) = 0;
    *(int *)(D_0031FD18 + i) = 0;
    sound = func_00100400(0, 1, 0);
    *(int *)(g_waterPipeSounds + i) = sound;
    func_001160E0(sound, 1, 0, 100, 0x42700000);
    func_00116110(*(int *)(g_waterPipeSounds + i), 1);
    func_0011AF60(*(int *)((char *)&g_waterPipes + i), *(int *)(g_waterPipeSounds + i));
    i += 4;
  } while (i < 0x34);
  i = 0;
  do {
    func_00110330((&g_waterMeshes)[i], 0);
    g_waterMeshVisible[i] = 0;
    i++;
  } while (i < 0x13);
  i = (int)*(float *)func_0009C7A0(D_00308158, &D_001DB88C, 0);
  D_0031FD00 = 1;
  D_0031FD04 = 1;
  D_0031FD08 = 0;
  D_0031FD0C = 0;
  D_0031FD10 = 0;
  D_0031FD14 = 1;
  if (i == 1) {
    D_0031FCF5 = 1;
    func_00110330(D_0031FD8C, 1);
    D_0031FDF4 = 2;
    D_0031FD24 = 0.5f;
    D_0031FCF9 = 1;
    D_0031FE18 = 2;
    D_0031FD48 = 0.5f;
    func_00110330(D_0031FD9C, 1);
    D_0031FCF8 = 1;
    func_00110330(D_0031FD98, 1);
  } else if (i == 2) {
    D_0031FCF6 = 1;
    func_00110330(D_0031FD90, 1);
    D_0031FDF8 = 2;
    D_0031FD28 = 0.5f;
    D_0031FCFA = 1;
    D_0031FE18 = 2;
    D_0031FD48 = 0.5f;
    func_00110330(D_0031FDA0, 1);
    D_0031FCF8 = 1;
    func_00110330(D_0031FD98, 1);
  } else if (i == 3) {
    D_0031FCF7 = 1;
    func_00110330(D_0031FD94, 1);
    D_0031FDFC = 2;
    D_0031FD2C = 0.5f;
    D_0031FCFB = 1;
    D_0031FE18 = 2;
    D_0031FD48 = 0.5f;
    func_00110330(D_0031FDA4, 1);
    D_0031FCF8 = 1;
    func_00110330(D_0031FD98, 1);
  }
  D_0031FE1C = (float)(D_0031FD00 == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FE20 = (float)(D_0031FD04 == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FE24 = (float)(D_0031FD08 == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FE28 = (float)(D_0031FD0C == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FE2C = (float)(D_0031FD10 == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FE30 = (float)(D_0031FD14 == 0 ? (double)D_001DB888 : (double)D_001DB884);
  D_0031FD64 = func_0009C590(&D_001DB87C); // "waterbr"
}

void func_000DF3D0(void){int func_001160B0(...);extern undefined g_waterPipeSounds;extern undefined D_0031FDE8;undefined4*p=(undefined4*)&g_waterPipeSounds;do{func_001160B0(*p);p++;}while((int)p<(int)&D_0031FDE8);}

void func_000DF3F0(void)
{
 extern volatile unsigned char D_0031FCFE,D_0031FCFD,D_0031FCFC,D_0031FCFB,D_0031FCFA,D_0031FCF9;
 extern volatile int D_0031FE18;
 extern int D_0031FD48;
 unsigned char flags=D_0031FCFE;
 flags |= D_0031FCFD; flags |= D_0031FCFC; flags |= D_0031FCFB; flags |= D_0031FCFA; flags |= D_0031FCF9;
 int state=D_0031FE18;
 if (flags && !state) { D_0031FE18=1; D_0031FD48=0x3ed70a3d; return; }
 if (!flags && state==2) { D_0031FE18=3; D_0031FD48=0x3f6b851f; }
}

extern int D_0031FD00;
extern float D_0031FE1C;
extern int D_0031FD4C;
extern undefined D_0031FDE8;
extern undefined D_0031FD18;
extern volatile unsigned char D_0031FCFC;
extern volatile unsigned char D_0031FCFD;
extern volatile unsigned char D_0031FCFE;
extern float D_001DB888;
extern float D_001DB884;
#define D_0031FD00 ((int *)&D_0031FD00)
#define D_0031FE1C ((float *)&D_0031FE1C)
#define D_0031FD4C ((int *)&D_0031FD4C)
#define D_0031FDE8 ((int *)&D_0031FDE8)
#define D_0031FD18 ((float *)&D_0031FD18)
#define D_0031FCFC (*(char *)&D_0031FCFC)
#define D_0031FCFD (*(char *)&D_0031FCFD)
#define D_0031FCFE (*(char *)&D_0031FCFE)
#define D_001DB888 (*(const float *)&D_001DB888)
#define D_001DB884 (*(const float *)&D_001DB884)
/* 1 function from 0x000DF450 to 0x000E08B4, found by Ghidra. */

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

static __forceinline void fade_inline(int i, unsigned char on)
{
  if (on) {
    if (D_0031FDE8[i] == 0) {
      D_0031FDE8[i] = 1;
      D_0031FD18[i] = 0.0f;
    }
  } else if (D_0031FDE8[i] == 2) {
    D_0031FDE8[i] = 3;
    D_0031FD18[i] = 0.5f;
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

#define SHOW(n, on) \
  g_waterMeshVisible[n] = (on); \
  func_00110330(g_waterMeshes[n], (on))

#define LIGHT(flag, snd, on) \
  do { \
    flag = (on); \
    func_00110330(snd, (on)); \
  } while (0)

#pragma optimize("y", on)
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
  extern int g_waterPipes[];
  extern int g_waterPipeSounds[];
  extern int g_waterMeshes[];
  extern unsigned char g_waterMeshVisible[];
  extern int D_00308158;
  extern char D_001DBA9C[];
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
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float m[16];
  unsigned int i;
  int obj;
  int node;

  for (i = 0; i < 13; i++) {
    obj = g_waterPipes[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node != 0) {
      *(int *)(*(int *)(node + 8) + 8) = 0;
      *(int *)(*(int *)(node + 8) + 0xc) = 0;
      (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
    }
  }

  // turn the rockers
  for (i = 0; i < 6; i++) {
    if (D_0031FD00[i] == 2) {
      D_0031FE1C[i] -= 0.015f;
      if (D_0031FE1C[i] < -0.15707964f) {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    } else if (D_0031FD00[i] == 3) {
      D_0031FE1C[i] += 0.015f;
      if (D_0031FE1C[i] > 0.15707964f) {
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
    obj = g_waterPipes[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node == 0)
      continue;
    switch (D_0031FDE8[i]) {
    case 0:
      D_0031FD18[i] = 0.0f;
      break;
    case 1:
      D_0031FD18[i] += 0.005f;
      if (D_0031FD18[i] > 0.48f) {
        D_0031FD18[i] = 0.5f;
        D_0031FDE8[i] = 2;
        if (i == 0) {
          g_waterMeshVisible[0] = 1;
          func_00110330(g_waterMeshes[0], 1);
          func_000DED00(3);
        } else if (i == 1) {
          g_waterMeshVisible[2] = 1;
          func_00110330(g_waterMeshes[2], 1);
          func_000DED00(5);
        } else if (i == 2) {
          g_waterMeshVisible[1] = 1;
          func_00110330(g_waterMeshes[1], 1);
          func_000DED00(4);
        } else if (i == 3) {
          g_waterMeshVisible[13] = 1;
          func_00110330(g_waterMeshes[13], 1);
        } else if (i == 4) {
          g_waterMeshVisible[14] = 1;
          func_00110330(g_waterMeshes[14], 1);
        } else if (i == 5) {
          g_waterMeshVisible[15] = 1;
          func_00110330(g_waterMeshes[15], 1);
        } else if (i == 6) {
          g_waterMeshVisible[16] = 1;
          func_00110330(g_waterMeshes[16], 1);
        } else if (i == 7) {
          g_waterMeshVisible[17] = 1;
          func_00110330(g_waterMeshes[17], 1);
        } else if (i == 8) {
          g_waterMeshVisible[18] = 1;
          func_00110330(g_waterMeshes[18], 1);
        } else if (i == 9) {
          g_waterMeshVisible[5] = 1;
          func_00110330(g_waterMeshes[5], 1);
          g_waterMeshVisible[8] = 1;
          func_00110330(g_waterMeshes[8], 1);
          g_waterMeshVisible[9] = 0;
          func_00110330(g_waterMeshes[9], 0);
          g_waterMeshVisible[10] = 1;
          func_00110330(g_waterMeshes[10], 1);
          func_000DED00(0);
          func_000DED00(1);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          g_waterMeshVisible[3] = 1;
          func_00110330(g_waterMeshes[3], 1);
          g_waterMeshVisible[6] = 1;
          func_00110330(g_waterMeshes[6], 1);
          g_waterMeshVisible[10] = 0;
          func_00110330(g_waterMeshes[10], 0);
          g_waterMeshVisible[11] = 1;
          func_00110330(g_waterMeshes[11], 1);
          func_000DED00(1);
          func_000DED00(2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 10) {
          g_waterMeshVisible[4] = 1;
          func_00110330(g_waterMeshes[4], 1);
          g_waterMeshVisible[7] = 1;
          func_00110330(g_waterMeshes[7], 1);
          g_waterMeshVisible[11] = 0;
          func_00110330(g_waterMeshes[11], 0);
          func_000DED00(2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 12) {
          g_waterMeshVisible[12] = 1;
          func_00110330(g_waterMeshes[12], 1);
        }
      }
      break;
    case 2:
      D_0031FD18[i] = 0.5f;
      break;
    case 3:
      D_0031FD18[i] += 0.005f;
      if (D_0031FD18[i] > 0.98f) {
        D_0031FD18[i] = 0.0f;
        D_0031FDE8[i] = 0;
        if (i == 0) {
          g_waterMeshVisible[0] = 0;
          func_00110330(g_waterMeshes[0], 0);
          func_000DED00(3);
        } else if (i == 1) {
          g_waterMeshVisible[2] = 0;
          func_00110330(g_waterMeshes[2], 0);
          func_000DED00(5);
        } else if (i == 2) {
          g_waterMeshVisible[1] = 0;
          func_00110330(g_waterMeshes[1], 0);
          func_000DED00(4);
        } else if (i == 3) {
          g_waterMeshVisible[13] = 0;
          func_00110330(g_waterMeshes[13], 0);
        } else if (i == 4) {
          g_waterMeshVisible[14] = 0;
          func_00110330(g_waterMeshes[14], 0);
        } else if (i == 5) {
          g_waterMeshVisible[15] = 0;
          func_00110330(g_waterMeshes[15], 0);
        } else if (i == 6) {
          g_waterMeshVisible[16] = 0;
          func_00110330(g_waterMeshes[16], 0);
        } else if (i == 7) {
          g_waterMeshVisible[17] = 0;
          func_00110330(g_waterMeshes[17], 0);
        } else if (i == 8) {
          g_waterMeshVisible[18] = 0;
          func_00110330(g_waterMeshes[18], 0);
        } else if (i == 9) {
          g_waterMeshVisible[5] = 0;
          func_00110330(g_waterMeshes[5], 0);
          g_waterMeshVisible[8] = 0;
          func_00110330(g_waterMeshes[8], 0);
        } else if (i == 10) {
          g_waterMeshVisible[4] = 0;
          func_00110330(g_waterMeshes[4], 0);
          g_waterMeshVisible[7] = 0;
          func_00110330(g_waterMeshes[7], 0);
        } else if (i == 11) {
          g_waterMeshVisible[3] = 0;
          func_00110330(g_waterMeshes[3], 0);
          g_waterMeshVisible[6] = 0;
          func_00110330(g_waterMeshes[6], 0);
        } else if (i == 12) {
          g_waterMeshVisible[12] = 0;
          func_00110330(g_waterMeshes[12], 0);
        }
      }
      break;
    }

    m[8] = 0.0f;
    m[9] = 0.0f;
    func_00116130(g_waterPipeSounds[i], (1.0f - D_0031FD18[i]) * 100.0f);
    (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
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
