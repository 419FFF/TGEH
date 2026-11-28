/* 11 functions from 0x000498E0 to 0x0004A574, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_00049D60(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_00116FB0(iVar1);
  return;
}

void func_00049D90(void){extern int D_002EEB7C;extern int D_002EEB78;int func_000497B0(...);int i=0,j=0;if(D_002EEB7C>0){i=0;do{int p=D_002EEB78+i;if(*(int*)(p+8)==1)func_000497B0(p);++j;i+=44;}while(j<D_002EEB7C);}}

void func_00049DD0(undefined4*a,undefined4*b,undefined4 c){int func_0012E6D0(...);int func_0012E940(...);int func_0012ECA0(...);int func_0012EA00(...);extern float D_001D27B0;undefined4*p=a+3;a[0]=b[0];a[1]=b[1];a[2]=b[2];func_0012E6D0(p,c,b);longdouble l=func_0012E940(p);*(float*)(a+8)=l;func_0012ECA0(p,D_001D27B0/l);*(float*)(a+6)=-*(float*)(a+5);*(float*)(a+7)=*(float*)p;func_0012EA00(a+6);}

longdouble func_00049E40(int a,undefined4 b){int func_0012E6D0(...);int func_00131210(...);extern float D_001D27B8,D_001D27B0;float q[3];func_0012E6D0(q,b,a);float x=func_00131210(*(float*)(a+12)),y=func_00131210(*(float*)(a+20));float r=(x<=y)?q[1]/(*(float*)(a+32)* *(float*)(a+20)):q[0]/(*(float*)(a+32)* *(float*)(a+12));if(r<D_001D27B8)r=D_001D27B8;if(r>D_001D27B0)r=D_001D27B0;return r;}

void func_00049ED0(int a,float*b,int c,float d){int func_0012ED20(...);int func_0012E590(...);extern float D_001E461C,D_001D27B0;func_0012ED20(c,a+12,*b**(float*)(a+32));func_0012E590(c,a);*b=*b+d*(D_001E461C/ *(float*)(a+32));if(*b>D_001D27B0)*b=1.0f;}

void func_00049F30(int a,float *b,int c,float d){int func_0012ED20(...);int func_0012E590(...);extern float D_001E461C,D_001D27B8;func_0012ED20(c,a+0xc,*b**(float *)(a+0x20));func_0012E590(c,a);float x=*b-(D_001E461C/ *(float *)(a+0x20))*d;*b=x;if(!(x>=D_001D27B8))*b=0.0f;}

void func_00049F90(int *p)
{
  extern char D_001D381C[], D_001D3830[], D_001D2950[], D_001D2A30[], D_001D2940[], D_001D28FC[];
  extern float D_001D27EC, D_001D342C;
  extern char D_001D4F14[], D_001D4F0C[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4ED4[], D_001D4EC4[], D_001D4904[], D_001D29C7[];
  int *func_00116A90(int, int, int);
  int *func_0009C7A0(int *, char *, int);
  int *func_0009CD40(int *, char *);
  void func_00049DD0(int *, int, int);
  void func_0012ED20(int *, int *, float);
  void func_0012E590(int *, int *);
  float func_00047510(int, int);
  void func_000473B0(float *);
  void func_0012F120(char *);
  void func_000475E0(char *, int *, int *, float, int);
  void func_001105E0(int, char *, int);
  void func_00110000(int);
  void func_00045A60(int *);
  int func_000A1BB0(int *, char *);
  void func_00131990(char *);
  __declspec(align(16)) char m[76];
  int v[3];
  int *q;
  int *r;
  int *t;
  float *f;
  q = func_00116A90(0xac, 1, 1);
  p[0x110 / 4] = (int)q;
  { int i; for (i = 0; i < 0x2b; i++) q[i] = 0; }
  q[10] = (int)func_0009C7A0(p, D_001D381C, 0);
  q[11] = (int)func_0009C7A0(p, D_001D3830, 1);
  q[12] = (int)func_0009C7A0(p, D_001D2950, 1);
  q[13] = (int)func_0009C7A0(p, D_001D2A30, 1);
  r = func_0009CD40(p, D_001D2940);
  if (r) {
    q[0x17] = r[0x54 / 4];
    q[0x18] = r[0x58 / 4];
    q[0x19] = r[0x5c / 4];
  } else {
    q[0x17] = 0x44480000;
    q[0x18] = 0x44160000;
    q[0x19] = 0x43480000;
  }
  t = func_0009C7A0(p, D_001D2940, 0);
  if (t) {
    q[0x17] = t[0];
    q[0x18] = t[1];
    q[0x19] = t[2];
  }
  q[14] = (int)func_0009C7A0(p, D_001D28FC, 3);
  r = *(int **)(p[0x130 / 4] + 4);
  r = (int *)(*(int *)(p[0x130 / 4] + 4));
  func_00049DD0(q + 1, (int)r, (int)r + 0x10);
  q[0x21] = 0x3f000000;
  func_0012ED20(q + 0x1a, q + 4, *(float *)&q[9] * D_001D27EC);
  func_0012E590(q + 0x1a, q + 1);
  f = (float *)(q + 0x25);
  *f = func_00047510(q[4], q[6]) - D_001D342C;
  func_000473B0(f);
  q[0x26] = *(int *)f;
  func_0012F120(m);
  v[0] = p[0xe8 / 4];
  v[2] = p[0xf0 / 4];
  v[1] = 0;
  func_000475E0(m, v, q + 0x1a, *f, 0);
  func_001105E0(p[0x2c / 4], m, 1);
  func_00110000(p[0x2c / 4]);
  p[0x17c / 4] = 0;
  p[0x180 / 4] = 0x3f800000;
  p[0x184 / 4] = 0x3f800000;
  p[0x188 / 4] = 0x3f800000;
  p[0x18c / 4] = 0;
  p[0x190 / 4] = 0x3f800000;
  p[0x194 / 4] = 0x3f800000;
  p[0x198 / 4] = 0x3f800000;
  p[0x19c / 4] = 0x3f800000;
  p[0x1a0 / 4] = 0x3f000000;
  q[0] = 0;
  func_00045A60(p);
  q[0xf] = func_000A1BB0(p, D_001D4F14);
  q[0x10] = func_000A1BB0(p, D_001D4F0C);
  q[0x11] = func_000A1BB0(p, D_001D4F00);
  q[0x12] = func_000A1BB0(p, D_001D4EF0);
  q[0x13] = func_000A1BB0(p, D_001D4EE4);
  q[0x14] = func_000A1BB0(p, D_001D4ED4);
  q[0x15] = func_000A1BB0(p, D_001D4EC4);
  q[0x16] = func_000A1BB0(p, D_001D4904);
  func_00131990(D_001D29C7);
}

void func_0004A210(int param_1)
{
 int func_0004FDE0(...); int func_0012E8A0(...); int func_0012ED00(...); int func_0012E7B0(...);
 float a,b,c,d,e; float *out;
 func_0004FDE0(&c);
 a=*(float *)(param_1+4)-c;
 b=*(float *)(param_1+0xc)-e;
 func_0012E8A0(param_1+0x1c,&a);
 func_0012ED00(&a,param_1+0x1c,d);
 out[1]=d;out[0]=a+c;out[2]=e;
 {float f=*(float *)(param_1+0x6c);out[2]=b+e;out[1]=f;}
 func_0012E7B0();
}

int _func_0004A2A0(int param_1)
{
    extern int D_00307DF8;
    int func_00011D20(...);
    int *piVar1 = *(int **)(D_00307DF8 + 0x110);
    if (func_00011D20(D_00307DF8) == 0) {
        if (*piVar1 == 5) return 1;
    }
    return 0;
}

void func_0004A460(int param_1, int param_2, char param_3)
{
  extern undefined4 D_001E461C;
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D39B4;
  extern undefined4 D_001D27FC;
  int func_000F8F40(...);
  int func_00069540(...);
  int func_00069E60(...);
  int func_000A1F80(...);
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_9e4;
  float local_9e0;
  undefined4 local_9dc;
  undefined4 local_9d4;
  undefined4 local_9d0;
  undefined4 local_9cc;
  undefined1 local_9c4 [76];
  undefined4 local_978;
  undefined1 local_970 [2412];
  int local_4;

  fVar1 = *(float *)&D_001E461C;
  if ((param_3 != '\0') && (*(float *)(param_2 + 0x90) < *(float *)&D_001D27B8)) {
    fVar1 = *(float *)&D_001E461C * *(float *)&D_001E461C;
  } else {
    fVar1 = *(float *)&D_001E461C * *(float *)&D_001D39B4;
  }
  *(float *)(param_2 + 0x90) = *(float *)(param_2 + 0x90) - fVar1;
  *(float *)(param_2 + 0x6c) =
       *(float *)&D_001E461C * *(float *)(param_2 + 0x90) + *(float *)(param_2 + 0x6c);
  local_9e4 = *(undefined4 *)(param_2 + 0x68);
  local_9dc = *(undefined4 *)(param_2 + 0x70);
  local_9e0 = *(float *)(param_2 + 0x6c) + *(float *)&D_001D27FC;
  local_9d0 = *(undefined4 *)(param_2 + 0x6c);
  local_9d4 = local_9e4;
  local_9cc = local_9dc;
  uVar3 = func_000F8F40(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c));
  local_4 = func_00069540(&local_9e4,0x43480000,local_970,uVar3);
  if ((local_4 != 0) &&
     (cVar2 = func_00069E60(&local_9e4,&local_9d4,local_970,local_9c4,0), cVar2 != '\0')) {
    *(undefined4 *)(param_2 + 0x6c) = local_978;
    *(undefined1 *)(param_2 + 0xa8) = 1;
    func_000A1F80(*(undefined4 *)(param_2 + 0x58),0x41c00000);
  }
}

