/* 5 functions from 0x000C6D70 to 0x000C7D65, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_000C6D70(void)
{
  extern float D_001E461C, D_001D27EC, D_001D27B0, D_001D27B8, D_001D5420, D_001D2808, D_001D27F4;
  extern float D_001D2A1C, D_001D9CB8, D_001D39B4, D_001DA6A0, D_001D286C, D_001D2C00, D_001D2BB4;
  extern float D_001D35FC, D_001D2868, D_001D7FA0, D_001D3418, D_001D28E4, D_001D65B4, D_001D4EB0;
  extern float D_001D2A14, D_001D29F4;
  extern float D_00315C94, D_00314FE4, D_00314F04, D_00314FD0, D_00314FD8, D_00314FD4, D_0031601C;
  extern float D_00314FCC, D_00314F10, D_00314FDC, D_00314FB8, D_00314FE0;
  extern float D_00314F80, D_00314F84, D_00314F88, D_00314F60, D_00314F64, D_00314F68;
  extern int D_00316058[], D_00316098[];
  extern int D_00314F00, D_00314F08, D_00314F0C, D_00315998, D_00315F88, D_00315F90, D_00315F80;
  extern int D_00313AA8, D_00307D08, D_00315CD4, D_00315FA0, D_00315CB0, D_00315CB4, D_00315CB8;
  extern int D_00315CEC, D_00314FE8, D_00313B60, D_00315C80, D_00315C84, D_00315C88;
  extern int D_003159CC, D_00315A5C, D_00315AEC, D_00315B7C, D_00315C0C;
  extern char D_00315714[], D_00315994[];
  void func_000B54C0(int);
  void func_000C3760(int);
  float func_00131760(void);
  void func_000C4370(float, float, float);
  void func_000C65F0(void);
  void func_0007F4C0(float, float *);
  void func_00110330(int, int);
  void func_00103990(int, int);
  void func_000C5040(void);
  void func_000C67C0(float *, int, float);
  float func_00131230(float);
  float func_00131250(float);
  void func_001031A0(int, float);
  void func_00102E80(int);
  void func_000B6BE0(void);
  void func_000B6C80(void);
  void func_00110060(int, float *);
  void func_000C47A0(void);
  void func_000C4AC0(void);
  void func_000C49A0(void);
  void func_000C3BE0(void);
  void func_000C3F00(void);
  void func_000C4020(void);
  void func_000C4160(void);
  void func_000C6CE0(void);
  void func_000C6A00(void);
  void func_000C4240(void);
  void func_000C6810(void);
  void func_000C3E40(void);
  void func_000C51B0(void);
  void func_000C54B0(void);
  int *pp;
  int *e;
  int i;
  int v;
  char *p;
  float h, r, a;
  float vec[3];
  __declspec(align(16)) float m[18];

  D_00315C94 += D_001E461C * D_001D27EC;
  if (D_00315C94 > D_001D27B0)
    D_00315C94 = 1.0f;
  D_00314FE4 -= D_001D5420;
  pp = D_00316058;
  do
  {
    e = (int *)(*(int *)(*pp + 0x14c) + 0x28);
    i = 0;
    do
    {
      if (!(i & 1))
        *e += 2;
      else
        *e += -2;
      *e &= 0x1f;
      i++;
      e += 12;
    } while (i < 12);
    pp++;
  } while ((int)pp < (int)D_00316098);
  D_00314F04 += D_001E461C;
  D_00314F08++;
  func_000B54C0(1);
  switch (D_00314F00)
  {
  case 0:
    if (D_00314F04 > D_001D2808)
    {
      D_00314F00 = 1;
      D_00314F04 = 0.0f;
    }
    break;
  case 1:
    D_00314FD0 += D_001E461C * D_001D27F4;
    if (D_00314FD0 >= D_001D27B8)
    {
      D_00314F00 = 2;
      D_00314F04 = 0.0f;
      D_00314F08 = 0;
      func_000C3760(1);
    }
    break;
  case 2:
    if (D_00314F08 % 3 == 0)
      func_000C4370(func_00131760() * 2.0f - D_001D27B0, func_00131760() * 2.0f - D_001D27B0,
                    func_00131760() * D_001D27EC + D_001D27B0);
    if (D_00314F08 == (int)(D_00315F90 / D_001E461C))
    {
      D_00314F00 = 3;
      D_00314F04 = 0.0f;
    }
    break;
  case 3:
    D_00314FD8 -= D_001E461C;
    if (D_00314FD8 <= D_001D27B8)
    {
      D_00314FD8 = 0.0f;
      D_00314F00 = 4;
      D_00314F04 = 0.0f;
    }
    break;
  case 4:
    D_00314FD4 += D_001E461C * D_001D2A1C;
    if (D_00314FD4 > D_001D9CB8)
    {
      D_00314FD4 = 13000.0f;
      D_00314F00 = 5;
      D_00314F04 = 0.0f;
      D_00314F08 = 0;
      D_00315998 = 0;
      func_000C3760(0);
    }
    break;
  case 5:
    if (D_00314F08 % 32 == 0 && D_00315998 < D_00315F88)
      func_000C65F0();
    if (D_00315998 >= D_00315F88)
    {
      for (p = D_00315714; p < D_00315994; p += 0x40)
      {
        if (*p != 0)
        {
          func_0007F4C0(500.0f, (float *)(p + 4));
          *p = 0;
          func_00110330(*(int *)(*(int *)(p - 4) + 0x2c), 0);
        }
      }
      D_00314F00 = 6;
      D_00314F0C = 0;
      D_00314F04 = 0.0f;
    }
    break;
  case 6:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 24 + 0x10) != 0)
    {
      func_00103990(D_00315CD4, 0);
      D_00314F00 = 7;
      D_00314F0C = 0;
      D_00314F04 = 0.0f;
      D_00315998 = 0;
    }
    break;
  case 7:
    D_00314FD4 = D_00314FD4 - D_001E461C * D_001D2A1C;
    if (D_00314FD4 < D_001D39B4)
      D_00314FD4 = 4000.0f;
    D_0031601C = D_0031601C - D_001E461C / D_00315F80;
    if (D_0031601C < D_001D27B8)
    {
      D_0031601C = 0.0f;
      D_00314F00 = 8;
    }
    func_000C5040();
    if ((float)D_003159CC + D_00315A5C + D_00315AEC + D_00315B7C + D_00315C0C == D_001D27B8)
    {
      D_00314F00 = 10;
      D_00314F04 = 0.0f;
    }
    break;
  case 8:
    h = D_001E461C * D_001D27EC;
    func_000C67C0(&D_00314FCC, 0, h);
    func_000C67C0(&D_00314FD0, 0, h);
    D_00314FD4 += D_001E461C * D_001D2A1C;
    if (D_00314FD4 > D_001DA6A0)
    {
      D_00314FD4 = 7000.0f;
      D_00314F00 = 9;
      D_00314F04 = 0.0f;
      D_00314F08 = 0;
    }
    break;
  case 9:
    D_00314FD8 += D_001E461C;
    if (D_00314FD8 > D_001D286C)
    {
      D_00314FD8 = 3.14159274f;
      D_00314F00 = 2;
      D_00314F04 = 0.0f;
      D_00314F08 = 0;
      D_00314F10 = 0.0f;
      func_000C3760(1);
    }
    break;
  case 10:
    D_00314FD0 += D_00314F10 * D_001E461C;
    D_00314F10 = D_00314F10 - D_001E461C * D_001D2C00;
    D_00314FDC += D_00314F10 * D_001D2BB4;
    if (func_00131760() < D_001D2C00)
    {
      r = func_00131760() * D_001D35FC;
      a = func_00131760() * D_001D2868;
      vec[0] = func_00131230(a) * r + D_00314F80;
      vec[1] = func_00131250(a) * r + D_00314F84;
      vec[2] = D_00314F88 + D_001D7FA0;
      func_0007F4C0((func_00131760() + D_001D27B0) * D_001D3418, vec);
      h = D_001D27B0 - D_00314F04 * D_001D28E4;
      D_00315FA0 = (D_00315FA0 + 1) % 3;
      if (h < D_001D27B8)
        h = 0.0f;
      if (D_00315FA0 == 0)
      {
        func_001031A0(D_00315CB0, h);
        func_00103990(D_00315CB0, 0);
      }
      if (D_00315FA0 == 1)
      {
        func_001031A0(D_00315CB4, h);
        func_00103990(D_00315CB4, 0);
      }
      if (D_00315FA0 == 2)
      {
        func_001031A0(D_00315CB8, h);
        func_00103990(D_00315CB8, 0);
      }
    }
    if (D_00314FD0 < D_001D65B4)
    {
      D_00314F00 = 12;
      D_00314F04 = 0.0f;
    }
    break;
  case 11:
    D_00314FB8 += D_00314F10 * D_001E461C;
    D_00314F10 = D_00314F10 - D_001E461C * D_001D2C00;
    D_00314FE0 += D_00314F10 * D_001D2BB4;
    if (func_00131760() < D_001D2C00)
    {
      r = func_00131760() * D_001D35FC;
      a = func_00131760() * D_001D2868;
      vec[0] = func_00131230(a) * r + D_00314F60;
      vec[1] = func_00131250(a) * r + D_00314F64;
      vec[2] = func_00131760() * D_001D4EB0 + D_00314F68 - D_001D35FC;
      func_0007F4C0((func_00131760() + D_001D27B0) * D_001D3418, vec);
      h = D_001D27B0 - D_00314F04 * D_001D28E4;
      D_00315FA0 = (D_00315FA0 + 1) % 3;
      if (h < D_001D27B8)
        h = 0.0f;
      if (D_00315FA0 == 0)
      {
        func_001031A0(D_00315CB0, h);
        func_00103990(D_00315CB0, 0);
      }
      if (D_00315FA0 == 1)
      {
        func_001031A0(D_00315CB4, h);
        func_00103990(D_00315CB4, 0);
      }
      if (D_00315FA0 == 2)
      {
        func_001031A0(D_00315CB8, h);
        func_00103990(D_00315CB8, 0);
      }
    }
    if (D_00314F04 > D_001D2A14)
    {
      D_00314F00 = 13;
      D_00314F04 = 0.0f;
      func_00103990(D_00315CEC, 0);
      func_00102E80(D_00314FE8);
    }
    break;
  case 12:
    func_000B6BE0();
    return;
  case 13:
    if (D_00314F04 > D_001D29F4)
      func_000B6C80();
    break;
  }
  func_00110060(D_00313B60, m);
  D_00315C80 = *(int *)&m[14];
  D_00315C84 = *(int *)&m[15];
  D_00315C88 = *(int *)&m[16];
  func_000C47A0();
  func_000C4AC0();
  func_000C49A0();
  func_000C3BE0();
  func_000C3F00();
  func_000C4020();
  func_000C4160();
  func_000C6CE0();
  func_000C6A00();
  func_000C4240();
  func_000C6810();
  func_000C3E40();
  func_000C51B0();
  func_000C54B0();
}

void func_000C76D0(void)
{
  extern undefined4 D_003080AC;
  int func_000C3880(...);
  if (D_003080AC != 2) {
    func_000C3880();
    return;
  }
  return;
}

void _func_000C76E0(void)
{
 int _func_0012F120(...); int _func_001105E0(...);
 extern float _D_00314FB4,_D_00316028,_D_001D2C00,_D_00314FB8,_D_0031602C,_D_001D42A0,_D_001D9B6C,_D_001D5050;
 extern int _D_00313B60; extern unsigned int _D_002EEC50,_D_002EECA8;
 __m128 m[4];
 float *a = (float *)m;
 _func_0012F120(a);
 _D_00316028 = (_D_00314FB4 - _D_00316028) * _D_001D2C00 + _D_00316028;
 _D_0031602C = (_D_00314FB8 - _D_0031602C) * _D_001D2C00 + _D_0031602C;
 a[12] = _D_00316028 * _D_001D42A0;
 a[13] = _D_0031602C * _D_001D9B6C + _D_001D5050;
 *(int *)&a[14] = 0x47379800;
 _func_001105E0(_D_00313B60, a, 1);
 _D_002EEC50=0x4019999a; _D_002EECA8=0x404ccccd;
}

#pragma optimize("y", on)
void func_000C7790(float *a,float *b,float u,float v,int count,float start,float end,int mode){ extern int func_0012E7B0(...),func_0012EE00(...),func_0012EA60(...),func_001378E0(...),func_00131230(...),func_00131250(...),func_00137A20(...),func_00137A70(...),func_00137A90(...),func_00137AB0(...); extern float D_001D27B8,D_001D27B0,D_001D6784,D_001D2C00,D_003160A0,D_003160A4,D_00332738,D_0033273C,D_00332740; float delta[3],basis[24]; int i; delta[0]=a[0]-b[0];delta[1]=a[1]-b[1];delta[2]=a[2]-b[2];func_0012E7B0(a,b);if(end==123.0f) mode++;func_0012EE00(basis,delta,delta);func_0012EE00(basis+3,delta,basis);func_0012EA60(basis+6);func_0012EA60(basis+9);func_001378E0(3,7);for(i=0;i<count;i++){float x=(float)i/count,y=(float)(i+1)/count;func_00131230(x*(end-start)+start);func_00131250(x*(end-start)+start);func_00131230(y*(end-start)+start);func_00131250(y*(end-start)+start);func_0012EA60(basis);func_0012EA60(basis+3);func_00137A20();D_00332738=basis[0]*v+b[0];D_0033273C=basis[1]*v+b[1];D_00332740=basis[2]*v+b[2];func_00137A70(mode);func_00137A90(x*D_001D2C00+D_003160A0,D_001D6784+D_003160A4);}func_00137AB0();}

void func_000C7D20(void)
{
  int func_0009C590(...);
  extern undefined D_001D7918;
  int func_00110330(...);
  extern undefined4 D_00316050;
  int func_0011BF40(...);
  extern undefined D_001D9C38;
  extern undefined4 D_0031609C;
  extern undefined D_001D97BC;
  extern undefined D_00316098;

  func_00110330(*(undefined4 *)(func_0009C590(&D_001D7918) + 0x2c), 0);
  D_00316050 = func_0011BF40(((undefined *)&D_001D9C38),0);
  D_0031609C = func_0011BF40(((undefined *)&D_001D97BC),0);
  D_00316098 = 0;
  return;
}

#pragma optimize("", on)
