/* 7 functions from 0x00022020 to 0x00022D6F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
extern int _D_00307D10;
static int _D_002EB5D8,_D_002EB5DC,_D_002EB5E0;
extern unsigned int _D_003104B4;
extern int _D_0030C630[];
extern char _D_001D33EC,_D_001D33E4,_D_001D33D0,_D_001D33BC,_D_001D33A4,_D_001D338C,_D_001D337C,_D_001D2878,_D_001D3370,_D_001D28FC,_D_001D3358,_D_001D3350,_D_001D29C7,_D_001D3344;
extern int _D_001D3364,_D_001D3368;
extern short _D_001D336C;
extern float _D_001D27B0,_D_001D31C8;
int _func_00116A90(...),_func_0004FA80(...),_func_00048720(...),object_get_property(...),_func_0011B530(...),_func_00116E50(...),_func_00110060(...),anim_play(...),_func_00115170(...),vec3_sub(...),_func_0009CC90(...),sound_find(...),_func_00045A60(...),_func_000A1BB0(...),_func_00131990(...);
float _func_00047510(...),_func_0009A8A0(...);


extern "C" float func_0012E910(void *);
extern "C" void func_0007E470(int);
extern "C" unsigned int enemy_sense_player(int, void *, int, int, int, int);
extern "C" void func_00021E40(int, int);
extern "C" void func_00110060(int, void *);
extern "C" void func_00045D00(int, void *);
extern "C" void func_00045C20(int, int, int);
extern "C" int func_00045F80(int, void *);
extern "C" void func_00046F90(int, int, int, float, float, void *);
extern "C" int func_000492F0(int, void *, void *);
extern "C" int func_00046300(int, void *);
extern "C" void func_0009D3E0(int);
extern "C" void func_000A28D0(int);
extern "C" void func_000A2910(int);
extern "C" void func_000A2950(int);
extern "C" void func_000A40A0(int, int);
extern "C" void func_000A2890(int);
extern "C" void func_000A2850(int);
extern "C" void func_00021F20(int);
extern "C" int func_001313C0(float);
extern "C" void func_000A4120(int);
extern "C" void func_00107C40(int, int, int);
extern "C" void func_0008A230(int, int);
extern "C" void func_0008A270(int, int);
extern "C" void func_0012F120(void *);
extern "C" void func_001105E0(int, void *, int);
extern "C" void func_000475E0(void *, void *, void *, int, void *);
extern "C" void vec3_sub(void *, void *, void *);
extern "C" float func_0012E9D0(void *);
extern "C" void func_00047F00(int, void *, void *, int, void *, int, int);
extern "C" void func_00048240(int, void *, void *, int, int);
extern "C" int g_player;
extern "C" int D_001E461C;
extern "C" unsigned int D_001E4618;
extern "C" float D_001D2BF8;
extern "C" float D_001D27B0;
extern "C" float D_001D3330;
extern "C" float D_001D280C;
extern "C" float *D_002ED37C[];
extern "C" int D_00325164;
extern "C" int D_00308158;
extern "C" void func_0012E6D0(void *, void *, void *);
struct WalkVec2 { float x, z; };
struct WalkVec3 { float x, y, z; };
struct WalkMatrix { float m[12]; WalkVec3 pos; float w; };
void func_00022020(int param_1)
{
    int func_0012E6D0(...);
    int func_00047960(...);
    extern int D_00307DF8;
  int *s;
  unsigned int new_var;
  __declspec(align(16)) int mat[16];
  int out[3];
  int buf[12];
  int tmp[3];
  int new_var2;
  float f;
  int v[3];
  float *p;
  int i;
  s = *((int **) (param_1 + 0x110));
  if ((*((char *) (((int) s) + 0x3d))) != 0)
  {
    v[0] = *((int *) (param_1 + 0xf4));
    v[1] = *((int *) (param_1 + 0xfc));
    f = func_0012E910(v);
    f = f + f;
    *((float *) (s + 0x12)) = f;
    if (f == 0.0f)
    {
      v[0] = *((int *) (param_1 + 0x30));
      v[1] = *((int *) (param_1 + 0x38));
      f = func_0012E910(v);
      *((float *) (s + 0x12)) = f + f;
    }
    *((char *) (((int) s) + 0x3d)) = 0;
  }
  if ((*((int *) (param_1 + 0x60))) == 0)
  {
    func_0007E470(param_1);
  }
  switch (*s)
  {
    case 0:
      *s = 1;
      *((int *) (s[3] + 0x600)) = 0;
      func_00021E40(param_1, D_00307DF8);
      break;

    new_var2 = *((int *) (D_00307DF8 + 0x2c));
    case 1:
      if (func_00047960(param_1, s + 0x15, s[0x14], 0, 0x18, 0) & 3)
    {
      *s = 2;
    }
      func_00021E40(param_1, D_00307DF8);
      break;

    case 2:
      func_00110060(new_var2, buf);
      func_00045D00(s[3], s + 9);
      func_00045C20(s[3], 1, 1);
      if (func_00045F80(s[3], tmp) == 0)
    {
      func_00046F90(s[3], *((int *) s[0x18]), D_001E461C, *((float *) (s + 0x12)), 0.5f, 0);
      *s = 3;
      func_00021E40(param_1, D_00307DF8);
    }
    else
    {
      *s = 1;
      func_00021E40(param_1, D_00307DF8);
    }
      break;

    case 3:
      if (func_000492F0(s[3], s + 9, s + 0x10) != 0)
    {
      func_00110060(new_var2, buf);
      func_00045D00(s[3], s + 9);
      func_00045C20(s[3], 1, 1);
      if (func_00045F80(s[3], tmp) == 0)
      {
        func_00046F90(s[3], *((int *) s[0x18]), D_001E461C, *((float *) (s + 0x12)), 0.5f, 0);
        func_00021E40(param_1, D_00307DF8);
        break;
      }
      *s = 4;
    }
      func_00021E40(param_1, D_00307DF8);
      break;

    case 4:
      func_00045D00(s[3], s + 9);
      func_00045C20(s[3], 1, 0);
      if (func_00046300(s[3], s + 6) == 0)
    {
      func_00046F90(s[3], *((int *) s[0x19]), D_001E461C, *((float *) (s + 0x12)), 3.402823466e+38f, s + 4);
      *s = 5;
    }
      func_00021E40(param_1, D_00307DF8);
      break;

    case 5:
      if (func_00047960(param_1, s + 0x15, s[0x14], 0, 0x18, 0) & 3)
    {
      *s = 2;
    }
      if (func_000492F0(s[3], s + 9, s + 0x10) == 2)
    {
      *s = 0;
    }
    else
    {
      *((int *) (s[3] + 0x5fc)) = 0;
    }
      break;

    case 6:
      func_0009D3E0(param_1);
      break;

    case 7:
      switch (s[0x1a])
    {
      case 1:
        func_000A28D0(1);
        break;

      case 2:
        func_000A2910(1);
        break;

      case 3:
        func_000A2950(1);
        break;

      case 4:

      case 5:

      case 6:

      case 7:
        func_000A40A0(s[0x1a] - 4, 1);
        break;

      case 8:

      case 9:

      case 10:

      case 11:

      case 12:

      case 13:

      case 22:
        func_000A2890(1);
        break;

      case 14:
        func_000A2850(1);
        break;

    }

      *s = 8;
      new_var = D_00308158;

    case 8:
      *((float *) (s + 0x1b)) += D_001D2BF8 / ((float) D_001E4618);
      if ((*((float *) (s + 0x1b))) > D_001D27B0)
    {
      *s = 9;
      *((float *) (s + 0x1b)) = 1.0f;
    }
      func_00021F20(param_1);
      break;

    case 9:
      p = D_002ED37C[s[0x1a]];
      if (p != 0)
    {
      f = (*p) + D_001D27B0;
      *p = f;
      i = s[0x1a];
      if (i == 2)
      {
        func_000A4120(func_001313C0(f));
      }
      else
        if ((i > 3) && (i <= 7))
      {
        func_000A40A0(i - 4, 2);
      }
    }
      func_00107C40(D_00325164, new_var, param_1);
      func_00107C40(D_00325164, param_1, param_1);
      func_0008A230(*((int *) (param_1 + 0x2c)), param_1);
      func_0012F120(mat);
      mat[0] = 0x38d1b717;
      mat[5] = 0x38d1b717;
      mat[10] = 0x38d1b717;
      mat[12] = 0;
      mat[13] = 0xc7435000;
      mat[14] = 0;
      func_001105E0(*((int *) (param_1 + 0x2c)), mat, 0);
      *s = 10;
      s[0x1b] = 0;
      return;

    case 10:
      *((float *) (s + 0x1b)) += D_001D2BF8 / ((float) D_001E4618);
      if ((*((float *) (s + 0x1b))) > D_001D3330)
    {
      func_0008A270(*((int *) (param_1 + 0x2c)), param_1);
      *s = 6;
      return;
    }
      break;

  }

  if ((*s) < 6)
  {
    func_0012F120(mat);
    v[0] = *((int *) (param_1 + 0xe8));
    v[1] = 0;
    v[2] = *((int *) (param_1 + 0xf0));
    func_000475E0(mat, v, s + 9, s[0x10], s + 0xc);
    func_00110060(*((int *) (param_1 + 0x2c)), buf);
    func_0012E6D0(out, mat + 12, tmp);
    if (func_0012E9D0(out) > D_001D280C)
    {
      if ((*((unsigned char *) (param_1 + 0x10))) & 0x20)
      {
        func_00048240(param_1, mat, s + 9, *((int *) (s[3] + 8)), s[0x13]);
      }
      else
        if (*((char *) (s + 0xf)))
      {
        func_00047F00(param_1, mat, s + 9, s[0x13], s + 0xc, 0, s[0x11]);
      }
      else
      {
        func_00047F00(param_1, mat, s + 9, s[0x13], 0, 0, 0);
      }
    }
    func_001105E0(*((int *) (param_1 + 0x2c)), mat, 1);
  }
}
