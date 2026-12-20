/* 5 functions from 0x00022D70 to 0x00023CE6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
int _func_0009C7A0(int,void*,int);
int _func_0009CC90(int,void*);
int _func_00056D50(int,int*);
int _func_00056C00(int,int*);
extern int _D_001D2ACC,_D_001D3518,_D_001D3314,_D_001D2C3C,_D_001D2940;
extern float _D_001E461C,_D_001D27B8,_D_001D27B0;
extern int _D_001D2950,_D_001D34FC,_D_001D34E0,_D_001D3448,_D_0000FFFF,_D_0030809C;
int _func_00099EB0(...),_func_00022BD0(...),_func_000A1D10(...),_func_00110420(...),_func_000F8F40(...),_func_00110480(...),_func_000A1F50(...),_func_000A22B0(...),_func_00115100(...),_func_00115170(...),_func_00110060(...),_func_0012F2E0(...),_func_00130590(...),_func_001105E0(...),_func_00110330(...),_func_00110000(...),_func_000F8FA0(...),_func_00014DB0(...);
float _func_000A1EE0(...);
int _func_000120B0(...),_func_0004F290(...),_func_00014D90(...),_func_00047960(...),_func_0004F1D0(...),_func_000A2370(...),_func_000473B0(...),_func_0012F120(...),_func_00068DA0(...),_func_0013E469(...),_func_00103210(...),_func_00103990(...),_func_0012F5B0(...),_func_0012E590(...),_func_00069540(...),_func_0012F7A0(...),_func_00069E60(...),_func_0012E6D0(...),_func_0012F610(...),_func_0012E650(...);
float _func_00011D40(...),_func_00022C10(...),_func_000A2310(...),_func_00012070(...),_func_00131210(...);
extern int D_001D34CC,D_001D34B4,D_001D3498,D_001D347C,D_001D3468,D_001D3454,D_001D3430,D_001D3408,D_001D3420,D_001D2B50,D_001D2C4C;
struct S70 { int d[0x1c]; };
extern float D_001D27EC,D_001D342C,D_001D286C,D_001D341C,D_001D3418;

void func_00022D70(int param_1, uint *param_2) { int func_000120B0(...); int func_00011D40(...); extern undefined4 D_001D29F4; int func_0004F290(...); int func_00014D90(...); int func_00110330(...); uint uVar1; longdouble lVar2; if (((int)*param_2 < 9) && (*(char *)(param_1 + 0x174) != '\0')) { *(undefined1 *)(param_1 + 0x174) = 0; func_000120B0(param_1 + 0x150,0x3f800000,1,1); lVar2 = (longdouble)func_00011D40(param_1); *(float *)param_2[0xac] = (float)((longdouble)*(float *)param_2[0xac] - lVar2); if (*(float *)param_2[0xac] < D_001D29F4 != (*(float *)param_2[0xac] == D_001D29F4)) { func_0004F290(param_1); *param_2 = 9; uVar1 = *param_2; if (param_2[0xaf] == 0) goto LAB_000020b8; func_00014D90(param_2[0xaf]); func_00110330(*(undefined4 *)(param_2[0xaf] + 0x2c),0); param_2[0xaf] = 0; } } uVar1 = *param_2; if (0xc < uVar1) return; LAB_000020b8: if (param_1 == 109) return; }

#pragma optimize("y", on)
#pragma optimize("p", on)
void func_00023720(int a,int* p) {
__m128 dummy=_mm_setzero_ps();
float time,limit1,limit2; volatile int y,x; char matrix[64],vec[64];
switch(*p) {
case 13: {
*p=14;
p[19]=_func_0009C7A0(a,&_D_001D2ACC,1);
p[13]=_func_0009C7A0(a,&_D_001D2950,1);
p[15]=_func_0009C7A0(a,&_D_001D3518,0);
int v=_func_0009C7A0(a,&_D_001D3314,1);
p[5]=0;p[4]=0;p[3]=0;p[20]=v;
*((char*)p+0x99)=1;p[1]=10;*(int*)p[0xac]=0x40000000;
int* q=(int*)_func_0009CC90(a,&_D_001D2C3C)+21;
p[28]=q[0];p[29]=q[1];p[30]=q[2];
q=(int*)_func_0009C7A0(a,&_D_001D2940,0);
if(q){p[28]=q[0];p[29]=q[1];p[30]=q[2];}
_func_00056D50(a,p+1);
*((char*)p+0x2f4)=0;*(char*)(a+0x175)=0;*(char*)(a+0x174)=0;
_func_00099EB0(a+0x170);p[0xbb]=0x40a00000;
}
case 14: break;
default:return;
}
if(*(char*)(a+0x174)) *((char*)p+0x2f4)=1;
int* state=p+1;
if(*(float*)(p+0xbb)>_D_001D27B8) {
x=p[28];y=p[29];*(float*)(p+0xbb)=(double)*(float*)(p+0xbb)-(double)_D_001E461C;
p[28]=0x447a0000;p[29]=0x447a0000;_func_00056C00(a,state);p[28]=x;p[29]=y;
}else _func_00056C00(a,state);
switch(p[39]) {
case 108: {
int animation=p[0xad];
if(p[0xaf]) {
time=_func_000A1EE0(animation);
int* first=(int*)_func_0009C7A0(a,&_D_001D34FC,1);limit1=*(float*)first;
int* second=(int*)_func_0009C7A0(a,&_D_001D34E0,1);limit2=*(float*)second;
int v=_func_00115100(*(int*)(a+0x98),&_D_001D3448);
_func_00115170(*(int*)(a+0x98),v,matrix);
_func_00110060(*(int*)(a+0x2c),vec);
_func_0012F2E0(matrix,vec);_func_00130590(matrix);
_func_001105E0(*(int*)(p[0xaf]+0x2c),matrix,0);
if(time>=limit2 && (*(char*)(*(int*)(p[0xaf]+0x2c)+0x20)&1)){
_func_00110330(*(int*)(p[0xaf]+0x2c),1);_func_00110000(*(int*)(p[0xaf]+0x2c));_func_000F8FA0(p[0xaf]);}
if(time>=limit1){_func_00014DB0(p[0xaf]);p[0xaf]=0;p[0x5a]=p[0xb4];}
}else if(!_func_000A1F50(animation)){int* v=(int*)p[21];p[39]=102;_func_000A22B0(a+100,2,v[0],v[1],v[2],0x3e4ccccd);}
break;}
case 107: {
if(!p[0xaf]){
int v=_func_00022BD0();p[0xaf]=v;
if(!v){p[39]=102;p[0x5a]=p[0xb4];break;}
v=*(int*)(v+0x110);*(char*)(v+0x5c)=*((char*)p+0x2f5);*(int*)(v+0x48)=0x3fa00000;
}
_func_000A1D10(p[0xad],1,0,&_D_0000FFFF,0x41700000,0x3e4ccccd);
_func_00110420(*(int*)(p[0xaf]+0x2c),_D_0030809C);
int v=_func_000F8F40(*(int*)(a+0x2c));
_func_00110480(*(int*)(v+0xe0),*(int*)(p[0xaf]+0x2c),8);
p[39]=108;break;}
}
if(*((char*)p+0x2f4) && *(float*)p[0xac]<=_D_001D27B0)*p=15;
}
#pragma optimize("", on)

int _func_0009C7A0(int,void*,int); int _func_0009CC90(int,void*); int _func_00056D50(int,int*); int _func_00056C00(int,int*); extern int _D_001D2ACC,_D_001D3518,_D_001D3314,_D_001D2C3C,_D_001D2940; void _func_00023B00(int a,int* p){switch(*p){case 15:{p[0]=16;p[19]=_func_0009C7A0(a,&_D_001D2ACC,1);p[15]=_func_0009C7A0(a,&_D_001D3518,1);p[20]=_func_0009C7A0(a,&_D_001D3314,1);p[5]=0;p[4]=0;p[3]=0;*((char*)p+0x99)=0;p[2]=0;p[1]=11;*(int*)p[0xac]=0x3f800000;int* v=(int*)_func_0009CC90(a,&_D_001D2C3C)+21;p[28]=v[0];p[29]=v[1];p[30]=v[2];int* q=(int*)_func_0009C7A0(a,&_D_001D2940,0);if(q){p[28]=q[0];p[29]=q[1];p[30]=q[2];}_func_00056D50(a,p+1);break;}case 16:_func_00056C00(a,p+1);break;}}

extern float _D_001E461C,_D_001D27B8,_D_001D27B0,_D_001D31C8; extern void _func_00022D70(void*,void*); extern void _func_00023720(void*,void*); extern void _func_00023B00(void*,void*); extern unsigned int _func_0009A880(void); extern void _func_00103990(int,int); extern float _func_0009A8A0(void); void func_00023BE0(int arg) { int *p=*(int**)(arg+0x110); int state=*p; if(state<13) _func_00022D70((void*)arg,p); else if(state<15) _func_00023720((void*)arg,p); else _func_00023B00((void*)arg,p); if(*p!=8 && *p!=7) { float *t=(float*)((char*)p+0x2f0); *t-=_D_001E461C; if(*t<=_D_001D27B8) { unsigned int r=_func_0009A880(); int v=p[(r%3)+0xb0]; if(v) _func_00103990(v,0); *t=(_func_0009A8A0()+_D_001D27B0)*_D_001D31C8; } } }

void func_00023C80(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  extern undefined4 D_002EB5E0;
  extern undefined4 D_002EB5D8;
  extern undefined4 D_002EB5DC;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x2b4));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x2b8));
  func_00116FB0(iVar1);
  D_002EB5E0 = D_002EB5E0 + -1;
  if (D_002EB5E0 == 0) {
    func_00116FB0(D_002EB5D8);
    D_002EB5D8 = 0;
    D_002EB5DC = 0;
  }
  return;
}
