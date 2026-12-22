/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000DEA20(void)
{
  extern char *D_0031EA8C;
  extern char *D_0031FB50;
  extern float D_0031FC2C;
  extern int D_0031EA68;
  extern int D_0031EA6C;
  extern int D_0031EA70;
  extern undefined D_0031ED20;
  extern char D_0031FC1C;
  extern float D_00307DB4;
  extern float D_001D28E0;
  extern float D_001D2A28;
  int func_0012ECA0(...);
  int func_000DCA80(...);
  int func_000DE4F0(...);
  int func_000DCE40(...);
  void func_00110330(int, char);
  char *p = D_0031EA8C;
  char i;
  float *pf;
  char flag;
  if (p == 0) {
    if (D_0031FB50 != 0) {
      func_0012ECA0(D_0031FB50 + 0x26c, 0x3f733333);
      *(float *)(D_0031FB50 + 0x270) = D_0031FC2C * 0.5f + *(float *)(D_0031FB50 + 0x270);
      *(float *)(D_0031FB50 + 0x2f4) = *(float *)(D_0031FB50 + 0x2f4) * 0.7f;
      func_000DCA80(D_0031FB50 + 0x10, D_0031FB50);
      func_000DE4F0(D_0031FB50);
    }
  } else {
    *(int *)(p + 0x26c) = D_0031EA68;
    *(int *)(p + 0x270) = D_0031EA6C;
    *(int *)(p + 0x274) = D_0031EA70;
    func_000DE4F0(p);
  }
  func_000DCE40();
  i = 0;
  pf = (float *)&D_0031ED20;
  do {
    if (i == D_0031FC1C && p == 0) {
      flag = 1;
      if (D_00307DB4 - *pf > D_001D28E0) {
        flag = 0;
        if (D_00307DB4 - *pf > D_001D2A28) *pf = D_00307DB4;
      }
    } else {
      flag = 0;
    }
    func_00110330(*(int *)(pf - 0x23), flag);
    i++;
    pf += 0xc4;
  } while (i < 5);
}

void func_000DEB50(void)
{
  int func_000B54C0(...);
  int func_000DD930(...);
  int func_000DEA20(...);
  int func_000DCC40(...);
  int func_000DD050(...);
  extern char D_0031EC00[];
  int func_000DCFC0(...);
  int func_000DCE40(...);
  int func_000DD390(...);
  char func_000D5120(...);
  extern char D_0031E6C0;
  char func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  char *p;
  int i;
  func_000B54C0(1);
  func_000DD930();
  func_000DEA20();
  func_000DCC40();
  func_000DD050();
  p = D_0031EC00;
  i = 5;
  do {
    func_000DCFC0(p, p + 0x10);
    p += 0x310;
  } while (--i);
  func_000DCE40();
  func_000DD390();
  if (!func_000D5120() && !D_0031E6C0) {
    if (func_000DD0D0()) {
      D_0031E6C0 = 0;
      func_000B6C80();
    }
  } else {
    D_0031E6C0 = 1;
    func_000B6BE0();
  }
}

void func_000DEBE0(int param_1, char param_2)
{
  extern undefined D_0031FDE8;
  extern undefined D_0031FD18;
  extern undefined4 D_0031FD48;
  int v = *((int *) (((undefined *) (&D_0031FDE8)) + (param_1 * 4)));
  if (param_2)
  {
    if (v == 0)
    {
      *((int *) (((undefined *) (&D_0031FDE8)) + (param_1 * 4))) = 1;
      if (param_1 != 12)
      {
        *((undefined4 *) (((undefined *) (&D_0031FD18)) + (param_1 * 4))) = 0;
      }
      else
      {
        D_0031FD48 = 0x3ed70a3d;
      }
    }
  }
  else
    if ((*((int *) (((undefined *) (&D_0031FDE8)) + (param_1 * 4)))) == 2)
  {
    *((int *) (((undefined *) (&D_0031FDE8)) + (param_1 * 4))) = 3;
    if (param_1 != 12)
    {
      *((undefined4 *) (((undefined *) (&D_0031FD18)) + (param_1 * 4))) = 0x3f000000;
    }
    else
    {
      D_0031FD48 = 0x3f6b851f;
    }
  }
}

void func_000DEC50(int a,int b,int c,int d) { extern undefined4 D_0031FD00; extern undefined g_waterMeshVisible; extern undefined D_0031FDE8; extern undefined D_0031FD18; extern undefined4 D_0031FD48; int state=*(int *)(((undefined *)&D_0031FD00)+a*4); if(state==0){func_000DEBE0(b,((undefined *)&g_waterMeshVisible)[d]);if(*(int *)(((undefined *)&D_0031FDE8)+d*4)==2){*(int *)(((undefined *)&D_0031FDE8)+d*4)=3;if(d==12)D_0031FD48=0x3f6b851f;else *(undefined4 *)(((undefined *)&D_0031FD18)+d*4)=0x3f000000;}}if(state==1){if(*(int *)(((undefined *)&D_0031FDE8)+c*4)==2){*(int *)(((undefined *)&D_0031FDE8)+c*4)=3;if(c==12)D_0031FD48=0x3f6b851f;else *(undefined4 *)(((undefined *)&D_0031FD18)+c*4)=0x3f000000;}func_000DEBE0(d,((undefined *)&g_waterMeshVisible)[b]);}}

void func_000DED00(undefined4 param_1)
{
  int func_000DEC50(...);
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

