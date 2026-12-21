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
