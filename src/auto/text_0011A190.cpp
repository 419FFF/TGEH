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
 int x; unsigned int i; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0x2c)* *(int *)(*p+0xc)*4,1,1); *(int *)(*p+0x30)=x; func_00117130(); }
 for(i=0;i<(unsigned int)*(int *)(*p+0x2c);i++) { if (!v[i]) return; a=func_0013E9E0(v[i]); *(float *)(*(int *)(*p+0x30)+(*(int *)(*p+0x2c)*p[0x2b]+i)*4)=a; }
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
  uint n;
  uint j;
  int off;
  uint i;

  n = func_0013E9DB(*param_2);
  off = 0;
  i = 0;
  if (*param_1 != 0) {
    do {
      *(uint *)(*(int *)(off + param_1[4]) + 0x44) = n;
      func_00117100();
      *(int *)(*(int *)(off + param_1[4]) + 0x48) = func_00116A90(n * 4, 1, 1);
      for (j = 0; j < n; j++) {
        *(int *)(*(int *)(*(int *)(off + param_1[4]) + 0x48) + j * 4) = func_00116A90(*(int *)(*(int *)(off + param_1[4]) + 0xc) * 0xc, 1, 1);
      }
      func_00117130();
      *(uint *)(off + 4 + param_1[4]) |= 0x40000;
      i++;
      off += 0xb8;
    } while (i < *param_1);
  }
  param_1[2] = 0;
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
void func_0011A6A0(char on) { extern unsigned char D_003268C4; extern float D_0032923C; extern float D_003268CC; extern float D_003268C8; if(on) { if(D_003268C4==0) { int t=*(int*)&D_0032923C; D_003268C4=1; *(int*)&D_003268CC=t; D_003268C8=0; return; } } else if(D_003268C4==1) { D_003268C8=D_0032923C-D_003268CC; D_003268C4=0; D_003268CC=0; } }

#pragma optimize("y", on)
void _func_0011A700(float *p,int q){extern char D_003268C4;extern float D_003268CC,D_0032923C,D_003268C8;extern void _func_0012F120(void*);extern int _func_001313C0(float);extern void _func_0013BB50(...);float f;__declspec(align(16)) float m[16];if(D_003268C4)f=D_003268CC;else f=D_0032923C-D_003268C8;_func_0012F120(m);m[8]=f*p[0];m[9]=f*p[1];m[8]-=(float)_func_001313C0(m[8]);m[9]-=(float)_func_001313C0(m[9]);_func_0013BB50(q,m);}
void func_0011A7A0(int param_1)
{
    int func_0012F120(...);
    int func_001100A0(...);
    float func_0012EA60(...);
    int func_0012F0B0(...);
    int func_0013BB50(...);
    extern int D_00326890;
    unsigned int i;
    int *p;
    int obj;
    char *a;
    float v[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) char buf[64];
    func_0012F120(a = buf);
    obj = *(int *)(param_1 + 0x130);
    if (obj == 0) {
        i = 0;
        if (*(unsigned short *)(param_1 + 0xfe) != 0) {
            p = (int *)(param_1 + 0x100);
            do {
                obj = *p;
                if (*(int *)(obj + 0xe4) == 1) goto found;
                i++;
                p++;
            } while (i < *(unsigned short *)(param_1 + 0xfe));
        }
    } else {
    found:
        func_001100A0(obj, &a);
    }
    v[0] = -*(float *)(a + 0x20);
    v[1] = -*(float *)(a + 0x24);
    v[2] = -*(float *)(a + 0x28);
    func_0012EA60(v);
    func_0012F0B0(m);
    m[0] = v[0];
    m[4] = v[1];
    m[8] = v[2];
    m[1] = 0;
    m[3] = 0;
    m[7] = 0;
    m[11] = 0;
    m[12] = 0;
    func_0013BB50(D_00326890, m);
}

void _func_0011A8B0(int a,int *p,int *q,int d){extern int _func_00136B70(...),_func_0012E650(...);extern float _func_0012E940(...);extern void _func_00133860(...);extern float D_001E7D20;extern float D_003268C0;float x[3];float w[3];x[0]=*(float*)&p[12];x[1]=*(float*)&p[13];x[2]=*(float*)&p[14];int z=_func_00136B70();w[0]=*(float*)((char*)z+0x30);w[1]=*(float*)((char*)z+0x34);w[2]=*(float*)((char*)z+0x38);_func_0012E650(x,w);float y=_func_0012E940(x);D_003268C0=D_001E7D20*y;_func_00133860(*(int*)((char*)q+0x2c),d);D_003268C0=0;}

bool func_0011A930(char *obj, float *pos, unsigned int n, unsigned int *counts, float *pts)
{
    void func_001151F0(int, int, float *);
    void func_0012F730(float *, char *, float *);
    void func_0012F7A0(float *, float *);
    void func_0012F890(float *, int *);
    float func_0012E8E0(float *, float *);
    extern int D_003292F0;
    unsigned int i, j, k;
    float v[4];
    __declspec(align(16)) float m[16];

    if (*(int *)(obj + 0xe4) != 0) {
        func_001151F0(*(int *)(obj + 0xe4), 0, m);
        func_0012F730(v, obj, m);
        func_0012F7A0(v, pos);
    } else {
        func_0012F730(v, obj, pos);
    }
    func_0012F890(v, &D_003292F0);
    i = 0;
    k = 0;
    while (i < n) {
        for (j = 0; j < *counts; j++, k++) {
            if (func_0012E8E0(v, pts + k * 4) > *(float *)(obj + 0xd8))
                break;
        }
        if (j >= *counts)
            break;
        i++;
        counts++;
    }
    if (i >= n)
        return false;
    return true;
}

int func_0011BDD0(int, int);
void func_0012E6D0(float *, int, int);
void func_0012E5F0(float *, int, int);
bool func_0011AE50(int p, float *mn, float *mx)
{
    float a[4];
    float b[4];
    int s = func_0011BDD0(*(int *)(p + 0xe0), 0);
    if (s != 0) {
        func_0012E6D0(b, s + 0x10, s + 0x24);
        func_0012E5F0(a, s + 0x10, s + 0x24);
        if (mx[0] < a[0]) mx[0] = a[0];
        if (mx[1] < a[1]) mx[1] = a[1];
        if (mx[2] < a[2]) mx[2] = a[2];
        if (mn[0] > b[0]) mn[0] = b[0];
        if (mn[1] > b[1]) mn[1] = b[1];
        if (mn[2] > b[2]) mn[2] = b[2];
        (*(short *)(*(int *)(p + 0xe0) + 0x2a))--;
        return true;
    }
    return false;
}

void func_0011AF30(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe4) = param_2;
  return;
}

void func_0011AF40(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}

void func_0011AF50(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  return;
}

void func_0011AF60(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return;
}

void func_0011AF70(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  return;
}

unsigned char _func_0011AF80(int *p,int a,int b,int c){extern int _func_0011BDD0(...);extern int _func_00110920(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_00110920(a,y,b,c);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

extern int _func_0011BDD0(void *, int);
extern unsigned char _func_00110930(unsigned int, unsigned int, void *, unsigned int);
unsigned char _func_0011AFD0(void *p, unsigned int a, unsigned int b, unsigned int c)
{
    unsigned char result = 0;
    void *state = (void *)_func_0011BDD0(*(void **)((char *)p + 0xe0), 0);
    if (state != 0) {
        void *data = *(void **)((char *)state + 0xc);
        if (data != 0)
            result = _func_00110930(a, b, data, c);
        --*(short *)((char *)*(void **)((char *)p + 0xe0) + 0x2a);
    }
    return result;
}

unsigned char _func_0011B020(int *p,int a,int b,int c,int d,int e){extern int _func_0011BDD0(...),_func_001108F0(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_001108F0(a,b,y,c,d,e);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

