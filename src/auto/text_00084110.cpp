/* 22 functions from 0x00083B30 to 0x0008474B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)

#pragma optimize("", on)

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern "C" float func_00131300(float);
extern "C" void func_00136480(char *, float *);

void func_00084110(float a, float b, int c, float d, float e, float f, float g)
{
  extern char *D_002FBBD0;
  extern float D_002FBB90;
  extern float float_1_0, D_001D2B60, D_002FBBC8, D_001D6014, D_001D68EC;
  int camera_set_viewport(float,float,float,float);
  float t;
  a = a * 0.5f;
  *(float *)(D_002FBBD0 + 0xe8) = a;
  b = float_1_0 / b;
  *(float *)(D_002FBBD0 + 0xe4) = b * *(float *)(D_002FBBD0 + 0xe8);
  D_002FBBC8 = D_001D2B60 / func_00131300(a);
  func_00136480(D_002FBBD0, &D_002FBB90);
  t = b * g * 0.5f;
  float u = f * 0.5f;
  camera_set_viewport((d - u) * D_001D68EC - float_1_0,
                (d + u) * D_001D68EC - float_1_0,
                -((e + t) * D_001D6014 - float_1_0),
                -((e - t) * D_001D6014 - float_1_0));
}

void func_000841F0(int param_1, int param_2)
{
  extern undefined D_002FBBD8;
  int func_0010FB70(...);
  extern volatile D_002FBBE8[];
  int func_0011FD20(...);
  int node_push_render_attachments(...);
  extern float D_001D2B64;
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_00095B30(...);
  int func_001206B0(...);
  int node_pop_render_attachments(...);
  int node_unlink(...);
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
    uVar4 = node_push_render_attachments(iVar1);
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    uVar3 = *(undefined4 *)(param_2 + 0x34);
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) - D_001D2B64;
    *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x34) - D_001D2B64;
    node_set_matrix(iVar1,param_2,0);
    node_commit_matrix(iVar1);
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x34) = uVar3;
    func_00095B30(iVar1);
    func_001206B0();
    node_pop_render_attachments(uVar4);
    node_unlink(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE8) + iVar5));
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
  int node_push_render_attachments(...);
  extern float D_001E3F90;
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_00095A30(...);
  int func_001206B0(...);
  int node_pop_render_attachments(...);
  int node_unlink(...);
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
    uVar2 = node_push_render_attachments(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) - D_001E3F90;
    }
    node_set_matrix(iVar1,param_2,0);
    node_commit_matrix(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = D_001E3F90 + *(float *)(param_2 + 0x38);
    }
    func_00095A30(iVar1);
    func_001206B0();
    node_pop_render_attachments(uVar2);
    if ((param_1 != 4) && (param_1 != 0x18)) {
      node_unlink(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE4) + iVar3));
      node_unlink(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE0) + iVar3));
    }
  }
  return;
}

void func_00084390(void) {
    int camera_set_viewport(...);
    camera_set_viewport(-1082130432, 1065353216, -1082130432, 1065353216);
}

void func_000843B0(int id, char* p, float a,float b,float c,float d,float e,float f,float g) {
 extern int D_002FBBD8[]; void func_00084110(float,float,float,float,float,float,float); void func_000841F0(int,char*); void func_000842B0(int,char*);
 if(D_002FBBD8[id*5]) { func_00084110(a,b,c,d,e,f,g);func_000841F0(id,p);func_000842B0(id,p);int camera_set_viewport(float,float,float,float);camera_set_viewport(-1,1,-1,1); }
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
  char *camera_create(char *);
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
    D_002FBBD0 = camera_create(D_001D68F4);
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
void camera_create(undefined *ptr);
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
