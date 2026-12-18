/* 11 functions from 0x000498E0 to 0x0004A574, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void _func_000498E0(int param_1)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F120(...);
  int func_001105E0(...);
  int func_00110000(...);
  extern int D_00307DF8;
  float func_0012E7B0(...);
  extern float D_001D3418;
  int func_00049660(...);
  int func_001100A0(...);
  int func_0012E6D0(...);
  int func_0012EA60(...);
  float func_00047510(int, int);
  int func_000475E0(int, int *, int *, float, int);
  int *func_0009C7A0(...);
  extern char D_001D2DB4[], D_001D4C84[], D_001D4EB4[];
  int func_000A22B0(int, int, int, int, int, int);
  extern float D_001E461C, D_001D4EC0;
  int func_0012ED20(int *, int *, float);
  int func_0012E590(...);
  int func_000480E0(...);
  int func_00106410(...);
  int func_0013F2E9(...);
  int func_00012D60(...);
  int m3[16];
  int m2[16];
  int m1[16];
  int local_10c[3];
  int local_e0[3];
  int local_f0[3];
  int local_f4[3];
  int local_104[3];
  int local_11c[3];
  int local_12c[3];
  int *edi;
  int *puVar4;
  int ebx, iVar5;
  float fv, ft;
  __m128 dummy = _mm_setzero_ps();

  edi = *(int **)(param_1 + 0x110);
  switch (*edi) {
  case 0:
    func_00110060(*(int *)edi[0x96], m1);
    puVar4 = *(int **)edi[0x96];
    local_12c[0] = puVar4[0];
    local_12c[2] = puVar4[2];
    *(float *)&local_12c[1] = (float)((double)*(float *)&puVar4[1] - *(float *)(*(int *)edi[0x96] + 0x14));
    func_0012F7A0(local_12c, m1);
    func_0012F120(m1);
    m1[12] = local_12c[0];
    m1[13] = local_12c[1];
    m1[14] = local_12c[2];
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    *(char *)((char *)edi + 0x264) = 0;
    func_00110060(*(int *)(param_1 + 0x2c), m3);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    local_104[0] = *(int *)(param_1 + 0xe8);
    local_104[1] = *(int *)(param_1 + 0xec);
    local_104[2] = *(int *)(param_1 + 0xf0);
    local_11c[0] = *(int *)(D_00307DF8 + 0xe8);
    local_11c[1] = *(int *)(D_00307DF8 + 0xec);
    local_11c[2] = *(int *)(D_00307DF8 + 0xf0);
    func_0012F7A0(local_104, m3);
    func_0012F7A0(local_11c, m2);
    if (func_0012E7B0(local_104, local_11c) < D_001D3418) {
      *edi = 1;
      return;
    }
    break;
  case 1:
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    local_11c[0] = *(int *)(param_1 + 0xe8);
    local_11c[2] = *(int *)(param_1 + 0xf0);
    local_11c[1] = 0;
    local_e0[0] = *(int *)(D_00307DF8 + 0xe8);
    local_e0[1] = *(int *)(D_00307DF8 + 0xec);
    local_e0[2] = *(int *)(D_00307DF8 + 0xf0);
    func_0012F7A0(local_11c, m1);
    func_0012F7A0(local_e0, m2);
    *edi = 2;
    func_00049660(param_1, edi[0x96]);
    puVar4 = *(int **)(edi[0x96] + 4);
    local_f0[0] = puVar4[0];
    local_f0[1] = puVar4[1];
    local_f0[2] = puVar4[2];
    func_001100A0(*(int *)(edi[0x96] + 4), local_f4);
    func_0012F7A0(local_f0, local_f4[0]);
    func_0012E6D0(local_104, local_f0, local_11c);
    local_104[1] = 0;
    func_0012EA60(local_104);
    fv = func_00047510(local_104[0], local_104[2]);
    *(float *)local_10c = fv;
    local_12c[0] = *(int *)(param_1 + 0xe8);
    local_12c[2] = *(int *)(param_1 + 0xf0);
    local_12c[1] = 0;
    func_000475E0((int)m1, local_12c, local_11c, *(float *)local_10c, 0);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    edi[0x97] = 0;
    puVar4 = func_0009C7A0(param_1, D_001D2DB4, 0);
    edi[0x98] = *puVar4;
    puVar4 = func_0009C7A0(param_1, D_001D4C84, 0);
    func_000A22B0(param_1 + 100, 2, puVar4[0], puVar4[1], puVar4[2], 0x3e4ccccd);
  case 2:
    ft = (float)(D_001E461C * (double)*(float *)&edi[0x98] + *(float *)&edi[0x97]);
    *(float *)&edi[0x97] = ft;
    if (ft > D_001D4EC0) {
      *edi = 3;
    }
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    func_0012ED20(local_12c, m1 + 8, (float)(D_001E461C * (double)*(float *)&edi[0x98]));
    func_0012E590(m1 + 12, local_12c);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_000480E0(param_1, 0);
    return;
  case 3:
    edi[1] = 10;
    *edi = 4;
    ebx = *(int *)(edi[0x1b] + 8);
    func_00106410(ebx, edi + 0x4f, local_10c);
    iVar5 = *(int *)(ebx + 0x68) * local_10c[1] + local_10c[0];
    if ((*(unsigned char *)(iVar5 + *(int *)(ebx + 0xc4)) & 7) != 3) {
      *(char *)(iVar5 + *(int *)(ebx + 0xc4)) = 7;
    }
    iVar5 = func_0013F2E9(**(int **)(param_1 + 0x1c), D_001D4EB4);
    *(int *)(param_1 + 0x134) = 0x44bb8000;
    *(int *)(param_1 + 0x130) = ebx;
    if (iVar5 == 0) {
      func_00012D60(param_1, 0x3d);
      return;
    }
    func_00012D60(param_1, 0x3e);
  }
}
#pragma optimize("", on)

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

void func_00049DD0(undefined4*a,undefined4*b,undefined4 c){void func_0012E6D0(float*,undefined4,undefined4*);float func_0012E940(float*);void func_0012ECA0(float*,float);float func_0012EA00(float*);extern float D_001D27B0;float*p=(float*)(a+3);a[0]=b[0];a[1]=b[1];a[2]=b[2];func_0012E6D0(p,c,b);float l=func_0012E940(p);*(float*)(a+8)=l;func_0012ECA0(p,D_001D27B0/l);float x=*p;float*q=(float*)(a+6);q[0]=-*(float*)(a+5);q[1]=x;func_0012EA00(q);}

longdouble func_00049E40(int a,undefined4 b){int func_0012E6D0(...);float func_00131210(float);extern float D_001D27B8,D_001D27B0;float q[3];func_0012E6D0(q,b,a);float r;if(func_00131210(*(float*)(a+12))>func_00131210(*(float*)(a+20)))r=q[0]/(*(float*)(a+32)* *(float*)(a+12));else r=q[2]/(*(float*)(a+32)* *(float*)(a+20));if(r<D_001D27B8)return D_001D27B8;if(r>D_001D27B0)return D_001D27B0;return r;}

void func_00049ED0(int a,float *b,int c,float d)
{
  int func_0012ED20(int,int,float); int func_0012E590(int,int);
  extern float D_001E461C; extern float D_001D27B0;
  func_0012ED20(c,a+0xc,*b**(float *)(a+0x20));
  func_0012E590(c,a);
  *b=(D_001E461C/ *(float *)(a+0x20))*d+*b;
  if(*b>D_001D27B0) *b=1.0f;
}

void func_00049F30(int a,float *b,int c,float d)
{
  int func_0012ED20(int,int,float); int func_0012E590(int,int);
  extern float D_001E461C; extern float D_001D27B8;
  func_0012ED20(c,a+0xc,*b**(float *)(a+0x20));
  func_0012E590(c,a);
  *b=*b-(D_001E461C/ *(float *)(a+0x20))*d;
  if(*b<D_001D27B8) *b=0.0f;
}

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

