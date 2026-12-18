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
int _func_00116A90(...),_func_0004FA80(...),_func_00048720(...),_func_0009C7A0(...),_func_0011B530(...),_func_00116E50(...),_func_00110060(...),_func_000A22B0(...),_func_00115170(...),_func_0012E6D0(...),_func_0009CC90(...),_func_001031C0(...),_func_00045A60(...),_func_000A1BB0(...),_func_00131990(...);
float _func_00047510(...),_func_0009A8A0(...);


void func_00022020(int param_1)
{
  int func_0012E910(...);
  extern undefined4 D_001D27B8;
  int func_0007E470(...);
  int func_00047960(...);
  int func_00021E40(...);
  extern undefined4 D_00307DF8;
  int func_00110060(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_00045F80(...);
  int func_00046F90(...);
  extern undefined4 D_001E461C;
  int func_000492F0(...);
  int func_00046300(...);
  int func_0009D3E0(...);
  int func_000A28D0(...);
  int func_000A2910(...);
  int func_000A2950(...);
  int func_000A40A0(...);
  int func_000A2890(...);
  int func_000A2850(...);
  extern undefined4 D_001E4618;
  extern undefined4 D_001D290C;
  extern undefined4 D_001D2BF8;
  extern undefined4 D_001D27B0;
  int func_00021F20(...);
  extern undefined D_002ED37C;
  int func_001313C0(...);
  int func_000A4120(...);
  int func_00107C40(...);
  extern undefined4 D_00325164;
  extern undefined4 D_00308158;
  int func_0008A230(...);
  int func_0012F120(...);
  int func_001105E0(...);
  extern undefined4 D_001D3330;
  int func_0008A270(...);
  int func_000475E0(...);
  int func_0012E6D0(...);
  int func_0012E9D0(...);
  extern undefined4 D_001D280C;
  int func_00047F00(...);
  int func_00048240(...);
  int *piVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  longdouble lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [5];
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_5c [12];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  piVar8 = *(int **)(param_1 + 0x110);
  if (*(char *)((int)piVar8 + 0x3d) != '\0') {
    local_ac = *(float *)(param_1 + 0xf4);
    local_a8 = *(undefined4 *)(param_1 + 0xfc);
    lVar6 = (longdouble)func_0012E910(&local_ac);
    piVar8[0x12] = (int)(float)(lVar6 + lVar6);
    if (lVar6 + lVar6 == (longdouble)D_001D27B8) {
      local_ac = *(float *)(param_1 + 0x30);
      local_a8 = *(undefined4 *)(param_1 + 0x38);
      lVar6 = (longdouble)func_0012E910(&local_ac);
      piVar8[0x12] = (int)(float)(lVar6 + lVar6);
    }
    *(undefined1 *)((int)piVar8 + 0x3d) = 0;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    func_0007E470(param_1);
  }
  switch(*piVar8) {
  case 0:
    *piVar8 = 1;
    *(undefined4 *)(piVar8[3] + 0x600) = 0;
    goto LAB_000020ce;
  case 1:
    uVar4 = func_00047960(param_1,piVar8 + 0x15,piVar8[0x14],0,0x18,0);
    if ((uVar4 & 3) != 0) {
      *piVar8 = 2;
    }
LAB_000020ce:
    func_00021E40(param_1,D_00307DF8);
    break;
  case 2:
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
    func_00045D00(piVar8[3],piVar8 + 9);
    func_00045C20(piVar8[3],1,1);
    iVar9 = func_00045F80(piVar8[3],local_20);
    if (iVar9 == 0) {
      func_00046F90(piVar8[3],*(undefined4 *)piVar8[0x18],D_001E461C,piVar8[0x12],0x3f000000,0);
      *piVar8 = 3;
      func_00021E40(param_1,D_00307DF8);
    }
    else {
      *piVar8 = 1;
      func_00021E40(param_1,D_00307DF8);
    }
    break;
  case 3:
    iVar9 = func_000492F0(piVar8[3],piVar8 + 9,piVar8 + 0x10);
    if (iVar9 != 0) {
      func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
      func_00045D00(piVar8[3],piVar8 + 9);
      func_00045C20(piVar8[3],1,1);
      iVar9 = func_00045F80(piVar8[3],local_20);
      if (iVar9 == 0) {
        func_00046F90(piVar8[3],*(undefined4 *)piVar8[0x18],D_001E461C,piVar8[0x12],0x3f000000,0)
        ;
        func_00021E40(param_1,D_00307DF8);
        break;
      }
      *piVar8 = 4;
    }
    func_00021E40(param_1,D_00307DF8);
    break;
  case 4:
    func_00045D00(piVar8[3],piVar8 + 9);
    func_00045C20(piVar8[3],1,0);
    iVar9 = func_00046300(piVar8[3],piVar8 + 6);
    if (iVar9 == 0) {
      func_00046F90(piVar8[3],*(undefined4 *)piVar8[0x19],D_001E461C,piVar8[0x12],0x7f7fffff,
                     piVar8 + 4);
      *piVar8 = 5;
    }
    func_00021E40(param_1,D_00307DF8);
    break;
  case 5:
    uVar4 = func_00047960(param_1,piVar8 + 0x15,piVar8[0x14],0,0x18,0);
    if ((uVar4 & 3) != 0) {
      *piVar8 = 2;
    }
    iVar9 = func_000492F0(piVar8[3],piVar8 + 9,piVar8 + 0x10);
    if (iVar9 != 2) {
      *(undefined4 *)(piVar8[3] + 0x5fc) = 0;
      break;
    }
    *piVar8 = 0;
    goto LAB_000022f2;
  case 6:
    func_0009D3E0(param_1);
    break;
  case 7:
    switch(piVar8[0x1a]) {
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
      func_000A40A0(piVar8[0x1a] + -4,1);
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x16:
      func_000A2890(1);
      break;
    case 0xe:
      func_000A2850(1);
    }
    *piVar8 = 8;
  case 8:
    fVar3 = (float)D_001E4618;
    if (D_001E4618 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    fVar3 = D_001D2BF8 / fVar3 + (float)piVar8[0x1b];
    piVar8[0x1b] = (int)fVar3;
    if (D_001D27B0 < fVar3) {
      *piVar8 = 9;
      piVar8[0x1b] = 0x3f800000;
    }
    func_00021F20(param_1);
    break;
  case 9:
    pfVar2 = *(float **)(((undefined *)&D_002ED37C) + piVar8[0x1a] * 4);
    if (pfVar2 != (float *)0x0) {
      local_ac = *pfVar2 + D_001D27B0;
      *pfVar2 = local_ac;
      iVar9 = piVar8[0x1a];
      if (iVar9 == 2) {
        uVar5 = func_001313C0(local_ac);
        func_000A4120(uVar5);
      }
      else if ((3 < iVar9) && (iVar9 < 8)) {
        func_000A40A0(iVar9 + -4,2);
      }
    }
    func_00107C40(D_00325164,D_00308158,param_1);
    func_00107C40(D_00325164,param_1,param_1);
    func_0008A230(*(undefined4 *)(param_1 + 0x2c),param_1);
    func_0012F120(local_a0);
    local_a0[0] = 0x38d1b717;
    local_8c = 0x38d1b717;
    local_78 = 0x38d1b717;
    local_70 = 0;
    local_6c = 0xc7435000;
    local_68 = 0;
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_a0,0);
    *piVar8 = 10;
    piVar8[0x1b] = 0;
    return;
  case 10:
    fVar3 = (float)D_001E4618;
    if (D_001E4618 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    fVar3 = D_001D2BF8 / fVar3 + (float)piVar8[0x1b];
    piVar8[0x1b] = (int)fVar3;
    if (D_001D3330 < fVar3) {
      func_0008A270(*(undefined4 *)(param_1 + 0x2c),param_1);
      *piVar8 = 6;
      return;
    }
  }
  if (*piVar8 < 6) {
LAB_000022f2:
    func_0012F120(local_a0);
    local_ac = *(float *)(param_1 + 0xe8);
    local_a4 = *(undefined4 *)(param_1 + 0xf0);
    piVar1 = piVar8 + 9;
    local_a8 = 0;
    func_000475E0(local_a0,&local_ac,piVar1,piVar8[0x10],piVar8 + 0xc);
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
    func_0012E6D0(local_5c,&local_70,local_20);
    lVar6 = (longdouble)func_0012E9D0(local_5c);
    if ((longdouble)D_001D280C < lVar6) {
      if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
        if ((char)piVar8[0xf] == '\0') {
          iVar7 = piVar8[0x13];
          iVar9 = 0;
          piVar8 = (int *)0x0;
        }
        else {
          iVar9 = piVar8[0x11];
          iVar7 = piVar8[0x13];
          piVar8 = piVar8 + 0xc;
        }
        func_00047F00(param_1,local_a0,piVar1,iVar7,piVar8,0,iVar9);
      }
      else {
        func_00048240(param_1,local_a0,piVar1,*(undefined4 *)(piVar8[3] + 8),piVar8[0x13]);
      }
    }
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_a0,1);
  }
  return;
}

void func_00022650(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0xc));
  func_00116FB0(iVar1);
  return;
}

void _func_00022680(unsigned int *out,unsigned int *src,int param3,unsigned int param4){int _func_0012EA60(int);int _func_00131270(unsigned int,float*,float*);int _func_0012E8C0(unsigned int*,int);void _func_0012EE00(float*,float*,int);extern volatile float _D_001D27B8;float *pf;int i,j;long double scale,t;float a,b;volatile float local[9];_func_0012EA60(param3);_func_00131270(param4,&a,&b);scale=(long double)_func_0012E8C0(src,param3);i=0;do{pf=(float*)((char*)local+i+12);t=scale*(long double)*(float*)((char*)param3+i);j=i+4;*pf=(float)t;*(volatile float*)((char*)local+i+24)=(float)((long double)*(float*)((char*)src+i+12)-t);i=j;}while(j!=12);_func_0012EE00((float*)local,(float*)local+6,param3);if((long double)_D_001D27B8==(long double)local[0]&&(long double)_D_001D27B8==(long double)local[1]&&(long double)_D_001D27B8==(long double)local[2]){*out=*src;out[1]=src[1];out[2]=src[2];return;}i=0;do{j=i+4;*(float*)((char*)out+i)=(float)((long double)b*(long double)*(float*)((char*)local+i+24)+(long double)a*(long double)*(float*)((char*)local+i)+(long double)*(float*)((char*)local+i+12));i=j;}while(j!=12);}

void func_00022780(int a,int b,int c,int d){int func_00022680(...);int func_0012EE00(...);float func_0012EA60(...);int func_0012E6D0(...);int func_0012E5F0(...);char tmp[12];func_00022680(a,a,c,d);func_00022680(a+16,a+16,c,d);func_0012EE00(a+32,a,a+16);(void)func_0012EA60(a+32);func_0012E6D0(tmp,a+48,b);func_00022680(tmp,tmp,c,d);func_0012E5F0(a+48,tmp,b);}

#pragma optimize("y", on)
void func_00022800(int a){
__m128 dummy=_mm_setzero_ps();
char m1[64],m2[64]; char name[10]; int i;
int* p=(int*)_func_00116A90(0x300,1,1);
*(int**)(a+0x110)=p;memset(p,0,0x300);
_func_0004FA80(a,p+1);
*(int*)(a+0x180)=0x3f800000;*(int*)(a+0x184)=0x3f800000;*(int*)(a+0x188)=0x3f800000;*(int*)(a+0x18c)=0x3f800000;
*(int*)(a+0x194)=0x3f800000;*(int*)(a+0x198)=0x3f800000;*(int*)(a+0x19c)=0x3f800000;*(int*)(a+0x1a0)=0x3f800000;
*(int*)(a+0x17c)=0;*(int*)(a+0x190)=0;*p=0;
p[27]=_func_00048720(_D_00307D10,((int)((double)*(float*)(a+0x134)/ *(float*)(*(int*)(a+0x130)+0x74)))<<1,*(int*)(a+0x130),a);
p[0xab]=_func_0009C7A0(a,&_D_001D33EC,1);
if(!_D_002EB5D8)for(unsigned int n=0;n<_D_003104B4;++n){
int v=_D_0030C630[n];
if(v && *(char*)(v+0x13)=='L' && !_func_0011B530(*(int*)(v+0xc),&_D_001D33E4,7)){
int* q=(int*)_func_00116E50(_D_002EB5D8,_D_002EB5DC*4+4,1,1);
q[_D_002EB5DC]=_D_0030C630[n];_D_002EB5D8=(int)q;++_D_002EB5DC;
}}
++_D_002EB5E0;
_func_00110060(*(int*)(a+0x2c),p+0x98);
double f=_func_00047510(p[0xa0],p[0xa2]);*(float*)(p+0xb6)=f;*(float*)(p+0xb7)=f;
int* v=(int*)_func_0009C7A0(a,&_D_001D33D0,1);
_func_000A22B0(a+100,1,v[1],v[1],v[2],0);
_func_00115170(*(int*)(a+0x98),0,m1);
v=(int*)_func_0009C7A0(a,&_D_001D33BC,1);
_func_000A22B0(a+100,1,v[0],v[1],v[2],0);
_func_00115170(*(int*)(a+0x98),0,m2);
_func_0012E6D0(p+0xa8,m2+48,m1+48);
v=(int*)_func_0009CC90(a,&_D_001D33A4)+21;p[28]=v[0];p[29]=v[1];p[30]=v[2];
v=(int*)_func_0009C7A0(a,&_D_001D338C,0);if(v){p[28]=v[0];p[29]=v[1];p[30]=v[2];}
memcpy((void*)(a+0xa0),(void*)_func_0009CC90(a,&_D_001D337C),0x70);
float* q=(float*)_func_0009C7A0(a,&_D_001D2878,0);
if(q)*((char*)p+0x2f5)=(char)(unsigned int)(double)*q;else *((char*)p+0x2f5)=1;
q=(float*)_func_0009C7A0(a,&_D_001D3370,0);
if(q){switch((unsigned int)(double)*q){case 2:*p=13;break;case 3:*p=15;break;default:*p=0;}}
*(int*)name=_D_001D3364;*(int*)(name+4)=_D_001D3368;*(short*)(name+8)=_D_001D336C;
for(i=0;i<3;++i){name[8]=(char)i+'1';p[0xb0+i]=_func_001031C0(a,name);}
*(float*)(p+0xbc)=(double)(_func_0009A8A0()+(double)_D_001D27B0)*_D_001D31C8;
v=(int*)_func_0009C7A0(a,&_D_001D28FC,3);p[0xac]=(int)v;*v=0x40400000;
_func_00045A60(a);
p[0xad]=_func_000A1BB0(a,&_D_001D3358);p[0xae]=_func_000A1BB0(a,&_D_001D3350);_func_00131990(&_D_001D29C7);
v=(int*)_func_0009C7A0(a,&_D_001D3344,0);if(v)p[0xb4]=*v;
}
#pragma optimize("", on)

undefined4 func_00022BD0(void)
{
  extern undefined4 D_002EB5DC;
  int func_00014D70(...);
  extern undefined4 D_002EB5D8;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5DC != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5D8 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5D8 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5DC);
  }
  return 0;
}

float func_00022C10(int p, int q)
{
  float func_0004EF90(int); long double func_00012070(float, float);
  int func_0012F120(...); int func_00115100(...); int func_00115170(...); int func_0012F2E0(...);
  int func_00068DA0(...); int func_001105E0(...);
  extern float D_001D27B8, D_001D2BF4; extern char D_001D3408;
  float f = func_0004EF90(p);
  long double d = func_00012070(f, *(float*)(q + 0x2dc));
  float r;
  __declspec(align(16)) char m[48]; int v[4]; int a[3]; int b[3]; int t[19];
  if (d <= (long double)D_001D27B8) {
    long double e = d + (long double)D_001D2BF4;
    if (e < (long double)D_001D27B8) { *(float*)(q + 0x2dc) = *(float*)(q + 0x2dc) + D_001D2BF4; r = (float)e; }
    else { *(float*)(q + 0x2dc) = f; r = 0.0f; }
  } else {
    long double e = d - (long double)D_001D2BF4;
    if ((long double)D_001D27B8 < e) { *(float*)(q + 0x2dc) = *(float*)(q + 0x2dc) - D_001D2BF4; r = (float)e; }
    else { *(float*)(q + 0x2dc) = f; r = 0.0f; }
  }
  func_0012F120(m);
  a[0] = *(int*)(q + 0x290); a[1] = *(int*)(q + 0x294); a[2] = *(int*)(q + 0x298);
  v[0] = *(int*)(q + 0x2dc);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  func_00115170(*(int*)(p + 0x98), func_00115100(*(int*)(p + 0x98), &D_001D3408), t);
  func_0012F2E0(t, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*(int*)(p + 0x2c), m, 0);
  return r;
}

