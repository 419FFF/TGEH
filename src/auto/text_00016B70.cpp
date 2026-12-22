/* 11 functions from 0x00016B70 to 0x00017A18, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

extern int D_00313B60;
extern void func_00110060(void*,void*);
extern int func_0012E6D0(void*,void*,void*);
__declspec(noinline) void func_00016B70(void *p) {
    volatile char frame[0x124];
    void *obj=*(void**)p;
    func_00110060((char*)obj+0x2c, (char*)frame+0x70);
    func_00110060((void*)D_00313B60, (char*)frame+0xf8);
    func_0012E6D0((char*)frame+0x48,(char*)frame+0x134,(char*)frame+0xb0);
}

#pragma optimize("y", on)
int func_000172A0(int *p)
{
  extern int D_002EB030;
  int func_00016B70(int *);
  p = &D_002EB030;
  return func_00016B70(p);
}
#pragma optimize("", on)

#pragma optimize("y", on)
void func_000172B0(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int func_0012FE20(void*,float,float,float); int func_00110330(...); int func_001105E0(...); int func_00110000(...); int func_00110550(...); int func_0010FBA0(...); int func_0009D3E0(...); extern int _D_002EB038; extern int _D_001D2BD8; extern int _D_001D2BC4; extern float _D_001D2BC0; extern int _D_002EB058; extern int _D_002EB060; extern int _D_002EB05C; extern int _D_002EB064; extern int _D_003080B0; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB038); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local) [12]=p[0]; ((int*)local) [13]=p[1]; ((int*)local) [14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); func_0012FE20(local,q[0] * 0.0174532942f,q[1] * 0.0174532942f,q[2] * 0.0174532942f); if (_D_002EB058) func_00110330(_D_002EB058,1); if (_D_002EB060) func_00110330(_D_002EB060,1); if (_D_002EB05C) func_00110330(_D_002EB05C,0); if (_D_002EB064) func_00110330(_D_002EB064,0); func_001105E0(*(int*)(param_1+0x2c),local,0); func_00110000(*(int*)(param_1+0x2c)); func_00110550(*(int*)(_D_003080B0+0x2c),*(int*)(param_1+0x2c),8); func_0010FBA0(*(int*)(param_1+0x2c),**(int**)(param_1+0x58)); func_0009D3E0(param_1); }
void func_000173D0(int param_1) { int func_0006B5A0(int,int*); int func_00110060(int,float*); int func_00110000(int); int func_0012F7A0(int*,float*); int __stdcall func_000F8F40(void*,void*,float); int func_0005C500(int*,int); int func_0012F610(...); int func_001031C0(int,int*); int func_00103990(...); int func_001031A0(...); int func_00016970(...); extern int _D_001D2B50; extern int _D_00314240; extern int _D_002EB070; extern int _D_002EB078; extern int _D_002EB07C; extern int _D_002EB080; extern float _D_00307DB4; extern float _D_001D2808; extern int _D_001D2B28; extern float _D_002EB074; extern int _D_002EB0A8; extern char _D_002EB094; extern char _D_002EB0AD; __declspec(align(16)) float m[16]; int v[4]; func_0006B5A0(param_1,&_D_001D2B50); *(char*)(_D_00314240+0x19e0)=1; _D_002EB070=param_1; func_00110060(*(int*)(param_1+0x2c),m); func_00110000(*(int*)(param_1+0x2c)); v[0]=*(int*)(param_1+0xe8); v[1]=*(int*)(param_1+0xec); v[2]=*(int*)(param_1+0xf0); func_0012F7A0(v,m); int r=func_000F8F40(*(void**)(param_1+0x2c),v,10000.0f); func_0005C500(&_D_002EB078,r); _D_002EB078=0; _D_002EB07C=0x41f00000; _D_002EB080=0x41900000; func_0012F610(&_D_002EB078,_D_00314240+0x27c0); _D_002EB074=_D_00307DB4+_D_001D2808; _D_002EB0A8=func_001031C0(param_1,&_D_001D2B28); func_00103990(_D_002EB0A8,1); func_001031A0(_D_002EB0A8,0); _D_002EB094=0; _D_002EB0AD=1; func_00016970(&_D_002EB070); }

extern int D_002EB070;
int func_00016B70(int *);
int func_000174F0(int *p)
{
  p = &D_002EB070;
  return func_00016B70(p);
}

#pragma optimize("y", on)
void func_00017500(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int func_0012FE20(float*,float,float,float); int func_001105E0(...); int func_00110000(...); extern int _D_002EB078; extern int _D_001D2BD8; extern int _D_001D2BC4; extern int _D_00314240; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB078); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); func_0012FE20(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f); func_001105E0(*(int*)(param_1+0x2c),local,0); func_00110000(*(int*)(param_1+0x2c)); *(char*)(_D_00314240+0x19e0)=0; }
#pragma optimize("", on)
void func_000175B0(int param_1)
{
  int func_0006B5A0(...);
  extern char D_001D2B50, D_001D2B28;
  extern int D_00314240;
  extern char D_002EB0B0, D_002EB0B8, D_002EB0BC, D_002EB0C0, D_002EB0B4, D_002EB0E8, D_002EB0D4, D_002EB0ED;
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_000F8F40(...);
  int func_0005C500(...);
  double func_00131760(void);
  extern float D_00307DB4, D_001D2808;
  int func_001031C0(...);
  int func_00103990(...);
  int func_001031A0(...);
  int func_00016970(...);
  int iVar1;
  int uVar2;
  int *piVar3;
  int *piVar4;
  long double lVar5;
  int local_60;
  int local_5c;
  int local_58;
  char local_50[76];

  func_0006B5A0(param_1, &D_001D2B50);
  iVar1 = 0;
  piVar4 = (int *)(D_00314240 + 0x1b30);
  piVar3 = piVar4;
  do {
    if (*piVar3 == param_1) break;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x28;
  } while (iVar1 < 0x14);
  iVar1 = 0;
  do {
    if (*piVar4 == param_1) goto found;
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 0x28;
  } while (iVar1 < 0x14);
  iVar1 = -1;
found:
  iVar1 = iVar1 * 0x40;
  *(int *)(&D_002EB0B0 + iVar1) = param_1;
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  local_60 = *(int *)(param_1 + 0xe8);
  local_5c = *(int *)(param_1 + 0xec);
  local_58 = *(int *)(param_1 + 0xf0);
  func_0012F7A0(&local_60, local_50);
  uVar2 = func_000F8F40(*(int *)(param_1 + 0x2c), &local_60, 0x461c4000);
  func_0005C500(&D_002EB0B8 + iVar1, uVar2);
  *(int *)(&D_002EB0B8 + iVar1) = 0;
  *(int *)(&D_002EB0BC + iVar1) = 0;
  *(int *)(&D_002EB0C0 + iVar1) = 0;
  lVar5 = func_00131760();
  *(float *)(&D_002EB0B4 + iVar1) = (float)(lVar5 + lVar5 + (long double)D_00307DB4 + (long double)D_001D2808);
  uVar2 = func_001031C0(param_1, &D_001D2B28);
  *(int *)(&D_002EB0E8 + iVar1) = uVar2;
  func_00103990(uVar2, 1);
  func_001031A0(*(int *)(&D_002EB0E8 + iVar1), 0);
  (&D_002EB0D4)[iVar1] = 0;
  (&D_002EB0ED)[iVar1] = 0;
  func_00016970(&D_002EB0B0 + iVar1);
}

int func_00016B70(...);
#pragma optimize("y", on)
void func_000176F0(int param_1)
{
  char *new_var;
  extern volatile unsigned int D_00314240;
  char *new_var2;
  extern char D_002EB0B0[];
  extern char D_002EB0BC[];
  extern float D_001D2BE8;
  int i = 0;
  int *p = (int *) (D_00314240 + 0x1b30);
  int *q = p;
  do
  {
    if ((*q) == param_1)
    {
      break;
    }
    ++i;
    q += 0x28;
  }
  while (i < 0x14);
  i = 0;
  do
  {
    if ((*p) == param_1)
    {
      goto found;
    }
    ++i;
    p += 0x28;
  }
  while (i < 0x14);
  i = -1;
  found:
  ;

  int off = i << 6;
  func_00016B70(D_002EB0B0 + off);
  new_var2 = D_002EB0BC;
  if ((*((float *) (new_var2 + off))) < D_001D2BE8)
  {
    *((unsigned int *) ((new_var = D_002EB0BC) + off)) = 0xc3480000;
  }
}

void func_00017760(int param_1)
{
    int func_0005C5E0(...);
    int func_0012F120(...);
    int object_get_property(...);
    int func_0012FE20(float*,float,float,float);
    int func_001105E0(...);
    int func_00110000(...);
    extern char _D_002EB0B8[];
    extern int _D_00314240;
    extern int _D_001D2BD8;
    extern int _D_001D2BC4;
    __declspec(align(16)) float local[16];
    int i;
    int *e;
    i = 0;
    e = (int*)(_D_00314240 + 0x1b30);
    do {
        if (*e == param_1) break;
        i++;
        e += 0x28;
    } while (i < 20);
    i = 0;
    e = (int*)(_D_00314240 + 0x1b30);
    do {
        if (*e == param_1) goto found;
        i++;
        e += 0x28;
    } while (i < 20);
    i = -1;
found:
    func_0005C5E0(_D_002EB0B8 + i * 0x40);
    func_0012F120(local);
    int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0);
    ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2];
    float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0);
    func_0012FE20(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f);
    func_001105E0(*(int*)(param_1+0x2c),local,0);
    func_00110000(*(int*)(param_1+0x2c));
}

#pragma optimize("", on)

#pragma optimize("y", on)
void func_00017840(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
    int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
    extern int D_00307D10;
    extern char D_001D2BEC, D_001D29C8, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x270, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x9c; i++) x[i] = 0;
    func_0004FA80(p, x + 1);
    *((char *)x + 0x99) = 0;
    x[0xd] = 0;
    x[0x1a] = *(unsigned int *)(p + 0x134);
    n = (int)((double)*(float *)(p + 0x138) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[0x19] = *(unsigned int *)(p + 0x130);
    x[1] = 5;
    func_00056D50(p, x + 1);
    w[0] = 0;
    w[1] = 0x3f800000; w[2] = 0x3f800000; w[3] = 0x3f800000; w[4] = 0x3f800000;
    w[5] = 0x3f800000; w[6] = 0x3f800000; w[7] = 0x3f800000; w[8] = 0x3f800000;
    w[9] = 0;
    x[0] = 0;
    func_00045A60(p);
    x[0x96] = func_000A1BB0(p, &D_001D2BEC);
    x[0x97] = func_000A1BB0(p, &D_001D29C8);
    func_00131990(&D_001D29C7);
    x[0x9a] = 0xffffffff;
}
#pragma optimize("", on)
float func_00131210(float);
extern float _D_001D2BF4;
extern float _D_001D27B8;
void __fastcall func_00017960(char *s, int unused, float a)
{
  if (func_00131210(a) < _D_001D2BF4) { *(float *)(s + 0x260) = 0.0f; return; }
  if (_D_001D27B8 == *(float *)(s + 0x260)) {
    char f = s[0x26c];
    if (!(f && a >= _D_001D27B8) && !(!f && a > _D_001D27B8)) {
      *(float *)(s + 0x260) = func_00131210(a) + *(float *)(s + 0x260); return;
    }
  }
  s[0x26c] = a > _D_001D27B8;
  *(float *)(s + 0x260) = func_00131210(a);
}

