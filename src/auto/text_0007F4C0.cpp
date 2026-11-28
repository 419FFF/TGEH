/* 12 functions from 0x0007F4C0 to 0x0008017C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float _D_001D27EC,_D_001D4270,_D_001D2BB4,_D_001D27B0,_D_001D2804;
longdouble _func_00131760(...);
float _func_0012EA60(...);
struct SpVert { float pos[3]; unsigned char col[4]; unsigned q[4]; float f20, f24; int i28; int pad; };
struct SpNode { char pad0[0x2c]; int **p2c; char pad1[0x11c]; SpVert *v; };
struct SpPart { float f[5]; float pad[6]; };
struct SpEmit { SpNode *a; SpNode *b; SpPart p[16]; float f2c8; float f2cc; };
extern SpEmit D_002FB3E8[];
int _func_0011CD40(...),_func_0011CDF0(...),_func_0011CE10(...),_func_0011CE20(...),_func_0011CE30(...),_func_0011CE50(...),_func_0011CF30(...),_func_0011CFC0(...);


void _func_0007F880(void)
{
  extern int D_001D6748;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007F8D0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6748, _func_0007F8D0);
  _func_0011D270(&D_001D6748, _func_0007FC90);
  _func_0011D290(&D_001D6748, _func_00085E20);
  _func_0011D2B0(&D_001D6748, _func_000688D0);
}

void func_0007F8C0(void) {
    extern int D_001D6748;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6748);
}

void func_0007F8D0(int *param_1, undefined4 param_2)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  longdouble lVar4;
  
  iVar2 = _func_0011CD40(10,10,1,4,1);
  *param_1 = iVar2;
  uVar3 = 0;
  do {
    lVar4 = (longdouble)_func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 4)) = (float)(lVar4 - (longdouble)_D_001D27EC);
    lVar4 = (longdouble)_func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 4 + uVar3) = (float)(lVar4 - (longdouble)_D_001D27EC);
    lVar4 = (longdouble)_func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + uVar3) = (float)(lVar4 - (longdouble)_D_001D27EC);
    _func_0012EA60(*(int *)(*param_1 + 4) + uVar3);
    pfVar1 = (float *)(*(int *)(*param_1 + 4) + uVar3);
    *pfVar1 = (float)((longdouble)_func_00131760() * (longdouble)*pfVar1 * (longdouble)_D_001D4270);
    pfVar1 = (float *)(*(int *)(*param_1 + 4) + 4 + uVar3);
    *pfVar1 = (float)((longdouble)_func_00131760() * (longdouble)*pfVar1 * (longdouble)_D_001D4270);
    pfVar1 = (float *)(*(int *)(*param_1 + 4) + 8 + uVar3);
    lVar4 = (longdouble)_func_00131760() * (longdouble)*pfVar1 * (longdouble)_D_001D4270;
    uVar3 = uVar3 + 0xc;
    *pfVar1 = (float)lVar4;
  } while (uVar3 < 0x78);
  **(float **)(*param_1 + 0xc) = -(**(float **)(*param_1 + 4) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 8) =
       -(*(float *)(*(int *)(*param_1 + 4) + 8) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0xc) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0xc) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x10) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x14) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x14) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x18) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x18) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x1c) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x20) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x20) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x24) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x24) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x28) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x2c) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x2c) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x30) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x30) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x34) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x38) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x38) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x3c) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x3c) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x40) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x44) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x44) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x48) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x48) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x4c) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x50) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x50) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x54) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x54) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x58) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x5c) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x5c) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x60) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x60) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 100) = 0x3f800000;
  uVar3 = 0;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x68) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x68) * (longdouble)_D_001D2BB4);
  *(float *)(*(int *)(*param_1 + 0xc) + 0x6c) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x6c) * (longdouble)_D_001D2BB4);
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0x70) = 0x3f800000;
  *(float *)(*(int *)(*param_1 + 0xc) + 0x74) =
       -(*(float *)(*(int *)(*param_1 + 4) + 0x74) * (longdouble)_D_001D2BB4);
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  do {
    lVar4 = (longdouble)_func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0x1c)) =
         (float)((lVar4 + (longdouble)_D_001D27B0) * (longdouble)_D_001D2804);
    lVar4 = (longdouble)_func_00131760();
    uVar3 = uVar3 + 8;
    *(float *)(*(int *)(*param_1 + 0x1c) + -4 + uVar3) =
         (float)((lVar4 + (longdouble)_D_001D27B0) * (longdouble)_D_001D2804);
  } while (uVar3 < 0x20);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  _func_0011CDF0(param_2);
  _func_0011CE10(param_2,0);
  _func_0011CE20(param_2,0);
  _func_0011CE30(param_2,0x43200000,0x432a0000);
  _func_0011CE50(param_2,0,0xbeb33333,0xbeb33333,0);
  _func_0011CF30(param_2,0xc37a0000,0xc37a0000);
  _func_0011CFC0(param_2,0x41700000);
  return;
}

void func_0007FC90(undefined4 param_1, int param_2)
{
  int func_0011DED0(...);
  *(undefined4 *)(param_2 + 0x11c) = 1;
  *(undefined4 *)(param_2 + 0x120) = 1;
  func_0011DED0(param_1);
  return;
}

void _func_0007FCC0(int p){extern float D_001D27B8;int b=*(int*)(*(int*)(p+0x17c)+0x2c);float v=*(float*)(p+0x148);if(v!=D_001D27B8){if(*(unsigned char*)(b+0x20)&1)*(float*)(p+0x148)=0;}else if((*(unsigned char*)(b+0x20)&1)==0)*(float*)(p+0x148)=*(float*)(*(int*)(p+0x50)+0x124);}

void _func_0007FD10(void)
{
  extern int D_001D6750;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007F8D0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_0007FCC0(...);
  _func_0011D000(&D_001D6750, _func_0007F8D0);
  _func_0011D270(&D_001D6750, _func_0007FC90);
  _func_0011D290(&D_001D6750, _func_00085E20);
  _func_0011D2B0(&D_001D6750, _func_0007FCC0);
}

void func_0007FD50(void) {
    extern int D_001D6750;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6750);
}

void func_0007FD60(int *p,unsigned int q){
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(...),func_0012EA60(...);extern float D_001D27EC,D_001D4270,D_001D2BB4,D_001D27B0,D_001D313C;
 *p=func_0011CD40(10,10,1,4,1);unsigned int i=0;
 do{
  *(float*)(*(int*)(*p+4)+i)=func_00131760()-D_001D27EC;
  *(float*)(*(int*)(*p+4)+i+4)=func_00131760()-D_001D27EC;
  *(float*)(*(int*)(*p+4)+i+8)=func_00131760()-D_001D27EC;
  func_0012EA60(*(int*)(*p+4)+i);
  float *a=(float*)(*(int*)(*p+4)+i);float*b=(float*)(*(int*)(*p+4)+i);*b=func_00131760()**a*D_001D4270;
  a=(float*)(*(int*)(*p+4)+i+4);*a=func_00131760()**a*D_001D4270;
  a=(float*)(*(int*)(*p+4)+i+8);float v=func_00131760()**a;i+=12;*a=(long double)v*D_001D4270;
 }while(i<120);
 {long double f=*(float*)(*(int*)(*p+4)+0);*(float*)(*(int*)(*p+12)+0)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+4)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+8);*(float*)(*(int*)(*p+12)+8)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+12);*(float*)(*(int*)(*p+12)+12)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+16)=0x3f800000;
 {long double f=*(float*)(*(int*)(*p+4)+20);*(float*)(*(int*)(*p+12)+20)=(long double)f*D_001D2BB4;}
 {long double f=*(float*)(*(int*)(*p+4)+24);*(float*)(*(int*)(*p+12)+24)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+28)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+32);*(float*)(*(int*)(*p+12)+32)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+36);*(float*)(*(int*)(*p+12)+36)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+40)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+44);*(float*)(*(int*)(*p+12)+44)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+48);*(float*)(*(int*)(*p+12)+48)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+52)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+56);*(float*)(*(int*)(*p+12)+56)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+60);*(float*)(*(int*)(*p+12)+60)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+64)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+68);*(float*)(*(int*)(*p+12)+68)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+72);*(float*)(*(int*)(*p+12)+72)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+76)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+80);*(float*)(*(int*)(*p+12)+80)=(long double)f*D_001D2BB4;}
 {long double f=*(float*)(*(int*)(*p+4)+84);*(float*)(*(int*)(*p+12)+84)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+88)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+92);*(float*)(*(int*)(*p+12)+92)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+96);*(float*)(*(int*)(*p+12)+96)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+100)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+104);*(float*)(*(int*)(*p+12)+104)=(long double)f*D_001D2BB4;}
 {float f=*(float*)(*(int*)(*p+4)+108);*(float*)(*(int*)(*p+12)+108)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+12)+112)=0x3f800000;
 {float f=*(float*)(*(int*)(*p+4)+116);*(float*)(*(int*)(*p+12)+116)=(long double)f*D_001D2BB4;}
 *(int*)(*(int*)(*p+20))=0x3f800000;*(int*)(*(int*)(*p+20)+4)=0x3f800000;*(int*)(*(int*)(*p+20)+8)=0x3f800000;*(int*)(*(int*)(*p+20)+12)=0x3f800000;
 i=0;do{
 *(float*)(*(int*)(*p+28)+i)=(func_00131760()+D_001D27B0)*D_001D313C;
 int *a=(int*)(*(int*)(*p+28)+i);int *b=(int*)(*(int*)(*p+28)+i);i+=8;b[1]=*a;
 }while(i<32);
 *(int*)(*(int*)(*p+36))=0;*(int*)(*(int*)(*p+36)+4)=0;*(int*)(*(int*)(*p+36)+8)=0x3f800000;*(int*)(*(int*)(*p+36)+12)=0x3f800000;
 func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x43750000,0x43750000);func_0011CE50(q,0xbeb33333,0xbeb33333,0xbeb33333,0);func_0011CF30(q,0xc3160000,0xc3160000);func_0011CFC0(q,0x42480000);
}

void _func_000800E0(int p,int q){extern float D_001D27B8;int bit=*(unsigned char*)(q+0x20)&1;float v=*(float*)(p+0x148);if(bit==0){if(v!=D_001D27B8)*(float*)(p+0x148)=*(float*)(*(int*)(p+0x50)+0x124);}else if(v==D_001D27B8)*(float*)(p+0x148)=0;}

void _func_00080130(void)
{
  extern int D_001D675C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007FD60(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000800E0(...);
  _func_0011D000(&D_001D675C, _func_0007FD60);
  _func_0011D270(&D_001D675C, _func_0007FC90);
  _func_0011D290(&D_001D675C, _func_00085E20);
  _func_0011D2B0(&D_001D675C, _func_000800E0);
}

void func_00080170(void) {
    extern int D_001D675C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D675C);
}

