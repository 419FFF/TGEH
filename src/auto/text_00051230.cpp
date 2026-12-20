/* 2 functions from 0x00051230 to 0x00051E41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_00047960(...);
int func_001100A0(...);
int func_0012F7A0(...);
extern int D_00307DF8;
int func_00047960(int,int,int,int,int,int);
void func_001100A0(int,void*);

#define I32(p, o) (*(int *)((char *)(p) + (o)))
#define F32(p, o) (*(float *)((char *)(p) + (o)))
#define U8(p, o) (*(unsigned char *)((char *)(p) + (o)))
struct Vec3 { float x, y, z; };
struct AxisAngle { float x, y, z, angle; };
struct CamEvent { int id; char *obj; float pos[3]; float zero[3]; };
extern float D_001D27B0, D_001E461C, D_001D286C, D_001D2868, D_001D2874, D_001D27B8;
extern float D_001D288C, D_001D280C, D_001D314C;
extern int D_00307D04;
extern void (*D_002EAF80)(CamEvent *);
extern char D_001D28FC[];
void func_0012F7A0(Vec3 *, void *);
void func_0012E6D0(Vec3 *, Vec3 *, Vec3 *);
void func_0012F6D0(Vec3 *, void *);
float func_0012E940(Vec3 *);
float func_0012EA60(Vec3 *);
void func_0012ECA0(Vec3 *, float);
void func_000A22B0(char *, int, float, float, float, float);
int func_000A2370(char *);
char func_0004F1D0(char *);
char func_0004F9B0(char *, char *, int);
void func_0004F290(char *);
void func_0004FE30(char *, char *);
void func_0004FEC0(char *, char *);
void func_0004FF10(char *, char *);
float func_00131760(void);
void func_00110060(int, void *);
char func_00011D20(int);
float func_00011D40(char *);
float func_00012070(float, float);
float func_00047510(float, float);
int func_00115100(int, int);
void func_0012F120(void *);
void func_00068DA0(void *, AxisAngle *, Vec3 *);
void func_00116800(int);
void func_001155F0(int, int, void *);
void func_00116820(void);
void func_001156D0(int);
void func_000124E0(char *, void *, int, float);
float *func_0009C7A0(char *, char *, int);
void func_00028B40(char *);
void func_000120B0(char *, float, int, int);
void func_00051230(int p1, int p2) {
    unsigned char *a = (unsigned char *)p1;
    unsigned char *b = (unsigned char *)p2;
    float tmp[73];
    int flags = func_00047960(p1, b + 0x6c, *(int *)(b + 0x90), *(int *)(b + 0x84), 0, 0);
    func_001100A0(*(int *)(p1 + 0x2c), tmp + 8);
    func_001100A0(*(int *)(*(int *)0x00307DF8 + 0x2c), tmp + 25);
    flags &= ~4;
    if (*(int *)(b + 0x98) - 3 > 0x80) return;
}

void _func_00051C80(int param_1, int param_2)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_00045CC0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  float func_0012EA60(...);
  float func_00131220(float);
  float func_00047510(int, int);
  int iVar1;
  int iVar2;
  int *piVar3;
  float f;
  __declspec(align(16)) struct {
    int l78, l74, l70, l6c, l68, l64, l60, l5c, l58;
    char l50[32];
    int l30, l2c, l28;
  } L;
  *(int *)(param_2 + 0x98) = 0x11;
  func_00110060(*(int *)(param_1 + 0x2c), L.l50);
  L.l60 = *(int *)(param_1 + 0xe8);
  L.l58 = *(int *)(param_1 + 0xf0);
  L.l5c = 0;
  func_0012F7A0(&L.l60, L.l50);
  *(int *)(param_2 + 0x174) = L.l60;
  *(int *)(param_2 + 0x178) = L.l5c;
  *(int *)(param_2 + 0x17c) = L.l58;
  *(int *)(param_2 + 0x138) = L.l60;
  *(int *)(param_2 + 0x13c) = L.l5c;
  *(int *)(param_2 + 0x140) = L.l58;
  func_00045CC0(*(int *)(param_2 + 0x68), &L.l60);
  func_00045D00(*(int *)(param_2 + 0x68), L.l50);
  func_00045C20(*(int *)(param_2 + 0x68), 1, 0);
  L.l78 = L.l30;
  L.l70 = L.l28;
  L.l74 = 0;
  func_0012EA60(&L.l78);
  *(int *)(param_2 + 0x180) = L.l78;
  *(int *)(param_2 + 0x184) = L.l70;
  f = func_00131220(*(float *)(param_1 + 0xfc) * *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0xf4));
  if (f <= *(float *)(param_2 + 0x74)) {
    *(float *)(param_2 + 0x188) = *(float *)(param_2 + 0x74);
  } else {
    *(float *)(param_2 + 0x188) = f;
  }
  L.l6c = L.l30;
  L.l68 = 0;
  L.l64 = L.l28;
  func_0012EA60(&L.l6c);
  *(float *)(param_2 + 0x158) = func_00047510(L.l6c, L.l64);
  *(char *)(param_2 + 0x12c) = 0xff;
  iVar1 = *(int *)(*(int *)(param_2 + 0x68) + 8);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xd4) != 0) {
    piVar3 = *(int **)(iVar1 + 0xd8);
    while (param_1 != *piVar3) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
      if (iVar2 == *(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd4))
        return;
    }
    *(char *)(param_2 + 0x12c) = (char)iVar2;
  }
}

