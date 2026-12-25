/* 4 functions from 0x000C9AE0 to 0x000CAA8A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Mat16 { float m[16]; };

/* The cup shuffle game, D_00316940 to D_00316D5C. */
struct CupGame {
  int state;
  float timer;
  int cups[7];
  int marker;
  int unk28[10];
  Mat16 cupStart[7];
  Mat16 markerStart;
  int cupCount;
  int selected;
  int cursor;
  int unk25C;
  Mat16 saved;
  int swapA;
  int swapB;
  int unk2A8[2];
  Mat16 matA;
  Mat16 matB;
  int swapC;
  int swapD;
  int unk338[2];
  Mat16 matC;
  Mat16 matD;
  char doubleSwap;
  float doubleChance;
  float dir[3];
  int unk3D4;
  float deltaAB[3];
  float deltaCD[3];
  float side[3];
  float duration;
  float slowest;
  float fastest;
  int swapTotal;
  int swapCount;
  int frame;
  int unk414;
  int level;
};
#define NODE(p) (*(int *)((p) + 0x2c))

void func_000C9AE0(void)
{
  extern float D_00316944;
  extern float D_001E461C;
  extern int D_00316D50;
  extern int D_00316940;
  int func_0009D3E0(...);
  extern int D_00307DF8;
  extern float D_001D2808;
  int func_00110060(...);
  extern int D_00316948[];
  extern int D_00316B94;
  extern Mat16 D_00316BA0;
  void func_000C9A80(Mat16 *, float);
  extern float D_001D2BF8;
  int func_001105E0(...);
  extern float D_001D3E00;
  extern float D_001D3330;
  extern float D_001D27B0;
  int func_00110330(...);
  extern int D_00316964;
  extern float D_001D27EC;
  int func_000C9770(...);
  extern Mat16 D_00316BF0;
  extern float D_00316D3C;
  extern float D_001D286C;
  float func_00131230(float);
  extern float D_00316D30;
  extern float D_001D313C;
  extern float D_00316D38;
  float func_00131250(float);
  extern float D_00316D18;
  extern float D_00316D20;
  extern int D_00316BE0;
  extern Mat16 D_00316C30;
  extern int D_00316BE4;
  extern char D_00316D00;
  extern Mat16 D_00316C80;
  extern float D_00316D24;
  extern float D_00316D2C;
  extern int D_00316C70;
  extern Mat16 D_00316CC0;
  extern int D_00316C74;
  int func_001031C0(...);
  extern char D_001DA990;
  int func_00102E80(...);
  int new_var;
  int func_00110000(...);
  extern float D_00316C60;
  extern float D_00316C20;
  extern float D_00316C68;
  extern float D_00316C28;
  extern float D_00316CF0;
  extern float D_00316CB0;
  extern float D_00316CF8;
  extern float D_00316CB8;
  extern int D_00316D4C;
  extern int D_00316D48;
  extern float D_001D29E0;
  int func_00110300(...);
  extern int D_00316B98;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern int D_00307D08;
  extern int D_00313B34;
  extern float D_001D2D4C;
  extern float D_001D288C;
  extern int D_00316B90;
  extern int D_00313AF8;
  extern int D_00316D58;
  int func_00107C40(...);
  extern int D_003251EC;
  extern int D_00308158;
  float *func_0009C7A0(int, char *, int);
  extern char D_001DA980;
  extern int D_00325158;
  extern char D_001DA970;
  extern int D_00325208;
  extern char D_001DA960;
  extern float D_001D27B8;
  extern char D_001DA9C4;
  extern char D_001DA9B0;
  extern char D_001DA99C;
  int func_0009D280(...);
  int func_000B6600(...);
  __declspec(align(16)) Mat16 rot;
  __declspec(align(16)) Mat16 m;
  float a;
  float f;
  float *p;
  D_00316944 += D_001E461C;
  D_00316D50++;
  switch (D_00316940)
  {
    case 0:
      D_00316940 = 1;
      func_0009D3E0(D_00307DF8);
      break;

    case 1:
      if (D_00316944 > D_001D2808)
    {
      D_00316940 = 2;
      func_00110060(*((int *) (D_00316948[D_00316B94] + 0x2c)), &D_00316BA0);
      D_00316944 = 0.0f;
    }
      break;

    case 2:
      m = D_00316BA0;
      func_000C9A80(&m, D_00316944 * 2.5f);
      func_001105E0(*((int *) (D_00316948[D_00316B94] + 0x2c)), &m, 0);
      if (D_00316944 > D_001D3E00)
    {
      D_00316940 = 3;
      D_00316944 = 0.0f;
    }
      break;

    case 3:
      if (D_00316944 > D_001D3330)
    {
      D_00316940 = 4;
      D_00316944 = 0.0f;
    }
      break;

    case 4:
      m = D_00316BA0;
      func_000C9A80(&m, 1.0f - (D_00316944 * 2.5f));
      func_001105E0(*((int *) (D_00316948[D_00316B94] + 0x2c)), &m, 0);
      if (D_00316944 > D_001D3E00)
    {
      D_00316940 = 5;
      D_00316944 = 0.0f;
      func_00110330(*((int *) (D_00316964 + 0x2c)), 0);
    }
      break;

    case 5:
      if (D_00316944 > D_001D27EC)
    {
      D_00316940 = 6;
      D_00316944 = 0.0f;
      func_000C9770();
    }
      break;

    case 6:
      rot = D_00316BF0;
      a = (D_00316944 / D_00316D3C) * 3.14159274f;
      rot.m[12] += (func_00131230(a) * D_00316D30) * D_001D313C;
      rot.m[14] += (func_00131230(a) * D_00316D38) * D_001D313C;
      rot.m[12] += ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D18;
      rot.m[14] += ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D20;
      func_001105E0((unsigned char) (*((int *) (D_00316948[D_00316BE0] + 0x2c))), &rot, 0);
      rot = D_00316C30;
      rot.m[12] -= (func_00131230(a) * D_00316D30) * D_001D313C;
      rot.m[14] -= (func_00131230(a) * D_00316D38) * D_001D313C;
      rot.m[12] -= ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D18;
      rot.m[14] -= ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D20;
      func_001105E0(*((int *) (D_00316948[D_00316BE4] + 0x2c)), &rot, 0);
      if (D_00316D00)
    {
      rot = D_00316C80;
      rot.m[12] += (func_00131230(a) * D_00316D30) * D_001D313C;
      rot.m[14] += (func_00131230(a) * D_00316D38) * D_001D313C;
      rot.m[12] += ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D24;
      rot.m[14] = rot.m[14] + (((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D2C);
      func_001105E0(*((int *) (D_00316948[D_00316C70] + 0x2c)), &rot, 0);
      rot = D_00316CC0;
      rot.m[12] -= (func_00131230(a) * D_00316D30) * D_001D313C;
      rot.m[14] -= (func_00131230(a) * D_00316D38) * D_001D313C;
      rot.m[12] -= ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D24;
      rot.m[14] -= ((func_00131250(a) - D_001D27B0) * D_001D27EC) * D_00316D2C;
      func_001105E0(*((int *) (D_00316948[D_00316C74] + 0x2c)), &rot, 0);
    }
      if (D_00316944 > D_00316D3C)
    {
      func_00102E80(func_001031C0(D_00316948[D_00316B94], &D_001DA990));
      D_00316940 = 6;
      D_00316944 = 0.0f;
      func_001105E0(*((int *) (D_00316948[D_00316BE0] + 0x2c)), &D_00316BF0, 0);
      func_001105E0(*((int *) (D_00316948[D_00316BE4] + 0x2c)), &D_00316C30, 0);
      func_00110000(*((int *) (D_00316948[D_00316BE0] + 0x2c)));
      func_00110000(*((int *) (D_00316948[D_00316BE4] + 0x2c)));
      if (D_00316D00)
      {
        func_001105E0(*((int *) (D_00316948[D_00316C70] + 0x2c)), &D_00316C80, 0);
        func_001105E0(*((int *) (D_00316948[D_00316C74] + 0x2c)), &D_00316CC0, 0);
        func_00110000(*((int *) (D_00316948[D_00316C70] + 0x2c)));
        func_00110000(*((int *) (D_00316948[D_00316C74] + 0x2c)));
      }
      if (D_00316B94 == D_00316BE0)
      {
        func_00110060(*((int *) (D_00316964 + 0x2c)), &m);
        m.m[12] += D_00316C60 - D_00316C20;
        m.m[14] += D_00316C68 - D_00316C28;
        func_001105E0(*((int *) (D_00316964 + 0x2c)), &m, 0);
        D_00316B94 = D_00316BE4;
      }
      else
        if (D_00316B94 == D_00316BE4)
      {
        func_00110060(*((int *) (D_00316964 + 0x2c)), &m);
        m.m[12] += D_00316C20 - D_00316C60;
        m.m[14] += D_00316C28 - D_00316C68;
        func_001105E0(*((int *) (D_00316964 + 0x2c)), &m, 0);
        D_00316B94 = D_00316BE0;
      }
      if (D_00316D00)
      {
        if (D_00316B94 == D_00316C70)
        {
          func_00110060(*((int *) (D_00316964 + 0x2c)), &m);
          m.m[12] += D_00316CF0 - D_00316CB0;
          m.m[14] += D_00316CF8 - D_00316CB8;
          func_001105E0(*((int *) (D_00316964 + 0x2c)), &m, 0);
          D_00316B94 = D_00316C74;
        }
        else
          if (D_00316B94 == D_00316C74)
        {
          func_00110060(*((int *) (D_00316964 + 0x2c)), &m);
          m.m[12] += D_00316CB0 - D_00316CF0;
          m.m[14] += D_00316CB8 - D_00316CF8;
          func_001105E0(*((int *) (D_00316964 + 0x2c)), &m, 0);
          D_00316B94 = D_00316C70;
        }
      }
      D_00316D4C++;
      D_00316944 = 0.0f;
      D_00316940 = (D_00316D4C == D_00316D48) + 7;
    }
      break;

    case 7:
      if (D_00316944 > D_001D29E0)
    {
      func_000C9770();
      D_00316940 = 6;
      D_00316944 = 0.0f;
    }
      break;

    case 8:
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA92C, 0), 1);
      new_var = D_00307D08;
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA920, 0), 0);
      f = *((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313B34 * 0x18)));
      if ((*((short *) ((*((int *) (D_00307D08 + 0x10))) + 0x130))) != 0)
    {
      f = D_001D2D4C;
    }
      if ((*((short *) ((*((int *) (new_var + 0x10))) + 0x148))) == 0)
    {
      if ((f < D_001D288C) && (D_00316B98 > 0))
      {
        D_00316B98--;
      }
      if (f > D_001D27EC)
      {
        goto right;
      }
    }
    else
    {
      right:
      if (D_00316B98 < (D_00316B90 - 1))
      {
        D_00316B98++;
      }

    }
      if (D_00316D50 & 2)
    {
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA92C, 0), 0);
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA920, 0), 1);
    }
      if ((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313AF8 * 0x18)))) != 0)
    {
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA92C, 0), 1);
      func_00110330(func_00110300(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_001DA920, 0), 0);
      func_00110330(*((int *) (D_00316964 + 0x2c)), 1);
      D_00316940 = 9;
      func_00110060(*((int *) (D_00316948[D_00316B98] + 0x2c)), &D_00316BA0);
      D_00316944 = 0.0f;
    }
      break;

    case 9:
      m = D_00316BA0;
      func_000C9A80(&m, D_00316944 * 2.5f);
      func_001105E0(*((int *) (D_00316948[D_00316B98] + 0x2c)), &m, 0);
      if (D_00316944 > D_001D3E00)
    {
      D_00316944 = 0.0f;
      if (D_00316B98 == D_00316B94)
      {
        D_00316940 = 10;
      }
      else
      {
        D_00316940 = 11;
        func_00110060(*((int *) (D_00316948[D_00316B94] + 0x2c)), &D_00316BA0);
      }
    }
      break;

    case 10:
      if (D_00316944 > D_001D27B0)
    {
      D_00316940 = 12;
      D_00316944 = 0.0f;
    }
      break;

    case 11:
      m = D_00316BA0;
      func_000C9A80(&m, D_00316944 * 2.5f);
      func_001105E0(*((int *) (D_00316948[D_00316B94] + 0x2c)), &m, 0);
      if (D_00316944 > D_001D3E00)
    {
      D_00316940 = 13;
      D_00316944 = 0.0f;
    }
      break;

    case 12:
      if (D_00316944 > D_001D2808)
    {
      if (D_00316D58 == 1)
      {
        func_00107C40(D_003251EC, D_00308158, D_00308158);
        *((int *) func_0009C7A0(D_00308158, &D_001DA980, 0)) = 0x3f800000;
      }
      if (D_00316D58 == 2)
      {
        func_00107C40(D_00325158, D_00308158, D_00308158);
        *((int *) func_0009C7A0(D_00308158, &D_001DA970, 0)) = 0x3f800000;
      }
      if (D_00316D58 == 3)
      {
        func_00107C40(D_00325208, D_00308158, D_00308158);
        *((int *) func_0009C7A0(D_00308158, &D_001DA960, 0)) = 0x3f800000;
      }
      f = 0.0f;
      if ((*func_0009C7A0(D_00308158, &D_001DA980, 0)) == f)
      {
        p = func_0009C7A0(D_00308158, &D_001DA9C4, 0);
        *p += 1.0f;
      }
      if ((*func_0009C7A0(D_00308158, &D_001DA970, 0)) == f)
      {
        p = func_0009C7A0(D_00308158, &D_001DA9B0, 0);
        *p += 1.0f;
      }
      if ((*func_0009C7A0(D_00308158, &D_001DA960, 0)) == f)
      {
        p = func_0009C7A0(D_00308158, &D_001DA99C, 0);
        *p += 1.0f;
      }
      func_0009D280(D_00307DF8);
      func_000B6600(15);
    }
      break;

    case 13:
      if (D_00316944 > D_001D2808)
    {
      func_0009D280(D_00307DF8);
      func_000B6600(15);
    }
      break;

  }

}

#pragma optimize("y", on)
void func_000CA850(void)
{
  int func_0013E469(char *, char *, ...);
  int func_0009C590(char *);
  int func_00110330(int, int);
  int func_00110300(int, char *, int);
  float *object_get_property(int, char *, int);
  extern char D_001DA93C;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern char D_001DA9D8;
  extern int D_00308158;
  extern int D_001E4A00[];
  extern int D_001E4A10[];
  char buf[256];
  int i = 1;
  int n = 3;
  do
  {
    int j;
    for (j = 0; j < 7; j++)
    {
      int p;
      func_0013E469(buf, &D_001DA93C, i, j + 1);
      p = func_0009C590(buf);
      func_00110330(*((int *) (p + 0x2c)), 0);
      func_00110330(func_00110300(*((int *) (p + 0x2c)), &D_001DA92C, 0), 1);
      func_00110330(func_00110300(*((int *) (p + 0x2c)), &D_001DA920, 0), 0);
    }
    func_0013E469(buf, &D_001DA9D8, i);
    int k = (int)*object_get_property(D_00308158, buf, 0);
    int count = D_001E4A00[k];
    int first = D_001E4A10[k];
    for (int s = first; s < first + count; s++)
    {
      int q;
      func_0013E469(buf, &D_001DA93C, i, s + 1);
      q = func_0009C590(buf);
      func_00110330(*((int *) (q + 0x2c)), 1);
    }
    i++;
    n--;
  }
  while (n != 0);
}
#pragma optimize("", on)

void func_000CA970(void) {
  extern undefined D_00316968,D_00316990,D_00316B50; extern undefined4 D_00316964;
  int func_000CA850(...),func_001105E0(...),func_0005F310(...),func_0005CCC0(...),func_000B54A0(...),func_000B54B0(...);
  func_000CA850(); int *p=(int*)&D_00316968; char *q=(char*)&D_00316990;
  do {func_001105E0(*(int*)(*p+0x2c),q,0);++p;q+=0x40;} while((int)q<(int)&D_00316B50);
  func_001105E0(*(int*)((char*)D_00316964+0x2c),&D_00316B50,0);
  func_0005F310(0);func_0005CCC0(1);func_000B54A0(0);func_000B54B0(0);
}

#pragma optimize("y", on)
void func_000CA9E0(void) {
 extern undefined4 D_00318D10,D_00318D14,D_00313B60,D_001D9B70,D_001E4A2C,D_001D2A10;
 int func_00110060(...),func_0012F0F0(...),func_0012F7A0(...),func_00011E30(...),func_001105E0(...);
 __declspec(align(16)) char a[64]; __declspec(align(16)) char tail[64]; __declspec(align(16)) unsigned int v[4]; float t[3];
 func_00110060(*(int*)((char*)D_00318D10+0x2c),a);func_0012F0F0(a);
 v[0]=*(unsigned int*)((char*)D_00318D14+0x40);v[1]=*(unsigned int*)((char*)D_00318D14+0x44);v[2]=*(unsigned int*)((char*)D_00318D14+0x48);
 func_0012F7A0(v,a);
 t[2]=(*(float*)&D_001D9B70-*(float*)&D_001E4A2C)*(*(float*)&D_001D2A10);
 *(unsigned int*)&t[0]=0x42e60000;*(unsigned int*)&t[1]=0x3fc90fdb;
 func_00011E30(a,tail,t);func_001105E0(D_00313B60,tail,1);
}
#pragma optimize("y", off)
