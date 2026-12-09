/* 11 functions from 0x000AD0E0 to 0x000AE07E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"
__declspec(align(16)) struct M760 { float f[16]; };
struct Item18 { int name; short type; short kind; union { int i; float f; } v[4]; };
struct Table18 { int pad0; unsigned short count; short pad6; Item18 *items; };

char _func_000AD0E0(void)
{
  extern int D_00307D08, D_00313B38, D_00313B10, D_00313AC0, D_00313910, D_00313ABC, D_00313A94, D_00313B58, D_00313918, D_00313A70;
  extern unsigned int D_00313914;
  extern float D_0031391C, D_001E461C;
  extern char D_001D52B0, D_001D5280, D_001D5298;
  int func_00103210(...);
  int func_00103990(...);
  int func_0009A160(...);
  int func_000B57F0(...);
  int func_000AD000(...);
  int func_0005A770(...);
  int func_00065550(...);
  int func_00064F40(...);
  int func_00064F30(...);
  int iVar4;
  int bVar1, bVar2;

  iVar4 = *(int *)(D_00307D08 + 0x10);
  bVar1 = 0;
  bVar2 = 0;
  if ((*(short *)(iVar4 + 0x10 + D_00313B38 * 0x18) != 0) ||
      (*(short *)(iVar4 + 0x10 + D_00313B10 * 0x18) == -1)) {
    bVar1 = 1;
  }
  if ((*(short *)(iVar4 + 0x10 + D_00313AC0 * 0x18) != 0) ||
      (*(short *)(iVar4 + 0x10 + D_00313B10 * 0x18) == 1)) {
    bVar2 = 1;
  }
  switch (D_00313910) {
  case 0:
    D_00313910 = 1;
    D_00313914 = 1;
    break;
  case 1:
    if (bVar1 && D_00313914 > 0) {
      func_00103990(func_00103210(&D_001D52B0), 0);
      D_00313914 = D_00313914 - 1;
    }
    if (bVar2 && D_00313914 < 1) {
      func_00103990(func_00103210(&D_001D52B0), 0);
      D_00313914 = D_00313914 + 1;
    }
    iVar4 = *(int *)(D_00307D08 + 0x10);
    if (*(short *)(iVar4 + 0x10 + D_00313ABC * 0x18) == 0 &&
        *(short *)(iVar4 + 0x10 + D_00313A94 * 0x18) == 0) {
      if (*(short *)(iVar4 + 0x10 + D_00313B58 * 0x18) == 0)
        return 0;
    } else if (!D_00313914) {
      func_00103990(func_00103210(&D_001D5280), 0);
      D_00313910 = 2;
      return 0;
    }
    func_00103990(func_00103210(&D_001D5298), 0);
    func_0009A160();
    return 0;
  case 2:
    if (D_00313918 == 10) {
      func_000AD000(func_000B57F0());
      return 0;
    }
    func_0005A770();
    D_00313910 = 3;
    return 0;
  case 3:
    func_00065550();
    D_00313910 = 4;
    *(int *)&D_0031391C = 0;
    return 0;
  case 4:
    D_0031391C = (float)((double)D_001E461C + (double)D_0031391C);
    func_00064F40();
    if (func_00064F30() != 0) {
      D_00313A70 = D_00313918;
      return 1;
    }
  }
  return 0;
}

void func_000AD2F0(const char *title, const char *leftArg, const char *middleArg, const char *right)
{
    extern float D_001D527C, D_001D27B4, D_001D27EC, D_001D27D0, D_001D5274;
    extern unsigned int D_001D526C, D_00313914;
    extern char D_001D4E88;
    void func_00120F60(float), func_00120F70(float), func_00120EA0(int, int, int, int);
    void func_00120E50(float, float), func_00121990(const char *, ...), func_0006F4D0(int);
    float func_00121A30(const char *, ...), func_001219C0(const char *, ...);
    const char *separator = (const char *)&D_001D526C;
    char line[512];
    const char *left = *(const char *volatile *)&leftArg;
    const char *middle = *(const char *volatile *)&middleArg;
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    float titleHeight = title ? func_00121A30(title) : 0.0f;
    float itemHeight = left ? func_00121A30(left) : 0.0f;
    float height = (((double)D_001D527C - titleHeight + itemHeight) * D_001D27B4 + itemHeight) + titleHeight;

    if (title)
        func_001219C0(title);
    float leftWidth = left ? func_001219C0(left) : 0.0f;
    float middleWidth = middle ? func_001219C0(middle) : 0.0f;
    if (right)
        func_001219C0(right);
    if (left) {
        strcpy(line, left);
    }
    if (middle) {
        *(unsigned int *)(line + strlen(line)) = D_001D526C;
        strcat(line, middle);
        middleWidth = func_001219C0(separator) + (double)middleWidth;
    }
    if (right) {
        *(unsigned int *)(line + strlen(line)) = D_001D526C;
        strcat(line, right);
        func_001219C0(separator);
    }

    float width = func_001219C0(line);
    func_00120EA0(1, 1, 1, 0);
    if (left || middle || right)
        func_00120E50(190.0f, ((double)height * -D_001D27EC + D_001D27D0) + (double)titleHeight * D_001D27EC);
    else
        func_00120E50(190.0f, 240.0f);
    func_00121990(title);

    if (left) {
        func_00120EA0(0, 1, 1, 0);
        func_00120E50((double)width * -D_001D27EC + D_001D5274,
                     ((double)height * D_001D27EC + D_001D27D0) - (double)itemHeight * D_001D27EC);
        if (D_00313914 == 0)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, left);
        func_0006F4D0(0);
    }
    if (middle) {
        func_00120EA0(0, 1, 1, 0);
        float y = ((double)height * D_001D27EC + D_001D27D0) - (double)itemHeight * D_001D27EC;
        float x = (double)width * -D_001D27EC + D_001D5274;
        func_00120E50((double)x + leftWidth, y);
        func_00121990(separator);
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(func_001219C0(separator) + (double)x + leftWidth, y);
        if (D_00313914 == 1)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, middle);
        func_0006F4D0(0);
    }
    if (right) {
        func_00120EA0(0, 1, 1, 0);
        float y = ((double)height * D_001D27EC + D_001D27D0) - (double)itemHeight * D_001D27EC;
        float x = (double)width * -D_001D27EC + D_001D5274;
        func_00120E50((double)x + middleWidth + leftWidth, y);
        func_00121990(separator);
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(func_001219C0(separator) + (double)x + middleWidth + leftWidth, y);
        if (D_00313914 == 2)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, right);
        func_0006F4D0(0);
    }
    func_00120F60(0.9f);
    func_00120F70(0.9f);
}

void func_000AD760(void)
{
  extern int D_00313910, D_00313918, D_00313AB8;
  extern int D_00332738, D_0033273C, D_00332740;
  extern char D_001D871C, D_001D5400, D_001D870C, D_001D8700, D_001D86F4, D_001D86E8, D_001D86DC, D_001D86D0, D_001D86C4, D_001D86B8;
  int func_000688D0(...); int func_001383B0(...); int func_0012F120(...); int func_001364D0(...);
  int func_00133F30(...); int func_001378E0(...); int func_00137A20(...); int func_00137A70(...);
  int func_00137AB0(...); int func_00120E00(...); int func_00120EA0(...); int func_00120ED0(...);
  int func_00120E20(...); int func_00120E70(...); int func_000AFD10(...); int func_000AD2F0(...);
  int uVar1;
  char *puVar2;
  M760 mat;
  int cfg[20];
  int F[8];
  func_000688D0();
  if (D_00313910 == 1) {
    func_001383B0();
    func_0012F120(&mat);
    func_001364D0(&mat);
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0;
    cfg[10] = 4; cfg[11] = 5; cfg[12] = 0; cfg[18] = 6; cfg[17] = 0; cfg[19] = 2;
    func_00133F30(cfg);
    F[0] = 0; F[1] = 0; F[2] = 0; F[3] = 0x3f19999a; F[4] = 0x3dcccccd; F[5] = 0x3f000000; F[6] = 0x3f4ccccd; F[7] = 0x3f19999a;
    func_001378E0(8, 3);
    func_00137A20(); D_00332738 = 0x42dc0000; D_0033273C = 0x42dc0000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x42dc0000; D_0033273C = 0x43b90000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x42dc0000; D_0033273C = 0x43b90000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43020000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x42b40000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x44048000; D_0033273C = 0x42dc0000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137A20(); D_00332738 = 0x43ff0000; D_0033273C = 0x43c30000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x44048000; D_0033273C = 0x43b90000; D_00332740 = 0x3f000000; func_00137A70(&F[4]);
    func_00137A20(); D_00332738 = 0x44048000; D_0033273C = 0x42dc0000; D_00332740 = 0x3f000000; func_00137A70(&F[0]);
    func_00137AB0();
    func_00120E00(D_00313AB8);
    func_00120EA0(1, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120E20(0x43020000, 0, 0x43be0000, 0x43f00000);
    func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    switch (D_00313918) {
    case 2: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D870C; break;
    case 3: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D8700; break;
    case 4: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86F4; break;
    case 5: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86E8; break;
    case 6: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86DC; break;
    case 7: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86D0; break;
    case 8: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86C4; break;
    case 10: uVar1 = func_000AFD10(&D_001D871C, 0); uVar1 = func_000AFD10(&D_001D5400, uVar1); puVar2 = &D_001D86B8; break;
    default: return;
    }
    uVar1 = func_000AFD10(puVar2, uVar1);
    func_000AD2F0(uVar1);
  }
}

void func_000ADD30(undefined4 *param_1)
{
  int func_00116A90(...);
  undefined4 uVar1;
  
  uVar1 = func_00116A90(0x34,1,1);
  *param_1 = uVar1;
  return;
}

void func_000ADD50(int param_1, undefined4 *param_2)
{
  int __stdcall func_0013E9DB(int,int,int);
  int func_00116A90(...);
  int iVar1=func_0013E9DB(*param_2,1,1);
  *(undefined4 *)(param_1+8)=func_00116A90(iVar1*0x18);
}

void func_000ADD80(int param_1, undefined4 *param_2)
{
  int __stdcall func_0013E9DB(int,int,int);
  int func_00116A90(...);
  int iVar1=func_0013E9DB(*param_2,1,1);
  *(undefined4 *)(param_1+0x20)=func_00116A90(iVar1<<4);
}

void func_000ADDB0(int *param_1, int **param_2)
{
  int func_0013E9DB(...);
  int func_00116A90(...);
  param_1[4] = func_00116A90(func_0013E9DB(*param_2) * 0x34, 1, 1);
}

int __stdcall func_0013E9DB(int a, int b, int c);
void func_000ADDE0(undefined4 *param_1, undefined4 *param_2)
{
  int func_00116A90(...);
  int iVar1 = func_0013E9DB(*param_2, 1, 1);
  undefined4 uVar2 = func_00116A90(iVar1 * 0x34);
  *(undefined4 *)((char *)param_1 + 0x18) = uVar2;
}

int __stdcall func_0013E9DB(int, int, int);
int func_00116A90(int);
void func_000ADE10(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1 = func_0013E9DB(*param_2, 1, 1) * 0x70;
  param_1[10] = func_00116A90(uVar1);
}

void func_000ADE40(int param_1, undefined4 *param_2)
{
  int __stdcall func_0013E9DB(int,int,int);
  int func_00116A90(...);
  int iVar1=func_0013E9DB(*param_2,1,1);
  *(undefined4 *)(param_1+0x30)=func_00116A90(iVar1*0x14);
}

void func_000ADE70(Table18 *param_1, int *param_2)
{
  extern int D_00307D18;
  extern char D_001D878C, D_001D8784, D_001D8774, D_001D73F8, D_001D28F0, D_001D8764, D_001D8758;
  extern char D_001D8750, D_001D8748, D_001D873C, D_001D8734, D_001D8728, D_001D8720;
  int func_001053E0(...);
  int func_0011B4F0(...);
  int func_0013F2E9(...);
  int func_0013E9DB(...);
  float func_0013E9E0(...);
  Item18 *p;

  p = param_1->items + param_1->count++;
  p->name = func_001053E0(D_00307D18, *param_2);
  if (func_0011B4F0(param_2[1], &D_001D878C) != 0) {
    if (func_0011B4F0(param_2[1], &D_001D8784) != 0) goto L2;
    if (func_0013F2E9(p->name, &D_001D8774) != 0 &&
        func_0013F2E9(p->name, &D_001D73F8) != 0 &&
        func_0013F2E9(p->name, &D_001D28F0) != 0 &&
        func_0013F2E9(p->name, &D_001D8764) != 0 &&
        func_0013F2E9(p->name, &D_001D8758) != 0) {
      p->type = 2;
      goto L2;
    }
  }
  p->type = 1;
L2:
  if (func_0011B4F0(param_2[2], &D_001D8750) == 0) {
    p->kind = 0;
    p->v[0].f = func_0013E9E0(param_2[3]);
    return;
  }
  if (func_0011B4F0(param_2[2], &D_001D8748) != 0 && func_0011B4F0(param_2[2], &D_001D873C) != 0) {
    if (func_0011B4F0(param_2[2], &D_001D8734) != 0 && func_0011B4F0(param_2[2], &D_001D8728) != 0) {
      if (func_0011B4F0(param_2[2], &D_001D8720) != 0)
        return;
      p->kind = 3;
      p->v[0].i = func_0013E9DB(param_2[3]);
      p->v[1].i = func_0013E9DB(param_2[4]);
      p->v[2].f = func_0013E9E0(param_2[5]);
      return;
    }
    p->kind = 2;
    p->v[0].f = func_0013E9E0(param_2[3]);
    p->v[1].f = func_0013E9E0(param_2[4]);
    p->v[2].f = func_0013E9E0(param_2[5]);
    if (param_2[6] != 0)
      p->v[3].f = func_0013E9E0(param_2[6]);
    else
      p->v[3].i = 0;
    return;
  }
  p->kind = 1;
  p->v[0].i = func_001053E0(D_00307D18, param_2[3]);
}

