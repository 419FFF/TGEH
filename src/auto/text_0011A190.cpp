/* 32 functions from 0x0011A190 to 0x0011B077, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct FlagByteAt21 { unsigned char pad[0x21]; unsigned char low:6; unsigned char bit6:1; unsigned char high:1; };

void func_0011A190(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)<<3,1,1); *(int *)(*p+0x28)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x28)+p[0x2b]*8)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x28)+p[0x2b]*8+4)=a;
}

void func_0011A200(int *p, int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; unsigned int i; int q;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0x2c)* *(int *)(*p+0xc)*4,1,1); *(int *)(*p+0x30)=x; func_00117130(); }
 for(i=0;i<*(unsigned int *)(*(volatile int *)p+0x2c);i++) { if (!v[i]) return; q=*p; *(float *)(*(int *)(q+0x30)+(*(int *)(q+0x2c)*p[0x2b]+i)*4)=func_0013E9E0(v[i]); }
}

void func_0011A290(int *param_1)
{
  *(undefined4 *)(*param_1 + 0x34) = 0;
  return;
}

void func_0011A2A0(int *param_1, undefined4 *param_2)
{
  int func_0013E9DB(int);
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *param_1;
  uVar2 = func_0013E9DB((int)(*param_2));
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x34) * 2) = uVar2;
  iVar1 = *param_1;
  uVar2 = func_0013E9DB((int)(param_2[1]));
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 2 + *(int *)(iVar1 + 0x34) * 2) = uVar2;
  iVar1 = *param_1;
  uVar2 = func_0013E9DB((int)(param_2[2]));
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 4 + *(int *)(iVar1 + 0x34) * 2) = uVar2;
  *(int *)(*param_1 + 0x34) = *(int *)(*param_1 + 0x34) + 3;
  return;
}

void func_0011A300(undefined4 param_1, undefined4 *param_2)
{
  int func_00131A10(...);
  int func_00125E80(...);
  char cVar1;
  
  cVar1 = func_00131A10(*param_2);
  if (cVar1 != '\0') {
    func_00125E80(*param_2,param_1);
  }
  return;
}

void func_0011A330(int param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  int iVar1;
  
  iVar1 = func_0013E9DB(*param_2);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  }
  return;
}

int func_0013E9DB(int);
float func_0013E9E0(int);
int func_0010F750(int, int, int);
int func_0011B820(int);
int func_0011BF40(int, int);
extern int D_003268B0;
void func_0011A350(int a, int *b) { if (func_0013E9DB(*b)) *(unsigned int *)(a + 0x14) |= 4; }

void func_0011A370(uint *param_1, float *param_2)
{
  uint func_0013E9DB(float);
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  struct E { int *obj; uint flags; char pad[0xb0]; };
  struct P { uint count; int a; int b; int c; E *e; };
  P *s = (P *)param_1;
  uint n;
  uint j;
  uint i;

  n = func_0013E9DB(*param_2);
  for (i = 0; i < s->count; i++) {
    s->e[i].obj[0x11] = n;
    func_00117100();
    s->e[i].obj[0x12] = func_00116A90(n * 4, 1, 1);
    for (j = 0; j < n; j++) {
      ((int *)s->e[i].obj[0x12])[j] = func_00116A90(s->e[i].obj[3] * 0xc, 1, 1);
    }
    func_00117130();
    s->e[i].flags |= 0x40000;
  }
  s->b = 0;
}

void func_0011A450(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

undefined4 func_0011A470(int param_1)
{
  int n = ++*(int *)(param_1 + 0xc);
  return (*(int **)(*(int *)(*(int *)(param_1 + 0x10) + (n - 1) * 0xb8) + 0x48))[*(int *)(param_1 + 8) - 1];
}

void func_0011A4A0(int a, int *b) { int n=func_0013E9DB(*b); float *p=(float *)(a+n*12); p[0]=func_0013E9E0(b[1]); p[1]=func_0013E9E0(b[2]); p[2]=func_0013E9E0(b[3]); }

int func_0011A4F0(int a, int b, int c) { int p=func_0010F750(a,D_003268B0,0x140); switch(c) { case 3: *(int *)(p+0xe0)=func_0011B820(b); *(unsigned short *)(p+0x20)|=0x4000; break; case 2: *(int *)(p+0xe0)=func_0011BF40(b,1); break; case 1: *(int *)(p+0xe0)=func_0011BF40(b,0); } return p; }

void _func_0011A570(int p) { int _func_0011BAE0(...); int _func_0011B990(...); if (*(unsigned char *)(p+0x21)&0x40) _func_0011BAE0(*(int *)(p+0xe0)); else _func_0011B990(*(int *)(p+0xe0)); }

void func_0011A5A0(int p){int func_0011BB00(...);func_0011BB00(*(int*)(p+0xe0));*(unsigned short*)(p+0x20)|=0x4000;}

void func_0011A5C0(int p, int a){int func_0011BC10(...);func_0011BC10(*(int*)(p+0xe0),a);*(unsigned short*)(p+0x20)|=0x4000;}

void func_0011A5E0(int p, int a)
{
  int func_0011BCA0(...);
  func_0011BCA0(*(int *)(p + 0xe0), a);
  *(unsigned short *)(p + 0x20) &= ~0x4000;
}

#pragma optimize("y", on)
void _func_0011A600(undefined4 param_1)
{
  int _func_0012F120(...); int _func_0012F4F0(...); int _func_0012F2E0(...); int _func_0013BB50(...);
  extern undefined4 _D_003268BC;
  struct M { float m[16]; };
  __declspec(align(16)) M a;
  __declspec(align(16)) M b;
  _func_0012F120(&a);
  _func_0012F4F0(&a, param_1);
  _func_0012F120(&b);
  b.m[0] = 0.5f; b.m[5] = -0.5f; b.m[12] = 0.5f; b.m[13] = 0.5f;
  _func_0012F2E0(&a, &b);
  a.m[2] = 0.0f; a.m[6] = 0.0f; a.m[10] = 0.0f; a.m[14] = 1.0f;
  _func_0013BB50(_D_003268BC, &a);
}
