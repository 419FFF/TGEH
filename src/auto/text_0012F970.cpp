/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

void func_0012F970(float *param_1, float param_2)
{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  param_1[3] = param_2 * param_1[3];
  param_1[4] = param_2 * param_1[4];
  param_1[5] = param_2 * param_1[5];
  param_1[6] = param_2 * param_1[6];
  param_1[7] = param_2 * param_1[7];
  param_1[8] = param_2 * param_1[8];
  param_1[9] = param_2 * param_1[9];
  param_1[10] = param_2 * param_1[10];
  param_1[0xb] = param_2 * param_1[0xb];
  param_1[0xc] = param_2 * param_1[0xc];
  param_1[0xd] = param_2 * param_1[0xd];
  param_1[0xe] = param_2 * param_1[0xe];
  param_1[0xf] = param_2 * param_1[0xf];
  return;
}

#pragma optimize("y", on)
void func_0012FA20(float *param_1, float *param_2, float param_3, float *param_4, float param_5)
{
  param_1[0] = param_3 * param_2[0] + param_5 * param_4[0];
  param_1[1] = param_3 * param_2[1] + param_5 * param_4[1];
  param_1[2] = param_3 * param_2[2] + param_5 * param_4[2];
  param_1[3] = param_3 * param_2[3] + param_5 * param_4[3];
  param_1[4] = param_3 * param_2[4] + param_5 * param_4[4];
  param_1[5] = param_3 * param_2[5] + param_5 * param_4[5];
  param_1[6] = param_3 * param_2[6] + param_5 * param_4[6];
  param_1[7] = param_3 * param_2[7] + param_5 * param_4[7];
  param_1[8] = param_3 * param_2[8] + param_5 * param_4[8];
  param_1[9] = param_3 * param_2[9] + param_5 * param_4[9];
  param_1[10] = param_3 * param_2[10] + param_5 * param_4[10];
  param_1[11] = param_3 * param_2[11] + param_5 * param_4[11];
  param_1[12] = param_3 * param_2[12] + param_5 * param_4[12];
  param_1[13] = param_3 * param_2[13] + param_5 * param_4[13];
  param_1[14] = param_3 * param_2[14] + param_5 * param_4[14];
  param_1[15] = param_3 * param_2[15] + param_5 * param_4[15];
}
#pragma optimize("", on)
void _func_0012FB60(float *p,float a,float b,float c,float d){extern float _D_001D29F4,_D_001D27B0;p[0]=_D_001D29F4/a;p[1]=0;p[2]=0;p[3]=0;p[4]=0;p[6]=0;p[7]=0;p[8]=0;p[9]=0;p[11]=0;p[12]=0;p[13]=0;p[15]=1;p[5]=_D_001D29F4/(a/b);p[14]=(p[10]=_D_001D27B0/(c-d))*c;}

float _func_00131300(float);
void _func_0012FBD0(float *p,float a,float b,float c,float d){long double y=1.0f/_func_00131300(a*0.5f);p[1]=0;p[2]=0;p[3]=0;p[4]=0;p[6]=0;p[7]=0;p[8]=0;p[9]=0;p[12]=0;p[13]=0;p[15]=0;p[11]=1;p[0]=(float)(y/b);p[5]=(float)y;p[10]=d/(c-d);p[14]=c*d/(c-d);}

extern "C" void _func_00131270(float a, float *s, float *c);
extern "C" void _func_0012FC50(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[4];
  m[4] = s * m[8] + t * c;
  m[8] = c * m[8] - t * s;
  t = m[5];
  m[5] = s * m[9] + t * c;
  m[9] = c * m[9] - t * s;
  t = m[6];
  m[6] = s * m[10] + t * c;
  m[10] = c * m[10] - t * s;
}

void _func_00131270(float a, float *s, float *c);
void _func_0012FCF0(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = c * t - s * m[8];
  m[8] = t * s + c * m[8];
  t = m[1];
  m[1] = c * t - s * m[9];
  m[9] = t * s + c * m[9];
  t = m[2];
  m[2] = c * t - s * m[10];
  m[10] = c * m[10] + t * s;
}

void _func_0012FD80(float *m, float a)
{
  float c, s;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = t * c + s * m[4];
  m[4] = c * m[4] - t * s;
  t = m[1];
  m[1] = t * c + s * m[5];
  m[5] = c * m[5] - t * s;
  t = m[2];
  m[2] = s * m[6] + c * t;
  m[6] = c * m[6] - t * s;
}

extern "C" void func_00131270(float, float *, float *);
extern "C" void func_0012FE20(float *m, float x, float y, float z)
{
    float sx, cx, sz, cz, sy, cy;
    func_00131270(x, &sx, &cx);
    func_00131270(y, &sy, &cy);
    func_00131270(z, &sz, &cz);
    float a = sz * sy;
    float b = cz * sy;
    *(int *)&m[8] = *(int *)&sy;
    m[0] = cz * cy;
    m[4] = -(sz * cy);
    m[1] = sx * b + sz * cx;
    m[5] = cz * cx - a * sx;
    m[9] = -(cy * sx);
    m[2] = sz * sx - b * cx;
    m[6] = cz * sx + a * cx;
    m[10] = cy * cx;
}

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("", on)
longdouble func_0012FF00(float *param_1)
{
  float *new_var;
  new_var = &param_1[10];
  return (((((longdouble) param_1[9]) * ((longdouble) param_1[4])) - (((longdouble) param_1[8]) * ((longdouble) param_1[5]))) * ((longdouble) param_1[2])) + ((((((longdouble) param_1[5]) * (*new_var)) - (((longdouble) param_1[9]) * ((longdouble) param_1[6]))) * ((longdouble) (*param_1))) - (((((longdouble) param_1[4]) * ((longdouble) (*new_var))) - (((longdouble) param_1[8]) * ((longdouble) param_1[6]))) * ((longdouble) param_1[1])));
}

