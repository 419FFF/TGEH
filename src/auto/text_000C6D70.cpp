/* 5 functions from 0x000C6D70 to 0x000C7D65, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_000C6D70(void) { for (volatile int i=0;i<4;i++) {} }

void func_000C76D0(void)
{
  extern undefined4 D_003080AC;
  int func_000C3880(...);
  if (D_003080AC != 2) {
    func_000C3880();
    return;
  }
  return;
}

void _func_000C76E0(void)
{
 int _func_0012F120(...); int _func_001105E0(...);
 extern float _D_00314FB4,_D_00316028,_D_001D2C00,_D_00314FB8,_D_0031602C,_D_001D42A0,_D_001D9B6C,_D_001D5050;
 extern int _D_00313B60; extern unsigned int _D_002EEC50,_D_002EECA8;
 __declspec(align(16)) char local[48]; volatile int tag=0;
 _func_0012F120(local);
 _D_00316028=(float)(((double)_D_00314FB4-(double)_D_00316028)*(double)_D_001D2C00+(double)_D_00316028);
 _D_0031602C=(float)(((double)_D_00314FB8-(double)_D_0031602C)*(double)_D_001D2C00+(double)_D_0031602C);
 *(float *)(local+0x30)=_D_00316028*_D_001D42A0;
 *(float *)(local+0x34)=_D_0031602C*_D_001D9B6C+_D_001D5050;
 tag=0x47379800;
 _func_001105E0(_D_00313B60,local,1);
 _D_002EEC50=0x4019999a; _D_002EECA8=0x404ccccd;
}

#pragma optimize("y", on)
void func_000C7790(float *a,float *b,float u,float v,int count,float start,float end,int mode){ extern int func_0012E7B0(...),func_0012EE00(...),func_0012EA60(...),func_001378E0(...),func_00131230(...),func_00131250(...),func_00137A20(...),func_00137A70(...),func_00137A90(...),func_00137AB0(...); extern float D_001D27B8,D_001D27B0,D_001D6784,D_001D2C00,D_003160A0,D_003160A4,D_00332738,D_0033273C,D_00332740; float delta[3],basis[24]; int i; delta[0]=a[0]-b[0];delta[1]=a[1]-b[1];delta[2]=a[2]-b[2];func_0012E7B0(a,b);if(end==123.0f) mode++;func_0012EE00(basis,delta,delta);func_0012EE00(basis+3,delta,basis);func_0012EA60(basis+6);func_0012EA60(basis+9);func_001378E0(3,7);for(i=0;i<count;i++){float x=(float)i/count,y=(float)(i+1)/count;func_00131230(x*(end-start)+start);func_00131250(x*(end-start)+start);func_00131230(y*(end-start)+start);func_00131250(y*(end-start)+start);func_0012EA60(basis);func_0012EA60(basis+3);func_00137A20();D_00332738=basis[0]*v+b[0];D_0033273C=basis[1]*v+b[1];D_00332740=basis[2]*v+b[2];func_00137A70(mode);func_00137A90(x*D_001D2C00+D_003160A0,D_001D6784+D_003160A4);}func_00137AB0();}

void _func_000C7D20(void){int __stdcall _func_0009C590(void*,int);int _func_00110330(...);int __stdcall _func_0011BF40(...);extern int _D_001D7918,_D_001D9C38,_D_001D97BC,_D_00316050,_D_0031609C;extern char _D_00316098;int *p=(int*)_func_0009C590(&_D_001D7918,0);_func_00110330(p[11]);_D_00316050=_func_0011BF40(&_D_001D9C38,0);_D_0031609C=_func_0011BF40(&_D_001D97BC,0);_D_00316098=0;}

#pragma optimize("", on)
