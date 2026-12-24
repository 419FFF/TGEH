/* 5 functions from 0x000C6D70 to 0x000C7D65, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct StageVec { float x, y, z; };
struct StageShot { int obj; char active; char pad5[3]; StageVec pos; char pad14[0x2c]; };
struct StageFrame { char pad0[0x28]; int frame; char pad2c[4]; };
struct StageAnim { char pad0[0x10]; short done; char pad12[6]; };
struct StageAnimSet { char pad0[0x10]; StageAnim *anims; };
struct StageModel { char pad0[0x14c]; StageFrame *frames; };

void func_000C6D70(void)
{
  extern float D_001E461C;
  extern float D_001D27EC;
  extern float D_001D27B0;
  extern float D_001D27B8;
  extern float D_001D5420;
  extern float D_001D2808;
  extern float D_001D27F4;
  extern float D_001D2A1C;
  extern float D_001D9CB8;
  extern float D_001D39B4;
  extern float D_001DA6A0;
  extern float D_001D286C;
  extern float D_001D2C00;
  extern float D_001D2BB4;
  extern float D_001D35FC;
  extern float D_001D2868;
  extern float D_001D7FA0;
  extern float D_001D3418;
  extern float D_001D28E4;
  extern float D_001D65B4;
  extern float D_001D4EB0;
  extern float D_001D2A14;
  extern float D_001D29F4;
  extern float D_00315C94;
  extern float D_00314FE4;
  extern float D_00314F04;
  extern float D_00314FD0;
  extern float D_00314FD8;
  extern float D_00314FD4;
  extern float D_0031601C;
  extern float D_00314FCC;
  extern float D_00314F10;
  extern float D_00314FDC;
  extern float D_00314FB8;
  extern float D_00314FE0;
  extern float D_00314F80;
  extern float D_00314F84;
  extern float D_00314F88;
  extern float D_00314F60;
  extern float D_00314F64;
  extern float D_00314F68;
  extern int D_00316058[];
  extern int D_00316098[];
  extern int D_00314F00;
  extern int D_00314F08;
  extern int D_00314F0C;
  extern int D_00315998;
  extern int D_00315F88;
  extern int D_00315F90;
  extern int D_00315F80;
  extern int D_00313AA8;
  extern int D_00307D08;
  extern int D_00315CD4;
  extern int D_00315FA0;
  extern int D_00315CB0;
  extern int D_00315CB4;
  extern int D_00315CB8;
  extern int D_00315CEC;
  extern int D_00314FE8;
  extern int D_00313B60;
  extern int D_00315C80;
  extern int D_00315C84;
  extern int D_00315C88;
  extern int D_003159CC;
  extern int D_00315A5C;
  extern int D_00315AEC;
  extern int D_00315B7C;
  extern int D_00315C0C;
  extern char D_00315714[];
  extern char D_00315994[];
  void func_000B54C0(int);
  void func_000C3760(int);
  float func_00131760(void);
  void func_000C4370(float, float, float);
  void func_000C65F0(void);
  void func_0007F4C0(float, float *);
  void func_00110330(int, int);
  void func_00103990(int, int);
  float new_var;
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
  float h;
  float r;
  float a;
  float vec[3];
  __declspec(align(16)) float m[18];
  D_00315C94 += D_001E461C * D_001D27EC;
  if (D_00315C94 > D_001D27B0)
  {
    D_00315C94 = 1.0f;
  }
  D_00314FE4 -= D_001D5420;
  pp = D_00316058;
  do
  {
    e = (int *) ((*((int *) ((*pp) + 0x14c))) + 0x28);
    i = 0;
    do
    {
      if (!(i & 1))
      {
        *e += 2;
      }
      else
      {
        *e += -2;
      }
      *e &= 0x1f;
      i++;
      e += 12;
    }
    while (i < 12);
    pp++;
  }
  while (((int) pp) < ((int) D_00316098));
  D_00314F04 += D_001E461C;
  D_00314F08++;
  func_000B54C0(1);
  switch (D_00314F00)
  {
    D_001D2BB4 = D_001D2A14;
    case 0:
      if (D_00314F04 > D_001D2808)
    {
      D_00314F00 = 1;
      D_00314F04 = 0.0f;
    }
      break;
      new_var = (((((float) D_003159CC) + D_00315A5C) + D_00315AEC) + D_00315B7C) + D_00315C0C;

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
      if ((D_00314F08 % 3) == 0)
    {
      func_000C4370((func_00131760() * 2.0f) - D_001D27B0, (func_00131760() * 2.0f) - D_001D27B0, (func_00131760() * D_001D27EC) + D_001D27B0);
    }
      if (D_00314F08 == ((int) (D_00315F90 / D_001E461C)))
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
      if (((D_00314F08 % 32) == 0) && (D_00315998 < D_00315F88))
    {
      func_000C65F0();
    }
      if (D_00315998 >= D_00315F88)
    {
      for (p = D_00315714; p < D_00315994; p += 0x40)
      {
        if ((*p) != 0)
        {
          func_0007F4C0(500.0f, (float *) (p + 4));
          *p = 0;
          func_00110330(*((int *) ((*((int *) (p - 4))) + 0x2c)), 0);
        }
      }

      D_00314F00 = 6;
      D_00314F0C = 0;
      D_00314F04 = 0.0f;
    }
      break;

    case 6:
      if ((*((short *) (((*((int *) (D_00307D08 + 0x10))) + (D_00313AA8 * 24)) + 0x10))) != 0)
    {
      func_00103990(D_00315CD4, 0);
      D_00314F00 = 7;
      D_00314F0C = 0;
      D_00314F04 = 0.0f;
      D_00315998 = 0;
    }
      break;

    case 7:
      D_00314FD4 = D_00314FD4 - (D_001E461C * D_001D2A1C);
      if (D_00314FD4 < D_001D39B4)
    {
      D_00314FD4 = 4000.0f;
    }
      D_0031601C = D_0031601C - (D_001E461C / D_00315F80);
      if (D_0031601C < D_001D27B8)
    {
      D_0031601C = 0.0f;
      D_00314F00 = 8;
    }
      func_000C5040();
      if (new_var == D_001D27B8)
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
      D_00314F10 = D_00314F10 - (D_001E461C * D_001D2C00);
      D_00314FDC += D_00314F10 * D_001D2BB4;
      if (func_00131760() < D_001D2C00)
    {
      r = func_00131760() * D_001D35FC;
      a = func_00131760() * D_001D2868;
      vec[0] = (func_00131230(a) * r) + D_00314F80;
      vec[1] = (func_00131250(a) * r) + D_00314F84;
      vec[2] = D_00314F88 + D_001D7FA0;
      func_0007F4C0((func_00131760() + D_001D27B0) * D_001D3418, vec);
      h = D_001D27B0 - (D_00314F04 * D_001D28E4);
      D_00315FA0 = (D_00315FA0 + 1) % 3;
      if (h < D_001D27B8)
      {
        h = 0.0f;
      }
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
      D_00314F10 = D_00314F10 - (D_001E461C * D_001D2C00);
      D_00314FE0 += D_00314F10 * D_001D2BB4;
      if (func_00131760() < D_001D2C00)
    {
      r = func_00131760() * D_001D35FC;
      a = func_00131760() * D_001D2868;
      vec[0] = (func_00131230(a) * r) + D_00314F60;
      vec[1] = (func_00131250(a) * r) + D_00314F64;
      vec[2] = ((func_00131760() * D_001D4EB0) + D_00314F68) - D_001D35FC;
      func_0007F4C0((func_00131760() + D_001D27B0) * D_001D3418, vec);
      h = D_001D27B0 - (D_00314F04 * D_001D28E4);
      D_00315FA0 = (D_00315FA0 + 1) % 3;
      if (h < D_001D27B8)
      {
        h = 0.0f;
      }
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
        D_00314F00 = 6;
        func_001031A0(D_00315CB8, h);
        func_00103990(D_00315CB8, 0);
      }
    }
      if (D_00314F04 > D_001D2BB4)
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
    {
      func_000B6C80();
    }
      break;

  }

  func_00110060(D_00313B60, m);
  D_00315C80 = *((int *) (&m[14]));
  D_00315C84 = *((int *) (&m[15]));
  D_00315C88 = *((int *) (&m[16]));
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
 __m128 dummy = _mm_setzero_ps();
 float a[16];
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
void func_000C7790(float *param_1, float *param_2, float param_3, float param_4, int param_5, float param_6, float param_7, undefined4 param_8)
{
  int func_0012E7B0(...);
  extern float D_001D27B8;
  extern float D_001D27B0;
  void func_0012EE00(float *, const float *, const float *);
  float func_0012EA60(float *);
  int func_001378E0(...);
  extern undefined4 D_001D6784;
  float func_00131230(float);
  float func_00131250(float);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A70(...);
  extern float D_001D2C00;
  int func_00137A90(...);
  extern undefined4 D_003160A0;
  extern undefined4 D_003160A4;
  int func_00137AB0(...);
  float fVar1;
  float fVar2;
  longdouble lVar3;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  lVar3 = (longdouble)func_0012E7B0(param_1,param_2);
  local_5c = *param_1 - *param_2;
  local_88 = param_1[1] - param_2[1];
  local_54 = param_1[2] - param_2[2];
  if ((local_5c == D_001D27B8) && (local_54 == D_001D27B8)) {
    local_8c = local_5c + D_001D27B0;
    local_84 = local_54;
  }
  else {
    local_84 = local_54 + D_001D27B0;
    local_8c = local_5c;
  }
  local_58 = local_88;
  func_0012EE00((float *)(&local_44), (const float *)(&local_5c), (const float *)(&local_8c));
  func_0012EE00((float *)(&local_5c), (const float *)(&local_8c), (const float *)(&local_44));
  func_0012EA60((float *)(&local_5c));
  func_0012EA60((float *)(&local_44));
  func_001378E0(3,7);
  local_90 = 0;
  if (0 < param_5) {
    local_50 = param_7 - param_6;
    local_74 = (float)param_5;
    local_60 = (float)lVar3 * D_001D6784;
    do {
      fVar1 = (float)local_90;
      local_90 = local_90 + 1;
      local_4c = (fVar1 * local_50) / local_74 + param_6;
      local_48 = ((float)local_90 * local_50) / local_74 + param_6;
      lVar3 = (longdouble)func_00131230(local_4c);
      local_68 = (float)lVar3;
      lVar3 = (longdouble)func_00131250(local_4c);
      local_70 = (float)lVar3;
      lVar3 = (longdouble)func_00131230(local_48);
      local_64 = (float)lVar3;
      lVar3 = (longdouble)func_00131250(local_48);
      local_6c = (float)lVar3;
      local_8c = local_70 * local_5c + local_44 * local_68;
      local_88 = local_70 * local_58 + local_40 * local_68;
      local_84 = local_70 * local_54 + local_3c * local_68;
      func_0012EA60((float *)(&local_8c));
      local_80 = local_6c * local_5c + local_44 * local_64;
      local_7c = local_6c * local_58 + local_40 * local_64;
      local_78 = local_6c * local_54 + local_3c * local_64;
      func_0012EA60((float *)(&local_80));
      local_38 = local_8c * param_4 + *param_2;
      local_34 = local_88 * param_4 + param_2[1];
      local_30 = local_84 * param_4 + param_2[2];
      local_2c = local_8c * param_3 + *param_1;
      local_28 = local_88 * param_3 + param_1[1];
      local_24 = local_84 * param_3 + param_1[2];
      local_20 = local_80 * param_4 + *param_2;
      local_1c = local_7c * param_4 + param_2[1];
      local_18 = local_78 * param_4 + param_2[2];
      local_14 = local_80 * param_3 + *param_1;
      local_10 = local_7c * param_3 + param_1[1];
      local_c = local_78 * param_3 + param_1[2];
      local_8 = fVar1 / local_74;
      local_4 = (float)local_90 / local_74;
      func_00137A20();
      D_00332738 = local_38;
      D_0033273C = local_34;
      D_00332740 = local_30;
      func_00137A70(param_8);
      fVar1 = local_8 * D_001D2C00;
      func_00137A90(fVar1 + D_003160A0,local_60 + D_003160A4);
      func_00137A20();
      D_00332738 = local_2c;
      D_0033273C = local_28;
      D_00332740 = local_24;
      func_00137A70(param_8);
      func_00137A90(fVar1 + D_003160A0,D_003160A4);
      func_00137A20();
      D_00332738 = local_20;
      D_0033273C = local_1c;
      D_00332740 = local_18;
      func_00137A70(param_8);
      fVar2 = local_4 * D_001D2C00;
      func_00137A90(fVar2 + D_003160A0,local_60 + D_003160A4);
      func_00137A20();
      D_00332738 = local_20;
      D_0033273C = local_1c;
      D_00332740 = local_18;
      func_00137A70(param_8);
      func_00137A90(fVar2 + D_003160A0,local_60 + D_003160A4);
      func_00137A20();
      D_00332738 = local_2c;
      D_0033273C = local_28;
      D_00332740 = local_24;
      func_00137A70(param_8);
      func_00137A90(fVar1 + D_003160A0,D_003160A4);
      func_00137A20();
      D_00332738 = local_14;
      D_0033273C = local_10;
      D_00332740 = local_c;
      func_00137A70(param_8);
      func_00137A90(fVar2 + D_003160A0,D_003160A4);
    } while (local_90 < param_5);
  }
  func_00137AB0();
  return;
}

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
