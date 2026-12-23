/* 22 functions from 0x00083B30 to 0x0008474B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_00083B30(int *self)
{
    extern float _D_001D4274, _D_001D27F4, _D_001D29E0, _D_001D290C, _D_001D2808, _D_001D2A14, _D_001D27B8, _D_001D6740, _D_001D6008;
    extern int g_player;
    float _func_00131220(...);
    int _func_001100A0(...), _func_00083820(...);
    struct Tbl { int p0, p1, p2, p3; unsigned int n10; float *v14; unsigned int n18; float *v1c; };
    int mat[2];
    float k;
    int obj;
    unsigned int i;
    float f;
    double t;

    t = (double)_func_00131220(self[2]) * (double)_D_001D4274;
    k = (float)t;
    if (t <= (double)_D_001D27F4) {
        if (k < _D_001D29E0) return;
    } else {
        k = 1.5f;
    }
    _func_001100A0(*(int *)(self[1] + 0x2c), mat);
    obj = *(int *)(_func_00083820(**(int **)(*(int *)(g_player + 0x2c) + 0x2c), mat[0] + 0x30) + 4);
#define T (*(Tbl **)(*(int *)(obj + 0x50) + 0x2c))
    for (i = 0; i < T->n18; i++) {
        f = ((float)i + _D_001D27F4) * _D_001D2808 * k * _D_001D2A14;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
    }
    for (i = 0; i < T->n10; i++) {
        f = (float)i / (float)T->n10 * _D_001D27B8 + _D_001D6740;
        ((float *)((char *)T->v14 + i * 16))[0] = f;
        ((float *)((char *)T->v14 + i * 16))[1] = f;
        ((float *)((char *)T->v14 + i * 16))[2] = f;
        ((float *)((char *)T->v14 + i * 16))[0] = ((float *)((char *)T->v14 + i * 16))[0] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[1] = ((float *)((char *)T->v14 + i * 16))[1] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[2] = ((float *)((char *)T->v14 + i * 16))[2] * _D_001D6008;
    }
#undef T
}

#pragma optimize("s", on)
void func_00083CE0(void) {
    extern void func_00083930(float);
    extern void (*D_002EAF80)(float);
    extern void (*D_001E4774)(int *);
    D_002EAF80 = func_00083930;
    D_001E4774 = _func_00083B30;
}
#pragma optimize("", on)
void func_00083D00(int param_1, int param_2)
{
  int func_00116A90(...);
  int func_0011DED0(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  func_0011DED0(param_1);
  return;
}

undefined4 func_00083D60(int param_1)
{
  return **(undefined4 **)(param_1 + 0x17c);
}

void func_00083D70(void) {
    extern int D_001D68D8;
    extern void func_00078C90(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_00078E60(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_00078C90, &D_001D68D8);
    func_0011D270(func_00083D00, &D_001D68D8);
    func_0011D290(func_00079D10, &D_001D68D8);
    func_0011D2B0(func_00078E60, &D_001D68D8);
    func_0011D2D0(func_00092810, &D_001D68D8);
    func_0011D2F0(func_00083D60, &D_001D68D8);
}

void func_00083DD0(void) {
    extern int D_001D68D8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D68D8);
}

int func_00083DE0(int param_1, int param_2)
{
  struct V { int w[9]; };
  extern int D_002FC150;
  extern int D_002FBBD8[];
  extern char D_001D68E4;
  int func_0010F750(...);
  int func_00084750(...);
  int func_0011F890(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int iVar1;
  int iVar2;
  __declspec(align(16)) float m[16];

  iVar1 = func_0010F750(param_1, D_002FC150, 0xf0);
  iVar2 = func_00084750(*(int *)(param_2 + 0xc));
  *(int *)(iVar1 + 0xe0) = iVar2;
  if (iVar2 != -1) {
    D_002FBBD8[iVar2 * 5] = iVar1;
    D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 1]++;
    iVar2 = *(int *)(iVar1 + 0xe0);
    if (D_002FBBD8[iVar2 * 5 + 1] == 1) {
      {
        V a = {0};
        if (iVar2 != 4 && iVar2 != 0x18) {
          a.w[0] = 1;
          a.w[5] = 0;
          a.w[6] = 0x3f800000;
          a.w[7] = 0;
          a.w[8] = 0;
          a.w[1] = 0x3f800000;
          a.w[2] = 0x3f800000;
          a.w[3] = 0x3f800000;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2] = func_0011F890(&D_001D68E4, &a);
          func_0012F120(m);
          func_0012FE20(m, 0x402fedd6, 0xbf490fd0, 0);
          func_001105E0(D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2], m, 0);
          V b = {0};
          b.w[5] = 0;
          b.w[7] = 0;
          b.w[8] = 0;
          b.w[0] = 0;
          b.w[6] = 0x3f800000;
          b.w[1] = 0x3e99999a;
          b.w[2] = 0x3e99999a;
          b.w[3] = 0x3ecccccd;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 3] = func_0011F890(&D_001D68E4, &b);
        }
      }
      {
        V c = {0};
        c.w[5] = 0;
        c.w[7] = 0;
        c.w[8] = 0;
        c.w[0] = 0;
        c.w[6] = 0;
        c.w[1] = 0;
        c.w[2] = 0;
        c.w[3] = 0;
        D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 4] = func_0011F890(&D_001D68E4, &c);
      }
    }
  }
  return iVar1;
}

void func_00083FF0(int p) {
 extern int D_002FBBDC[], D_002FBBE0[], D_002FBBE4[], D_002FBBE8[];
 void func_00110760(int);
 volatile int *q=(volatile int*)(p+0xe0);
 int i=*q;
 if (i != -1) {
   D_002FBBDC[i*5]--;
   if (D_002FBBDC[*q*5] == 0) {
     i=*q;
     if (i != 4 && i != 0x18) {
       func_00110760(D_002FBBE0[i*5]);
       func_00110760(D_002FBBE4[*q*5]);
     }
     func_00110760(D_002FBBE8[*q*5]);
   }
 }
}

undefined4 func_00084080(int param_1)
{
  extern undefined D_002FBBD8;
  return *(undefined4 *)(((undefined *)&D_002FBBD8) + param_1 * 0x14);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00084090(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  struct Color { unsigned int r, g, b, a; };
  struct Surface { unsigned int ambient; float specular, diffuse; };
  struct Material { int texture; Color color; int pipeline; Surface surface; };
  extern int D_002FBBE8[];
  int func_0011F8D0(int, void *);
  int obj = D_002FBBE8[id * 5];
  if (obj != 0)
  {
    Material m;
    memset(&m, 0, 20);
    memset(&m.pipeline, 0, 16);
    m.texture = 0;
    m.pipeline = 0;
    m.surface.ambient = d;
    m.surface.specular = 0.0f;
    m.surface.diffuse = 0.0f;
    m.color.r = a;
    m.color.g = b;
    m.color.b = c;
    func_0011F8D0(obj, (void *)&m);
  }
}
extern "C" float func_00131300(float);
extern "C" void func_00136480(char *, float *);
void func_00084110(float a, float b, int c, float d, float e, float f, float g)
{
  extern char *D_002FBBD0;
  extern float D_002FBB90;
  extern float D_001D27B0, D_001D2B60, D_002FBBC8, D_001D6014, D_001D68EC;
  int func_00136510(float,float,float,float);
  float t;
  a = a * 0.5f;
  *(float *)(D_002FBBD0 + 0xe8) = a;
  b = D_001D27B0 / b;
  *(float *)(D_002FBBD0 + 0xe4) = b * *(float *)(D_002FBBD0 + 0xe8);
  D_002FBBC8 = D_001D2B60 / func_00131300(a);
  func_00136480(D_002FBBD0, &D_002FBB90);
  t = b * g * 0.5f;
  float u = f * 0.5f;
  func_00136510((d - u) * D_001D68EC - D_001D27B0,
                (d + u) * D_001D68EC - D_001D27B0,
                -((e + t) * D_001D6014 - D_001D27B0),
                -((e - t) * D_001D6014 - D_001D27B0));
}

void func_000841F0(int param_1, int param_2)
{
  extern undefined D_002FBBD8;
  int func_0010FB70(...);
  extern volatile D_002FBBE8[];
  int func_0011FD20(...);
  int func_0011F920(...);
  extern float D_001D2B64;
  int func_001105E0(...);
  int func_00110000(...);
  int func_00095B30(...);
  int func_001206B0(...);
  int func_0011F960(...);
  int func_00110420(...);
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x14;
  iVar1 = *(int *)(((undefined *)&D_002FBBD8) + iVar5);
  if (((iVar1 != 0) && (param_1 != 4)) && (param_1 != 0x18)) {
    func_0010FB70(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE8) + iVar5),3);
    func_0011FD20();
    uVar4 = func_0011F920(iVar1);
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    uVar3 = *(undefined4 *)(param_2 + 0x34);
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) - D_001D2B64;
    *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x34) - D_001D2B64;
    func_001105E0(iVar1,param_2,0);
    func_00110000(iVar1);
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x34) = uVar3;
    func_00095B30(iVar1);
    func_001206B0();
    func_0011F960(uVar4);
    func_00110420(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE8) + iVar5));
  }
  return;
}

void func_000842B0(int param_1, int param_2)
{
  extern undefined D_002FBBD8;
  int func_0010FB70(...);
  extern volatile D_002FBBE4[];
  extern volatile D_002FBBE0[];
  int func_0011FD20(...);
  int func_0011F920(...);
  extern float D_001E3F90;
  int func_001105E0(...);
  int func_00110000(...);
  int func_00095A30(...);
  int func_001206B0(...);
  int func_0011F960(...);
  int func_00110420(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 * 0x14;
  iVar1 = *(int *)(((undefined *)&D_002FBBD8) + iVar3);
  if (iVar1 != 0) {
    if ((param_1 != 4) && (param_1 != 0x18)) {
      func_0010FB70(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE4) + iVar3),3);
      func_0010FB70(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE0) + iVar3),3);
    }
    func_0011FD20();
    uVar2 = func_0011F920(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) - D_001E3F90;
    }
    func_001105E0(iVar1,param_2,0);
    func_00110000(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = D_001E3F90 + *(float *)(param_2 + 0x38);
    }
    func_00095A30(iVar1);
    func_001206B0();
    func_0011F960(uVar2);
    if ((param_1 != 4) && (param_1 != 0x18)) {
      func_00110420(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE4) + iVar3));
      func_00110420(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE0) + iVar3));
    }
  }
  return;
}

void func_00084390(void) {
    int func_00136510(...);
    func_00136510(-1082130432, 1065353216, -1082130432, 1065353216);
}

void func_000843B0(int id, char* p, float a,float b,float c,float d,float e,float f,float g) {
 extern int D_002FBBD8[]; void func_00084110(float,float,float,float,float,float,float); void func_000841F0(int,char*); void func_000842B0(int,char*);
 if(D_002FBBD8[id*5]) { func_00084110(a,b,c,d,e,f,g);func_000841F0(id,p);func_000842B0(id,p);int func_00136510(float,float,float,float);func_00136510(-1,1,-1,1); }
}

bool func_00084420(int param_1, float *param_2, float *param_3)
{
  extern int D_002FBBD8[];
  int func_00110170(...);
  int *piVar1;
  float fVar2;
  float local_4;

  local_4 = 0.0f;
  if (*(int *)(param_1 + 0xe0) == -1) {
    return true;
  }
  for (piVar1 = *(int **)(D_002FBBD8[*(int *)(param_1 + 0xe0) * 5] + 0x28);
      piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    func_00110170(*piVar1);
    if ((*(int *)(param_1 + 0xe0) == 0x16) || (*(int *)(param_1 + 0xe0) == 0x17)) {
      *(float *)(*piVar1 + 0xd8) = *(float *)(*piVar1 + 0xd8) * 4.5f;
    }
    if (*(float *)(*piVar1 + 0xd8) > local_4) {
      local_4 = *(float *)(*piVar1 + 0xd8);
    }
  }
  fVar2 = -local_4;
  *param_2 = fVar2;
  param_2[1] = fVar2;
  param_2[2] = fVar2;
  *param_3 = local_4;
  param_3[1] = local_4;
  param_3[2] = local_4;
  return true;
}

void func_000844E0(void)
{
  extern int D_002FBBD4;
  extern int D_002FC150;
  extern int D_002FBBD8[];
  extern int D_002FBBDC[];
  extern char *D_002FBBD0;
  extern char D_001D68F4[];
  extern float D_002FBB90;
  extern float D_002FBBB8;
  int func_00110370(void *);
  void func_00083FF0(int);
  void func_00122A70();
  char *func_001229B0(char *);
  void func_0012F120(float *);
  struct { int a; int b; int c; void *d; void *e; int f; int g; } s;
  unsigned int i;

  if (D_002FBBD4 == 0) {
    s.e = (void *)func_00084420;
    s.d = (void *)func_00083FF0;
    s.b = 0;
    s.c = 0;
    D_002FC150 = func_00110370(&s);
    for (i = 0; i < 0x578; i += 0x14) {
      *(int *)((char *)D_002FBBD8 + i) = 0;
      *(int *)((char *)D_002FBBDC + i) = 0;
    }
    func_00122A70();
    D_002FBBD0 = func_001229B0(D_001D68F4);
    *(int *)(D_002FBBD0 + 0xe0) = 0;
    *(float *)(D_002FBBD0 + 0xec) = 10.0f;
    *(float *)(D_002FBBD0 + 0xf0) = 1000000.0f;
    *(float *)(D_002FBBD0 + 0x104) = 1.0f;
    func_0012F120(&D_002FBB90);
    D_002FBB90 = -D_002FBB90;
    D_002FBBB8 = -D_002FBBB8;
  }
  D_002FBBD4++;
}

void func_000845C0(void)
{
  extern undefined4 D_002FBBD4;
  int func_00110760(...);
  extern undefined4 D_002FBBD0;
  int func_00122AB0(...);
  int func_001103C0(...);
  extern undefined4 D_002FC150;
  D_002FBBD4 = D_002FBBD4 + -1;
  if (D_002FBBD4 == 0) {
    func_00110760(D_002FBBD0);
    func_00122AB0();
    func_001103C0(D_002FC150);
  }
  return;
}

void func_000845F0(int a,int b,int c,int d,int e,int f,int g,int h,int *src,int j) { extern unsigned int D_002FDD60; extern int D_002FC160; struct M { int m[16]; }; unsigned int n=D_002FDD60; if(n<0x40){int *p=(int*)((char*)&D_002FC160+n*0x70);p[0]=a;p[1]=b;p[2]=c;p[3]=d;p[4]=e;p[5]=f;p[6]=g;p[7]=h;*(M*)(p+8)=*(M*)src;p[24]=j;D_002FDD60=n+1;}}

void _func_00084660(void)
{
  struct Entry { int d, e, f, g, a, c, b; int id; int m[16]; int j; int pad[3]; };
  extern unsigned int _D_002FDD60;
  extern char _D_002FC160[];
  extern int _func_00084080(int);
  extern void _func_00084110(...);
  extern void _func_000841F0(int, char *);
  extern void _func_00084390(void);
  Entry *list = (Entry *)_D_002FC160;
  unsigned int i;
  for (i = 0; i < _D_002FDD60; i++) {
    int r = _func_00084080(list[i].id);
    if (list[i].j != 0 && r != 0) {
      _func_00084110(list[i].a, list[i].b, list[i].c, list[i].d, list[i].e, list[i].f, list[i].g);
      _func_000841F0(list[i].id, (char *)list[i].m);
      _func_00084390();
    }
  }
}

void _func_000846D0(void)
{
  struct Entry { int d, e; int f, g, a, c, b; int id; int data[20]; };
  extern unsigned int _D_002FDD60;
  extern char _D_002FC160[];
  extern int _func_00084080(int);
  extern void _func_00084110(...);
  extern void _func_000842B0(...);
  extern void _func_00084390(void);
  Entry *list = (Entry *)_D_002FC160;
  unsigned int i;
  for (i = 0; i < _D_002FDD60; i++) {
    if (_func_00084080(list[i].id) != 0) {
      _func_00084110(list[i].a, list[i].b, list[i].c, list[i].d, list[i].e, list[i].f, list[i].g);
      _func_000842B0(list[i].id, list[i].data);
      _func_00084390();
    }
  }
}

void func_00084740(void) {
    extern int D_002FDD60;
    D_002FDD60 = 0;
}
// Prototypes
void func_00110370(undefined1 local_1c[4]);
void func_00122A70();
void func_001229B0(undefined *ptr);
void func_0012F120(undefined *ptr);

// Globals
extern undefined D_001D68F4;
extern undefined D_002FBBD4;
extern undefined D_002FC150;
extern undefined D_002FBBD8;
extern undefined D_002FBBDC;
extern undefined D_002FBBD0;
extern undefined D_002FBB90;
extern undefined D_002FBBB8;
