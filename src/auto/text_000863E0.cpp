/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000863E0(int param_1) { if (param_1 == 1234567) param_1++; }

void _func_00086AA0(float param_1)
{
  extern int D_002FDDD8;
  extern int D_002FDDBC;
  extern int D_002FDDDC;
  int *p = (int *) D_002FDDBC;
  int old = D_002FDDD8;
  D_002FDDDC = old;
  D_002FDDD8 = *((int *) (&param_1));
  int n = *((int *) ((*((int *) (((char *) p) + 0xf8))) + 0xc));
  int i = 0;
  if (n > 0)
  {
    int offset = 0;
    do
    {
      float *f = (float *) (((*((int *) (((*((int *) (((char *) p) + 0xf8))) & 0xFFFFFFFF) + 0x14))) + offset) + 4);
      *f = ((*f) + param_1) - ((float) old);
      i++;
      offset += 0xc;
    }
    while (i < (*((int *) ((*((int *) (((char *) p) + 0xf8))) + 0xc))));
  }
}

void _func_00086B10(void){extern int D_002FDDC0,D_002FDDBC,D_002FDDB8;int _func_000860F0(...);int _func_000863E0(...);int _func_00110370(...);int _func_00096E30(...);int local[7];D_002FDDBC=0;if(!D_002FDDC0){local[4]=0;local[3]=(int)_func_000860F0;local[1]=(int)_func_000863E0;local[2]=0;D_002FDDB8=_func_00110370(local);_func_00096E30(0);}D_002FDDC0++;}

void _func_00086B70(int param_1){
 int func_00096230(...); int func_00116A90(...); int func_00096E40(...); int func_000861A0(...); int object_get_property(...); int func_000688D0(...); int func_00131990(...); int func_0011BF40(...); int func_0011BDD0(...);
 extern int D_002FDDBC,D_002FDDD8,D_002FDDDC; extern undefined D_001D6BFC,D_001D29C7,D_001D6BC4,D_001D6BDC;
 D_002FDDBC=*(int *)(param_1+0x2c);
 int v=func_00096230(D_002FDDBC); *(int *)(D_002FDDBC+0xf8)=v;
 *(int *)(D_002FDDBC+0x108)=func_00116A90(*(int *)(v+0x10)<<2,1,0);
 func_00096E40(param_1);func_000861A0();object_get_property(param_1,&D_001D6BFC,0);func_000688D0();func_00131990(&D_001D29C7);
 int *field=(int *)(D_002FDDBC+0x110);
 if(*field==0){
   if(*(int *)(D_002FDDBC+0xe8)!=0)*field=func_0011BF40(&D_001D6BDC,0);
   else if(*(int *)(D_002FDDBC+0xec)!=0){field=(int *)(D_002FDDBC+0x110);*field=func_0011BF40(&D_001D6BC4,0);}
   *(int *)(D_002FDDBC+0x114)=func_0011BDD0(*field,0);
 }
 func_00131990(&D_001D29C7);func_000688D0();D_002FDDD8=0;D_002FDDDC=0;
}

void func_00086C60(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D541C;
  extern float D_001D27FC;
  extern float D_001D27B0;
  extern float D_001D27F4;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D2B60;
  extern float D_001D4270;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int *puVar1;
  int *puVar2;
  int iVar3;
  uint uVar4;
  double lVar5;
  iVar3 = func_0011CD40(0x23, 10, 5, 5, 1);
  *param_1 = iVar3;
  uVar4 = 0;
  do
  {
    *((float *) (uVar4 + (*((int *) ((*param_1) + 4))))) = (func_00131760() - D_001D27EC) * D_001D541C;
    *((float *) (((*((int *) ((*param_1) + 4))) + 4) + uVar4)) = (func_00131760() - D_001D27EC) * D_001D27FC;
    lVar5 = (double) func_00131760();
    uVar4 = uVar4 + 0xc;
    *((float *) (((*((int *) ((*param_1) + 4))) + (-4)) + uVar4)) = (float) ((lVar5 - ((double) D_001D27EC)) * ((double) D_001D541C));
  }
  while (uVar4 < 0x1a4);
  uVar4 = 0;
  do
  {
    func_00131760();
    lVar5 = (double) func_00131760();
    *((float *) (uVar4 + (*((int *) ((*param_1) + 0xc))))) = (float) ((lVar5 - ((double) D_001D27EC)) + (lVar5 - ((double) D_001D27EC)));
    *((float *) (((*((int *) ((*param_1) + 0xc))) + 4) + uVar4)) = (func_00131760() + D_001D27B0) * D_001D27F4;
    lVar5 = (double) func_00131760();
    uVar4 = uVar4 + 0xc;
    *((float *) (((*((int *) ((*param_1) + 0xc))) + (-4)) + uVar4)) = (float) ((lVar5 - ((double) D_001D27EC)) + (lVar5 - ((double) D_001D27EC)));
  }
  while (uVar4 < 0x78);
  uVar4 = 0;
  do
  {
    lVar5 = (double) func_00131760();
    *((float *) (uVar4 + (*((int *) ((*param_1) + 0x14))))) = (float) ((lVar5 * ((double) D_001D2C00)) + ((double) D_001D29D8));
    *((int *) (((*((int *) ((*param_1) + 0x14))) + uVar4) + 4)) = *((int *) ((*((int *) ((*param_1) + 0x14))) + uVar4));
    *((int *) (((*((int *) ((*param_1) + 0x14))) + uVar4) + 8)) = *((int *) ((*((int *) ((*param_1) + 0x14))) + uVar4));
    lVar5 = (double) func_00131760();
    uVar4 = uVar4 + 0x10;
    *((float *) (((*((int *) ((*param_1) + 0x14))) + (-4)) + uVar4)) = (float) ((lVar5 * ((double) D_001D2C00)) + ((double) D_001D29D8));
  }
  while (uVar4 < 0x50);
  uVar4 = 0;
  do
  {
    lVar5 = (double) func_00131760();
    *((float *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4)) = (float) ((lVar5 * ((double) D_001D2B60)) + ((double) D_001D4270));
    puVar2 = (int *) (((*((int *) ((*param_1) + 0x1c))) + 4) + uVar4);
    puVar1 = (int *) ((*((int *) ((*param_1) + 0x1c))) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  }
  while (uVar4 < 0x28);
  *(*((int **) ((*param_1) + 0x24))) = 0;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 4)) = 0;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*param_1) + 0x24))) + 0xc)) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2, ((((((((0 & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42480000, 0x42c80000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf19999a);
  func_0011CF30(param_2, 0x42200000, 0x42200000);
  func_0011CFC0(param_2, 0x41f00000);
  func_0011CF90(param_2, 0, 0, 0xc3340000, 0);
  return;
}

void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
#pragma optimize("y", on)
#pragma intrinsic(_WriteBarrier)
void func_00086E60(__int64 a0) {
    int func_0011DED0(...);
    func_0011DED0((int)a0);
}
#pragma optimize("", on)
void _func_00086E70(void)
{
  extern int _D_001D6C0C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00086C60(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6C0C, _func_00086C60);
  _func_0011D270(&_D_001D6C0C, _func_00086E60);
  _func_0011D290(&_D_001D6C0C, _func_00085E20);
  _func_0011D2B0(&_D_001D6C0C, _func_000688D0);
}

void func_00086EB0(void) {
    extern int D_001D6C0C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C0C);
}

void func_00086EC0(int *p,int other) {
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(...),func_0012EA60(...);
 extern float D_001D27EC,D_001D5444,D_001D4270,D_001D2BB4,D_001D313C,D_001D2E24;
 unsigned int i; float *v; double last;
 *p=func_0011CD40(20,20,1,4,1);
 for(i=0;i<0xf0;i+=12) {
 *(float*)(*(int*)(*p+4)+i)=(double)func_00131760()-D_001D27EC;
 *(float*)(*(int*)(*p+4)+i+4)=(double)func_00131760()-D_001D27EC;
 *(float*)(*(int*)(*p+4)+i+8)=(double)func_00131760()-D_001D27EC;
 func_0012EA60((float*)(*(int*)(*p+4)+i));
 *(float*)(*(int*)(*p+4)+i)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i)*D_001D5444;
 *(float*)(*(int*)(*p+4)+i+4)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i+4)*D_001D4270;
 *(float*)(*(int*)(*p+4)+i+8)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i+8)*D_001D5444;
 }
 for(i=0;i<0xf0;i+=0x78) {
 *(float*)(*(int*)(*p+12)+i+0)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+0))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+4)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+8)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+8))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+12)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+12))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+16)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+20)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+20))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[6]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+24))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+28)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+32)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+32))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[9]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+36))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+40)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+44)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+44))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[12]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+48))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+52)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+56)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+56))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[15]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+60))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+64)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+68)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+68))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[18]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+72))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+76)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+80)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+80))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[21]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+84))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+88)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+92)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+92))*D_001D2BB4);
 ((float*)(i+*(int*)(*p+12)))[24]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+96))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+100)=0x3f800000;
 last=(double)*(float*)(*(int*)(*p+4)+i+104)*D_001D2BB4;
 *(float*)(*(int*)(*p+12)+i+104)=-last;
 ((float*)(i+*(int*)(*p+12)))[27]=(float)-((double)(*(float*)(*(int*)(*p+4)+i+108))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+112)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+116)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+116))*D_001D2BB4);
 }
 *(int*)(*(int*)(*p+20))=0x3f800000;*(int*)(*(int*)(*p+20)+4)=0x3f800000;*(int*)(*(int*)(*p+20)+8)=0x3f800000;*(int*)(*(int*)(*p+20)+12)=0x3f800000;
 for(i=0;i<32;i+=8) {
 *(float*)(*(int*)(*p+28)+i)=(double)func_00131760()*D_001D313C+D_001D2E24;
 *(int*)(*(int*)(*p+28)+i+4)=*(int*)(*(int*)(*p+28)+i);
 }
 *(int*)(*(int*)(*p+36))=0;*(int*)(*(int*)(*p+36)+4)=0;*(int*)(*(int*)(*p+36)+8)=0x3f800000;*(int*)(*(int*)(*p+36)+12)=0x3f800000;
 func_0011CDF0(other);func_0011CE10(other,0);func_0011CE20(other,0);
 func_0011CE30(other,0x43200000,0x43200000);func_0011CE50(other,0,0xbe800000,0xbe800000,0);func_0011CF30(other,0xc2c80000,0xc2c80000);func_0011CFC0(other,0x420c0000);
}

void _func_000872B0(void)
{
  extern int _D_001D6C18;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00086EC0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6C18, _func_00086EC0);
  _func_0011D270(&_D_001D6C18, _func_0007FC90);
  _func_0011D290(&_D_001D6C18, _func_00085E20);
  _func_0011D2B0(&_D_001D6C18, _func_000688D0);
}

void func_000872F0(void) {
    extern int D_001D6C18;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C18);
}

