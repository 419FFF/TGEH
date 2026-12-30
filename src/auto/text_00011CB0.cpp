/* 8 functions from 0x00011000 to 0x00011E2E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int _D_002EAEC8;
extern float _D_002EAE70;
extern float _D_002EAF58;
extern float _D_002EAEAC;
extern float _D_002EAE60;
extern float _D_002EAEA8;
extern float _D_001D2808;
extern float float_1_0;
extern void __cdecl func_00011000(float);

void MatrixStore(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}

unsigned char func_00011D20(char* p) { if (p[0x175] != 0 || p[0x174] != 0) return 1; return 0; }

long double object_get_scaled_damage(int param_1)
{
  extern float float_epsilon_1e_6;
  extern char D_002EB02D;
  if (((*((int *) (param_1 + 0x178))) == 9) && ((*((float *) (param_1 + 0x1a0))) < float_epsilon_1e_6))
  {
    D_002EB02D = 1;
  }
  return (*((float *) (((0, param_1 + 0x17c)) + ((*((int *) (param_1 + 0x178))) * 4)))) * (*((float *) (param_1 + 0x168)));
}

longdouble func_00011D80(int param_1)
{
  return (longdouble)*(float *)(param_1 + 0x17c + *(int *)(param_1 + 0x178) * 4) *
         (longdouble)*(float *)(param_1 + 0x16c);
}

void func_00011DA0(void)
{
  extern int D_002EAF84[2];
  extern int D_00313B54;
  extern int D_00308158;
  extern char D_001D2858;
  extern char D_001D2848;
  extern char D_001D2838;
  extern char D_001D2824;
  extern char D_001D2810;
  int func_000F9280(...);
  int func_00110300(...);
  int i;
  for (i = 0; i < 2; i++)
    D_002EAF84[i] = 0;
  switch (D_00313B54)
  {
    case 3:
      D_002EAF84[0] = func_000F9280(&D_001D2824);
      D_002EAF84[1] = func_000F9280(&D_001D2810);
      break;
    case 5:
      D_002EAF84[0] = func_00110300(*((int *) (D_00308158 + 0x2c)), &D_001D2848, 0);
      D_002EAF84[1] = func_00110300(*((int *) (D_00308158 + 0x2c)), &D_001D2838, 0);
      break;
    case 7:
      D_002EAF84[0] = func_000F9280(&D_001D2858);
      break;
  }
}

