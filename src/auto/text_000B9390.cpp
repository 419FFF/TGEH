/* 5 functions from 0x000B9390 to 0x000BA1F7, found by Ghidra. */
#include "common.h"

/* A digit's face on a combination wheel: its transform, then the box the player has to be in. */
struct WheelDigit { char matrix[0x48]; float center[3]; float size[3]; };

extern int D_00314240;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void func_000B8D50(void);
extern void func_000B9390(void);
extern void func_000B8080(void);
extern void func_000B81B0(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void func_000B88B0(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
extern char D_001D904C[],
            D_001D9040[],
            D_001D9034[],
            D_001D9024[],
            D_001D9014[],
            D_001D9004[],
            D_001D915C[],
            D_001D9144[],
            D_001D5814[],
            D_001D8F94[],
            D_001D8F88[],
            D_001D9138[],
            D_001D9120[],
            D_001D910C[],
            D_001D9100[],
            D_001D90F0[],
            D_001D90E0[],
            D_001D90D4[],
            D_001D2B20[],
            D_001D90CC[],
            D_001D90C0[],
            D_001D8F64[],
            D_001D8F58[],
            D_001D8FB8[],
            D_001D8FD4[],
            D_001D90B0[],
            D_001D90A4[],
            D_001D9098[],
            D_001D908C[],
            D_001D9080[],
            D_001D8F20[],
            D_001D8FF4[],
            D_001D9078[];
extern float D_003142A0[], D_00313F30[], D_00314130[];
extern float D_00314060[][16], D_00313F90[][16], D_00314180[][16];
extern int D_003142F0, D_003142F8, D_0031428C, D_00314290, D_00314294;
extern char D_003142E8;
extern float D_00313F70[3], D_00313F80, D_00313F28, D_00307DB4;
extern int D_003142E0, D_00314050, D_00313F24, D_0031429C, D_00313F20, D_00314174;
extern int g_player;
extern float D_00314054, D_00314170, D_00314058, D_00314298, D_002EEE40;

extern int func_0009CBE0(...);
extern int func_001105E0(...);
extern int func_0009D280(int);
extern int func_0001B3F0(int);
extern int func_0013E469(...);
extern char *func_00116A90(int, int, int);
extern void func_000D52C0(int *, char *, int *);
extern int *object_get_property(int, char *, int);
extern void func_001100A0(int, int *);
extern void func_0012F7A0(float *, int);
extern int func_00110060(...);
extern void func_0012FE20(float *, float, float, float);
extern void func_00110000(int);
extern int func_0009C590(...);
extern void func_000F9C00(int, char *);
extern void func_00110330(int, int);
extern void func_00102E80(int);
extern char func_000B8850();
extern int func_00103210(...);
extern int sound_play(...);
extern void func_001031A0(int, int);
extern void func_00044C90(int, float *);
extern void func_0005CCC0(int);
extern void func_000B7190();
extern void func_001007B0(int);
extern void func_000B5520(int);
extern void func_000B54A0(int);
extern void func_000B54B0(int);
extern void func_000687C0(char *);

void func_000B9390(void)
{
  struct LidVec { float x, y, z; };
  struct Lid { int unk0; int model; char pad[0x88]; float angle; float unk94; float unk98; float speed; int state; };
  int func_0012F120(...);
  int func_00011E30(...);
  int func_00103990(...);
  char func_000B8A40(void);
  float func_00131210(float);
  int func_000B7320(...);
  extern char D_002EECC0[];
  extern float D_001E461C;
  LidVec view;
  __declspec(align(16)) float mat[4][4];
  __declspec(align(16)) float turn[4][4];
  Lid *lid = (Lid *)(D_00314240 + 0x18a0);
  float step;

  switch (lid->state) {
  case 0:
    func_00110330(lid->model, 1);
    lid->unk94 = 0.0f;
    lid->speed = 0.0f;
    lid->unk98 = 0.05235988f;
    lid->state = 1;
    func_0005CCC0(0xe);
    func_0012F120(mat);
    *(LidVec *)mat[3] = *(LidVec *)D_00313F70;
    view.x = 1000.0f;
    view.y = 1.0471976f;
    view.z = -1.5707964f;
    func_00011E30(mat, D_002EECC0, &view);
    func_00103990(D_00314050, 0);
    D_00313F80 = 0.0f;
    if (D_003142E4 == 1) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 2;
      D_00314054 = -5.0f;
    } else if (D_003142E4 == 4) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 5;
      D_00314054 = -5.0f;
    }
    break;
  case 1:
    if (D_00313F80 > 0.5f) {
      if (func_000B8A40()) {
        lid->state = 2;
        lid->speed = -0.034906585f;
        func_000B88B0();
      }
    } else {
      D_00313F80 += D_001E461C;
    }
    break;
  case 2:
    step = lid->speed;
    lid->angle = step + lid->angle;
    lid->speed = lid->speed < 0.0f ? -lid->speed : lid->speed * -0.8f;
    func_00110060(lid->model, turn);
    func_0012FE20(&turn[0][0], 0.0f, 0.0f, lid->angle);
    func_001105E0(lid->model, turn, 0);
    if (func_00131210(lid->speed) < 0.01f) {
      lid->state = 3;
    }
    break;
  case 3:
    lid->angle = 0.0f;
    lid->unk94 = -1.5707964f;
    lid->speed = 0.0f;
    lid->unk98 = -0.05235988f;
    lid->state = 4;
    break;
  case 4:
    if (func_000B8A40()) {
      D_00313F80 = 0.0f;
      lid->state = 5;
      func_00110330(lid->model, 0);
    }
    break;
  case 5:
    if (D_00313F80 > 1.0f) {
      D_00314054 = 0.0f;
      D_00313F80 = -1.0f;
      func_000B7320();
    } else if (D_00313F80 > -0.5f) {
      D_00313F80 += D_001E461C;
    }
    break;
  }
}

void func_000B9690(void){ volatile char buffer[0x234]; for(int i=0;i<0x234;i++)buffer[i]=0; int x=func_0009CBE0(D_001D904C); func_001105E0(*(int*)((char*)x+0x2c),D_003142A0,0); x=func_0009CBE0(D_001D9040); func_001105E0(*(int*)((char*)x+0x2c),D_00313F30,0); x=func_0009CBE0(D_001D9034); func_001105E0(*(int*)((char*)x+0x2c),D_00314130,0); int*a=(int*)buffer; for(int i=0;i<3;i++){ func_0013E469(a,D_001D9024,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_003142A0,0); func_0009D280(x); func_0001B3F0(x); func_0013E469(a,D_001D9014,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_00313F90,0); func_0009D280(x); func_0001B3F0(x); func_0013E469(a,D_001D9004,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_00314180,0); func_0009D280(x); func_0001B3F0(x);} if(i==10) buffer[0]=10; }

void func_000B9E10(void) {
 int *p=(int*)D_00314240;
 func_000B7480();
 if(D_003142E4!=0 && D_003142E4!=3 && D_003142E4!=6) { func_000B8D50(); func_000B9390(); func_000B8080(); func_000B81B0(); func_000B8570(); }
 func_000B75C0(); func_000B7680();
 int *q=(int*)D_00314240;
 if(func_000D5120() && !D_003142FC) D_003142FC=1;
 if(D_003142FC && *(int*)((char*)q + q[0x27b0/4]*0x160 + 0x154)==2) func_000B88B0();
 if(*(char*)p) { func_00107C40(D_00325144,D_00308158,D_00308158); func_000B6BE0(); }
 D_002EEAB0=0; D_002EEAB4=0;
 if(func_000400D0()) func_000B6C80();
}

void func_000B9EE0(int param_1)
{
  struct __declspec(align(16)) Vec { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
  int func_0009C590(...);
  int func_00110060(...);
  int func_0012E700(...);
  int func_0012F810(...);
  int func_001313C0(float);
  float func_00131210(float);
  int func_00103210(...);
  int func_00103990(...);
  extern char D_001D918C, D_001D9168;
  extern char D_00314414[];
  extern float D_00314338[];
  extern float D_001D2BB4, D_001D31C8;
  extern WheelDigit *D_00314310[];
  Vec local, rel, delta;
  Matrix actor, wheel;
  float frac;
  int tens, ones, value, i;

  int object = func_0009C590(&D_001D918C);
  func_00110060(*(int *)(object + 0x2c), &actor);
  func_00110060(*(int *)(*(int *)(D_00314414 + param_1 * 0x1f0) + 0x2c), &wheel);
  func_0012E700(&delta, &wheel.pos, &actor.pos);
  value = func_001313C0(D_00314338[param_1]);
  ones = value % 10;
  tens = (value - ones) / 10;
  frac = D_00314338[param_1] - (float)value + D_001D2BB4;
  if (frac > 0.99f) frac = 0.99f;
  for (i = 0; i < 10; i++) {
    func_0012E700(&rel, &delta, D_00314310[i]->center);
    func_0012F810(&local, &rel, D_00314310[i]);
    if (func_00131210(local.x) < D_00314310[i]->size[0] &&
        func_00131210(local.y) < D_00314310[i]->size[1] &&
        func_00131210(local.z) < D_00314310[i]->size[2]) {
      if (i - ones == 1 || (i == 0 && ones == 9)) {
        ones++;
        frac = 0.0f;
        if (ones == 10) {
          ones = 0;
          tens++;
          if (param_1 == 0) func_00103990(func_00103210(&D_001D9168), 0);
        }
      } else if (i - ones == -1 || (i == 9 && ones == 0)) {
        ones--;
        frac = 0.0f;
        if (ones == -1) {
          tens--;
          ones = 9;
          if (tens < 0) {
            ones = 0;
            tens = 0;
          }
        }
      }
    }
  }
  D_00314338[param_1] = (float)tens * D_001D31C8 + (float)ones + frac;
}

extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
union UsedFlags { int all; char b[4]; };
extern float D_001D2D4C;
extern float D_00314338[4];
static __forceinline int pick_best(UsedFlags used)
{
    int best = -1;
    float v = -1.0f;
    if (!used.b[0] && D_00314338[0] > D_001D2D4C) { best = 0; v = D_00314338[0]; }
    if (!used.b[1] && D_00314338[1] > v) { best = 1; v = D_00314338[1]; }
    if (!used.b[2] && D_00314338[2] > v) { best = 2; v = D_00314338[2]; }
    if (!used.b[3] && D_00314338[3] > v) { best = 3; }
    return best;
}
int func_000BA0F0(void)
{
    extern int D_00314348[];
    extern int D_00314358;
    extern float D_001D2D4C, D_001D5D00;
    extern float D_00314338[4];
    extern float D_0031433C, D_00314340, D_00314344;
    int func_000B9EE0(...);
    char used[8];
    int i, best, k;
    float v;
    int *out;

    for (i = 0; i < 4; i++) func_000B9EE0(i);
    *(int *)used = 0;
    out = D_00314348;
    do {
        unsigned short pair = *(unsigned short *)used;
        best = -1;
        v = -1.0f;
        if (!(char)pair && D_00314338[0] > D_001D2D4C) { best = 0; v = D_00314338[0]; }
        if (!(char)(pair >> 8) && D_0031433C > v) { best = 1; v = D_0031433C; }
        pair = *(unsigned short *)(used + 2);
        if (!(char)pair && D_00314340 > v) { best = 2; v = D_00314340; }
        if (!(char)(pair >> 8) && D_00314344 > v) { best = 3; }
        *out++ = best;
        used[best] = 1;
    } while ((int)out < (int)&D_00314358);
    for (k = 0; k < 4; k++) {
        if (D_00314338[k] >= D_001D5D00) return k;
    }
    return -1;
}
extern int D_00314240;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void func_000B8D50(void);
extern void func_000B9390(void);
extern void func_000B8080(void);
extern void func_000B81B0(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void func_000B88B0(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
