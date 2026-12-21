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
