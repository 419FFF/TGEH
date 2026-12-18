/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

void func_0007E720(void)
{
  extern int D_002FB308;
  extern unsigned int D_002FB30C;
  int func_00137AB0(...);
  int func_00137030(...);
  func_00137AB0();
  func_00137030();
  *(short *)(D_002FB308 + 0x2a) = *(short *)(D_002FB308 + 0x2a) - 1;
  D_002FB30C = 0;
}

void func_0007ECF0(void) { int func_000688D0(...); int func_0011BF40(...); extern int D_002FB310,D_002FB308,D_002FB30C; extern undefined D_001D66DC; if(D_002FB310==0){func_000688D0();D_002FB308=func_0011BF40(&D_001D66DC,0);func_000688D0();D_002FB30C=0;} D_002FB310++;}

void func_0007ED30(void)
{
  extern undefined4 D_002FB310;
  int func_0011B990(...);
  extern undefined4 D_002FB308;
  D_002FB310 = D_002FB310 + -1;
  if (D_002FB310 == 0) {
    func_0011B990(D_002FB308);
  }
  return;
}

void func_0007ED50(void) {
    extern int D_002FB3D8;
    D_002FB3D8 = 0;
}

void func_0007ED60(void)
{
  extern int D_002FB3DC;
  int func_00061610(...);
  extern char D_002F7318, D_002EEFEC;
  extern float D_002F731C, D_002EEFD4, D_001D35F8, D_001D27B0, D_001D2BB4, D_001E3F68, D_001E3F6C, D_001E3F70;
  void func_00095650(int, float);
  extern unsigned int D_002FB3D8;
  extern V3_7ED60 D_002FB318[];
  long double fVar1, fz;
  float fx, fy;
  unsigned int idx;
  int bits;
  float *local_10 = (float *)&bits;
  char cVar4;

  D_002FB3DC = 0;
  cVar4 = func_00061610();
  if (cVar4 != 0) {
    if (D_002EEFEC != 0) {
      D_002FB3DC = 1;
      bits = *(int *)&D_002EEFD4;
      goto LAB;
    }
  } else if (D_002F7318 != 0) {
    D_002FB3DC = 1;
    bits = *(int *)&D_002F731C;
    goto LAB;
  }
  if (D_002FB3DC != 1) {
    func_00095650(0, 0);
    return;
  }
LAB:
  idx = D_002FB3D8;
  if (*local_10 <= D_001D35F8) {
    fVar1 = (long double)D_001D27B0 - (long double)*local_10 * D_001D2BB4;
    fx = ((long double)D_001D27B0 - D_001E3F68) * fVar1 + D_001E3F68;
    fy = ((long double)D_001D27B0 - D_001E3F6C) * fVar1 + D_001E3F6C;
    fz = ((long double)D_001D27B0 - D_001E3F70) * fVar1 + D_001E3F70;
    if (idx < 0x10) {
      *(int *)&D_002FB318[idx].x = *(int *)&fx;
      *(int *)&D_002FB318[idx].y = *(int *)&fy;
      D_002FB318[idx].z = fz;
      D_002FB3D8 = idx + 1;
      func_00095650(1, *local_10);
      return;
    }
  } else if (idx < 0x10) {
    *(int *)&D_002FB318[idx].x = *(int *)&D_001E3F68;
    *(int *)&D_002FB318[idx].y = *(int *)&D_001E3F6C;
    *(int *)&D_002FB318[idx].z = *(int *)&D_001E3F70;
    D_002FB3D8 = idx + 1;
    func_00095650(1, *local_10);
    return;
  }
  func_00095650(1, *local_10);
}

void func_0007EEE0(void)
{
  extern float D_001D27B8, D_001D290C, D_001D27B0;
  extern float D_002FB318[][3];
  extern unsigned int D_002FB3D8;
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(...);
  long double sx, sy, sz;
  float inv, avg[3];
  int a[20], b[20];
  unsigned int i;

  func_0007ED60();
  if (D_002FB3D8 != 0) {
    sx = D_001D27B8; sy = D_001D27B8; sz = D_001D27B8;
    for (i = 0; i < D_002FB3D8; i++) {
      sx += D_002FB318[i][0];
      sy += D_002FB318[i][1];
      sz += D_002FB318[i][2];
    }
    inv = D_001D27B0 / (float)(int)D_002FB3D8;
    avg[0] = inv * sx; avg[1] = inv * sy; avg[2] = inv * sz;
    func_001383B0();
    func_00133F30(a);
    func_0011E4A0(0,0,0x44200000,0x43f00000,b,&inv,avg,0x3f800000);
  }
  D_002FB3D8 = 0;
}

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

