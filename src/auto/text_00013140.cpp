/* 12 functions from 0x00012DC0 to 0x00013B52, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "ghidra.h"
struct V4_13790 { int a, b, c, d; };

void func_00013140(void)
{
  extern int D_002EAF90;
  extern int D_002EAF94;
  extern int D_002EAF98;
  extern volatile unsigned int D_002EAF9C;
  extern int D_002EAFA0;
  extern int D_002EAFA4;
  extern int D_002EAFA8;
  extern volatile int D_002EAFAC;
  extern int D_002EAFB4;
  extern int D_003104B4;
  extern int D_0030C630;
  extern int D_001E3628;
  extern int D_001E3620;
  int func_000F8FA0(...);
  unsigned char new_var;
  int func_00049480(...);
  int func_00105F80(...);
  int i;
  D_002EAF90 = (D_002EAF94 = D_002EAFA8);
  D_002EAFA8 = (D_002EAF98 = (D_002EAF9C = (D_002EAFA0 = (D_002EAFA4 = (D_002EAFA8 = (D_002EAFAC = (D_002EAFA8 = (D_002EAFB4 = 0))))))));
  for (i = 1 ^ 0; i != D_003104B4; i++)
  {
    int p = *((int *) (D_0030C630 + (i * 4)));
    new_var = p;
    D_002EAF94 = new_var;
    if (p)
    {
      int k = *((unsigned char *) (D_002EAF94 + 21));
      int f = *((int *) (D_001E3628 + (k * 12)));
      if (f)
      {
        ((void (*)(int)) f)(p);
      }
      *((unsigned char *) (p + 21)) = 0;
      if (D_001E3620)
      {
        ((void (*)(int)) D_001E3620)(p);
      }
      func_000F8FA0(p);
    }
  }

  dummy_label_128259:
  ;

  ;
  ;
  ;
  func_00049480();
  func_00105F80();
}

void func_000131E0(float*p){extern float D_001D27B8,D_001D28AC;if(*p<D_001D27B8)*p=(float)((double)*p+D_001D28AC);if(*p>D_001D28AC)*p-=D_001D28AC;}

void func_00013220(int param_1)
{
  int func_00110300(...);
  extern undefined D_001D28B0;
  int func_00110060(...);
  undefined4 uVar1;
  
  uVar1 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D28B0),0x18);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  func_00110060(uVar1,param_1 + 0x120);
  return;
}

void func_00013250(int p)
{
  int func_00011CB0(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  __declspec(align(16)) float v[3];
  __declspec(align(16)) float dir[4];
  __declspec(align(16)) char mat[64];
  volatile float *ang = (volatile float *)(p + 0x114);
  float *src;
  func_00011CB0(mat, p + 0x120);
  *ang = *ang + 0.3f;
  if (*ang < 0.0f) *ang = *ang + 6.283185f;
  if (*ang > 6.283185f) *ang = *ang - 6.283185f;
  *(unsigned int *)&dir[3] = *(volatile unsigned int *)ang;
  dir[0] = 0.0f;
  dir[1] = 0.0f;
  dir[2] = -1.0f;
  src = *(float **)(p + 0x110);
  ((unsigned int *)v)[0] = ((unsigned int *)src)[0];
  ((unsigned int *)v)[1] = ((unsigned int *)src)[1];
  ((unsigned int *)v)[2] = ((unsigned int *)src)[2];
  func_0012F7A0(v, mat);
  func_00068DA0(mat, dir, v);
  func_001105E0(*(int *)(p + 0x110), mat, 0);
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void func_00013350(int arg)
{
  extern char D_001D28F0;
  extern char D_001D28D0;
  extern char D_001D28C4;
  extern float D_001D28E4;
  extern float D_001D28E0;
  extern float D_001D28DC;
  double new_var4;
  extern float D_001D2868;
  extern float D_001E461C;
  int func_00116A90(int, int, int);
  char **object_get_property(int, char *, int);
  int func_00110300(int, char *, int);
  float func_00131760(void);
  float new_var2;
  unsigned int func_00131310(void);
  int func_00110060(int, int);
  int func_0013E469(char *, char *, ...);
  unsigned int new_var3;
  int *new_var;
  int func_00103210(char *);
  char buf[0x80];
  float f;
  long double p;
  int s;
  new_var3 = arg + 0xc;
  s = func_00116A90(0x60, 1, 1);
  *((int *) (arg + 0x110)) = s;
  strcpy(buf, *object_get_property(arg, &D_001D28F0, 0));
  strcat(buf, "spin");
  *((int *) (s + 0x40)) = func_00110300(*((int *) (arg + 0x2c)), buf, 0x18);
  new_var = (int *) new_var3;
  f = (((long double) func_00131760()) * D_001D28E4) + D_001D28E0;
  if (func_00131310() & 1)
  {
    p = ((long double) D_001E461C) * f;
    *((float *) (s + 0x48)) = (float) (p * D_001D2868);
  }
  else
  {
    p = ((long double) D_001E461C) * f;
    new_var4 = p * D_001D28DC;
    new_var2 = (float) new_var4;
    *((float *) (s + 0x48)) = new_var2;
  }
  *((int *) (s + 0x44)) = 0;
  func_00110060(*((int *) (s + 0x40)), s);
  func_0013E469(buf, &D_001D28D0, *((int *) new_var3));
  *((int *) (s + 0x4c)) = func_00103210(buf);
  func_0013E469(buf, &D_001D28C4, *new_var);
  *((int *) (s + 0x50)) = func_00103210(buf);
  *((char *) (s + 0x54)) = 0;
}

#pragma optimize("y", on)
void func_00013470(int p)
{
    int func_00011CB0(...);
    float func_00131210(float);
    int func_00103990(...);
    int func_0012F7A0(...);
    int func_00068DA0(...);
    int func_001105E0(...);
    __declspec(align(16)) int position[3];
    __declspec(align(16)) float direction[4];
    __declspec(align(16)) char matrix[64];
    extern float D_001D27B8;
    int state = *(int *)(p + 0x110);
    if (*(int *)(state + 0x40) && (double)D_001D27B8 != (double)*(float *)(state + 0x48)) {
        func_00011CB0(matrix, state);
        float *angle = (float *)(state + 0x44);
        float value = (float)((double)angle[1] + angle[0]);
        *angle = value;
        if (func_00131210(value) > 6.28318548f) {
            func_00103990(*(int *)(state + 0x4c), 0);
            *(char *)(state + 0x54) = 0;
        } else if (func_00131210(*angle) > 3.14159274f && !*(char *)(state + 0x54)) {
            func_00103990(*(int *)(state + 0x50), 0);
            *(char *)(state + 0x54) = 1;
        }
        func_000131E0(angle);
        double rotation = *angle;
        int *src = *(int **)(p + 0x2c);
        direction[3] = (float)rotation;
        direction[0] = 0.0f;
        direction[1] = 1.0f;
        direction[2] = 0.0f;
        position[0] = src[0];
        position[1] = src[1];
        position[2] = src[2];
        func_0012F7A0(position, matrix);
        func_00068DA0(matrix, direction, position);
        func_001105E0(*(int *)(state + 0x40), matrix, 0);
    }
}
#pragma optimize("", on)
void func_000135A0(char *a)
{
  int object_get_property(...);
  int anim_play(...);
  int func_00099E70(...);
  extern char D_001D2910;
  extern char D_001D28FC;
  unsigned int *new_var;
  unsigned int *p = (unsigned int *) object_get_property(a, &D_001D2910, 0);
  anim_play(a + 100, 1, *(new_var = &p[0]), p[1], p[2], 0x3e4ccccd);
  a[0x110] = 0;
  float *f = (float *) (a + 0x114);
  *f = ((float) (p[1] - (*new_var))) / (*((float *) (&p[2])));
  f[1] = 0.0f;
  *((float *) (a + 0x164)) = (float) ((double) (*f));
  a[0x175] = 1;
  func_00099E70(a + 0x170, 0, 0);
  *((unsigned short *) (a + 0x10)) |= 0x80;
  *((int *) object_get_property(a, &D_001D28FC, 3)) = 0;
}

void _func_00013650(int param_1)
{
  extern float D_001E461C;
  extern int D_00307DF8;
  extern char D_001E3628;
  extern void (*D_001E3698)(int);
  int func_000A2370(...);
  int func_0007A4D0(...);
  int func_00110330(...);
  int func_0007A5C0(...);
  int func_000F8FA0(...);
  int func_000F91D0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_0009D3E0(...);
  int iVar2;
  void (*fn)(int);
  switch (*((unsigned char *) (param_1 + 0x110)))
  {
    case 0:
      if (func_000A2370(param_1 + 100) == 0)
    {
      func_0007A4D0(param_1, param_1);
      func_00110330(*((int *) (param_1 + 0x2c)), 0);
      *((int *) (param_1 + 0x118)) = 0;
      *((unsigned char *) (param_1 + 0x110)) = 1;
    }
      break;

    case 1:
      if ((*((int *) (param_1 + 0x114))) != (-0x40800000))
    {
      float v = (float) (((long double) D_001E461C) + ((long double) (*((float *) (param_1 + 0x118)))));
      *((float *) (param_1 + 0x118)) = v;
      if (((long double) (*((float *) (param_1 + 0x114)))) < ((long double) v))
      {
        func_0007A5C0(*((int *) (param_1 + 0x2c)), param_1);
        *((int *) (param_1 + 0x114)) = 0xbf800000;
        if (param_1 != D_00307DF8)
        {
          fn = *((void (**)(int)) ((&D_001E3628) + ((*((unsigned char *) (param_1 + 0x15))) * 12)));
          if (fn)
          {
            fn(param_1);
          }
          *((unsigned char *) (param_1 + 0x15)) = 10;
          if (D_001E3698)
          {
            D_001E3698(param_1);
          }
          func_000F8FA0(param_1);
        }
        iVar2 = func_000F91D0(*((int *) ((*((int *) (param_1 + 0x20))) + 8)));
        func_00110420(*((int *) (param_1 + 0x2c)), *(*((int **) ((*((int *) (param_1 + 0x2c))) + 0x2c))));
        func_00110480(*((int *) (iVar2 + 0xe0)), *((int *) (param_1 + 0x2c)), 8);
        func_0009D3E0(param_1);
        *((unsigned short *) (param_1 + 0x10)) = ((*((unsigned short *) (param_1 + 0x10))) & 0xff7f) | 0x100;
      }
    }
      *((int *) (param_1 + 0x114)) = 0x40000000;
      break;

  }

}

void func_00013790(int param_1)
{
  int func_0009C8B0(...);
  int func_0009D110(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00088A50(...);
  int func_0009D280(...);
  int func_000F8FA0(...);
  extern int g_player, D_00308158, D_003251D4;
  extern char D_001E3628, D_001E3620;
  unsigned int uVar7, local_54;
  int iVar3, iVar5, iVar6;
  int *puVar8;
  unsigned short *puVar4;
  __declspec(align(16)) char local_50[64];
  unsigned int bVar9;

  iVar3 = 0;
  iVar5 = 0;
  for (uVar7 = 0; uVar7 < *(unsigned short *)(*(int *)(param_1 + 0x1c) + 4); uVar7++, iVar5 += 0x18) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 8) + iVar5;
      if (*(short *)(iVar6 + 4) == 2) {
        switch (*(unsigned short *)(iVar6 + 6)) {
        case 0:
          *(int *)(iVar3 + *(int *)(param_1 + 0x24)) = *(int *)(iVar6 + 8);
          break;
        case 2:
          *(int *)(iVar3 + *(int *)(param_1 + 0x24)) = *(int *)(iVar6 + 8);
          *(int *)(iVar3 + 4 + *(int *)(param_1 + 0x24)) =
              *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0xc + iVar5);
          *(int *)(iVar3 + 8 + *(int *)(param_1 + 0x24)) =
              *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x10 + iVar5);
          *(int *)(iVar3 + 0xc + *(int *)(param_1 + 0x24)) =
              *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x14 + iVar5);
          break;
        case 3:
          *(int *)(iVar3 + *(int *)(param_1 + 0x24)) = *(int *)(iVar6 + 8);
          *(int *)(iVar3 + 4 + *(int *)(param_1 + 0x24)) =
              *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0xc + iVar5);
          *(int *)(iVar3 + 8 + *(int *)(param_1 + 0x24)) =
              *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x10 + iVar5);
          break;
        }
        iVar3 += 0x10;
      }
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0 && (local_54 = 0, *(unsigned short *)(*(int *)(param_1 + 0x20) + 0xe) > 0)) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x10);
      puVar8 = (int *)(iVar5 + iVar3);
      if (*(short *)(iVar5 + 6 + iVar3) != 1)
        func_0009C8B0(param_1, *puVar8, *(V4_13790 *)(puVar8 + 2));
      local_54++;
      iVar3 += 0x18;
    } while (local_54 < *(unsigned short *)(*(int *)(param_1 + 0x20) + 0xe));
  }
  if (func_0009D110(param_1, local_50) != 0) {
    func_001105E0(*(int *)(param_1 + 0x2c), local_50, 1);
    func_00110000(*(int *)(param_1 + 0x2c));
  }
  memset((void *)(param_1 + 0x150), 0, 0x2c);
  func_00088A50(*(int *)(param_1 + 0x2c), 0x3f800000, 1);
  func_0009D280(param_1);
  bVar9 = *(unsigned char *)(param_1 + 0x15);
  uVar7 = bVar9;
  if (param_1 != g_player || uVar7 == 0x15 || uVar7 == 0) {
    int f = *(int *)(&D_001E3628 + *(unsigned char *)(param_1 + 0x15) * 0xc);
    if (f != 0)
      ((void (*)(int))f)(param_1);
    *(unsigned char *)(param_1 + 0x15) = (unsigned char)bVar9;
    f = *(int *)(&D_001E3620 + uVar7 * 0xc);
    if (f != 0)
      ((void (*)(int))f)(param_1);
    func_000F8FA0(param_1);
  }
  *(unsigned char *)(param_1 + 0x11) &= 0xfe;
  uVar7 = 0;
  if (*(int *)(*(int *)(D_00308158 + 0x1c) + 0x14) != 0) {
    iVar5 = 0;
    iVar3 = D_00308158;
    do {
      puVar4 = (unsigned short *)(*(int *)(iVar3 + 0x28) + iVar5);
      if (*(unsigned short *)(*(int *)(iVar3 + 0x28) + 2 + iVar5) == D_003251D4 &&
          *(int *)(puVar4 + 2) == param_1) {
        *puVar4 = 1;
        iVar3 = D_00308158;
      }
      uVar7++;
      iVar5 += 0x40;
    } while (uVar7 < *(unsigned int *)(*(int *)(iVar3 + 0x1c) + 0x14));
  }
}

void func_000139C0(float*p,undefined4 q){float func_00131220(float);int func_00131270(...);extern float D_001D27B0;float u[2];float c,s;float w[2];float d=p[0]*p[0]+p[1]*p[1];float len=func_00131220(d);float inv=D_001D27B0/len;p[0]*=inv;p[1]*=inv;w[0]=p[0];w[1]=p[1];u[0]=-p[1];u[1]=p[0];func_00131270(q,&c,&s);p[0]=(c*u[0]+s*w[0])*len;p[1]=(c*u[1]+s*w[1])*len;}

void _func_00013A70(int param_1)
{
  int func_00116A90(...);
  int object_get_property(...);
  extern char D_001D2968, D_001D2950, D_001D2940, D_001D2934, D_001D2928;
  int func_0009CD40(...);
  int func_0009CC90(...);
  int *puVar1;
  int uVar2;
  int *puVar3;
  int iVar4;
  int **s = (int **)(param_1 + 0x110);

  puVar1 = (int *)func_00116A90(0x34, 1, 1);
  *s = puVar1;
  param_1 = (int)s - 0x110;
  memset(puVar1, 0, 0x34);
  uVar2 = object_get_property(param_1, &D_001D2968, 0);
  puVar1[2] = uVar2;
  uVar2 = object_get_property(param_1, &D_001D2950, 0);
  puVar1[1] = uVar2;
  iVar4 = func_0009CD40(param_1, &D_001D2940);
  if (iVar4 != 0) {
    puVar1[4] = *(int *)(iVar4 + 0x54);
    puVar1[5] = *(int *)(iVar4 + 0x58);
    puVar1[6] = *(int *)(iVar4 + 0x5c);
  } else {
    puVar1[4] = 0x44480000;
    puVar1[5] = 0x44160000;
    puVar1[6] = 0x43480000;
  }
  puVar3 = (int *)object_get_property(param_1, &D_001D2940, 0);
  if (puVar3 != 0) {
    puVar1[4] = *puVar3;
    puVar1[5] = puVar3[1];
    puVar1[6] = puVar3[2];
  }
  uVar2 = func_0009CC90(param_1, &D_001D2934);
  puVar1[3] = uVar2;
  iVar4 = object_get_property(param_1, &D_001D2928, 0);
  if (iVar4 == 0) {
    puVar1[0xb] = 0x3f800000;
  }
  *puVar1 = 0;
  puVar1[10] = 0;
  *(char *)(puVar1 + 0xc) = 1;
}

