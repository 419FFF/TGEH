/* 19 functions from 0x00082CC0 to 0x00083B2B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"



void func_00082CC0(int param_1)
{
  int func_00110060(...);
  extern int D_002FBB18;
  int func_00110420(...);
  int func_00110000(...);
  int func_000F8F40(...);
  int func_0011E3A0(...);
  extern int D_002FBB1C;
  extern float D_001D31C8;
  int func_00090180(...);
  extern int D_003080F4;
  float func_00131760(void);
  extern float D_001D29E0, D_001D29D8, D_001D2C00, D_001D27EC, D_001D28C0, D_001D27B0;
  int func_001105E0(...);
  int func_00110480(...);
  int func_0011DED0(...);
  int local_70;
  float pos[3];
  int color[4];
  __declspec(align(16)) float local_50[16];
  int iVar2;

  local_70 = 0;
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  if (*(int **)(D_002FBB18 + 0x2c) != 0) {
    func_00110420(D_002FBB18, **(int **)(D_002FBB18 + 0x2c));
  }
  func_001105E0(D_002FBB18, local_50, 0);
  func_00110000(D_002FBB18);
  iVar2 = func_000F8F40(*(int *)(param_1 + 0x2c));
  func_00110480(*(int *)(iVar2 + 0xe0), D_002FBB18, 8);
  func_0011E3A0(D_002FBB1C, &local_70);
  func_0011DED0(D_002FBB1C);
  double height = local_50[13];
  pos[1] = height + D_001D31C8;
  *(int *)&pos[0] = *(int *)&local_50[12];
  color[0] = 0;
  color[1] = 0x3f800000;
  color[2] = 0;
  color[3] = 0x3f800000;
  *(int *)&pos[2] = *(int *)&local_50[14];
  func_00090180(color, pos, 0x43c80000, 0x3f19999a, 0xffaae7ee, 1);
  int y = D_002FBB1C;
  switch (D_003080F4) {
  case 1: {
    volatile int *x = (volatile int *)(y+0x50);
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=func_00131760()*D_001D29E0+D_001D2C00;
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D28C0;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=(func_00131760()+D_001D27B0)*D_001D29E0;
    } break;
  case 2:
  case 10: {
    volatile int *x = (volatile int *)(y+0x50);
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*D_001D29E0+D_001D29D8;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
    } break;
  default: {
    volatile int *x = (volatile int *)(y+0x50);
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
    } break;
  }
}

void func_00082F00(int param_1) {
extern int D_002FBB14, D_002FBB18, D_003080F4;
extern int *D_002FBB1C;
extern float D_001D2E1C, D_001D31C8;
int func_00110060(...),func_00110420(...),func_001105E0(...),func_00110000(...),func_000F8F40(...),func_00110480(...),func_0011E3A0(...),func_0011DED0(...),func_00090180(...);
float func_00131760(void);
extern float D_001D29E0,D_001D29D8,D_001D2C00,D_001D27EC,D_001D28C0,D_001D27B0;
__declspec(align(16)) float m[16];
float v[3];
int w[4];
int one=1;
int *pp;
int *iVar2;
long double d;
if(D_002FBB14==0){
func_00110060(*(int*)(param_1+0x2c),m);
m[12]=(double)m[10]*D_001D2E1C+m[12];
m[13]=(double)m[9]*D_001D2E1C+m[13];
m[14]=(double)m[10]*D_001D2E1C+m[14];
{int *q=*(int**)(D_002FBB18+0x2c);
if(q)func_00110420(D_002FBB18,*q);}
func_001105E0(D_002FBB18,m,0);
func_00110000(D_002FBB18);
{int r=func_000F8F40(*(int*)(param_1+0x2c));
func_00110480(*(int*)(r+0xe0),D_002FBB18,8);}
func_0011E3A0(D_002FBB1C,&one);
func_0011DED0(D_002FBB1C);
*(int*)&v[0]=*(int*)&m[12];
v[1]=(double)m[13]+D_001D31C8;
w[0]=0;w[1]=0x3f800000;w[2]=0;w[3]=0x3f800000;
*(int*)&v[2]=*(int*)&m[14];
func_00090180(w,v,0x42a00000,0x3f19999a,0xffaae7ee,1);
iVar2=D_002FBB1C;
D_002FBB14=1;
switch(D_003080F4){
case 1:
pp=iVar2+20;
*(float *)*(int*)(*(int*)(*pp+0x2c)+0x14)=func_00131760()*(double)D_001D29E0+D_001D2C00;
*(int *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=0x3f800000;
*(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+8)=func_00131760()*(double)D_001D29E0+D_001D28C0;
*(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+12)=(func_00131760()+(double)D_001D27B0)*D_001D29E0;
return;
case 2: case 10:
  pp=iVar2+20;
  *(int *)*(int*)(*(int*)(*pp+0x2c)+0x14)=0x3f800000;
  *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=func_00131760()*(double)D_001D29E0+D_001D29D8;
  d=func_00131760()*(double)D_001D29E0;
  break;
default:
  pp=iVar2+20;
  *(float *)*(int*)(*(int*)(*pp+0x2c)+0x14)=func_00131760()*(double)D_001D2C00+D_001D27EC;
  *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=func_00131760()*(double)D_001D2C00+D_001D27EC;
  d=func_00131760()*(double)D_001D2C00;
}
 *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+8)=d+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+12)=func_00131760()*(double)D_001D2C00+D_001D29E0;
}
}

int func_00083190(void *a, void *b) { extern int D_002FBB28,D_002FBB30,D_002FBB34; int func_0010F750(...); int func_000832D0(...); int *p=(int*)func_0010F750(a,D_002FBB28,0xf0); p[0xe0/4]=func_000832D0(*(int*)((char*)b+0xc)); if(p[0xe0/4]!=-1){((int*)&D_002FBB30)[p[0xe0/4]*2]= (int)p; ((int*)&D_002FBB34)[p[0xe0/4]*2]++;} return (int)p; }

void func_000831E0(int param_1)
{
  extern undefined D_002FBB34;
  *(int *)(((undefined *)&D_002FBB34) + *(int *)(param_1 + 0xe0) * 8) =
       *(int *)(((undefined *)&D_002FBB34) + *(int *)(param_1 + 0xe0) * 8) + -1;
  return;
}

undefined4 func_00083200(int param_1)
{
  extern undefined D_002FBB30;
  return *(undefined4 *)(((undefined *)&D_002FBB30) + param_1 * 8);
}

void func_00083210(int a, int b) { extern int D_002FBB30,D_00308158; int func_0011FD20(...); int func_0011F920(...); int func_001105E0(...); int func_00095A30(...); int func_001206B0(...); int func_0011F960(...); int p=((int*)&D_002FBB30)[a*2]; if(p){func_0011FD20(); int q=func_0011F920(*(int*)(D_00308158+0x2c)); func_001105E0(p,b,0);func_00095A30(p);func_001206B0();func_0011F960(q);} }

void func_00083260(void) { extern int D_002FBB2C,D_002FBB28,D_002FBB30,D_002FBB34; int func_00110370(...); if(D_002FBB2C==0){int local[7];local[4]=0;local[3]=(int)func_000831E0;local[1]=0;local[2]=0;D_002FBB28=func_00110370(local);D_002FBB30=0;D_002FBB34=0;} D_002FBB2C++; }

void func_000832B0(void)
{
  extern undefined4 D_002FBB2C;
  int func_001103C0(...);
  extern undefined4 D_002FBB28;
  D_002FBB2C = D_002FBB2C + -1;
  if (D_002FBB2C == 0) {
    func_001103C0(D_002FBB28);
  }
  return;
}

extern "C" int memcmp(const void *, const void *, unsigned int);
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int func_000832D0(const char *s)
{
  return (strcmp(s, "gun_gb") == 0) - 1;
}
void func_000832F0(int *p, undefined4 q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CF90(...); float func_00131760(...); float func_0012EA60(...); extern float D_001D27B0,D_001D2B60,D_001D31C8,D_001D28C0,D_001D2C00,D_001D29D8,D_001D29E0,D_001D37AC; unsigned int i; *p=func_0011CD40(0x32,0x32,4,4,1);
for(i=0;i<600;){
*(float *)(*(int *)(*p+4)+i)=func_00131760()*2-D_001D27B0;
*(int *)(*(int *)(*p+4)+i+4)=0;
*(float *)(*(int *)(*p+4)+i+8)=func_00131760()*2-D_001D27B0;
func_0012EA60((void *)(*(int *)(*p+4)+i));
*(int *)(*(int *)(*p+12)+i)=*(int *)(*(int *)(*p+4)+i);
*(int *)(*(int *)(*p+12)+i+4)=0x3e99999a;
*(int *)(*(int *)(*p+12)+i+8)=*(int *)(*(int *)(*p+4)+i+8);
*(float *)(*(int *)(*p+4)+i)=func_00131760()**(float *)(*(int *)(*p+4)+i)*D_001D2B60;
*(float *)(*(int *)(*p+4)+i+4)=(float)((long double)*(float *)(*(int *)(*p+4)+i+4)-D_001D31C8);
*(float *)(*(int *)(*p+4)+i+8)=func_00131760()**(float *)(*(int *)(*p+4)+i+8)*D_001D2B60;
*(float *)(*(int *)(*p+12)+i)=(float)((long double)*(float *)(*(int *)(*p+12)+i)*D_001D28C0);
float *a=(float *)(*(int *)(*p+12)+8+i);
float *b=(float *)(*(int *)(*p+12)+8+i);
i+=12;
*b=(float)((long double)*a*D_001D28C0);
}
i=0; do{
*(float *)(*(int *)(*p+20)+i)=func_00131760()*D_001D2C00+D_001D29D8;
*(float *)(*(int *)(*p+20)+i+4)=func_00131760()*D_001D2C00+D_001D29D8;
float f=func_00131760()*D_001D29E0+D_001D37AC;
i+=16;
*(float *)(*(int *)(*p+20)+i-8)=f;
*(int *)(*(int *)(*p+20)+i-4)=0x3f800000;
}while(i<0x40);
*(int *)(*(int *)(*p+28))=0x41100000;
*(int *)(*(int *)(*p+28)+4)=0x41100000;
*(int *)(*(int *)(*p+28)+8)=0x41700000;
*(int *)(*(int *)(*p+28)+12)=0x41700000;
*(int *)(*(int *)(*p+28)+16)=0x41a80000;
*(int *)(*(int *)(*p+28)+20)=0x41a80000;
*(int *)(*(int *)(*p+28)+24)=0x41d80000;
*(int *)(*(int *)(*p+28)+28)=0x41d80000;
*(int *)(*(int *)(*p+36))=0;
*(int *)(*(int *)(*p+36)+4)=0;
*(int *)(*(int *)(*p+36)+8)=0x3f800000;
*(int *)(*(int *)(*p+36)+12)=0x3f800000;
func_0011CDF0(q);func_0011CE20(q,0);func_0011CE10(q,0);func_0011CE30(q,0x442f0000,0x44a28000);func_0011CE50(q,0,0,0,0);func_0011CF30(q,0xc20c0000,0xc20c0000);func_0011CF90(q,0,0,0xc3fa0000,0);}

void func_00083550(int param_1)
{
  int func_0011CFC0(...);
  int func_0011DED0(...);
  int func_00116A90(...);
  int iVar1;
  
  func_0011CFC0(param_1 + 0x54,0);
  func_0011DED0(param_1);
  iVar1 = func_00116A90(8,1,0);
  *(int *)(param_1 + 0x17c) = iVar1;
  *(undefined4 *)(iVar1 + 4) = 0;
  return;
}

extern float D_001D27B8;
#pragma optimize("p", on)
void func_00083590(int param_1)
{
    int func_0011CFC0(int, float);
    int p = *(int *)(param_1 + 0x17c);
    if (*(float *)(p + 4) == 0.0f) {
        func_0011CFC0(param_1 + 0x54, 0.0f);
    } else {
        func_0011CFC0(param_1 + 0x54, 100000.0f);
        *(int *)(p + 4) = 0;
    }
}
#pragma optimize("", on)
void func_000835E0(void) {
    extern int D_001D6840;
    extern void func_000832F0(void);
    extern void func_00083550(void);
    extern void func_00079D10(void);
    extern void func_00083590(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_000832F0, &D_001D6840);
    func_0011D270(func_00083550, &D_001D6840);
    func_0011D290(func_00079D10, &D_001D6840);
    func_0011D2B0(func_00083590, &D_001D6840);
    func_0011D2D0(func_00092810, &D_001D6840);
    func_0011D2F0(func_00083D60, &D_001D6840);
}

void func_00083640(void) {
    extern int D_001D6840;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6840);
}

void func_00083650(int param_1)
{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x158) + 0x17c) + 4) = 0x3f800000;
  return;
}

void func_00083670(void)
{
  extern int D_001D684C, D_001D6850, D_001D6854, D_001D6858;
  extern short D_001D685C;
  extern char D_001D6844, D_001D6840, D_002FBB38[], D_002FBB3C[], D_002FBB40[], D_002FBB44[];
  extern int D_002FBB88;
  extern int D_0030809C;
  int func_0011E840(...);
  int func_0011DD60(...);
  int func_0011E830(...);
  int func_0011DEF0(...);
  int func_00110480(...);
  int a[61];
  unsigned int k;
  int r;
  for (k = 0; k < 0x50; k += 0x10) {
    int *p = a;
    for (r = 0x3d; r != 0; r--)
      *p++ = 0;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001D684C;
    a[1] = D_001D6850;
    a[2] = D_001D6854;
    a[46] = 1;
    a[47] = 1;
    a[32] = 0;
    a[33] = 0;
    a[34] = 0;
    a[35] = 0;
    a[42] = 3;
    a[43] = 3;
    a[44] = 3;
    a[45] = 3;
    a[48] = 0;
    a[54] = 0;
    a[53] = 0;
    a[55] = 0;
    a[60] = 10;
    a[57] = 0x1e;
    a[3] = D_001D6858;
    *(short *)&a[4] = D_001D685C;
    a[59] = 0x58;
    r = func_0011E840(&D_001D6844, a);
    *(int *)(D_002FBB38 + k) = r;
    r = func_0011DD60(&D_001D6840, 0x1e, r, *(int *)(r + 0x14c));
    *(int *)(D_002FBB3C + k) = r;
    func_0011E830(*(int *)(D_002FBB38 + k), r);
    func_0011DEF0(*(int *)(D_002FBB3C + k));
    *(int *)(D_002FBB40 + k) = 1;
    *(int *)(D_002FBB44 + k) = 0;
    func_00110480(D_0030809C, *(int *)(D_002FBB38 + k), 8);
  }
  D_002FBB88 = 1;
}

void func_000837F0(void)
{
  int func_001160B0(...);
  extern undefined D_002FBB3C;
  int func_00110760(...);
  extern undefined D_002FBB38;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FBB3C) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FBB38) + uVar1));
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x50);
  return;
}

void *_func_00083820(int a,int *b){int _func_00110420(...);int _func_0012F120(...);int _func_001105E0(...);int _func_00110000(...);int _func_00110550(...);int _func_0011DED0(...);int _func_00083650(...);extern unsigned int _D_002FBB40[20],_D_002FBB88;extern int _D_002FBB38[20],_D_002FBB44[20],_D_002FBB3C[20],_D_002FBB50,_D_002FBB60,_D_002FBB70,_D_002FBB80;register unsigned int v=0xffffffffu,slot=0,t=_D_002FBB40[0];if(t<=v){v=t;slot=0;}t=_D_002FBB40[4];if(t<=v){v=t;slot=1;}t=_D_002FBB40[8];if(t<=v){v=t;slot=2;}t=_D_002FBB40[12];if(t<=v){v=t;slot=3;}t=_D_002FBB40[16];if(t<=(int)v)slot=4;int *p=&_D_002FBB38[slot*4];int *o=*(int**)(p[0]+0x2c);_func_00110420(*o,p[0]);_D_002FBB44[slot*4]=0;__declspec(align(16)) char local[64];_func_0012F120(local);*(int*)(local+48)=b[0];*(int*)(local+52)=b[1];*(int*)(local+56)=b[2];_func_001105E0(p[0],local,0);_func_00110000(p[0]);_func_00110550(a,p[0],8);_D_002FBB44[slot*4]=1;_func_0011DED0(_D_002FBB3C[slot*4]);_D_002FBB40[slot*4]=_D_002FBB88;++_D_002FBB88;_func_00083650(p[0]);return p;}

void func_00083930(float param_1)
{
  int func_00083820(...);
  extern undefined4 g_player;
  int object_get_property(...);
  extern undefined D_001D68C4;
  extern undefined D_001D68B0;
  extern undefined D_001D689C;
  extern undefined D_001D6888;
  extern undefined D_001D6874;
  extern undefined D_001D6860;
  extern undefined4 D_001D290C;
  extern undefined4 D_001D6008;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = (int)param_1;
  iVar7 = func_00083820(**(undefined4 **)(*(int *)(g_player + 0x2c) + 0x2c),(int)param_1 + 8);
  puVar1 = (undefined4 *)((int)param_1 + 4);
  param_1 = 255.0;
  local_14 = 255.0;
  local_10 = 255.0;
  local_c = 255.0;
  local_8 = 255.0;
  local_4 = 255.0;
  pfVar8 = (float *)object_get_property(*puVar1,((undefined *)&D_001D68C4),0);
  if (pfVar8 != (float *)0x0) {
    param_1 = *pfVar8;
  }
  pfVar8 = (float *)object_get_property(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D68B0),0);
  if (pfVar8 != (float *)0x0) {
    local_14 = *pfVar8;
  }
  pfVar8 = (float *)object_get_property(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D689C),0);
  if (pfVar8 != (float *)0x0) {
    local_10 = *pfVar8;
  }
  pfVar8 = (float *)object_get_property(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6888),0);
  if (pfVar8 != (float *)0x0) {
    local_c = *pfVar8;
  }
  pfVar8 = (float *)object_get_property(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6874),0);
  if (pfVar8 != (float *)0x0) {
    local_8 = *pfVar8;
  }
  pfVar8 = (float *)object_get_property(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6860),0);
  if (pfVar8 != (float *)0x0) {
    local_4 = *pfVar8;
  }
  iVar3 = *(int *)(iVar7 + 4);
  uVar9 = 0;
  if (*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x10) != 0) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x2c);
      fVar5 = (float)(int)uVar9;
      if ((int)uVar9 < 0) {
        fVar5 = fVar5 + D_001D290C;
      }
      fVar6 = (float)*(int *)(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) < 0) {
        fVar6 = fVar6 + D_001D290C;
      }
      fVar5 = fVar5 / fVar6;
      *(float *)(iVar7 + *(int *)(iVar4 + 0x14)) = (local_c - param_1) * fVar5 + param_1;
      *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14) + 4 + iVar7) =
           (local_8 - local_14) * fVar5 + local_14;
      *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14) + 8 + iVar7) =
           (local_4 - local_10) * fVar5 + local_10;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      uVar9 = uVar9 + 1;
      *(float *)(iVar4 + iVar7) = *(float *)(iVar4 + iVar7) * D_001D6008;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      *(float *)(iVar4 + 4 + iVar7) = *(float *)(iVar4 + 4 + iVar7) * D_001D6008;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      pfVar8 = (float *)(iVar4 + 8 + iVar7);
      pfVar2 = (float *)(iVar4 + 8 + iVar7);
      iVar7 = iVar7 + 0x10;
      *pfVar2 = *pfVar8 * D_001D6008;
    } while (uVar9 < *(uint *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x10));
  }
  return;
}
extern int __cdecl strncmp(const char *, const char *, unsigned int);
