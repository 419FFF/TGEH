/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void _func_0012EF70(float *a, float *b)
{
  a[0] = a[0] + b[0];
  a[1] = b[1] + a[1];
  a[2] = b[2] + a[2];
  a[3] = b[3] + a[3];
  a[4] = b[4] + a[4];
  a[5] = b[5] + a[5];
  a[6] = b[6] + a[6];
  a[7] = b[7] + a[7];
  a[8] = b[8] + a[8];
  a[9] = b[9] + a[9];
  a[10] = b[10] + a[10];
  a[11] = b[11] + a[11];
  a[12] = b[12] + a[12];
  a[13] = b[13] + a[13];
  a[14] = b[14] + a[14];
  a[15] = b[15] + a[15];
}

void _func_0012F010(float *a, float *b)
{
  a[0] = a[0] - b[0];
  a[1] = a[1] - b[1];
  a[2] = a[2] - b[2];
  a[3] = a[3] - b[3];
  a[4] = a[4] - b[4];
  a[5] = a[5] - b[5];
  a[6] = a[6] - b[6];
  a[7] = a[7] - b[7];
  a[8] = a[8] - b[8];
  a[9] = a[9] - b[9];
  a[10] = a[10] - b[10];
  a[11] = a[11] - b[11];
  a[12] = a[12] - b[12];
  a[13] = a[13] - b[13];
  a[14] = a[14] - b[14];
  a[15] = a[15] - b[15];
}

void func_0012F0B0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

void func_0012F0F0(undefined4 *param_1)
{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  return;
}

void func_0012F120(undefined4 *param_1)
{
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  return;
}

void func_0012F160(float *param_1, float *param_2, float *param_3)
{
  *param_1 = param_2[2] * param_3[8] + *param_2 * *param_3 + param_2[1] * param_3[4];
  param_1[1] = param_3[9] * param_2[2] + param_3[1] * *param_2 + param_2[1] * param_3[5];
  param_1[2] = param_3[10] * param_2[2] + param_3[2] * *param_2 + param_2[1] * param_3[6];
  param_1[4] = param_2[4] * *param_3 + param_2[5] * param_3[4] + param_2[6] * param_3[8];
  param_1[5] = param_2[4] * param_3[1] + param_2[5] * param_3[5] + param_2[6] * param_3[9];
  param_1[6] = param_2[4] * param_3[2] + param_2[5] * param_3[6] + param_2[6] * param_3[10];
  param_1[8] = param_2[9] * param_3[4] + param_2[10] * param_3[8] + param_2[8] * *param_3;
  param_1[9] = param_3[1] * param_2[8] + param_3[5] * param_2[9] + param_3[9] * param_2[10];
  param_1[10] = param_3[2] * param_2[8] + param_3[6] * param_2[9] + param_3[10] * param_2[10];
  return;
}

void func_0012F250(int a0, int a1, int a2) {
    int __stdcall func_0010F29B(int, int, int);
    func_0010F29B(a0, a1, a2);
}

#pragma optimize("y", on)
void func_0012F270(unsigned int *matrix, unsigned int transform)
{
    int func_0012F160(...);
    __declspec(align(16)) unsigned int result[16];
    func_0012F160(result, matrix, transform);
    matrix[0] = result[0];
    matrix[1] = result[1];
    matrix[2] = result[2];
    matrix[4] = result[4];
    matrix[5] = result[5];
    matrix[6] = result[6];
    matrix[8] = result[8];
    matrix[9] = result[9];
    matrix[10] = result[10];
}
#pragma optimize("", on)
void func_0012F2E0(undefined4 *matrix, undefined4 *rhs)
{
  int __stdcall func_0010F29B(int, int, int);
  void func_00011CB0(undefined4 *, undefined4 *);
  __declspec(align(16)) undefined4 result[16];
  func_0010F29B((int)result, (int)matrix, (int)rhs);
  func_00011CB0(matrix, result);
}
#pragma optimize("y", on)
void func_0012F310(float *d, float *s)
{
  int *di = (int *) d;
  int *si;
  di[0] = ((int *) s)[0];
  di[1] = ((int *) s)[4];
  di[2] = ((int *) s)[8];
  di[3] = 0;
  di[4] = ((int *) s)[1];
  di[5] = ((int *) s)[5];
  di[6] = ((int *) s)[9];
  di[7] = 0;
  di[8] = ((int *) s)[2];
  di[9] = ((int *) s)[6];
  di[10] = ((int *) s)[10];
  di[11] = 0;
  d[12] = ((-(s[12] * s[0])) - (s[1] * s[13])) - (s[14] * s[2]);
  d[13] = ((-(s[4] * s[12])) - (s[13] * s[5])) - (s[14] * s[6]);
  d[14] = ((-((s[12] * s[8]) * 1.0f)) - (s[13] * s[9])) - (s[14] * s[10]);
  d[15] = 1.0f;
}
#pragma optimize("y", off)
void _func_0012F3C0(float *p){__declspec(align(16)) volatile int t[16];int *q=(int*)p;t[4]=q[1];t[6]=q[9];t[8]=q[2];t[9]=q[6];double a=p[4];double b=p[8];p[1]=(float)a;p[2]=(float)b;q[4]=t[4];q[6]=t[9];q[8]=t[8];q[9]=t[6];}
#pragma optimize("", on)
void func_0012F420(float *matrix)
{
  void func_00011CB0(undefined4 *, undefined4 *);
  __declspec(align(16)) float inverse[16];
  func_0012F310(inverse, matrix);
  func_00011CB0((undefined4 *)matrix, (undefined4 *)inverse);
}
#pragma optimize("y", on)
void _func_0012F450(int param_1,int param_2,int *p3){int _func_0012F160(int,int,int *);__declspec(align(16)) int local[16];int *d=local;d[0]=p3[0];d[1]=p3[4];d[2]=p3[8];d[4]=p3[1];d[5]=p3[5];d[6]=p3[9];d[8]=p3[2];d[9]=p3[6];d[10]=p3[10];_func_0012F160(param_1,param_2,d);}
#pragma optimize("y", off)
void _func_0012F4C0(void *a,void *b,void *c){__declspec(align(16)) double x[8];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);_func_0012F310(x,c);_func_0010F29B(a,b,x);}
#pragma optimize("", on)
void func_0012F4F0(unsigned int *matrix, unsigned int transform)
{
    int func_0012F450(...);
    __declspec(align(16)) unsigned int result[16];
    func_0012F450(result, matrix, transform);
    matrix[0] = result[0];
    matrix[1] = result[1];
    matrix[2] = result[2];
    matrix[4] = result[4];
    matrix[5] = result[5];
    matrix[6] = result[6];
    matrix[8] = result[8];
    matrix[9] = result[9];
    matrix[10] = result[10];
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_0012F560(void *a,void *b){__declspec(align(16)) float t[16];__declspec(align(16)) float r[16];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);void _func_00011CB0(void *,void *);_func_0012F310(t,b);_func_0010F29B(r,a,t);_func_00011CB0(a,r);}

void _func_0012F5B0(float *o,float *v,float *m){o[0]=(float)((long double)m[0]*(long double)v[0]+((long double)m[4]*(long double)v[1]+(long double)m[8]*(long double)v[2]));o[1]=(float)((long double)m[1]*(long double)v[0]+((long double)m[5]*(long double)v[1]+(long double)m[9]*(long double)v[2]));o[2]=(float)((long double)m[2]*(long double)v[0]+((long double)m[6]*(long double)v[1]+(long double)m[10]*(long double)v[2]));}

#pragma optimize("", on)
void _func_0012F610(float *o,float *m){double x=m[8]*o[2]+m[4]*o[1]+m[0]*o[0];double y=m[9]*o[2]+m[5]*o[1]+m[1]*o[0];double z=m[10]*o[2]+m[6]*o[1]+m[2]*o[0];o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void _func_0012F670(float *o,float *v,float *m){o[0]=(float)((long double)m[1]*(long double)v[1]+(long double)m[2]*(long double)v[2]+(long double)m[0]*(long double)v[0]);o[1]=(float)((long double)m[5]*(long double)v[1]+(long double)m[4]*(long double)v[0]+(long double)m[6]*(long double)v[2]);o[2]=(float)((long double)m[9]*(long double)v[1]+(long double)m[8]*(long double)v[0]+(long double)m[10]*(long double)v[2]);}

void _func_0012F6D0(float *o,float *m){double x=m[1]*o[1]+m[2]*o[2]+m[0]*o[0];double y=m[5]*o[1]+m[4]*o[0]+m[6]*o[2];double z=m[9]*o[1]+m[8]*o[0]+m[10]*o[2];o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void _func_0012F730(float *o,float *v,float *m){o[0]=m[8]*v[2]+m[4]*v[1]+v[0]*m[0]+m[12];o[1]=m[9]*v[2]+m[5]*v[1]+v[0]*m[1]+m[13];o[2]=m[10]*v[2]+m[6]*v[1]+v[0]*m[2]+m[14];o[3]=1.0f;}

void _func_0012F7A0(float *o,float *m){double x=m[8]*o[2]+m[4]*o[1]+o[0]*m[0]+m[12];double y=m[9]*o[2]+m[5]*o[1]+m[1]*o[0]+m[13];double z=m[10]*o[2]+m[6]*o[1]+m[2]*o[0]+m[14];o[3]=1.0f;o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void _func_0012F810(float *o,float *v,float *m){o[0]=(v[2]-m[14])*m[2]+(v[1]-m[13])*m[1]+(v[0]-m[12])*m[0];o[1]=(v[0]-m[12])*m[4]+(v[2]-m[14])*m[6]+(v[1]-m[13])*m[5];o[2]=(v[0]-m[12])*m[8]+(v[2]-m[14])*m[10]+(v[1]-m[13])*m[9];o[3]=1.0f;}

void _func_0012F890(float *v,float *m){float z=v[2]-m[14];float y=v[1]-m[13];float x=v[0]-m[12];float a=y*m[1]+z*m[2]+x*m[0];float b=x*m[4]+y*m[5]+z*m[6];x=x*m[8]+y*m[9]+z*m[10];v[3]=1.0f;v[0]=a;v[2]=x;v[1]=b;}

void _func_0012F910(float *m,float s){m[0]=s*m[0];m[1]=s*m[1];m[2]=s*m[2];m[4]=s*m[4];m[5]=s*m[5];m[6]=s*m[6];m[8]=s*m[8];m[9]=s*m[9];m[10]=s*m[10];}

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

