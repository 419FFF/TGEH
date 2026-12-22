/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)

#pragma optimize("", on)

void func_0007F070(void)
{
  extern int D_002FB3E8[];
  extern char D_001D6720[];
  extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
  int func_0011E840(...);
  extern char D_001D6700, D_001D66F0;
  int func_00110480(...);
  extern int D_0030809C, D_002FB98C;
  int b[0x3d];
  int a[0x3d];
  int *p;
  int i;
  for (i = 0; i < 0x168; i++) D_002FB3E8[i] = 0;
  for (i = 0; i < 0x3d; i++) a[i] = 0;
  a[0x3a] = 0; a[0x39] = 0x10;
  for (i = 0; i < 0x17; i++) ((char *)a)[i] = D_001D6720[i];
  for (i = 0; i < 0x3d; i++) b[i] = 0;
  b[0x39] = 0x10; b[0] = D_001D670C; b[1] = D_001D6710; b[0x3a] = 0; b[2] = D_001D6714; b[3] = D_001D6718; b[4] = D_001D671C;
  p = &D_002FB3E8[1];
  do {
    p[-1] = func_0011E840(&D_001D6700, a);
    *(int *)(p[-1] + 0xf4) = 2;
    *(int *)(p[-1] + 0xf8) = 2;
    *(int *)(p[-1] + 0x11c) = 1;
    *(int *)(p[-1] + 0x120) = 1;
    *(int *)(p[-1] + 0x10c) = 3;
    p[0] = func_0011E840(&D_001D66F0, b);
    *(int *)(p[0] + 0xf4) = 2;
    *(int *)(p[0] + 0xf8) = 2;
    *(int *)(p[0] + 0x11c) = 4;
    *(int *)(p[0] + 0x120) = 5;
    *(int *)(p[0] + 0x10c) = 3;
    func_00110480(D_0030809C, p[-1], 8);
    func_00110480(D_0030809C, p[0], 8);
    p += 0xb4;
  } while ((int)p < (int)&D_002FB98C);
}

void func_0007F1F0(void) { int func_00110760(...); extern int D_002FB3EC,D_002FB98C; int *p=&D_002FB3EC; do { func_00110760(p[-1]);func_00110760(p[0]);p+=0xb4; } while((int)p<(int)&D_002FB98C);}

void func_0007F220(void)
{
 extern float D_002FB6B0;
 extern float D_001D27B8,D_001D27B0,D_001D3E00,D_001D2BF8,D_001D6740,D_001D673C,D_001D27FC,D_001D66D8,D_001D35FC,D_001D37AC,D_001D6738,D_001D3330,D_001D29F4;
 extern int D_0030809C;
 int func_000F8F40(...),func_00110420(...),func_00110480(...);
 float *p=&D_002FB6B0;
 int outer=2;
 do {
 if ((long double)*p!=(long double)D_001D27B8) {
 long double t=(long double)*p-D_001D27B0;
 float *a=*(float**)(*(int*)(p-0xb2)+0x14c),*b=*(float**)(*(int*)(p-0xb1)+0x14c),*v=p-0xb0;
 long double w;
 if(t<=D_001D27B0) {
 w=(long double)D_001D27B0-t; w=(long double)D_001D27B0-w*w;
 if(w>D_001D27B0) w=D_001D27B0;
 } else w=(t-D_001D27B0)+D_001D27B0;
 long double r=(long double)D_001D27B0-t;
 int n=16;
 do {
 a[0]=(long double)a[0]+v[0]; a[1]=(long double)a[1]+v[1]; a[2]=(long double)v[2]+a[2];
 long double size=r*v[3]+t*v[4];
 a[8]=size; a[9]=size;
 if(w<D_001D3E00) {
 long double f=w*D_001D2BF8,inv=(long double)D_001D27B0-f;
 *((unsigned char*)a+12)=(unsigned char)(int)(D_001D6740*inv);
 *((unsigned char*)a+13)=(unsigned char)(int)(D_001D673C*inv+f*D_001D27FC);
 *((unsigned char*)a+14)=(unsigned char)(int)(f*D_001D66D8+inv*D_001D35FC);
 } else {
 v[0]=(long double)v[0]*D_001D37AC; v[1]=(long double)v[1]*D_001D37AC; v[2]=(long double)v[2]*D_001D37AC;
 long double f;
 if(w<=D_001D27B0) {
 f=w-D_001D3E00;
 long double inv=(long double)D_001D27B0-D_001D6738*f;
 *((char*)a+12)=0;
 *((unsigned char*)a+13)=(unsigned char)(int)(D_001D27FC*inv);
 *((unsigned char*)a+14)=(unsigned char)(int)(inv*D_001D35FC);
 goto alpha;
 } else {
 f=w-D_001D27B0;
 if(f<D_001D3330) {
 alpha: f=(long double)D_001D3330-f;
 *((unsigned char*)b+15)=(unsigned char)(int)(f*f*D_001D673C);
 } else *((char*)b+15)=0;
 }
 }
 b[0]=(long double)a[0]-v[0]; b[1]=(long double)a[1]-v[1]; b[2]=(long double)a[2]-v[2];
 b[8]=size; b[9]=size;
 a+=12; b+=12; v+=11;
 } while(--n);
 if(!(t<D_001D29F4)) {
 int ent=*(int*)(p-0xb2);
 *p=0;
 int owner=func_000F8F40(ent);
 func_00110420(*(int*)(owner+0xe0),ent);func_00110480(D_0030809C,ent,8);
 ent=*(int*)(p-0xb1);
 func_00110420(*(int*)(owner+0xe0),ent);func_00110480(D_0030809C,ent,8);
 } else *p=(long double)p[1]+*p;
 }
 p+=0xb4;
 } while(--outer);
}

