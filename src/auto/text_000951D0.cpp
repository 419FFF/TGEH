/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>


void func_000951D0(int *p, undefined4 q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float _D_001D27EC,_D_001D5444,_D_001D4270,_D_001D3AE0,_D_001D313C,_D_001D6E28; unsigned int i; unsigned int j; *p=func_0011CD40(20,20,1,4,1); for(i=0;i<240;i+=12){*(float *)(*(int *)(*p+4)+i)=func_00131760()-_D_001D27EC;*(float *)(*(int *)(*p+4)+i+4)=func_00131760()-_D_001D27EC;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()-_D_001D27EC;func_0012EA60((void *)(*(int *)(*p+4)+i));*(float *)(*(int *)(*p+4)+i)=func_00131760()**(float *)(*(int *)(*p+4)+i)*_D_001D5444;*(float *)(*(int *)(*p+4)+i+4)=func_00131760()**(float *)(*(int *)(*p+4)+i+4)*_D_001D5444;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()**(float *)(*(int *)(*p+4)+i+8)*_D_001D4270;}
 for(j=0;j<20;j++){
  ((float *)*(int *)(*p+12))[j*3]=(float)-((double)((float *)*(int *)(*p+4))[j*3]*_D_001D3AE0);
  ((float *)*(int *)(*p+12))[j*3+1]=(float)-((double)((float *)*(int *)(*p+4))[j*3+1]*_D_001D3AE0);
  ((unsigned int *)*(int *)(*p+12))[j*3+2]=0x3f800000;
 }
 *(unsigned int *)(*(int *)(*p+20))=0x3f800000;*(unsigned int *)(*(int *)(*p+20)+4)=0x3f800000;*(unsigned int *)(*(int *)(*p+20)+8)=0x3f800000;*(unsigned int *)(*(int *)(*p+20)+12)=0x3f800000; for(i=0;i<32;i+=8){*(float *)(*(int *)(*p+28)+i)=func_00131760()*_D_001D313C+_D_001D6E28;*(float *)(*(int *)(*p+28)+i+4)=func_00131760()*_D_001D313C+_D_001D6E28;} *(unsigned int *)(*(int *)(*p+36))=0;*(unsigned int *)(*(int *)(*p+36)+4)=0;*(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x43df0000,0x44030000);func_0011CE50(q,0,0xbe800000,0xbe800000,0xbfc00000);func_0011CF30(q,0xc28c0000,0xc2820000);func_0011CFC0(q,0x42480000);}

void _func_000955D0(void)
{
  extern int D_001D71F8;
  int _func_0011D000(int, int);
  int _func_0011D270(int, int);
  int _func_0011D290(int, int);
  int _func_0011D2B0(int, int);
  int _func_000951D0(void);
  int _func_0007FC90(void);
  int _func_00085E20(void);
  int _func_000688D0(void);
  _func_0011D000((int)&D_001D71F8, (int)_func_000951D0);
  _func_0011D270((int)&D_001D71F8, (int)_func_0007FC90);
  _func_0011D290((int)&D_001D71F8, (int)_func_00085E20);
  _func_0011D2B0((int)&D_001D71F8, (int)_func_000688D0);
}

void func_00095610(void) {
    extern int D_001D71F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71F8);
}

void _func_00095620(void) { extern int D_00307BF0,D_00307BF8,D_00307BEC,D_00307BF4; D_00307BF0=0U; D_00307BF8=0U; D_00307BEC=0U; *(volatile unsigned*)(&D_00307BF4)=0xbf800000U; }

void func_00095650(int a0, int a1) {
    extern int D_00307BF0;
    extern int D_00307BF8;
    D_00307BF0 = a0;
    D_00307BF8 = a1;
}

#pragma optimize("y", on)
float* _func_00095670(void)
{
  extern float D_00307BF4, D_001D27B8, D_0032923C, D_001D28E4, D_00307BEC, D_001D27B0, D_00307BF8, D_001D4270, D_001D2BF4, D_001D2868, D_001D29E0, D_00307BFC, D_00307C00;
  extern int D_00307BF0;
  float func_00131230(float);
  float func_00131250(float);
  float fVar1, local_4;
  if (D_00307BF4 >= D_001D27B8) {
    fVar1 = D_0032923C - D_00307BF4;
    D_00307BF4 = D_0032923C;
  } else {
    fVar1 = D_001D27B8;
    D_00307BF4 = D_0032923C;
  }
  D_00307BEC = fVar1 * D_001D28E4 + D_00307BEC;
  while (D_00307BEC > D_001D27B0) {
    D_00307BEC = D_00307BEC - D_001D27B0;
  }
  if (D_00307BF0 == 1) {
    local_4 = 1.0f;
    if (D_00307BF8 < D_001D4270) {
      local_4 = D_00307BF8;
      local_4 *= D_001D2BF4;
    }
    D_00307BFC = (D_001D27B0 + D_001D29E0 * (func_00131230(D_00307BEC * D_001D2868) * local_4));
    D_00307C00 = (D_001D27B0 + D_001D29E0 * (func_00131250(D_00307BEC * D_001D2868) * local_4));
    return &D_00307BFC;
  }
  D_00307BFC = 1.0f;
  D_00307C00 = 1.0f;
  return &D_00307BFC;
}
#pragma optimize("", on)
unsigned char func_000957A0(unsigned int param_1) { extern unsigned int D_00307C04,D_00307C08; int func_00116E50(int,int,int,int); if ((D_00307C04&0x3f)==0) D_00307C08=func_00116E50(D_00307C08,D_00307C04*4+0x100,1,1); *(unsigned int*)(D_00307C08+D_00307C04*4)=param_1; D_00307C04++; return 1; }

float _func_000957F0(float *p, float **out, int flag)
{
  extern int D_00307C04;
  extern float **D_00307C08;
  extern float D_001D27F8, D_001D2888, D_001D27B8;
  int _func_001100A0(float *, int **);
  int _func_0012F7A0(float *, int *);
  int _func_0012F890(float *, int *);
  char _func_0011B020(float *, float *, float *, float *, int, float *);
  float _func_00097180(float *, float, float);
  float *o;
  int *m;
  float c[4], dy, b[4], a[4], e[4], dummy[16];
  float r;
  int i;
  if (out) *out = 0;
  for (i = 0; i < D_00307C04; i++) {
    o = D_00307C08[i];
    _func_001100A0(o, &m);
    c[0] = ((float *)m)[0x30/4];
    c[1] = ((float *)m)[0x34/4];
    c[2] = ((float *)m)[0x38/4];
    c[3] = 1.0f;
    _func_0012F7A0(c, m);
    if (p[0] < c[0] + o[0] + o[4] && (o[0] - o[4]) + c[0] < p[0] &&
        p[2] < (c[2] + o[2]) + o[6] && (o[2] - o[6]) + c[2] < p[2]) {
      a[0] = p[0] - ((float *)m)[0x30/4];
      a[1] = (p[1] - ((float *)m)[0x34/4]) - D_001D27F8;
      a[2] = p[2] - ((float *)m)[0x38/4];
      a[3] = 1.0f;
      b[0] = p[0] - ((float *)m)[0x30/4];
      b[1] = (p[1] - ((float *)m)[0x34/4]) + D_001D2888;
      b[2] = p[2] - ((float *)m)[0x38/4];
      b[3] = 1.0f;
      _func_0012F890(a, m);
      _func_0012F890(b, m);
      if (_func_0011B020(o, a, b, e, 0, dummy)) {
        _func_0012F7A0(e, m);
        if (out) *out = o;
        dy = e[1] - p[1];
        r = dy;
        if (flag) r = _func_00097180(o, p[0], p[2]) + dy;
        if (r >= D_001D27B8) return r;
      }
    }
  }
  return D_001D27B8;
}

int func_000959D0(int param_1, undefined4 param_2)
{
  int func_0011B4F0(int, undefined4);
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(byte *)(param_1 + 0x20) & 8) != 0) &&
     (iVar2 = func_0011B4F0(*(undefined4 *)(param_1 + 0x38),param_2), iVar2 == 0)) {
    return param_1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (((*(byte *)((int)puVar1 + 6) & 1) == 0) &&
       (iVar2 = func_000959D0(*puVar1,param_2), iVar2 != 0)) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return iVar2;
}

#pragma optimize("y", off)
void _func_00095A30(int p) { unsigned char *s=(unsigned char*)p; extern int D_00325314[]; int _func_0011FED0(int,char*); if(D_00325314[s[0x22]*7] && !(s[0x20]&1)){ char b[0x4c]; _func_0011FED0(p,b+0x10); ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b+0x14,0); } int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095A30(*(int*)n); n=*(int*)(n+0xc); } }
#pragma optimize("", on)
void _func_00095AA0(int p) {
 unsigned char *s=(unsigned char*)p; extern int D_00325314[]; extern int D_003268B0;
 int i=s[0x22]; int _func_0011BDD0(int,int);
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   unsigned short count=*(unsigned short*)(a+4);
   if(count) { int j=0; do { int c=*(int*)(a+8)+j*0x30+0x28; if(*(int*)c) *(int*)(*(int*)c+0x54)=0; j++; } while(j<count); }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095AA0(*(int*)n); n=*(int*)(n+0xc); }
}

#pragma optimize("y", off)
void _func_00095B30(int p) {
 unsigned char *s=(unsigned char*)p; extern int D_00325314[]; extern int D_003268B0;
 int i=s[0x22]; int _func_0011BDD0(int,int); int _func_0011FED0(int,char*);
 char b[0x40]; int sa[32]; int sb[32];
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   unsigned int j; int k=0;
   for(j=0;j<*(unsigned short*)(a+4);j++) {
    int c=*(int*)(*(int*)(a+8)+j*0x30+0x28);
    if(c) { sa[k]=*(int*)(c+0x54); *(int*)(c+0x54)=0; sb[k]=*(int*)(c+0x10); *(int*)(*(int*)(*(int*)(a+8)+j*0x30+0x28)+0x10)=2; k++; }
   }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
  _func_0011FED0(p,b);
  ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b,0);
  if(a) {
   unsigned int j; int k=0;
   for(j=0;j<*(unsigned short*)(a+4);j++) {
    int c=*(int*)(*(int*)(a+8)+j*0x30+0x28);
    if(c) { *(int*)(c+0x54)=sa[k]; *(int*)(*(int*)(*(int*)(a+8)+j*0x30+0x28)+0x10)=sb[k]; k++; }
   }
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095B30(*(int*)n); n=*(int*)(n+0xc); }
}
#pragma optimize("", on)
void func_00095C80(void) {
    int func_00131230(...);
    func_00131230();
}

int _func_00095C90(float *p) {
 extern struct { float *items; int pad; int count; } *D_00307C0C; extern float D_001D333C;
 int i=0; float *q=D_00307C0C->items;
 while(i<D_00307C0C->count) {
  if(!(q[0]-p[0] > D_001D333C || q[0]-p[0] < -D_001D333C) &&
     !(q[1]-p[1] > D_001D333C || q[1]-p[1] < -D_001D333C) &&
     !(q[2]-p[2] > D_001D333C || q[2]-p[2] < -D_001D333C)) return i;
  q=(float*)((char*)q+0x30); ++i;
 }
 return -1;
}

extern "C" double fmod(double, double);
#pragma intrinsic(fmod)
void _func_00095CF0(int n, float *v)
{
  extern int *D_00307C0C;
  extern float D_001D27B4;
  extern double D_001D7208;
  int _func_00117100(void);
  int _func_00116A90(int, int, int);
  int _func_00117130(void);
  int _func_00095C90(float *);
  int _func_00116E50(int, int, int, int);
  int _func_00116FB0(int);
  int *g = D_00307C0C;
  int r;
  g[2] = 0;
  g[1] = 100;
  _func_00117100();
  D_00307C0C[0] = _func_00116A90(D_00307C0C[1] * 0x30, 1, 0);
  _func_00117130();
  g = D_00307C0C;
  float *q = v + 4;
  for (; n != 0; n--, q += 16) {
    float t[3];
    t[0] = (q[-4] + q[4] + q[0]) * D_001D27B4;
    t[1] = (q[5] + q[-3] + q[1]) * D_001D27B4;
    t[2] = (q[6] + q[-2] + q[2]) * D_001D27B4;
    t[0] = t[0] - (float)fmod(t[0], D_001D7208);
    t[1] = t[1] - (float)fmod(t[1], D_001D7208);
    t[2] = t[2] - (float)fmod(t[2], D_001D7208);
    if (_func_00095C90(t) == -1) {
      if (g[2] == g[1]) {
        g = D_00307C0C;
        g[0] = _func_00116E50(g[0], (g[1] * 3 + 300) * 16, 1, 1);
        g[1] = g[1] + 100;
      }
      ((float *)g[0])[g[2] * 12] = t[0];
      ((float *)g[0])[g[2] * 12 + 1] = t[1];
      ((float *)g[0])[g[2] * 12 + 2] = t[2];
      g[2]++;
    }
  }
  r = _func_00116A90(g[2] * 0x30, 1, 0);
  g = D_00307C0C;
  for (unsigned i = 0; i < (unsigned)g[2]; i++) {
    int *d = (int *)(r + i * 0x30);
    int *s = (int *)(g[0] + i * 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    d[7] = 0; d[6] = 0; d[8] = 0;
  }
  _func_00116FB0(g[0]);
  g = D_00307C0C;
  g[0] = r;
  g[1] = g[2];
}
void func_00095EF0(void)
{
 extern int *D_00307C0C;
 extern float D_001D27B0, D_001D290C;
 float func_0012E870(float*,float*);
 int *obj=D_00307C0C;
 obj[6]=0xc7c35000;obj[7]=0xc7c35000;obj[8]=0xc7c35000;
 obj[9]=0x47c35000;obj[10]=0x47c35000;obj[11]=0x47c35000;
 unsigned i=0;
 unsigned off;
 if((unsigned)obj[2]>0) { off=0; do {
 unsigned num=*(unsigned*)(obj[0]+off+36);
 int *part=(int*)(obj[0]+off);
 float *center=(float*)(part+3);
 unsigned j=0;
 center[0]=0;((float*)part)[4]=0;((float*)part)[5]=0;
 if(num>0) do {
 float *vertex=(float*)(obj[5]+((unsigned short*)part[8])[j]*12);
 float x=vertex[0],y=vertex[1];
 float z=vertex[2];
 center[0]=(float)(x+center[0]);
 ((float*)part)[4]=(float)(y+((float*)part)[4]);
 ((float*)part)[5]=(float)(z+((float*)part)[5]);
 if(x>((float*)obj)[6])((float*)obj)[6]=(float)x;
 if(x<((float*)obj)[9])((float*)obj)[9]=(float)x;
 if(y>((float*)obj)[7])((float*)obj)[7]=(float)x;
 if(y<((float*)obj)[10])((float*)obj)[10]=(float)x;
 if(z>((float*)obj)[8])((float*)obj)[8]=(float)x;
 if(z<((float*)obj)[11])((float*)obj)[11]=(float)x;
 ++j;
 }while(j<(unsigned)part[9]);
 unsigned count=(unsigned)part[9];
 float scale=D_001D27B0/count;
 part[6]=0;
 center[0]=(float)(scale*center[0]);
 ((float*)part)[4]=(float)(scale*((float*)part)[4]);
 ((float*)part)[5]=(float)(scale*((float*)part)[5]);
 j=0;
 if(count>0)do {
 float dist=func_0012E870(center,(float*)(obj[5]+((unsigned short*)part[8])[j]*12));
 if(dist>((float*)part)[6])((float*)part)[6]=(float)dist;
 ++j;obj=D_00307C0C;
 }while(j<(unsigned)part[9]);
 ++i;off+=48;
 }while(i<(unsigned)obj[2]);
 }
}

